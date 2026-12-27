#include "rec.h"

void rec_8553(void)
{
    REGS();
    switch (pc) {
    case 0x809E6B4u: goto L_809E6B4;
    case 0x809E6B6u: goto L_809E6B6;
    case 0x809E6B8u: goto L_809E6B8;
    case 0x809E6BAu: goto L_809E6BA;
    case 0x809E6BCu: goto L_809E6BC;
    case 0x809E6BEu: goto L_809E6BE;
    case 0x809E6C0u: goto L_809E6C0;
    case 0x809E6C2u: goto L_809E6C2;
    case 0x809E6C4u: goto L_809E6C4;
    case 0x809E6C6u: goto L_809E6C6;
    case 0x809E6C8u: goto L_809E6C8;
    case 0x809E6CAu: goto L_809E6CA;
    case 0x809E6CCu: goto L_809E6CC;
    case 0x809E6CEu: goto L_809E6CE;
    case 0x809E6D0u: goto L_809E6D0;
    default: goto bad;
    }
L_809E6B4: cyc -= 2; { r13 -= 4; u32 ea = r13 & ~3u; w32(ea, r14); ea += 4; }
L_809E6B6: cyc -= 2; r1 = 0x3u; NZ(r1);
L_809E6B8: cyc -= 2; w8(r0 + 12, r1);
L_809E6BA: cyc -= 2; r1 = rd8(r0 + 10);
L_809E6BC: cyc -= 2; ADDS(r1, r1, 0x4u);
L_809E6BE: cyc -= 2; r14 = 0x80036C2u;
L_809E6C0: cyc -= 2; { u32 t = r14 + 3126; r14 = 0x809E6C3u; pc = t & ~1u; goto out; }
L_809E6C2: cyc -= 2; { u32 ea = r13 & ~3u; pc = rd32(ea) & ~1u; ea += 4; r13 = ea; goto out; }
L_809E6C4: cyc -= 2; r1 = 0x1u; NZ(r1);
L_809E6C6: cyc -= 2; w8(r0 + 12, r1);
L_809E6C8: cyc -= 2; r1 = rd8(r0 + 14);
L_809E6CA: cyc -= 2; { u32 v = r1; fc = (v >> 30) & 1; r1 = v << 2; NZ(r1); }
L_809E6CC: cyc -= 2; ADDS(r0, r0, 0x74u);
L_809E6CE: cyc -= 2; w16(r0 + 0, r1);
L_809E6D0: cyc -= 2; { pc = r14 & ~1u; goto out; }
    pc = 0x809E6D2u; goto out;
bad:
    cpu_fatal("entrada desconocida", pc);
out:
    SAVE(); G.pc = pc; G.cyc = cyc;
}

void rec_8554(void)
{
    REGS();
    switch (pc) {
    case 0x809E6D4u: goto L_809E6D4;
    case 0x809E6D6u: goto L_809E6D6;
    case 0x809E6D8u: goto L_809E6D8;
    case 0x809E6DAu: goto L_809E6DA;
    case 0x809E6DCu: goto L_809E6DC;
    case 0x809E6DEu: goto L_809E6DE;
    case 0x809E6E0u: goto L_809E6E0;
    case 0x809E6E2u: goto L_809E6E2;
    case 0x809E6E4u: goto L_809E6E4;
    case 0x809E6E6u: goto L_809E6E6;
    case 0x809E6E8u: goto L_809E6E8;
    case 0x809E6EAu: goto L_809E6EA;
    case 0x809E6ECu: goto L_809E6EC;
    case 0x809E6EEu: goto L_809E6EE;
    case 0x809E6F0u: goto L_809E6F0;
    case 0x809E6F2u: goto L_809E6F2;
    case 0x809E6F4u: goto L_809E6F4;
    case 0x809E6F6u: goto L_809E6F6;
    case 0x809E6F8u: goto L_809E6F8;
    case 0x809E6FAu: goto L_809E6FA;
    case 0x809E6FCu: goto L_809E6FC;
    case 0x809E6FEu: goto L_809E6FE;
    case 0x809E700u: goto L_809E700;
    case 0x809E702u: goto L_809E702;
    case 0x809E704u: goto L_809E704;
    case 0x809E706u: goto L_809E706;
    case 0x809E708u: goto L_809E708;
    case 0x809E70Au: goto L_809E70A;
    case 0x809E70Cu: goto L_809E70C;
    case 0x809E70Eu: goto L_809E70E;
    case 0x809E710u: goto L_809E710;
    case 0x809E712u: goto L_809E712;
    case 0x809E714u: goto L_809E714;
    case 0x809E716u: goto L_809E716;
    case 0x809E718u: goto L_809E718;
    case 0x809E71Au: goto L_809E71A;
    case 0x809E71Cu: goto L_809E71C;
    case 0x809E71Eu: goto L_809E71E;
    case 0x809E720u: goto L_809E720;
    case 0x809E722u: goto L_809E722;
    case 0x809E724u: goto L_809E724;
    case 0x809E726u: goto L_809E726;
    case 0x809E728u: goto L_809E728;
    case 0x809E72Au: goto L_809E72A;
    case 0x809E72Cu: goto L_809E72C;
    case 0x809E72Eu: goto L_809E72E;
    case 0x809E730u: goto L_809E730;
    default: goto bad;
    }
L_809E6D4: cyc -= 2; { r13 -= 20; u32 ea = r13 & ~3u; w32(ea, r4); ea += 4; w32(ea, r5); ea += 4; w32(ea, r6); ea += 4; w32(ea, r7); ea += 4; w32(ea, r14); ea += 4; }
L_809E6D6: cyc -= 2; ADDS(r5, r0, 0x0u);
L_809E6D8: cyc -= 2; ADDS(r0, r0, 0x5Au);
L_809E6DA: cyc -= 2; r0 = rd8(r0 + 0);
L_809E6DC: cyc -= 2; r1 = 0x7u; NZ(r1);
L_809E6DE: cyc -= 2; r1 &= r0; NZ(r1);
L_809E6E0: cyc -= 2; ADDS(r0, r5, 0x0u);
L_809E6E2: cyc -= 2; ADDS(r0, r0, 0x7Eu);
L_809E6E4: cyc -= 2; r0 = rd8(r0 + 0);
L_809E6E6: cyc -= 2; r0 = lsl_r(r0, r1 & 255, &fc); NZ(r0);
L_809E6E8: cyc -= 2; w16(r5 + 36, r0);
L_809E6EA: cyc -= 2; CMP(r1, 0x0u);
L_809E6EC: cyc -= 2; if (!fz) goto L_809E6F0;
L_809E6EE: cyc -= 2; { pc = 0x809E804u; goto out; }
L_809E6F0: cyc -= 2; r4 = 0x3001160u;
L_809E6F2: cyc -= 2; ADDS(r0, r5, 0x0u);
L_809E6F4: cyc -= 2; ADDS(r1, r4, 0x0u);
L_809E6F6: cyc -= 2; r14 = 0x809E6FAu;
L_809E6F8: cyc -= 2; { u32 t = r14 + 270; r14 = 0x809E6FBu; pc = t & ~1u; goto out; }
L_809E6FA: cyc -= 2; CMP(r0, 0x0u);
L_809E6FC: cyc -= 2; if (fz) goto L_809E710;
L_809E6FE: cyc -= 2; r14 = 0x8079702u;
L_809E700: cyc -= 2; { u32 t = r14 + 694; r14 = 0x809E703u; pc = t & ~1u; goto out; }
L_809E702: cyc -= 2; CMP(r0, 0x0u);
L_809E704: cyc -= 2; if (fz) goto L_809E710;
L_809E706: cyc -= 2; r1 = 0x24u; NZ(r1);
L_809E708: cyc -= 2; r0 = ldrsh(r5 + r1);
L_809E70A: cyc -= 2; r1 = rd8(r5 + 21);
L_809E70C: cyc -= 2; r14 = 0x8079710u;
L_809E70E: cyc -= 2; { u32 t = r14 + 372; r14 = 0x809E711u; pc = t & ~1u; goto out; }
L_809E710: cyc -= 2; r6 = 0x3003D80u;
L_809E712: cyc -= 2; r4 = ldr32(r6 + 4);
L_809E714: cyc -= 2; CMP(r6, r4);
L_809E716: cyc -= 2; if (fz) { pc = 0x809E804u; goto out; }
L_809E718: cyc -= 2; r0 = rd8(r4 + 8);
L_809E71A: cyc -= 2; CMP(r0, 0x8u);
L_809E71C: cyc -= 2; if (!fz) { pc = 0x809E7FEu; goto out; }
L_809E71E: cyc -= 2; r3 = 0x0u; NZ(r3);
L_809E720: cyc -= 2; r0 = rd8(r4 + 9);
L_809E722: cyc -= 2; SUBS(r0, r0, 0x2u);
L_809E724: cyc -= 2; CMP(r0, 0x17u);
L_809E726: cyc -= 2; if (fc && !fz) { pc = 0x809E7E2u; goto out; }
L_809E728: cyc -= 2; { u32 v = r0; fc = (v >> 30) & 1; r0 = v << 2; NZ(r0); }
L_809E72A: cyc -= 2; r1 = 0x809E740u;
L_809E72C: cyc -= 2; ADDS(r0, r0, r1);
L_809E72E: cyc -= 2; r0 = ldr32(r0 + 0);
L_809E730: cyc -= 2; { pc = (r0) & ~1u; goto out; }
    pc = 0x809E732u; goto out;
bad:
    cpu_fatal("entrada desconocida", pc);
out:
    SAVE(); G.pc = pc; G.cyc = cyc;
}

void rec_8555(void)
{
    REGS();
    switch (pc) {
    case 0x809E7A0u: goto L_809E7A0;
    case 0x809E7A2u: goto L_809E7A2;
    case 0x809E7A4u: goto L_809E7A4;
    case 0x809E7A6u: goto L_809E7A6;
    case 0x809E7A8u: goto L_809E7A8;
    case 0x809E7AAu: goto L_809E7AA;
    case 0x809E7ACu: goto L_809E7AC;
    case 0x809E7AEu: goto L_809E7AE;
    case 0x809E7B0u: goto L_809E7B0;
    case 0x809E7B2u: goto L_809E7B2;
    case 0x809E7B4u: goto L_809E7B4;
    case 0x809E7B6u: goto L_809E7B6;
    case 0x809E7B8u: goto L_809E7B8;
    case 0x809E7BAu: goto L_809E7BA;
    case 0x809E7BCu: goto L_809E7BC;
    case 0x809E7BEu: goto L_809E7BE;
    case 0x809E7C0u: goto L_809E7C0;
    case 0x809E7C2u: goto L_809E7C2;
    case 0x809E7C4u: goto L_809E7C4;
    case 0x809E7C6u: goto L_809E7C6;
    case 0x809E7C8u: goto L_809E7C8;
    case 0x809E7CAu: goto L_809E7CA;
    case 0x809E7CCu: goto L_809E7CC;
    case 0x809E7CEu: goto L_809E7CE;
    case 0x809E7D0u: goto L_809E7D0;
    default: goto bad;
    }
L_809E7A0: cyc -= 2; r0 = rd8(r4 + 12);
L_809E7A2: cyc -= 2; CMP(r0, 0x2u);
L_809E7A4: cyc -= 2; if (!fz) { pc = 0x809E7E6u; goto out; }
L_809E7A6: cyc -= 2; r0 = rd8(r4 + 13);
L_809E7A8: cyc -= 2; CMP(r0, 0x1u);
L_809E7AA: cyc -= 2; if (!fc || fz) { pc = 0x809E7E2u; goto out; }
L_809E7AC: cyc -= 2; { pc = 0x809E7E6u; goto out; }
L_809E7AE: cyc -= 2; r0 = rd8(r4 + 12);
L_809E7B0: cyc -= 2; CMP(r0, 0x2u);
L_809E7B2: cyc -= 2; if (fz) { pc = 0x809E7E2u; goto out; }
L_809E7B4: cyc -= 2; { pc = 0x809E7E6u; goto out; }
L_809E7B6: cyc -= 2; r2 = 0x3001160u;
L_809E7B8: cyc -= 2; r7 = 0x2Eu; NZ(r7);
L_809E7BA: cyc -= 2; r1 = ldrsh(r4 + r7);
L_809E7BC: cyc -= 2; r7 = 0x2Eu; NZ(r7);
L_809E7BE: cyc -= 2; r0 = ldrsh(r2 + r7);
L_809E7C0: cyc -= 2; CMP(r1, r0);
L_809E7C2: cyc -= 2; if (!fz) { pc = 0x809E7E6u; goto out; }
L_809E7C4: cyc -= 2; r0 = 0x32u; NZ(r0);
L_809E7C6: cyc -= 2; r1 = ldrsh(r4 + r0);
L_809E7C8: cyc -= 2; r7 = 0x32u; NZ(r7);
L_809E7CA: cyc -= 2; r0 = ldrsh(r2 + r7);
L_809E7CC: cyc -= 2; CMP(r1, r0);
L_809E7CE: cyc -= 2; if (fz) { pc = 0x809E7E2u; goto out; }
L_809E7D0: cyc -= 2; { pc = 0x809E7E6u; goto out; }
    pc = 0x809E7D2u; goto out;
bad:
    cpu_fatal("entrada desconocida", pc);
out:
    SAVE(); G.pc = pc; G.cyc = cyc;
}

void rec_8556(void)
{
    REGS();
    switch (pc) {
    case 0x809E7D8u: goto L_809E7D8;
    case 0x809E7DAu: goto L_809E7DA;
    case 0x809E7DCu: goto L_809E7DC;
    case 0x809E7DEu: goto L_809E7DE;
    case 0x809E7E0u: goto L_809E7E0;
    case 0x809E7E2u: goto L_809E7E2;
    case 0x809E7E4u: goto L_809E7E4;
    case 0x809E7E6u: goto L_809E7E6;
    case 0x809E7E8u: goto L_809E7E8;
    case 0x809E7EAu: goto L_809E7EA;
    case 0x809E7ECu: goto L_809E7EC;
    case 0x809E7EEu: goto L_809E7EE;
    case 0x809E7F0u: goto L_809E7F0;
    case 0x809E7F2u: goto L_809E7F2;
    case 0x809E7F4u: goto L_809E7F4;
    case 0x809E7F6u: goto L_809E7F6;
    case 0x809E7F8u: goto L_809E7F8;
    case 0x809E7FAu: goto L_809E7FA;
    case 0x809E7FCu: goto L_809E7FC;
    case 0x809E7FEu: goto L_809E7FE;
    case 0x809E800u: goto L_809E800;
    case 0x809E802u: goto L_809E802;
    case 0x809E804u: goto L_809E804;
    default: goto bad;
    }
L_809E7D8: cyc -= 2; r0 = rd8(r5 + 15);
L_809E7DA: cyc -= 2; CMP(r0, 0x0u);
L_809E7DC: cyc -= 2; if (fz) goto L_809E7E2;
L_809E7DE: cyc -= 2; goto L_809E7E6;
L_809E7E0: cyc -= 2; r3 = 0x1u; NZ(r3);
L_809E7E2: cyc -= 2; CMP(r3, 0x0u);
L_809E7E4: cyc -= 2; if (fz) goto L_809E7FE;
L_809E7E6: cyc -= 2; ADDS(r0, r5, 0x0u);
L_809E7E8: cyc -= 2; ADDS(r1, r4, 0x0u);
L_809E7EA: cyc -= 2; r14 = 0x809E7EEu;
L_809E7EC: cyc -= 2; { u32 t = r14 + 26; r14 = 0x809E7EFu; pc = t & ~1u; goto out; }
L_809E7EE: cyc -= 2; CMP(r0, 0x0u);
L_809E7F0: cyc -= 2; if (fz) goto L_809E7FE;
L_809E7F2: cyc -= 2; r0 = 0x24u; NZ(r0);
L_809E7F4: cyc -= 2; r1 = ldrsh(r5 + r0);
L_809E7F6: cyc -= 2; r2 = rd8(r5 + 21);
L_809E7F8: cyc -= 2; ADDS(r0, r4, 0x0u);
L_809E7FA: cyc -= 2; r14 = 0x80037FEu;
L_809E7FC: cyc -= 2; { u32 t = r14 + 3400; r14 = 0x809E7FFu; pc = t & ~1u; goto out; }
L_809E7FE: cyc -= 2; r4 = ldr32(r4 + 4);
L_809E800: cyc -= 2; CMP(r6, r4);
L_809E802: cyc -= 2; if (!fz) { pc = 0x809E718u; goto out; }
L_809E804: cyc -= 2; { u32 ea = r13 & ~3u; r4 = rd32(ea); ea += 4; r5 = rd32(ea); ea += 4; r6 = rd32(ea); ea += 4; r7 = rd32(ea); ea += 4; pc = rd32(ea) & ~1u; ea += 4; r13 = ea; goto out; }
    pc = 0x809E806u; goto out;
bad:
    cpu_fatal("entrada desconocida", pc);
out:
    SAVE(); G.pc = pc; G.cyc = cyc;
}

void rec_8557(void)
{
    REGS();
    switch (pc) {
    case 0x809E808u: goto L_809E808;
    case 0x809E80Au: goto L_809E80A;
    case 0x809E80Cu: goto L_809E80C;
    case 0x809E80Eu: goto L_809E80E;
    case 0x809E810u: goto L_809E810;
    case 0x809E812u: goto L_809E812;
    case 0x809E814u: goto L_809E814;
    case 0x809E816u: goto L_809E816;
    case 0x809E818u: goto L_809E818;
    case 0x809E81Au: goto L_809E81A;
    case 0x809E81Cu: goto L_809E81C;
    case 0x809E81Eu: goto L_809E81E;
    case 0x809E820u: goto L_809E820;
    case 0x809E822u: goto L_809E822;
    case 0x809E824u: goto L_809E824;
    case 0x809E826u: goto L_809E826;
    case 0x809E828u: goto L_809E828;
    case 0x809E82Au: goto L_809E82A;
    case 0x809E82Cu: goto L_809E82C;
    case 0x809E82Eu: goto L_809E82E;
    case 0x809E830u: goto L_809E830;
    case 0x809E832u: goto L_809E832;
    case 0x809E834u: goto L_809E834;
    case 0x809E836u: goto L_809E836;
    case 0x809E838u: goto L_809E838;
    case 0x809E83Au: goto L_809E83A;
    case 0x809E83Cu: goto L_809E83C;
    case 0x809E83Eu: goto L_809E83E;
    default: goto bad;
    }
L_809E808: cyc -= 2; { r13 -= 12; u32 ea = r13 & ~3u; w32(ea, r4); ea += 4; w32(ea, r5); ea += 4; w32(ea, r14); ea += 4; }
L_809E80A: cyc -= 2; ADDS(r3, r0, 0x0u);
L_809E80C: cyc -= 2; ADDS(r4, r1, 0x0u);
L_809E80E: cyc -= 2; r5 = 0x0u; NZ(r5);
L_809E810: cyc -= 2; ADDS(r0, r0, 0x70u);
L_809E812: cyc -= 2; r2 = ldr16(r0 + 0);
L_809E814: cyc -= 2; r1 = 0x2Eu; NZ(r1);
L_809E816: cyc -= 2; r0 = ldrsh(r4 + r1);
L_809E818: cyc -= 2; ADDS(r1, r3, 0x0u);
L_809E81A: cyc -= 2; ADDS(r1, r1, 0x6Cu);
L_809E81C: cyc -= 2; r1 = ldr16(r1 + 0);
L_809E81E: cyc -= 2; SUBS(r0, r0, r1);
L_809E820: cyc -= 2; CMP(r2, r0);
L_809E822: cyc -= 2; if (!fc) goto L_809E83C;
L_809E824: cyc -= 2; ADDS(r0, r3, 0x0u);
L_809E826: cyc -= 2; ADDS(r0, r0, 0x72u);
L_809E828: cyc -= 2; r2 = ldr16(r0 + 0);
L_809E82A: cyc -= 2; r1 = 0x32u; NZ(r1);
L_809E82C: cyc -= 2; r0 = ldrsh(r4 + r1);
L_809E82E: cyc -= 2; ADDS(r1, r3, 0x0u);
L_809E830: cyc -= 2; ADDS(r1, r1, 0x6Eu);
L_809E832: cyc -= 2; r1 = ldr16(r1 + 0);
L_809E834: cyc -= 2; SUBS(r0, r0, r1);
L_809E836: cyc -= 2; CMP(r2, r0);
L_809E838: cyc -= 2; if (!fc) goto L_809E83C;
L_809E83A: cyc -= 2; r5 = 0x1u; NZ(r5);
L_809E83C: cyc -= 2; ADDS(r0, r5, 0x0u);
L_809E83E: cyc -= 2; { u32 ea = r13 & ~3u; r4 = rd32(ea); ea += 4; r5 = rd32(ea); ea += 4; pc = rd32(ea) & ~1u; ea += 4; r13 = ea; goto out; }
    pc = 0x809E840u; goto out;
bad:
    cpu_fatal("entrada desconocida", pc);
out:
    SAVE(); G.pc = pc; G.cyc = cyc;
}

void rec_8558(void)
{
    REGS();
    switch (pc) {
    case 0x809E840u: goto L_809E840;
    case 0x809E842u: goto L_809E842;
    case 0x809E844u: goto L_809E844;
    case 0x809E846u: goto L_809E846;
    case 0x809E848u: goto L_809E848;
    case 0x809E84Au: goto L_809E84A;
    case 0x809E84Cu: goto L_809E84C;
    case 0x809E84Eu: goto L_809E84E;
    case 0x809E850u: goto L_809E850;
    case 0x809E852u: goto L_809E852;
    case 0x809E854u: goto L_809E854;
    case 0x809E856u: goto L_809E856;
    case 0x809E858u: goto L_809E858;
    case 0x809E85Au: goto L_809E85A;
    case 0x809E85Cu: goto L_809E85C;
    case 0x809E85Eu: goto L_809E85E;
    case 0x809E860u: goto L_809E860;
    case 0x809E862u: goto L_809E862;
    case 0x809E864u: goto L_809E864;
    case 0x809E866u: goto L_809E866;
    case 0x809E868u: goto L_809E868;
    case 0x809E86Au: goto L_809E86A;
    case 0x809E86Cu: goto L_809E86C;
    case 0x809E86Eu: goto L_809E86E;
    case 0x809E870u: goto L_809E870;
    case 0x809E872u: goto L_809E872;
    case 0x809E874u: goto L_809E874;
    case 0x809E876u: goto L_809E876;
    case 0x809E878u: goto L_809E878;
    case 0x809E87Au: goto L_809E87A;
    case 0x809E87Cu: goto L_809E87C;
    case 0x809E87Eu: goto L_809E87E;
    case 0x809E880u: goto L_809E880;
    case 0x809E882u: goto L_809E882;
    case 0x809E884u: goto L_809E884;
    case 0x809E886u: goto L_809E886;
    case 0x809E888u: goto L_809E888;
    case 0x809E88Au: goto L_809E88A;
    case 0x809E88Cu: goto L_809E88C;
    case 0x809E88Eu: goto L_809E88E;
    case 0x809E890u: goto L_809E890;
    case 0x809E892u: goto L_809E892;
    case 0x809E894u: goto L_809E894;
    case 0x809E896u: goto L_809E896;
    case 0x809E898u: goto L_809E898;
    case 0x809E89Au: goto L_809E89A;
    case 0x809E89Cu: goto L_809E89C;
    case 0x809E89Eu: goto L_809E89E;
    default: goto bad;
    }
L_809E840: cyc -= 2; { r13 -= 20; u32 ea = r13 & ~3u; w32(ea, r4); ea += 4; w32(ea, r5); ea += 4; w32(ea, r6); ea += 4; w32(ea, r7); ea += 4; w32(ea, r14); ea += 4; }
L_809E842: cyc -= 2; r7 = r10;
L_809E844: cyc -= 2; r6 = r9;
L_809E846: cyc -= 2; r5 = r8_;
L_809E848: cyc -= 2; { r13 -= 12; u32 ea = r13 & ~3u; w32(ea, r5); ea += 4; w32(ea, r6); ea += 4; w32(ea, r7); ea += 4; }
L_809E84A: cyc -= 2; ADDS(r4, r0, 0x0u);
L_809E84C: cyc -= 2; r0 = 0x8123B2Cu;
L_809E84E: cyc -= 2; r1 = rd8(r4 + 10);
L_809E850: cyc -= 2; { u32 v = r1; fc = (v >> 31) & 1; r1 = v << 1; NZ(r1); }
L_809E852: cyc -= 2; ADDS(r2, r1, r0);
L_809E854: cyc -= 2; r2 = rd8(r2 + 0);
L_809E856: cyc -= 2; { u32 v = r2; fc = (v >> 8) & 1; r2 = v << 24; NZ(r2); }
L_809E858: cyc -= 2; { u32 v = r2; fc = (v >> 23) & 1; r2 = (u32)((s32)v >> 24); NZ(r2); }
L_809E85A: cyc -= 2; r9 = r2;
L_809E85C: cyc -= 2; ADDS(r1, r1, 0x1u);
L_809E85E: cyc -= 2; ADDS(r1, r1, r0);
L_809E860: cyc -= 2; r1 = rd8(r1 + 0);
L_809E862: cyc -= 2; { u32 v = r1; fc = (v >> 8) & 1; r1 = v << 24; NZ(r1); }
L_809E864: cyc -= 2; { u32 v = r1; fc = (v >> 23) & 1; r1 = (u32)((s32)v >> 24); NZ(r1); }
L_809E866: cyc -= 2; r8_ = r1;
L_809E868: cyc -= 2; r0 = 0x2Eu; NZ(r0);
L_809E86A: cyc -= 2; r6 = ldrsh(r4 + r0);
L_809E86C: cyc -= 2; r0 = 0x32u; NZ(r0);
L_809E86E: cyc -= 2; r5 = ldrsh(r4 + r0);
L_809E870: cyc -= 2; r0 = 0x2027EB4u;
L_809E872: cyc -= 2; r10 = r0;
L_809E874: cyc -= 2; r7 = 0x0u; NZ(r7);
L_809E876: cyc -= 2; ADDS(r7, r7, 0x1u);
L_809E878: cyc -= 2; r6 = r6 + r9;
L_809E87A: cyc -= 2; r5 = r5 + r8_;
L_809E87C: cyc -= 2; r0 = r10;
L_809E87E: cyc -= 2; ADDS(r1, r6, 0x0u);
L_809E880: cyc -= 2; ADDS(r2, r5, 0x0u);
L_809E882: cyc -= 2; r3 = 0x9u; NZ(r3);
L_809E884: cyc -= 2; r14 = 0x80AD888u;
L_809E886: cyc -= 2; { u32 t = r14 + 420; r14 = 0x809E889u; pc = t & ~1u; goto out; }
L_809E888: cyc -= 2; CMP(r0, 0x0u);
L_809E88A: cyc -= 2; if (fz) { if (cyc <= 0) { pc = 0x809E876u; goto out; } goto L_809E876; }
L_809E88C: cyc -= 2; SUBS(r0, r7, 0x1u);
L_809E88E: cyc -= 2; { u32 v = r0; fc = (v >> 28) & 1; r7 = v << 4; NZ(r7); }
L_809E890: cyc -= 2; r0 = rd8(r4 + 10);
L_809E892: cyc -= 2; CMP(r0, 0x1u);
L_809E894: cyc -= 2; if (fz) { pc = 0x809E8C4u; goto out; }
L_809E896: cyc -= 2; CMP(r0, 0x1u);
L_809E898: cyc -= 2; if (!fz && fn == fv) { pc = 0x809E8A8u; goto out; }
L_809E89A: cyc -= 2; CMP(r0, 0x0u);
L_809E89C: cyc -= 2; if (fz) { pc = 0x809E8B2u; goto out; }
L_809E89E: cyc -= 2; { pc = 0x809E912u; goto out; }
    pc = 0x809E8A0u; goto out;
bad:
    cpu_fatal("entrada desconocida", pc);
out:
    SAVE(); G.pc = pc; G.cyc = cyc;
}

void rec_8559(void)
{
    REGS();
    switch (pc) {
    case 0x809E8A8u: goto L_809E8A8;
    case 0x809E8AAu: goto L_809E8AA;
    case 0x809E8ACu: goto L_809E8AC;
    case 0x809E8AEu: goto L_809E8AE;
    case 0x809E8B0u: goto L_809E8B0;
    case 0x809E8B2u: goto L_809E8B2;
    case 0x809E8B4u: goto L_809E8B4;
    case 0x809E8B6u: goto L_809E8B6;
    case 0x809E8B8u: goto L_809E8B8;
    case 0x809E8BAu: goto L_809E8BA;
    case 0x809E8BCu: goto L_809E8BC;
    case 0x809E8BEu: goto L_809E8BE;
    case 0x809E8C0u: goto L_809E8C0;
    case 0x809E8C2u: goto L_809E8C2;
    case 0x809E8C4u: goto L_809E8C4;
    case 0x809E8C6u: goto L_809E8C6;
    case 0x809E8C8u: goto L_809E8C8;
    case 0x809E8CAu: goto L_809E8CA;
    case 0x809E8CCu: goto L_809E8CC;
    case 0x809E8CEu: goto L_809E8CE;
    case 0x809E8D0u: goto L_809E8D0;
    case 0x809E8D2u: goto L_809E8D2;
    case 0x809E8D4u: goto L_809E8D4;
    case 0x809E8D6u: goto L_809E8D6;
    case 0x809E8D8u: goto L_809E8D8;
    case 0x809E8DAu: goto L_809E8DA;
    case 0x809E8DCu: goto L_809E8DC;
    case 0x809E8DEu: goto L_809E8DE;
    case 0x809E8E0u: goto L_809E8E0;
    case 0x809E8E2u: goto L_809E8E2;
    case 0x809E8E4u: goto L_809E8E4;
    case 0x809E8E6u: goto L_809E8E6;
    case 0x809E8E8u: goto L_809E8E8;
    case 0x809E8EAu: goto L_809E8EA;
    case 0x809E8ECu: goto L_809E8EC;
    case 0x809E8EEu: goto L_809E8EE;
    case 0x809E8F0u: goto L_809E8F0;
    case 0x809E8F2u: goto L_809E8F2;
    case 0x809E8F4u: goto L_809E8F4;
    case 0x809E8F6u: goto L_809E8F6;
    case 0x809E8F8u: goto L_809E8F8;
    case 0x809E8FAu: goto L_809E8FA;
    case 0x809E8FCu: goto L_809E8FC;
    case 0x809E8FEu: goto L_809E8FE;
    case 0x809E900u: goto L_809E900;
    case 0x809E902u: goto L_809E902;
    case 0x809E904u: goto L_809E904;
    case 0x809E906u: goto L_809E906;
    case 0x809E908u: goto L_809E908;
    case 0x809E90Au: goto L_809E90A;
    case 0x809E90Cu: goto L_809E90C;
    case 0x809E90Eu: goto L_809E90E;
    case 0x809E910u: goto L_809E910;
    case 0x809E912u: goto L_809E912;
    case 0x809E914u: goto L_809E914;
    case 0x809E916u: goto L_809E916;
    case 0x809E918u: goto L_809E918;
    case 0x809E91Au: goto L_809E91A;
    default: goto bad;
    }
L_809E8A8: cyc -= 2; CMP(r0, 0x2u);
L_809E8AA: cyc -= 2; if (fz) goto L_809E8CE;
L_809E8AC: cyc -= 2; CMP(r0, 0x3u);
L_809E8AE: cyc -= 2; if (fz) goto L_809E8F4;
L_809E8B0: cyc -= 2; goto L_809E912;
L_809E8B2: cyc -= 2; r0 = ldr16(r4 + 46);
L_809E8B4: cyc -= 2; SUBS(r0, r0, 0x10u);
L_809E8B6: cyc -= 2; ADDS(r1, r4, 0x0u);
L_809E8B8: cyc -= 2; ADDS(r1, r1, 0x6Cu);
L_809E8BA: cyc -= 2; w16(r1 + 0, r0);
L_809E8BC: cyc -= 2; r0 = ldr16(r4 + 50);
L_809E8BE: cyc -= 2; ADDS(r0, r0, 0x8u);
L_809E8C0: cyc -= 2; ADDS(r1, r1, 0x2u);
L_809E8C2: cyc -= 2; goto L_809E8E4;
L_809E8C4: cyc -= 2; ADDS(r1, r7, 0x0u);
L_809E8C6: cyc -= 2; ADDS(r1, r1, 0x8u);
L_809E8C8: cyc -= 2; r0 = ldr16(r4 + 46);
L_809E8CA: cyc -= 2; SUBS(r0, r0, r1);
L_809E8CC: cyc -= 2; goto L_809E8F8;
L_809E8CE: cyc -= 2; r0 = ldr16(r4 + 46);
L_809E8D0: cyc -= 2; SUBS(r0, r0, 0x10u);
L_809E8D2: cyc -= 2; ADDS(r1, r4, 0x0u);
L_809E8D4: cyc -= 2; ADDS(r1, r1, 0x6Cu);
L_809E8D6: cyc -= 2; w16(r1 + 0, r0);
L_809E8D8: cyc -= 2; ADDS(r1, r7, 0x0u);
L_809E8DA: cyc -= 2; ADDS(r1, r1, 0x8u);
L_809E8DC: cyc -= 2; r0 = ldr16(r4 + 50);
L_809E8DE: cyc -= 2; SUBS(r0, r0, r1);
L_809E8E0: cyc -= 2; ADDS(r1, r4, 0x0u);
L_809E8E2: cyc -= 2; ADDS(r1, r1, 0x6Eu);
L_809E8E4: cyc -= 2; w16(r1 + 0, r0);
L_809E8E6: cyc -= 2; ADDS(r1, r1, 0x2u);
L_809E8E8: cyc -= 2; r0 = 0x20u; NZ(r0);
L_809E8EA: cyc -= 2; w16(r1 + 0, r0);
L_809E8EC: cyc -= 2; ADDS(r0, r4, 0x0u);
L_809E8EE: cyc -= 2; ADDS(r0, r0, 0x72u);
L_809E8F0: cyc -= 2; w16(r0 + 0, r7);
L_809E8F2: cyc -= 2; goto L_809E912;
L_809E8F4: cyc -= 2; r0 = ldr16(r4 + 46);
L_809E8F6: cyc -= 2; ADDS(r0, r0, 0x8u);
L_809E8F8: cyc -= 2; ADDS(r1, r4, 0x0u);
L_809E8FA: cyc -= 2; ADDS(r1, r1, 0x6Cu);
L_809E8FC: cyc -= 2; w16(r1 + 0, r0);
L_809E8FE: cyc -= 2; r0 = ldr16(r4 + 50);
L_809E900: cyc -= 2; SUBS(r0, r0, 0x10u);
L_809E902: cyc -= 2; ADDS(r1, r1, 0x2u);
L_809E904: cyc -= 2; w16(r1 + 0, r0);
L_809E906: cyc -= 2; ADDS(r0, r4, 0x0u);
L_809E908: cyc -= 2; ADDS(r0, r0, 0x70u);
L_809E90A: cyc -= 2; w16(r0 + 0, r7);
L_809E90C: cyc -= 2; ADDS(r1, r1, 0x4u);
L_809E90E: cyc -= 2; r0 = 0x20u; NZ(r0);
L_809E910: cyc -= 2; w16(r1 + 0, r0);
L_809E912: cyc -= 2; { u32 ea = r13 & ~3u; r3 = rd32(ea); ea += 4; r4 = rd32(ea); ea += 4; r5 = rd32(ea); ea += 4; r13 = ea; }
L_809E914: cyc -= 2; r8_ = r3;
L_809E916: cyc -= 2; r9 = r4;
L_809E918: cyc -= 2; r10 = r5;
L_809E91A: cyc -= 2; { u32 ea = r13 & ~3u; r4 = rd32(ea); ea += 4; r5 = rd32(ea); ea += 4; r6 = rd32(ea); ea += 4; r7 = rd32(ea); ea += 4; pc = rd32(ea) & ~1u; ea += 4; r13 = ea; goto out; }
    pc = 0x809E91Cu; goto out;
bad:
    cpu_fatal("entrada desconocida", pc);
out:
    SAVE(); G.pc = pc; G.cyc = cyc;
}

void rec_8560(void)
{
    REGS();
    switch (pc) {
    case 0x809E91Cu: goto L_809E91C;
    case 0x809E91Eu: goto L_809E91E;
    case 0x809E920u: goto L_809E920;
    case 0x809E922u: goto L_809E922;
    case 0x809E924u: goto L_809E924;
    case 0x809E926u: goto L_809E926;
    case 0x809E928u: goto L_809E928;
    case 0x809E92Au: goto L_809E92A;
    case 0x809E92Cu: goto L_809E92C;
    case 0x809E92Eu: goto L_809E92E;
    case 0x809E930u: goto L_809E930;
    case 0x809E932u: goto L_809E932;
    case 0x809E934u: goto L_809E934;
    case 0x809E936u: goto L_809E936;
    case 0x809E938u: goto L_809E938;
    case 0x809E93Au: goto L_809E93A;
    case 0x809E93Cu: goto L_809E93C;
    case 0x809E93Eu: goto L_809E93E;
    case 0x809E940u: goto L_809E940;
    case 0x809E942u: goto L_809E942;
    case 0x809E944u: goto L_809E944;
    case 0x809E946u: goto L_809E946;
    case 0x809E948u: goto L_809E948;
    case 0x809E94Au: goto L_809E94A;
    case 0x809E94Cu: goto L_809E94C;
    case 0x809E94Eu: goto L_809E94E;
    case 0x809E950u: goto L_809E950;
    case 0x809E952u: goto L_809E952;
    case 0x809E954u: goto L_809E954;
    case 0x809E956u: goto L_809E956;
    case 0x809E958u: goto L_809E958;
    case 0x809E95Au: goto L_809E95A;
    case 0x809E95Cu: goto L_809E95C;
    case 0x809E95Eu: goto L_809E95E;
    case 0x809E960u: goto L_809E960;
    case 0x809E962u: goto L_809E962;
    case 0x809E964u: goto L_809E964;
    case 0x809E966u: goto L_809E966;
    case 0x809E968u: goto L_809E968;
    case 0x809E96Au: goto L_809E96A;
    case 0x809E96Cu: goto L_809E96C;
    case 0x809E96Eu: goto L_809E96E;
    case 0x809E970u: goto L_809E970;
    default: goto bad;
    }
L_809E91C: cyc -= 2; { r13 -= 8; u32 ea = r13 & ~3u; w32(ea, r4); ea += 4; w32(ea, r14); ea += 4; }
L_809E91E: cyc -= 2; ADDS(r4, r0, 0x0u);
L_809E920: cyc -= 2; r0 = rd8(r4 + 15);
L_809E922: cyc -= 2; CMP(r0, 0x0u);
L_809E924: cyc -= 2; if (fz) goto L_809E92A;
L_809E926: cyc -= 2; SUBS(r0, r0, 0x1u);
L_809E928: cyc -= 2; w8(r4 + 15, r0);
L_809E92A: cyc -= 2; ADDS(r0, r4, 0x0u);
L_809E92C: cyc -= 2; r14 = 0x8003930u;
L_809E92E: cyc -= 2; { u32 t = r14 + 2524; r14 = 0x809E931u; pc = t & ~1u; goto out; }
L_809E930: cyc -= 2; ADDS(r2, r4, 0x0u);
L_809E932: cyc -= 2; ADDS(r2, r2, 0x5Au);
L_809E934: cyc -= 2; r1 = rd8(r2 + 0);
L_809E936: cyc -= 2; r0 = 0x20u; NZ(r0);
L_809E938: cyc -= 2; r0 &= r1; NZ(r0);
L_809E93A: cyc -= 2; CMP(r0, 0x0u);
L_809E93C: cyc -= 2; if (fz) goto L_809E950;
L_809E93E: cyc -= 2; r0 = 0xDFu; NZ(r0);
L_809E940: cyc -= 2; r0 &= r1; NZ(r0);
L_809E942: cyc -= 2; w8(r2 + 0, r0);
L_809E944: cyc -= 2; r0 = 0x14u; NZ(r0);
L_809E946: cyc -= 2; w8(r4 + 15, r0);
L_809E948: cyc -= 2; ADDS(r0, r4, 0x0u);
L_809E94A: cyc -= 2; r14 = 0x809E94Eu;
L_809E94C: cyc -= 2; { u32 t = r14 + 38; r14 = 0x809E94Fu; pc = t & ~1u; goto out; }
L_809E94E: cyc -= 2; goto L_809E970;
L_809E950: cyc -= 2; r0 = 0x10u; NZ(r0);
L_809E952: cyc -= 2; r0 &= r1; NZ(r0);
L_809E954: cyc -= 2; CMP(r0, 0x0u);
L_809E956: cyc -= 2; if (fz) goto L_809E970;
L_809E958: cyc -= 2; r0 = rd8(r4 + 15);
L_809E95A: cyc -= 2; CMP(r0, 0x0u);
L_809E95C: cyc -= 2; if (!fz) goto L_809E970;
L_809E95E: cyc -= 2; r0 = 0x14u; NZ(r0);
L_809E960: cyc -= 2; w8(r4 + 15, r0);
L_809E962: cyc -= 2; r0 = rd8(r2 + 0);
L_809E964: cyc -= 2; r1 = 0x10u; NZ(r1);
L_809E966: cyc -= 2; r0 ^= r1; NZ(r0);
L_809E968: cyc -= 2; w8(r2 + 0, r0);
L_809E96A: cyc -= 2; ADDS(r0, r4, 0x0u);
L_809E96C: cyc -= 2; r14 = 0x809E970u;
L_809E96E: cyc -= 2; { u32 t = r14 + 4; r14 = 0x809E971u; pc = t & ~1u; goto out; }
L_809E970: cyc -= 2; { u32 ea = r13 & ~3u; r4 = rd32(ea); ea += 4; pc = rd32(ea) & ~1u; ea += 4; r13 = ea; goto out; }
    pc = 0x809E972u; goto out;
bad:
    cpu_fatal("entrada desconocida", pc);
out:
    SAVE(); G.pc = pc; G.cyc = cyc;
}

void rec_8561(void)
{
    REGS();
    switch (pc) {
    case 0x809E974u: goto L_809E974;
    case 0x809E976u: goto L_809E976;
    case 0x809E978u: goto L_809E978;
    case 0x809E97Au: goto L_809E97A;
    case 0x809E97Cu: goto L_809E97C;
    case 0x809E97Eu: goto L_809E97E;
    case 0x809E980u: goto L_809E980;
    case 0x809E982u: goto L_809E982;
    case 0x809E984u: goto L_809E984;
    case 0x809E986u: goto L_809E986;
    case 0x809E988u: goto L_809E988;
    case 0x809E98Au: goto L_809E98A;
    case 0x809E98Cu: goto L_809E98C;
    case 0x809E98Eu: goto L_809E98E;
    case 0x809E990u: goto L_809E990;
    case 0x809E992u: goto L_809E992;
    case 0x809E994u: goto L_809E994;
    case 0x809E996u: goto L_809E996;
    case 0x809E998u: goto L_809E998;
    case 0x809E99Au: goto L_809E99A;
    case 0x809E99Cu: goto L_809E99C;
    case 0x809E99Eu: goto L_809E99E;
    case 0x809E9A0u: goto L_809E9A0;
    case 0x809E9A2u: goto L_809E9A2;
    case 0x809E9A4u: goto L_809E9A4;
    case 0x809E9A6u: goto L_809E9A6;
    case 0x809E9A8u: goto L_809E9A8;
    case 0x809E9AAu: goto L_809E9AA;
    case 0x809E9ACu: goto L_809E9AC;
    case 0x809E9AEu: goto L_809E9AE;
    case 0x809E9B0u: goto L_809E9B0;
    default: goto bad;
    }
L_809E974: cyc -= 2; { r13 -= 12; u32 ea = r13 & ~3u; w32(ea, r4); ea += 4; w32(ea, r5); ea += 4; w32(ea, r14); ea += 4; }
L_809E976: cyc -= 2; ADDS(r5, r0, 0x0u);
L_809E978: cyc -= 2; r0 = 0x183u;
L_809E97A: cyc -= 2; r14 = 0x800397Eu;
L_809E97C: cyc -= 2; { u32 t = r14 + 2978; r14 = 0x809E97Fu; pc = t & ~1u; goto out; }
L_809E97E: cyc -= 2; r0 = rd8(r5 + 10);
L_809E980: cyc -= 2; r1 = 0x2u; NZ(r1);
L_809E982: cyc -= 2; r1 ^= r0; NZ(r1);
L_809E984: cyc -= 2; r0 = 0xB2u; NZ(r0);
L_809E986: cyc -= 2; r2 = 0x0u; NZ(r2);
L_809E988: cyc -= 2; r14 = 0x80A198Cu;
L_809E98A: cyc -= 2; { u32 t = r14 + 2032; r14 = 0x809E98Du; pc = t & ~1u; goto out; }
L_809E98C: cyc -= 2; ADDS(r4, r0, 0x0u);
L_809E98E: cyc -= 2; CMP(r4, 0x0u);
L_809E990: cyc -= 2; if (fz) goto L_809E9B0;
L_809E992: cyc -= 2; w32(r4 + 80, r5);
L_809E994: cyc -= 2; r0 = rd8(r5 + 10);
L_809E996: cyc -= 2; { u32 v = r0; fc = (v >> 31) & 1; r0 = v << 1; NZ(r0); }
L_809E998: cyc -= 2; r1 = 0x8123B34u;
L_809E99A: cyc -= 2; ADDS(r0, r0, r1);
L_809E99C: cyc -= 2; r2 = 0x0u; NZ(r2);
L_809E99E: cyc -= 2; r2 = ldrsb(r0 + r2);
L_809E9A0: cyc -= 2; { u32 v = r2; fc = (v >> 16) & 1; r2 = v << 16; NZ(r2); }
L_809E9A2: cyc -= 2; r3 = 0x1u; NZ(r3);
L_809E9A4: cyc -= 2; r3 = ldrsb(r0 + r3);
L_809E9A6: cyc -= 2; { u32 v = r3; fc = (v >> 16) & 1; r3 = v << 16; NZ(r3); }
L_809E9A8: cyc -= 2; ADDS(r0, r5, 0x0u);
L_809E9AA: cyc -= 2; ADDS(r1, r4, 0x0u);
L_809E9AC: cyc -= 2; r14 = 0x806E9B0u;
L_809E9AE: cyc -= 2; { u32 t = r14 + 2776; r14 = 0x809E9B1u; pc = t & ~1u; goto out; }
L_809E9B0: cyc -= 2; { u32 ea = r13 & ~3u; r4 = rd32(ea); ea += 4; r5 = rd32(ea); ea += 4; pc = rd32(ea) & ~1u; ea += 4; r13 = ea; goto out; }
    pc = 0x809E9B2u; goto out;
bad:
    cpu_fatal("entrada desconocida", pc);
out:
    SAVE(); G.pc = pc; G.cyc = cyc;
}

void rec_8562(void)
{
    REGS();
    switch (pc) {
    case 0x809E9BCu: goto L_809E9BC;
    case 0x809E9BEu: goto L_809E9BE;
    case 0x809E9C0u: goto L_809E9C0;
    case 0x809E9C2u: goto L_809E9C2;
    case 0x809E9C4u: goto L_809E9C4;
    case 0x809E9C6u: goto L_809E9C6;
    case 0x809E9C8u: goto L_809E9C8;
    case 0x809E9CAu: goto L_809E9CA;
    case 0x809E9CCu: goto L_809E9CC;
    default: goto bad;
    }
L_809E9BC: cyc -= 2; { r13 -= 4; u32 ea = r13 & ~3u; w32(ea, r14); ea += 4; }
L_809E9BE: cyc -= 2; r2 = 0x8123DB8u;
L_809E9C0: cyc -= 2; r1 = rd8(r0 + 12);
L_809E9C2: cyc -= 2; { u32 v = r1; fc = (v >> 30) & 1; r1 = v << 2; NZ(r1); }
L_809E9C4: cyc -= 2; ADDS(r1, r1, r2);
L_809E9C6: cyc -= 2; r1 = ldr32(r1 + 0);
L_809E9C8: cyc -= 2; r14 = 0x80009CCu;
L_809E9CA: cyc -= 2; { u32 t = r14 + 1392; r14 = 0x809E9CDu; pc = t & ~1u; goto out; }
L_809E9CC: cyc -= 2; { u32 ea = r13 & ~3u; pc = rd32(ea) & ~1u; ea += 4; r13 = ea; goto out; }
    pc = 0x809E9CEu; goto out;
bad:
    cpu_fatal("entrada desconocida", pc);
out:
    SAVE(); G.pc = pc; G.cyc = cyc;
}

void rec_8563(void)
{
    REGS();
    switch (pc) {
    case 0x809E9D4u: goto L_809E9D4;
    case 0x809E9D6u: goto L_809E9D6;
    case 0x809E9D8u: goto L_809E9D8;
    case 0x809E9DAu: goto L_809E9DA;
    case 0x809E9DCu: goto L_809E9DC;
    case 0x809E9DEu: goto L_809E9DE;
    case 0x809E9E0u: goto L_809E9E0;
    case 0x809E9E2u: goto L_809E9E2;
    case 0x809E9E4u: goto L_809E9E4;
    case 0x809E9E6u: goto L_809E9E6;
    case 0x809E9E8u: goto L_809E9E8;
    case 0x809E9EAu: goto L_809E9EA;
    case 0x809E9ECu: goto L_809E9EC;
    case 0x809E9EEu: goto L_809E9EE;
    case 0x809E9F0u: goto L_809E9F0;
    case 0x809E9F2u: goto L_809E9F2;
    case 0x809E9F4u: goto L_809E9F4;
    case 0x809E9F6u: goto L_809E9F6;
    case 0x809E9F8u: goto L_809E9F8;
    case 0x809E9FAu: goto L_809E9FA;
    case 0x809E9FCu: goto L_809E9FC;
    case 0x809E9FEu: goto L_809E9FE;
    case 0x809EA00u: goto L_809EA00;
    case 0x809EA02u: goto L_809EA02;
    case 0x809EA04u: goto L_809EA04;
    case 0x809EA06u: goto L_809EA06;
    case 0x809EA08u: goto L_809EA08;
    case 0x809EA0Au: goto L_809EA0A;
    case 0x809EA0Cu: goto L_809EA0C;
    case 0x809EA0Eu: goto L_809EA0E;
    case 0x809EA10u: goto L_809EA10;
    case 0x809EA12u: goto L_809EA12;
    case 0x809EA14u: goto L_809EA14;
    default: goto bad;
    }
L_809E9D4: cyc -= 2; { r13 -= 16; u32 ea = r13 & ~3u; w32(ea, r4); ea += 4; w32(ea, r5); ea += 4; w32(ea, r6); ea += 4; w32(ea, r14); ea += 4; }
L_809E9D6: cyc -= 2; ADDS(r4, r0, 0x0u);
L_809E9D8: cyc -= 2; r0 = 0x1u; NZ(r0);
L_809E9DA: cyc -= 2; w8(r4 + 12, r0);
L_809E9DC: cyc -= 2; r0 = 0x80FC6BCu;
L_809E9DE: cyc -= 2; w32(r4 + 72, r0);
L_809E9E0: cyc -= 2; r0 = 0x4022u;
L_809E9E2: cyc -= 2; r2 = 0x2Eu; NZ(r2);
L_809E9E4: cyc -= 2; r1 = ldrsh(r4 + r2);
L_809E9E6: cyc -= 2; r3 = 0x3000BF0u;
L_809E9E8: cyc -= 2; r2 = ldr16(r3 + 6);
L_809E9EA: cyc -= 2; SUBS(r1, r1, r2);
L_809E9EC: cyc -= 2; { u32 v = r1; fc = (v >> 3) & 1; r1 = (u32)((s32)v >> 4); NZ(r1); }
L_809E9EE: cyc -= 2; r5 = 0x3Fu; NZ(r5);
L_809E9F0: cyc -= 2; r1 &= r5; NZ(r1);
L_809E9F2: cyc -= 2; r6 = 0x32u; NZ(r6);
L_809E9F4: cyc -= 2; r2 = ldrsh(r4 + r6);
L_809E9F6: cyc -= 2; r3 = ldr16(r3 + 8);
L_809E9F8: cyc -= 2; SUBS(r2, r2, r3);
L_809E9FA: cyc -= 2; { u32 v = r2; fc = (v >> 3) & 1; r2 = (u32)((s32)v >> 4); NZ(r2); }
L_809E9FC: cyc -= 2; r2 &= r5; NZ(r2);
L_809E9FE: cyc -= 2; { u32 v = r2; fc = (v >> 26) & 1; r2 = v << 6; NZ(r2); }
L_809EA00: cyc -= 2; r1 |= r2; NZ(r1);
L_809EA02: cyc -= 2; ADDS(r2, r4, 0x0u);
L_809EA04: cyc -= 2; ADDS(r2, r2, 0x38u);
L_809EA06: cyc -= 2; r2 = rd8(r2 + 0);
L_809EA08: cyc -= 2; r14 = 0x7FFFA0Cu;
L_809EA0A: cyc -= 2; { u32 t = r14 + 1946; r14 = 0x809EA0Du; pc = t & ~1u; goto out; }
L_809EA0C: cyc -= 2; r1 = rd8(r4 + 10);
L_809EA0E: cyc -= 2; ADDS(r0, r4, 0x0u);
L_809EA10: cyc -= 2; r14 = 0x8003A14u;
L_809EA12: cyc -= 2; { u32 t = r14 + 2276; r14 = 0x809EA15u; pc = t & ~1u; goto out; }
L_809EA14: cyc -= 2; { u32 ea = r13 & ~3u; r4 = rd32(ea); ea += 4; r5 = rd32(ea); ea += 4; r6 = rd32(ea); ea += 4; pc = rd32(ea) & ~1u; ea += 4; r13 = ea; goto out; }
    pc = 0x809EA16u; goto out;
bad:
    cpu_fatal("entrada desconocida", pc);
out:
    SAVE(); G.pc = pc; G.cyc = cyc;
}

void rec_8564(void)
{
    REGS();
    switch (pc) {
    case 0x809EA24u: goto L_809EA24;
    case 0x809EA26u: goto L_809EA26;
    case 0x809EA28u: goto L_809EA28;
    case 0x809EA2Au: goto L_809EA2A;
    case 0x809EA2Cu: goto L_809EA2C;
    case 0x809EA2Eu: goto L_809EA2E;
    case 0x809EA30u: goto L_809EA30;
    case 0x809EA32u: goto L_809EA32;
    case 0x809EA34u: goto L_809EA34;
    case 0x809EA36u: goto L_809EA36;
    case 0x809EA38u: goto L_809EA38;
    case 0x809EA3Au: goto L_809EA3A;
    case 0x809EA3Cu: goto L_809EA3C;
    case 0x809EA3Eu: goto L_809EA3E;
    case 0x809EA40u: goto L_809EA40;
    case 0x809EA42u: goto L_809EA42;
    case 0x809EA44u: goto L_809EA44;
    case 0x809EA46u: goto L_809EA46;
    case 0x809EA48u: goto L_809EA48;
    case 0x809EA4Au: goto L_809EA4A;
    case 0x809EA4Cu: goto L_809EA4C;
    case 0x809EA4Eu: goto L_809EA4E;
    case 0x809EA50u: goto L_809EA50;
    case 0x809EA52u: goto L_809EA52;
    case 0x809EA54u: goto L_809EA54;
    case 0x809EA56u: goto L_809EA56;
    case 0x809EA58u: goto L_809EA58;
    case 0x809EA5Au: goto L_809EA5A;
    case 0x809EA5Cu: goto L_809EA5C;
    case 0x809EA5Eu: goto L_809EA5E;
    case 0x809EA60u: goto L_809EA60;
    case 0x809EA62u: goto L_809EA62;
    case 0x809EA64u: goto L_809EA64;
    case 0x809EA66u: goto L_809EA66;
    case 0x809EA68u: goto L_809EA68;
    case 0x809EA6Au: goto L_809EA6A;
    case 0x809EA6Cu: goto L_809EA6C;
    case 0x809EA6Eu: goto L_809EA6E;
    case 0x809EA70u: goto L_809EA70;
    case 0x809EA72u: goto L_809EA72;
    case 0x809EA74u: goto L_809EA74;
    case 0x809EA76u: goto L_809EA76;
    case 0x809EA78u: goto L_809EA78;
    case 0x809EA7Au: goto L_809EA7A;
    case 0x809EA7Cu: goto L_809EA7C;
    case 0x809EA7Eu: goto L_809EA7E;
    case 0x809EA80u: goto L_809EA80;
    case 0x809EA82u: goto L_809EA82;
    case 0x809EA84u: goto L_809EA84;
    case 0x809EA86u: goto L_809EA86;
    case 0x809EA88u: goto L_809EA88;
    case 0x809EA8Au: goto L_809EA8A;
    case 0x809EA8Cu: goto L_809EA8C;
    case 0x809EA8Eu: goto L_809EA8E;
    case 0x809EA90u: goto L_809EA90;
    case 0x809EA92u: goto L_809EA92;
    case 0x809EA94u: goto L_809EA94;
    default: goto bad;
    }
L_809EA24: cyc -= 2; { r13 -= 4; u32 ea = r13 & ~3u; w32(ea, r14); ea += 4; }
L_809EA26: cyc -= 2; ADDS(r2, r0, 0x0u);
L_809EA28: cyc -= 2; r0 = ldr32(r2 + 80);
L_809EA2A: cyc -= 2; r0 = rd8(r0 + 15);
L_809EA2C: cyc -= 2; CMP(r0, 0x1u);
L_809EA2E: cyc -= 2; if (!fz) goto L_809EA3E;
L_809EA30: cyc -= 2; r0 = 0x2u; NZ(r0);
L_809EA32: cyc -= 2; w8(r2 + 12, r0);
L_809EA34: cyc -= 2; r1 = rd8(r2 + 10);
L_809EA36: cyc -= 2; ADDS(r1, r1, 0x4u);
L_809EA38: cyc -= 2; ADDS(r0, r2, 0x0u);
L_809EA3A: cyc -= 2; r14 = 0x8003A3Eu;
L_809EA3C: cyc -= 2; { u32 t = r14 + 2234; r14 = 0x809EA3Fu; pc = t & ~1u; goto out; }
L_809EA3E: cyc -= 2; { u32 ea = r13 & ~3u; pc = rd32(ea) & ~1u; ea += 4; r13 = ea; goto out; }
L_809EA40: cyc -= 2; { r13 -= 12; u32 ea = r13 & ~3u; w32(ea, r4); ea += 4; w32(ea, r5); ea += 4; w32(ea, r14); ea += 4; }
L_809EA42: cyc -= 2; ADDS(r4, r0, 0x0u);
L_809EA44: cyc -= 2; r14 = 0x8003A48u;
L_809EA46: cyc -= 2; { u32 t = r14 + 2244; r14 = 0x809EA49u; pc = t & ~1u; goto out; }
L_809EA48: cyc -= 2; ADDS(r2, r4, 0x0u);
L_809EA4A: cyc -= 2; ADDS(r2, r2, 0x5Au);
L_809EA4C: cyc -= 2; r1 = rd8(r2 + 0);
L_809EA4E: cyc -= 2; r3 = 0x1u; NZ(r3);
L_809EA50: cyc -= 2; ADDS(r0, r3, 0x0u);
L_809EA52: cyc -= 2; r0 &= r1; NZ(r0);
L_809EA54: cyc -= 2; CMP(r0, 0x0u);
L_809EA56: cyc -= 2; if (fz) { pc = 0x809EA9Cu; goto out; }
L_809EA58: cyc -= 2; r0 = 0xFEu; NZ(r0);
L_809EA5A: cyc -= 2; r0 &= r1; NZ(r0);
L_809EA5C: cyc -= 2; w8(r2 + 0, r0);
L_809EA5E: cyc -= 2; r0 = 0x1Bu; NZ(r0);
L_809EA60: cyc -= 2; r14 = 0x80A6A64u;
L_809EA62: cyc -= 2; { u32 t = r14 + 3188; r14 = 0x809EA65u; pc = t & ~1u; goto out; }
L_809EA64: cyc -= 2; ADDS(r5, r0, 0x0u);
L_809EA66: cyc -= 2; CMP(r5, 0x0u);
L_809EA68: cyc -= 2; if (fz) { pc = 0x809EAAEu; goto out; }
L_809EA6A: cyc -= 2; r0 = rd8(r4 + 10);
L_809EA6C: cyc -= 2; w8(r5 + 10, r0);
L_809EA6E: cyc -= 2; r0 = ldr32(r4 + 80);
L_809EA70: cyc -= 2; w32(r5 + 80, r0);
L_809EA72: cyc -= 2; r0 = rd8(r4 + 10);
L_809EA74: cyc -= 2; { u32 v = r0; fc = (v >> 31) & 1; r0 = v << 1; NZ(r0); }
L_809EA76: cyc -= 2; r1 = 0x8123DCCu;
L_809EA78: cyc -= 2; ADDS(r0, r0, r1);
L_809EA7A: cyc -= 2; r2 = 0x0u; NZ(r2);
L_809EA7C: cyc -= 2; r2 = ldrsb(r0 + r2);
L_809EA7E: cyc -= 2; { u32 v = r2; fc = (v >> 16) & 1; r2 = v << 16; NZ(r2); }
L_809EA80: cyc -= 2; r3 = 0x1u; NZ(r3);
L_809EA82: cyc -= 2; r3 = ldrsb(r0 + r3);
L_809EA84: cyc -= 2; { u32 v = r3; fc = (v >> 16) & 1; r3 = v << 16; NZ(r3); }
L_809EA86: cyc -= 2; ADDS(r0, r4, 0x0u);
L_809EA88: cyc -= 2; ADDS(r1, r5, 0x0u);
L_809EA8A: cyc -= 2; r14 = 0x806EA8Eu;
L_809EA8C: cyc -= 2; { u32 t = r14 + 2554; r14 = 0x809EA8Fu; pc = t & ~1u; goto out; }
L_809EA8E: cyc -= 2; r0 = 0xECu; NZ(r0);
L_809EA90: cyc -= 2; r14 = 0x8003A94u;
L_809EA92: cyc -= 2; { u32 t = r14 + 2700; r14 = 0x809EA95u; pc = t & ~1u; goto out; }
L_809EA94: cyc -= 2; { pc = 0x809EAAEu; goto out; }
    pc = 0x809EA96u; goto out;
bad:
    cpu_fatal("entrada desconocida", pc);
out:
    SAVE(); G.pc = pc; G.cyc = cyc;
}

void rec_8565(void)
{
    REGS();
    switch (pc) {
    case 0x809EA9Cu: goto L_809EA9C;
    case 0x809EA9Eu: goto L_809EA9E;
    case 0x809EAA0u: goto L_809EAA0;
    case 0x809EAA2u: goto L_809EAA2;
    case 0x809EAA4u: goto L_809EAA4;
    case 0x809EAA6u: goto L_809EAA6;
    case 0x809EAA8u: goto L_809EAA8;
    case 0x809EAAAu: goto L_809EAAA;
    case 0x809EAACu: goto L_809EAAC;
    case 0x809EAAEu: goto L_809EAAE;
    case 0x809EAB0u: goto L_809EAB0;
    case 0x809EAB2u: goto L_809EAB2;
    case 0x809EAB4u: goto L_809EAB4;
    case 0x809EAB6u: goto L_809EAB6;
    case 0x809EAB8u: goto L_809EAB8;
    case 0x809EABAu: goto L_809EABA;
    case 0x809EABCu: goto L_809EABC;
    case 0x809EABEu: goto L_809EABE;
    case 0x809EAC0u: goto L_809EAC0;
    case 0x809EAC2u: goto L_809EAC2;
    case 0x809EAC4u: goto L_809EAC4;
    case 0x809EAC6u: goto L_809EAC6;
    case 0x809EAC8u: goto L_809EAC8;
    case 0x809EACAu: goto L_809EACA;
    case 0x809EACCu: goto L_809EACC;
    case 0x809EACEu: goto L_809EACE;
    case 0x809EAD0u: goto L_809EAD0;
    case 0x809EAD2u: goto L_809EAD2;
    case 0x809EAD4u: goto L_809EAD4;
    case 0x809EAD6u: goto L_809EAD6;
    case 0x809EAD8u: goto L_809EAD8;
    case 0x809EADAu: goto L_809EADA;
    case 0x809EADCu: goto L_809EADC;
    case 0x809EADEu: goto L_809EADE;
    case 0x809EAE0u: goto L_809EAE0;
    case 0x809EAE2u: goto L_809EAE2;
    default: goto bad;
    }
L_809EA9C: cyc -= 2; r0 = 0x80u; NZ(r0);
L_809EA9E: cyc -= 2; r0 &= r1; NZ(r0);
L_809EAA0: cyc -= 2; CMP(r0, 0x0u);
L_809EAA2: cyc -= 2; if (fz) goto L_809EAAE;
L_809EAA4: cyc -= 2; w8(r4 + 12, r3);
L_809EAA6: cyc -= 2; r1 = rd8(r4 + 10);
L_809EAA8: cyc -= 2; ADDS(r0, r4, 0x0u);
L_809EAAA: cyc -= 2; r14 = 0x8003AAEu;
L_809EAAC: cyc -= 2; { u32 t = r14 + 2122; r14 = 0x809EAAFu; pc = t & ~1u; goto out; }
L_809EAAE: cyc -= 2; { u32 ea = r13 & ~3u; r4 = rd32(ea); ea += 4; r5 = rd32(ea); ea += 4; pc = rd32(ea) & ~1u; ea += 4; r13 = ea; goto out; }
L_809EAB0: cyc -= 2; { r13 -= 4; u32 ea = r13 & ~3u; w32(ea, r14); ea += 4; }
L_809EAB2: cyc -= 2; ADDS(r2, r0, 0x0u);
L_809EAB4: cyc -= 2; r0 = rd8(r2 + 14);
L_809EAB6: cyc -= 2; SUBS(r0, r0, 0x1u);
L_809EAB8: cyc -= 2; w8(r2 + 14, r0);
L_809EABA: cyc -= 2; { u32 v = r0; fc = (v >> 8) & 1; r0 = v << 24; NZ(r0); }
L_809EABC: cyc -= 2; CMP(r0, 0x0u);
L_809EABE: cyc -= 2; if (!fz) goto L_809EAD2;
L_809EAC0: cyc -= 2; r0 = 0x4u; NZ(r0);
L_809EAC2: cyc -= 2; w8(r2 + 12, r0);
L_809EAC4: cyc -= 2; r0 = 0xFu; NZ(r0);
L_809EAC6: cyc -= 2; w8(r2 + 14, r0);
L_809EAC8: cyc -= 2; r1 = rd8(r2 + 10);
L_809EACA: cyc -= 2; ADDS(r0, r2, 0x0u);
L_809EACC: cyc -= 2; r14 = 0x8003AD0u;
L_809EACE: cyc -= 2; { u32 t = r14 + 2088; r14 = 0x809EAD1u; pc = t & ~1u; goto out; }
L_809EAD0: cyc -= 2; goto L_809EAE2;
L_809EAD2: cyc -= 2; r0 = ldr32(r2 + 80);
L_809EAD4: cyc -= 2; ADDS(r0, r0, 0x36u);
L_809EAD6: cyc -= 2; r1 = 0x1u; NZ(r1);
L_809EAD8: cyc -= 2; r2 = rd8(r2 + 11);
L_809EADA: cyc -= 2; r1 = lsl_r(r1, r2 & 255, &fc); NZ(r1);
L_809EADC: cyc -= 2; r2 = rd8(r0 + 0);
L_809EADE: cyc -= 2; r1 |= r2; NZ(r1);
L_809EAE0: cyc -= 2; w8(r0 + 0, r1);
L_809EAE2: cyc -= 2; { u32 ea = r13 & ~3u; pc = rd32(ea) & ~1u; ea += 4; r13 = ea; goto out; }
    pc = 0x809EAE4u; goto out;
bad:
    cpu_fatal("entrada desconocida", pc);
out:
    SAVE(); G.pc = pc; G.cyc = cyc;
}

void rec_8566(void)
{
    REGS();
    switch (pc) {
    case 0x809EAE4u: goto L_809EAE4;
    case 0x809EAE6u: goto L_809EAE6;
    case 0x809EAE8u: goto L_809EAE8;
    case 0x809EAEAu: goto L_809EAEA;
    case 0x809EAECu: goto L_809EAEC;
    case 0x809EAEEu: goto L_809EAEE;
    case 0x809EAF0u: goto L_809EAF0;
    case 0x809EAF2u: goto L_809EAF2;
    case 0x809EAF4u: goto L_809EAF4;
    case 0x809EAF6u: goto L_809EAF6;
    case 0x809EAF8u: goto L_809EAF8;
    case 0x809EAFAu: goto L_809EAFA;
    case 0x809EAFCu: goto L_809EAFC;
    case 0x809EAFEu: goto L_809EAFE;
    case 0x809EB00u: goto L_809EB00;
    case 0x809EB02u: goto L_809EB02;
    case 0x809EB04u: goto L_809EB04;
    case 0x809EB06u: goto L_809EB06;
    case 0x809EB08u: goto L_809EB08;
    case 0x809EB0Au: goto L_809EB0A;
    case 0x809EB0Cu: goto L_809EB0C;
    case 0x809EB0Eu: goto L_809EB0E;
    case 0x809EB10u: goto L_809EB10;
    case 0x809EB12u: goto L_809EB12;
    case 0x809EB14u: goto L_809EB14;
    default: goto bad;
    }
L_809EAE4: cyc -= 2; { r13 -= 12; u32 ea = r13 & ~3u; w32(ea, r4); ea += 4; w32(ea, r5); ea += 4; w32(ea, r14); ea += 4; }
L_809EAE6: cyc -= 2; ADDS(r3, r0, 0x0u);
L_809EAE8: cyc -= 2; r1 = rd8(r3 + 24);
L_809EAEA: cyc -= 2; { u32 v = r1; fc = (v >> 2) & 1; r0 = v << 30; NZ(r0); }
L_809EAEC: cyc -= 2; { u32 v = r0; fc = (v >> 29) & 1; r0 = v >> 30; NZ(r0); }
L_809EAEE: cyc -= 2; r5 = 0x1u; NZ(r5);
L_809EAF0: cyc -= 2; r0 ^= r5; NZ(r0);
L_809EAF2: cyc -= 2; r4 = 0x4u; NZ(r4);
L_809EAF4: cyc -= 2; SUBS(r4, 0u, r4);
L_809EAF6: cyc -= 2; ADDS(r2, r4, 0x0u);
L_809EAF8: cyc -= 2; r2 &= r1; NZ(r2);
L_809EAFA: cyc -= 2; r2 |= r0; NZ(r2);
L_809EAFC: cyc -= 2; w8(r3 + 24, r2);
L_809EAFE: cyc -= 2; r0 = rd8(r3 + 14);
L_809EB00: cyc -= 2; SUBS(r0, r0, 0x1u);
L_809EB02: cyc -= 2; w8(r3 + 14, r0);
L_809EB04: cyc -= 2; { u32 v = r0; fc = (v >> 8) & 1; r0 = v << 24; NZ(r0); }
L_809EB06: cyc -= 2; CMP(r0, 0x0u);
L_809EB08: cyc -= 2; if (!fz) goto L_809EB14;
L_809EB0A: cyc -= 2; r0 = 0x1u; NZ(r0);
L_809EB0C: cyc -= 2; w8(r3 + 12, r5);
L_809EB0E: cyc -= 2; r2 &= r4; NZ(r2);
L_809EB10: cyc -= 2; r2 |= r0; NZ(r2);
L_809EB12: cyc -= 2; w8(r3 + 24, r2);
L_809EB14: cyc -= 2; { u32 ea = r13 & ~3u; r4 = rd32(ea); ea += 4; r5 = rd32(ea); ea += 4; pc = rd32(ea) & ~1u; ea += 4; r13 = ea; goto out; }
    pc = 0x809EB16u; goto out;
bad:
    cpu_fatal("entrada desconocida", pc);
out:
    SAVE(); G.pc = pc; G.cyc = cyc;
}

void rec_8567(void)
{
    REGS();
    switch (pc) {
    case 0x809EB18u: goto L_809EB18;
    case 0x809EB1Au: goto L_809EB1A;
    case 0x809EB1Cu: goto L_809EB1C;
    case 0x809EB1Eu: goto L_809EB1E;
    case 0x809EB20u: goto L_809EB20;
    case 0x809EB22u: goto L_809EB22;
    case 0x809EB24u: goto L_809EB24;
    case 0x809EB26u: goto L_809EB26;
    case 0x809EB28u: goto L_809EB28;
    default: goto bad;
    }
L_809EB18: cyc -= 2; { r13 -= 4; u32 ea = r13 & ~3u; w32(ea, r14); ea += 4; }
L_809EB1A: cyc -= 2; r2 = 0x8123E34u;
L_809EB1C: cyc -= 2; r1 = rd8(r0 + 12);
L_809EB1E: cyc -= 2; { u32 v = r1; fc = (v >> 30) & 1; r1 = v << 2; NZ(r1); }
L_809EB20: cyc -= 2; ADDS(r1, r1, r2);
L_809EB22: cyc -= 2; r1 = ldr32(r1 + 0);
L_809EB24: cyc -= 2; r14 = 0x8000B28u;
L_809EB26: cyc -= 2; { u32 t = r14 + 1044; r14 = 0x809EB29u; pc = t & ~1u; goto out; }
L_809EB28: cyc -= 2; { u32 ea = r13 & ~3u; pc = rd32(ea) & ~1u; ea += 4; r13 = ea; goto out; }
    pc = 0x809EB2Au; goto out;
bad:
    cpu_fatal("entrada desconocida", pc);
out:
    SAVE(); G.pc = pc; G.cyc = cyc;
}

void rec_8568(void)
{
    REGS();
    switch (pc) {
    case 0x809EB30u: goto L_809EB30;
    case 0x809EB32u: goto L_809EB32;
    case 0x809EB34u: goto L_809EB34;
    case 0x809EB36u: goto L_809EB36;
    case 0x809EB38u: goto L_809EB38;
    case 0x809EB3Au: goto L_809EB3A;
    case 0x809EB3Cu: goto L_809EB3C;
    case 0x809EB3Eu: goto L_809EB3E;
    case 0x809EB40u: goto L_809EB40;
    case 0x809EB42u: goto L_809EB42;
    case 0x809EB44u: goto L_809EB44;
    case 0x809EB46u: goto L_809EB46;
    case 0x809EB48u: goto L_809EB48;
    case 0x809EB4Au: goto L_809EB4A;
    case 0x809EB4Cu: goto L_809EB4C;
    case 0x809EB4Eu: goto L_809EB4E;
    case 0x809EB50u: goto L_809EB50;
    case 0x809EB52u: goto L_809EB52;
    case 0x809EB54u: goto L_809EB54;
    case 0x809EB56u: goto L_809EB56;
    case 0x809EB58u: goto L_809EB58;
    case 0x809EB5Au: goto L_809EB5A;
    case 0x809EB5Cu: goto L_809EB5C;
    case 0x809EB5Eu: goto L_809EB5E;
    case 0x809EB60u: goto L_809EB60;
    case 0x809EB62u: goto L_809EB62;
    case 0x809EB64u: goto L_809EB64;
    case 0x809EB66u: goto L_809EB66;
    case 0x809EB68u: goto L_809EB68;
    case 0x809EB6Au: goto L_809EB6A;
    case 0x809EB6Cu: goto L_809EB6C;
    case 0x809EB6Eu: goto L_809EB6E;
    case 0x809EB70u: goto L_809EB70;
    case 0x809EB72u: goto L_809EB72;
    case 0x809EB74u: goto L_809EB74;
    case 0x809EB76u: goto L_809EB76;
    case 0x809EB78u: goto L_809EB78;
    case 0x809EB7Au: goto L_809EB7A;
    default: goto bad;
    }
L_809EB30: cyc -= 2; { r13 -= 16; u32 ea = r13 & ~3u; w32(ea, r4); ea += 4; w32(ea, r5); ea += 4; w32(ea, r6); ea += 4; w32(ea, r14); ea += 4; }
L_809EB32: cyc -= 2; r1 = 0x1u; NZ(r1);
L_809EB34: cyc -= 2; w8(r0 + 12, r1);
L_809EB36: cyc -= 2; r1 = rd8(r0 + 11);
L_809EB38: cyc -= 2; w8(r0 + 30, r1);
L_809EB3A: cyc -= 2; r1 = rd8(r0 + 25);
L_809EB3C: cyc -= 2; r2 = 0xC0u; NZ(r2);
L_809EB3E: cyc -= 2; r1 |= r2; NZ(r1);
L_809EB40: cyc -= 2; w8(r0 + 25, r1);
L_809EB42: cyc -= 2; ADDS(r3, r0, 0x0u);
L_809EB44: cyc -= 2; ADDS(r3, r3, 0x29u);
L_809EB46: cyc -= 2; r1 = rd8(r3 + 0);
L_809EB48: cyc -= 2; r2 = 0x7u; NZ(r2);
L_809EB4A: cyc -= 2; r1 |= r2; NZ(r1);
L_809EB4C: cyc -= 2; w8(r3 + 0, r1);
L_809EB4E: cyc -= 2; r5 = 0x4069u;
L_809EB50: cyc -= 2; r2 = 0x2Eu; NZ(r2);
L_809EB52: cyc -= 2; r1 = ldrsh(r0 + r2);
L_809EB54: cyc -= 2; r3 = 0x3000BF0u;
L_809EB56: cyc -= 2; r2 = ldr16(r3 + 6);
L_809EB58: cyc -= 2; SUBS(r1, r1, r2);
L_809EB5A: cyc -= 2; { u32 v = r1; fc = (v >> 3) & 1; r1 = (u32)((s32)v >> 4); NZ(r1); }
L_809EB5C: cyc -= 2; r4 = 0x3Fu; NZ(r4);
L_809EB5E: cyc -= 2; r1 &= r4; NZ(r1);
L_809EB60: cyc -= 2; r6 = 0x32u; NZ(r6);
L_809EB62: cyc -= 2; r2 = ldrsh(r0 + r6);
L_809EB64: cyc -= 2; r3 = ldr16(r3 + 8);
L_809EB66: cyc -= 2; SUBS(r2, r2, r3);
L_809EB68: cyc -= 2; { u32 v = r2; fc = (v >> 3) & 1; r2 = (u32)((s32)v >> 4); NZ(r2); }
L_809EB6A: cyc -= 2; r2 &= r4; NZ(r2);
L_809EB6C: cyc -= 2; { u32 v = r2; fc = (v >> 26) & 1; r2 = v << 6; NZ(r2); }
L_809EB6E: cyc -= 2; r1 |= r2; NZ(r1);
L_809EB70: cyc -= 2; ADDS(r0, r0, 0x38u);
L_809EB72: cyc -= 2; r2 = rd8(r0 + 0);
L_809EB74: cyc -= 2; ADDS(r0, r5, 0x0u);
L_809EB76: cyc -= 2; r14 = 0x7FFFB7Au;
L_809EB78: cyc -= 2; { u32 t = r14 + 1580; r14 = 0x809EB7Bu; pc = t & ~1u; goto out; }
L_809EB7A: cyc -= 2; { u32 ea = r13 & ~3u; r4 = rd32(ea); ea += 4; r5 = rd32(ea); ea += 4; r6 = rd32(ea); ea += 4; pc = rd32(ea) & ~1u; ea += 4; r13 = ea; goto out; }
    pc = 0x809EB7Cu; goto out;
bad:
    cpu_fatal("entrada desconocida", pc);
out:
    SAVE(); G.pc = pc; G.cyc = cyc;
}

void rec_8569(void)
{
    REGS();
    switch (pc) {
    case 0x809EB84u: goto L_809EB84;
    default: goto bad;
    }
L_809EB84: cyc -= 2; { pc = r14 & ~1u; goto out; }
    pc = 0x809EB86u; goto out;
bad:
    cpu_fatal("entrada desconocida", pc);
out:
    SAVE(); G.pc = pc; G.cyc = cyc;
}

void rec_8570(void)
{
    REGS();
    switch (pc) {
    case 0x809EB88u: goto L_809EB88;
    case 0x809EB8Au: goto L_809EB8A;
    case 0x809EB8Cu: goto L_809EB8C;
    case 0x809EB8Eu: goto L_809EB8E;
    case 0x809EB90u: goto L_809EB90;
    case 0x809EB92u: goto L_809EB92;
    case 0x809EB94u: goto L_809EB94;
    case 0x809EB96u: goto L_809EB96;
    case 0x809EB98u: goto L_809EB98;
    case 0x809EB9Au: goto L_809EB9A;
    case 0x809EB9Cu: goto L_809EB9C;
    case 0x809EB9Eu: goto L_809EB9E;
    case 0x809EBA0u: goto L_809EBA0;
    case 0x809EBA2u: goto L_809EBA2;
    default: goto bad;
    }
L_809EB88: cyc -= 2; { r13 -= 8; u32 ea = r13 & ~3u; w32(ea, r4); ea += 4; w32(ea, r14); ea += 4; }
L_809EB8A: cyc -= 2; ADDS(r4, r0, 0x0u);
L_809EB8C: cyc -= 2; r1 = 0x8123E3Cu;
L_809EB8E: cyc -= 2; r0 = rd8(r4 + 12);
L_809EB90: cyc -= 2; { u32 v = r0; fc = (v >> 30) & 1; r0 = v << 2; NZ(r0); }
L_809EB92: cyc -= 2; ADDS(r0, r0, r1);
L_809EB94: cyc -= 2; r1 = ldr32(r0 + 0);
L_809EB96: cyc -= 2; ADDS(r0, r4, 0x0u);
L_809EB98: cyc -= 2; r14 = 0x8000B9Cu;
L_809EB9A: cyc -= 2; { u32 t = r14 + 928; r14 = 0x809EB9Du; pc = t & ~1u; goto out; }
L_809EB9C: cyc -= 2; ADDS(r0, r4, 0x0u);
L_809EB9E: cyc -= 2; r14 = 0x8003BA2u;
L_809EBA0: cyc -= 2; { u32 t = r14 + 1898; r14 = 0x809EBA3u; pc = t & ~1u; goto out; }
L_809EBA2: cyc -= 2; { u32 ea = r13 & ~3u; r4 = rd32(ea); ea += 4; pc = rd32(ea) & ~1u; ea += 4; r13 = ea; goto out; }
    pc = 0x809EBA4u; goto out;
bad:
    cpu_fatal("entrada desconocida", pc);
out:
    SAVE(); G.pc = pc; G.cyc = cyc;
}

void rec_8571(void)
{
    REGS();
    switch (pc) {
    case 0x809EBA8u: goto L_809EBA8;
    case 0x809EBAAu: goto L_809EBAA;
    case 0x809EBACu: goto L_809EBAC;
    case 0x809EBAEu: goto L_809EBAE;
    case 0x809EBB0u: goto L_809EBB0;
    case 0x809EBB2u: goto L_809EBB2;
    case 0x809EBB4u: goto L_809EBB4;
    case 0x809EBB6u: goto L_809EBB6;
    case 0x809EBB8u: goto L_809EBB8;
    case 0x809EBBAu: goto L_809EBBA;
    case 0x809EBBCu: goto L_809EBBC;
    case 0x809EBBEu: goto L_809EBBE;
    case 0x809EBC0u: goto L_809EBC0;
    case 0x809EBC2u: goto L_809EBC2;
    case 0x809EBC4u: goto L_809EBC4;
    case 0x809EBC6u: goto L_809EBC6;
    case 0x809EBC8u: goto L_809EBC8;
    case 0x809EBCAu: goto L_809EBCA;
    case 0x809EBCCu: goto L_809EBCC;
    case 0x809EBCEu: goto L_809EBCE;
    case 0x809EBD0u: goto L_809EBD0;
    case 0x809EBD2u: goto L_809EBD2;
    case 0x809EBD4u: goto L_809EBD4;
    case 0x809EBD6u: goto L_809EBD6;
    case 0x809EBD8u: goto L_809EBD8;
    case 0x809EBDAu: goto L_809EBDA;
    case 0x809EBDCu: goto L_809EBDC;
    case 0x809EBDEu: goto L_809EBDE;
    case 0x809EBE0u: goto L_809EBE0;
    case 0x809EBE2u: goto L_809EBE2;
    case 0x809EBE4u: goto L_809EBE4;
    case 0x809EBE6u: goto L_809EBE6;
    case 0x809EBE8u: goto L_809EBE8;
    case 0x809EBEAu: goto L_809EBEA;
    case 0x809EBECu: goto L_809EBEC;
    case 0x809EBEEu: goto L_809EBEE;
    case 0x809EBF0u: goto L_809EBF0;
    case 0x809EBF2u: goto L_809EBF2;
    case 0x809EBF4u: goto L_809EBF4;
    case 0x809EBF6u: goto L_809EBF6;
    case 0x809EBF8u: goto L_809EBF8;
    default: goto bad;
    }
L_809EBA8: cyc -= 2; { r13 -= 8; u32 ea = r13 & ~3u; w32(ea, r4); ea += 4; w32(ea, r14); ea += 4; }
L_809EBAA: cyc -= 2; ADDS(r4, r0, 0x0u);
L_809EBAC: cyc -= 2; r1 = 0x0u; NZ(r1);
L_809EBAE: cyc -= 2; r14 = 0x8003BB2u;
L_809EBB0: cyc -= 2; { u32 t = r14 + 1862; r14 = 0x809EBB3u; pc = t & ~1u; goto out; }
L_809EBB2: cyc -= 2; r14 = 0x8000BB6u;
L_809EBB4: cyc -= 2; { u32 t = r14 + 738; r14 = 0x809EBB7u; pc = t & ~1u; goto out; }
L_809EBB6: cyc -= 2; r1 = 0x10u; NZ(r1);
L_809EBB8: cyc -= 2; r1 &= r0; NZ(r1);
L_809EBBA: cyc -= 2; CMP(r1, 0x0u);
L_809EBBC: cyc -= 2; if (fz) goto L_809EBC6;
L_809EBBE: cyc -= 2; r0 = rd8(r4 + 24);
L_809EBC0: cyc -= 2; r1 = 0x40u; NZ(r1);
L_809EBC2: cyc -= 2; r0 |= r1; NZ(r0);
L_809EBC4: cyc -= 2; w8(r4 + 24, r0);
L_809EBC6: cyc -= 2; r0 = 0x28u; NZ(r0);
L_809EBC8: cyc -= 2; w16(r4 + 46, r0);
L_809EBCA: cyc -= 2; r0 = 0x48u; NZ(r0);
L_809EBCC: cyc -= 2; w16(r4 + 50, r0);
L_809EBCE: cyc -= 2; r0 = 0xFFB0u;
L_809EBD0: cyc -= 2; w16(r4 + 54, r0);
L_809EBD2: cyc -= 2; r1 = rd8(r4 + 27);
L_809EBD4: cyc -= 2; r0 = 0x3Fu; NZ(r0);
L_809EBD6: cyc -= 2; r0 &= r1; NZ(r0);
L_809EBD8: cyc -= 2; r1 = 0x80u; NZ(r1);
L_809EBDA: cyc -= 2; r0 |= r1; NZ(r0);
L_809EBDC: cyc -= 2; w8(r4 + 27, r0);
L_809EBDE: cyc -= 2; r0 = 0x1u; NZ(r0);
L_809EBE0: cyc -= 2; w8(r4 + 12, r0);
L_809EBE2: cyc -= 2; r1 = 0x8123E4Cu;
L_809EBE4: cyc -= 2; r0 = rd8(r4 + 10);
L_809EBE6: cyc -= 2; ADDS(r0, r0, r1);
L_809EBE8: cyc -= 2; r1 = rd8(r0 + 0);
L_809EBEA: cyc -= 2; ADDS(r0, r4, 0x0u);
L_809EBEC: cyc -= 2; r14 = 0x801CBF0u;
L_809EBEE: cyc -= 2; { u32 t = r14 + 1788; r14 = 0x809EBF1u; pc = t & ~1u; goto out; }
L_809EBF0: cyc -= 2; ADDS(r0, r4, 0x0u);
L_809EBF2: cyc -= 2; r1 = 0x7u; NZ(r1);
L_809EBF4: cyc -= 2; r14 = 0x805DBF8u;
L_809EBF6: cyc -= 2; { u32 t = r14 + 560; r14 = 0x809EBF9u; pc = t & ~1u; goto out; }
L_809EBF8: cyc -= 2; { u32 ea = r13 & ~3u; r4 = rd32(ea); ea += 4; pc = rd32(ea) & ~1u; ea += 4; r13 = ea; goto out; }
    pc = 0x809EBFAu; goto out;
bad:
    cpu_fatal("entrada desconocida", pc);
out:
    SAVE(); G.pc = pc; G.cyc = cyc;
}

void rec_8572(void)
{
    REGS();
    switch (pc) {
    case 0x809EC04u: goto L_809EC04;
    case 0x809EC06u: goto L_809EC06;
    case 0x809EC08u: goto L_809EC08;
    case 0x809EC0Au: goto L_809EC0A;
    case 0x809EC0Cu: goto L_809EC0C;
    case 0x809EC0Eu: goto L_809EC0E;
    case 0x809EC10u: goto L_809EC10;
    case 0x809EC12u: goto L_809EC12;
    case 0x809EC14u: goto L_809EC14;
    case 0x809EC16u: goto L_809EC16;
    case 0x809EC18u: goto L_809EC18;
    case 0x809EC1Au: goto L_809EC1A;
    case 0x809EC1Cu: goto L_809EC1C;
    case 0x809EC1Eu: goto L_809EC1E;
    case 0x809EC20u: goto L_809EC20;
    case 0x809EC22u: goto L_809EC22;
    case 0x809EC24u: goto L_809EC24;
    case 0x809EC26u: goto L_809EC26;
    case 0x809EC28u: goto L_809EC28;
    case 0x809EC2Au: goto L_809EC2A;
    case 0x809EC2Cu: goto L_809EC2C;
    case 0x809EC2Eu: goto L_809EC2E;
    case 0x809EC30u: goto L_809EC30;
    case 0x809EC32u: goto L_809EC32;
    case 0x809EC34u: goto L_809EC34;
    case 0x809EC36u: goto L_809EC36;
    case 0x809EC38u: goto L_809EC38;
    case 0x809EC3Au: goto L_809EC3A;
    case 0x809EC3Cu: goto L_809EC3C;
    case 0x809EC3Eu: goto L_809EC3E;
    case 0x809EC40u: goto L_809EC40;
    case 0x809EC42u: goto L_809EC42;
    case 0x809EC44u: goto L_809EC44;
    default: goto bad;
    }
L_809EC04: cyc -= 2; { r13 -= 8; u32 ea = r13 & ~3u; w32(ea, r4); ea += 4; w32(ea, r14); ea += 4; }
L_809EC06: cyc -= 2; ADDS(r4, r0, 0x0u);
L_809EC08: cyc -= 2; r14 = 0x806EC0Cu;
L_809EC0A: cyc -= 2; { u32 t = r14 + 1232; r14 = 0x809EC0Du; pc = t & ~1u; goto out; }
L_809EC0C: cyc -= 2; r1 = 0x80u; NZ(r1);
L_809EC0E: cyc -= 2; { u32 v = r1; fc = (v >> 26) & 1; r1 = v << 6; NZ(r1); }
L_809EC10: cyc -= 2; ADDS(r0, r4, 0x0u);
L_809EC12: cyc -= 2; r14 = 0x8003C16u;
L_809EC14: cyc -= 2; { u32 t = r14 + 2414; r14 = 0x809EC17u; pc = t & ~1u; goto out; }
L_809EC16: cyc -= 2; CMP(r0, 0x0u);
L_809EC18: cyc -= 2; if (fz) goto L_809EC26;
L_809EC1A: cyc -= 2; CMP(r0, 0x1u);
L_809EC1C: cyc -= 2; if (fz) goto L_809EC32;
L_809EC1E: cyc -= 2; r0 = rd8(r4 + 14);
L_809EC20: cyc -= 2; ADDS(r0, r0, 0x1u);
L_809EC22: cyc -= 2; w8(r4 + 14, r0);
L_809EC24: cyc -= 2; goto L_809EC44;
L_809EC26: cyc -= 2; r0 = 0x2u; NZ(r0);
L_809EC28: cyc -= 2; w8(r4 + 12, r0);
L_809EC2A: cyc -= 2; ADDS(r0, r4, 0x0u);
L_809EC2C: cyc -= 2; r1 = 0x1u; NZ(r1);
L_809EC2E: cyc -= 2; r14 = 0x8003C32u;
L_809EC30: cyc -= 2; { u32 t = r14 + 1734; r14 = 0x809EC33u; pc = t & ~1u; goto out; }
L_809EC32: cyc -= 2; r0 = 0x0u; NZ(r0);
L_809EC34: cyc -= 2; w8(r4 + 14, r0);
L_809EC36: cyc -= 2; ADDS(r0, r4, 0x0u);
L_809EC38: cyc -= 2; r14 = 0x809EC3Cu;
L_809EC3A: cyc -= 2; { u32 t = r14 + 108; r14 = 0x809EC3Du; pc = t & ~1u; goto out; }
L_809EC3C: cyc -= 2; r0 = 0xC3u; NZ(r0);
L_809EC3E: cyc -= 2; { u32 v = r0; fc = (v >> 31) & 1; r0 = v << 1; NZ(r0); }
L_809EC40: cyc -= 2; r14 = 0x80A1C44u;
L_809EC42: cyc -= 2; { u32 t = r14 + 3644; r14 = 0x809EC45u; pc = t & ~1u; goto out; }
L_809EC44: cyc -= 2; { u32 ea = r13 & ~3u; r4 = rd32(ea); ea += 4; pc = rd32(ea) & ~1u; ea += 4; r13 = ea; goto out; }
    pc = 0x809EC46u; goto out;
bad:
    cpu_fatal("entrada desconocida", pc);
out:
    SAVE(); G.pc = pc; G.cyc = cyc;
}

void rec_8573(void)
{
    REGS();
    switch (pc) {
    case 0x809EC48u: goto L_809EC48;
    case 0x809EC4Au: goto L_809EC4A;
    case 0x809EC4Cu: goto L_809EC4C;
    case 0x809EC4Eu: goto L_809EC4E;
    case 0x809EC50u: goto L_809EC50;
    case 0x809EC52u: goto L_809EC52;
    case 0x809EC54u: goto L_809EC54;
    case 0x809EC56u: goto L_809EC56;
    case 0x809EC58u: goto L_809EC58;
    case 0x809EC5Au: goto L_809EC5A;
    case 0x809EC5Cu: goto L_809EC5C;
    case 0x809EC5Eu: goto L_809EC5E;
    case 0x809EC60u: goto L_809EC60;
    case 0x809EC62u: goto L_809EC62;
    case 0x809EC64u: goto L_809EC64;
    default: goto bad;
    }
L_809EC48: cyc -= 2; { r13 -= 4; u32 ea = r13 & ~3u; w32(ea, r14); ea += 4; }
L_809EC4A: cyc -= 2; ADDS(r2, r0, 0x0u);
L_809EC4C: cyc -= 2; ADDS(r0, r0, 0x5Au);
L_809EC4E: cyc -= 2; r1 = rd8(r0 + 0);
L_809EC50: cyc -= 2; r0 = 0x80u; NZ(r0);
L_809EC52: cyc -= 2; r0 &= r1; NZ(r0);
L_809EC54: cyc -= 2; CMP(r0, 0x0u);
L_809EC56: cyc -= 2; if (fz) goto L_809EC64;
L_809EC58: cyc -= 2; r0 = 0x3u; NZ(r0);
L_809EC5A: cyc -= 2; w8(r2 + 12, r0);
L_809EC5C: cyc -= 2; ADDS(r0, r2, 0x0u);
L_809EC5E: cyc -= 2; r1 = 0x2u; NZ(r1);
L_809EC60: cyc -= 2; r14 = 0x8003C64u;
L_809EC62: cyc -= 2; { u32 t = r14 + 1684; r14 = 0x809EC65u; pc = t & ~1u; goto out; }
L_809EC64: cyc -= 2; { u32 ea = r13 & ~3u; pc = rd32(ea) & ~1u; ea += 4; r13 = ea; goto out; }
    pc = 0x809EC66u; goto out;
bad:
    cpu_fatal("entrada desconocida", pc);
out:
    SAVE(); G.pc = pc; G.cyc = cyc;
}

void rec_8574(void)
{
    REGS();
    switch (pc) {
    case 0x809EC68u: goto L_809EC68;
    case 0x809EC6Au: goto L_809EC6A;
    case 0x809EC6Cu: goto L_809EC6C;
    case 0x809EC6Eu: goto L_809EC6E;
    case 0x809EC70u: goto L_809EC70;
    case 0x809EC72u: goto L_809EC72;
    case 0x809EC74u: goto L_809EC74;
    case 0x809EC76u: goto L_809EC76;
    case 0x809EC78u: goto L_809EC78;
    case 0x809EC7Au: goto L_809EC7A;
    case 0x809EC7Cu: goto L_809EC7C;
    case 0x809EC7Eu: goto L_809EC7E;
    case 0x809EC80u: goto L_809EC80;
    case 0x809EC82u: goto L_809EC82;
    case 0x809EC84u: goto L_809EC84;
    case 0x809EC86u: goto L_809EC86;
    case 0x809EC88u: goto L_809EC88;
    case 0x809EC8Au: goto L_809EC8A;
    case 0x809EC8Cu: goto L_809EC8C;
    case 0x809EC8Eu: goto L_809EC8E;
    case 0x809EC90u: goto L_809EC90;
    default: goto bad;
    }
L_809EC68: cyc -= 2; { r13 -= 4; u32 ea = r13 & ~3u; w32(ea, r14); ea += 4; }
L_809EC6A: cyc -= 2; ADDS(r2, r0, 0x0u);
L_809EC6C: cyc -= 2; ADDS(r1, r2, 0x0u);
L_809EC6E: cyc -= 2; ADDS(r1, r1, 0x5Au);
L_809EC70: cyc -= 2; r0 = rd8(r1 + 0);
L_809EC72: cyc -= 2; CMP(r0, 0x9u);
L_809EC74: cyc -= 2; if (fz) goto L_809EC7C;
L_809EC76: cyc -= 2; CMP(r0, 0x80u);
L_809EC78: cyc -= 2; if (fz) { pc = 0x809EC98u; goto out; }
L_809EC7A: cyc -= 2; { pc = 0x809ECA2u; goto out; }
L_809EC7C: cyc -= 2; r0 = 0x0u; NZ(r0);
L_809EC7E: cyc -= 2; w8(r1 + 0, r0);
L_809EC80: cyc -= 2; ADDS(r0, r2, 0x0u);
L_809EC82: cyc -= 2; r1 = 0x43u; NZ(r1);
L_809EC84: cyc -= 2; r2 = 0x0u; NZ(r2);
L_809EC86: cyc -= 2; r14 = 0x80A1C8Au;
L_809EC88: cyc -= 2; { u32 t = r14 + 1342; r14 = 0x809EC8Bu; pc = t & ~1u; goto out; }
L_809EC8A: cyc -= 2; r1 = 0x2000080u;
L_809EC8C: cyc -= 2; r0 = 0x1u; NZ(r0);
L_809EC8E: cyc -= 2; w8(r1 + 0, r0);
L_809EC90: cyc -= 2; { pc = 0x809ECA2u; goto out; }
    pc = 0x809EC92u; goto out;
bad:
    cpu_fatal("entrada desconocida", pc);
out:
    SAVE(); G.pc = pc; G.cyc = cyc;
}

void rec_8575(void)
{
    REGS();
    switch (pc) {
    case 0x809EC98u: goto L_809EC98;
    case 0x809EC9Au: goto L_809EC9A;
    case 0x809EC9Cu: goto L_809EC9C;
    case 0x809EC9Eu: goto L_809EC9E;
    case 0x809ECA0u: goto L_809ECA0;
    case 0x809ECA2u: goto L_809ECA2;
    default: goto bad;
    }
L_809EC98: cyc -= 2; r1 = 0x2000080u;
L_809EC9A: cyc -= 2; r0 = 0x1u; NZ(r0);
L_809EC9C: cyc -= 2; w8(r1 + 4, r0);
L_809EC9E: cyc -= 2; r14 = 0x805DCA2u;
L_809ECA0: cyc -= 2; { u32 t = r14 + 1382; r14 = 0x809ECA3u; pc = t & ~1u; goto out; }
L_809ECA2: cyc -= 2; { u32 ea = r13 & ~3u; pc = rd32(ea) & ~1u; ea += 4; r13 = ea; goto out; }
    pc = 0x809ECA4u; goto out;
bad:
    cpu_fatal("entrada desconocida", pc);
out:
    SAVE(); G.pc = pc; G.cyc = cyc;
}

void rec_8576(void)
{
    REGS();
    switch (pc) {
    case 0x809ECA8u: goto L_809ECA8;
    case 0x809ECAAu: goto L_809ECAA;
    case 0x809ECACu: goto L_809ECAC;
    case 0x809ECAEu: goto L_809ECAE;
    case 0x809ECB0u: goto L_809ECB0;
    case 0x809ECB2u: goto L_809ECB2;
    case 0x809ECB4u: goto L_809ECB4;
    case 0x809ECB6u: goto L_809ECB6;
    case 0x809ECB8u: goto L_809ECB8;
    case 0x809ECBAu: goto L_809ECBA;
    case 0x809ECBCu: goto L_809ECBC;
    case 0x809ECBEu: goto L_809ECBE;
    case 0x809ECC0u: goto L_809ECC0;
    case 0x809ECC2u: goto L_809ECC2;
    case 0x809ECC4u: goto L_809ECC4;
    case 0x809ECC6u: goto L_809ECC6;
    case 0x809ECC8u: goto L_809ECC8;
    case 0x809ECCAu: goto L_809ECCA;
    case 0x809ECCCu: goto L_809ECCC;
    case 0x809ECCEu: goto L_809ECCE;
    case 0x809ECD0u: goto L_809ECD0;
    default: goto bad;
    }
L_809ECA8: cyc -= 2; { r13 -= 20; u32 ea = r13 & ~3u; w32(ea, r4); ea += 4; w32(ea, r5); ea += 4; w32(ea, r6); ea += 4; w32(ea, r7); ea += 4; w32(ea, r14); ea += 4; }
L_809ECAA: cyc -= 2; ADDS(r6, r0, 0x0u);
L_809ECAC: cyc -= 2; r14 = 0x8000CB0u;
L_809ECAE: cyc -= 2; { u32 t = r14 + 488; r14 = 0x809ECB1u; pc = t & ~1u; goto out; }
L_809ECB0: cyc -= 2; ADDS(r5, r0, 0x0u);
L_809ECB2: cyc -= 2; r0 = rd8(r6 + 15);
L_809ECB4: cyc -= 2; { u32 v = r0; fc = (v >> 31) & 1; r2 = v << 1; NZ(r2); }
L_809ECB6: cyc -= 2; r1 = 0x8123E50u;
L_809ECB8: cyc -= 2; ADDS(r7, r2, r1);
L_809ECBA: cyc -= 2; ADDS(r0, r0, 0x1u);
L_809ECBC: cyc -= 2; w8(r6 + 15, r0);
L_809ECBE: cyc -= 2; r1 = ldr32(r6 + 44);
L_809ECC0: cyc -= 2; r0 = 0xA0u; NZ(r0);
L_809ECC2: cyc -= 2; { u32 v = r0; fc = (v >> 18) & 1; r0 = v << 14; NZ(r0); }
L_809ECC4: cyc -= 2; SUBS(r4, r0, r1);
L_809ECC6: cyc -= 2; r0 = rd8(r7 + 0);
L_809ECC8: cyc -= 2; CMP(r0, 0x0u);
L_809ECCA: cyc -= 2; if (fz) { pc = 0x809ECD8u; goto out; }
L_809ECCC: cyc -= 2; CMP(r0, 0x1u);
L_809ECCE: cyc -= 2; if (fz) { pc = 0x809ECF2u; goto out; }
L_809ECD0: cyc -= 2; { pc = 0x809ECFCu; goto out; }
    pc = 0x809ECD2u; goto out;
bad:
    cpu_fatal("entrada desconocida", pc);
out:
    SAVE(); G.pc = pc; G.cyc = cyc;
}

void rec_8577(void)
{
    REGS();
    switch (pc) {
    case 0x809ECD8u: goto L_809ECD8;
    case 0x809ECDAu: goto L_809ECDA;
    case 0x809ECDCu: goto L_809ECDC;
    case 0x809ECDEu: goto L_809ECDE;
    case 0x809ECE0u: goto L_809ECE0;
    case 0x809ECE2u: goto L_809ECE2;
    case 0x809ECE4u: goto L_809ECE4;
    case 0x809ECE6u: goto L_809ECE6;
    case 0x809ECE8u: goto L_809ECE8;
    case 0x809ECEAu: goto L_809ECEA;
    case 0x809ECECu: goto L_809ECEC;
    case 0x809ECEEu: goto L_809ECEE;
    case 0x809ECF0u: goto L_809ECF0;
    case 0x809ECF2u: goto L_809ECF2;
    case 0x809ECF4u: goto L_809ECF4;
    case 0x809ECF6u: goto L_809ECF6;
    case 0x809ECF8u: goto L_809ECF8;
    case 0x809ECFAu: goto L_809ECFA;
    case 0x809ECFCu: goto L_809ECFC;
    case 0x809ECFEu: goto L_809ECFE;
    case 0x809ED00u: goto L_809ED00;
    case 0x809ED02u: goto L_809ED02;
    case 0x809ED04u: goto L_809ED04;
    case 0x809ED06u: goto L_809ED06;
    case 0x809ED08u: goto L_809ED08;
    case 0x809ED0Au: goto L_809ED0A;
    case 0x809ED0Cu: goto L_809ED0C;
    case 0x809ED0Eu: goto L_809ED0E;
    case 0x809ED10u: goto L_809ED10;
    case 0x809ED12u: goto L_809ED12;
    case 0x809ED14u: goto L_809ED14;
    case 0x809ED16u: goto L_809ED16;
    case 0x809ED18u: goto L_809ED18;
    case 0x809ED1Au: goto L_809ED1A;
    default: goto bad;
    }
L_809ECD8: cyc -= 2; r1 = 0xC0u; NZ(r1);
L_809ECDA: cyc -= 2; { u32 v = r1; fc = (v >> 19) & 1; r1 = v << 13; NZ(r1); }
L_809ECDC: cyc -= 2; ADDS(r0, r5, 0x0u);
L_809ECDE: cyc -= 2; r14 = 0x8000CE2u;
L_809ECE0: cyc -= 2; { u32 t = r14 + 590; r14 = 0x809ECE3u; pc = t & ~1u; goto out; }
L_809ECE2: cyc -= 2; ADDS(r4, r0, 0x0u);
L_809ECE4: cyc -= 2; r0 = 0x80u; NZ(r0);
L_809ECE6: cyc -= 2; { u32 v = r0; fc = (v >> 15) & 1; r0 = v << 17; NZ(r0); }
L_809ECE8: cyc -= 2; r0 &= r5; NZ(r0);
L_809ECEA: cyc -= 2; CMP(r0, 0x0u);
L_809ECEC: cyc -= 2; if (fz) goto L_809ECFC;
L_809ECEE: cyc -= 2; SUBS(r4, 0u, r4);
L_809ECF0: cyc -= 2; goto L_809ECFC;
L_809ECF2: cyc -= 2; r0 = 0xFFF80000u;
L_809ECF4: cyc -= 2; ADDS(r1, r4, r0);
L_809ECF6: cyc -= 2; r0 = 0xFFFFFu;
L_809ECF8: cyc -= 2; r0 &= r5; NZ(r0);
L_809ECFA: cyc -= 2; ADDS(r4, r1, r0);
L_809ECFC: cyc -= 2; ADDS(r0, r4, 0x0u);
L_809ECFE: cyc -= 2; CMP(r4, 0x0u);
L_809ED00: cyc -= 2; if (fn == fv) goto L_809ED04;
L_809ED02: cyc -= 2; SUBS(r0, 0u, r4);
L_809ED04: cyc -= 2; r1 = rd8(r7 + 1);
L_809ED06: cyc -= 2; { u32 v = r1; fc = (v >> 24) & 1; r1 = v << 8; NZ(r1); }
L_809ED08: cyc -= 2; r14 = 0x8000D0Cu;
L_809ED0A: cyc -= 2; { u32 t = r14 + 540; r14 = 0x809ED0Du; pc = t & ~1u; goto out; }
L_809ED0C: cyc -= 2; w16(r6 + 36, r0);
L_809ED0E: cyc -= 2; ADDS(r0, r4, 0x0u);
L_809ED10: cyc -= 2; r1 = 0x0u; NZ(r1);
L_809ED12: cyc -= 2; r14 = 0x8003D16u;
L_809ED14: cyc -= 2; { u32 t = r14 + 2396; r14 = 0x809ED17u; pc = t & ~1u; goto out; }
L_809ED16: cyc -= 2; { u32 v = r0; fc = (v >> 2) & 1; r0 = v >> 3; NZ(r0); }
L_809ED18: cyc -= 2; w8(r6 + 21, r0);
L_809ED1A: cyc -= 2; { u32 ea = r13 & ~3u; r4 = rd32(ea); ea += 4; r5 = rd32(ea); ea += 4; r6 = rd32(ea); ea += 4; r7 = rd32(ea); ea += 4; pc = rd32(ea) & ~1u; ea += 4; r13 = ea; goto out; }
    pc = 0x809ED1Cu; goto out;
bad:
    cpu_fatal("entrada desconocida", pc);
out:
    SAVE(); G.pc = pc; G.cyc = cyc;
}

void rec_8578(void)
{
    REGS();
    switch (pc) {
    case 0x809ED24u: goto L_809ED24;
    case 0x809ED26u: goto L_809ED26;
    case 0x809ED28u: goto L_809ED28;
    case 0x809ED2Au: goto L_809ED2A;
    case 0x809ED2Cu: goto L_809ED2C;
    case 0x809ED2Eu: goto L_809ED2E;
    case 0x809ED30u: goto L_809ED30;
    case 0x809ED32u: goto L_809ED32;
    case 0x809ED34u: goto L_809ED34;
    default: goto bad;
    }
L_809ED24: cyc -= 2; { r13 -= 4; u32 ea = r13 & ~3u; w32(ea, r14); ea += 4; }
L_809ED26: cyc -= 2; r2 = 0x8123EE0u;
L_809ED28: cyc -= 2; r1 = rd8(r0 + 10);
L_809ED2A: cyc -= 2; { u32 v = r1; fc = (v >> 30) & 1; r1 = v << 2; NZ(r1); }
L_809ED2C: cyc -= 2; ADDS(r1, r1, r2);
L_809ED2E: cyc -= 2; r1 = ldr32(r1 + 0);
L_809ED30: cyc -= 2; r14 = 0x8000D34u;
L_809ED32: cyc -= 2; { u32 t = r14 + 520; r14 = 0x809ED35u; pc = t & ~1u; goto out; }
L_809ED34: cyc -= 2; { u32 ea = r13 & ~3u; pc = rd32(ea) & ~1u; ea += 4; r13 = ea; goto out; }
    pc = 0x809ED36u; goto out;
bad:
    cpu_fatal("entrada desconocida", pc);
out:
    SAVE(); G.pc = pc; G.cyc = cyc;
}

void rec_8579(void)
{
    REGS();
    switch (pc) {
    case 0x809ED3Cu: goto L_809ED3C;
    case 0x809ED3Eu: goto L_809ED3E;
    case 0x809ED40u: goto L_809ED40;
    case 0x809ED42u: goto L_809ED42;
    case 0x809ED44u: goto L_809ED44;
    case 0x809ED46u: goto L_809ED46;
    case 0x809ED48u: goto L_809ED48;
    case 0x809ED4Au: goto L_809ED4A;
    case 0x809ED4Cu: goto L_809ED4C;
    case 0x809ED4Eu: goto L_809ED4E;
    case 0x809ED50u: goto L_809ED50;
    case 0x809ED52u: goto L_809ED52;
    case 0x809ED54u: goto L_809ED54;
    case 0x809ED56u: goto L_809ED56;
    default: goto bad;
    }
L_809ED3C: cyc -= 2; { r13 -= 4; u32 ea = r13 & ~3u; w32(ea, r14); ea += 4; }
L_809ED3E: cyc -= 2; ADDS(r2, r0, 0x0u);
L_809ED40: cyc -= 2; r0 = rd8(r2 + 11);
L_809ED42: cyc -= 2; CMP(r0, 0x0u);
L_809ED44: cyc -= 2; if (!fz) { pc = 0x809ED5Cu; goto out; }
L_809ED46: cyc -= 2; r0 = 0x8123EE8u;
L_809ED48: cyc -= 2; r1 = rd8(r2 + 12);
L_809ED4A: cyc -= 2; { u32 v = r1; fc = (v >> 30) & 1; r1 = v << 2; NZ(r1); }
L_809ED4C: cyc -= 2; ADDS(r1, r1, r0);
L_809ED4E: cyc -= 2; r1 = ldr32(r1 + 0);
L_809ED50: cyc -= 2; ADDS(r0, r2, 0x0u);
L_809ED52: cyc -= 2; r14 = 0x8000D56u;
L_809ED54: cyc -= 2; { u32 t = r14 + 486; r14 = 0x809ED57u; pc = t & ~1u; goto out; }
L_809ED56: cyc -= 2; { pc = 0x809ED6Cu; goto out; }
    pc = 0x809ED58u; goto out;
bad:
    cpu_fatal("entrada desconocida", pc);
out:
    SAVE(); G.pc = pc; G.cyc = cyc;
}

void rec_8580(void)
{
    REGS();
    switch (pc) {
    case 0x809ED5Cu: goto L_809ED5C;
    case 0x809ED5Eu: goto L_809ED5E;
    case 0x809ED60u: goto L_809ED60;
    case 0x809ED62u: goto L_809ED62;
    case 0x809ED64u: goto L_809ED64;
    case 0x809ED66u: goto L_809ED66;
    case 0x809ED68u: goto L_809ED68;
    case 0x809ED6Au: goto L_809ED6A;
    case 0x809ED6Cu: goto L_809ED6C;
    default: goto bad;
    }
L_809ED5C: cyc -= 2; r0 = 0x8123EF4u;
L_809ED5E: cyc -= 2; r1 = rd8(r2 + 12);
L_809ED60: cyc -= 2; { u32 v = r1; fc = (v >> 30) & 1; r1 = v << 2; NZ(r1); }
L_809ED62: cyc -= 2; ADDS(r1, r1, r0);
L_809ED64: cyc -= 2; r1 = ldr32(r1 + 0);
L_809ED66: cyc -= 2; ADDS(r0, r2, 0x0u);
L_809ED68: cyc -= 2; r14 = 0x8000D6Cu;
L_809ED6A: cyc -= 2; { u32 t = r14 + 464; r14 = 0x809ED6Du; pc = t & ~1u; goto out; }
L_809ED6C: cyc -= 2; { u32 ea = r13 & ~3u; pc = rd32(ea) & ~1u; ea += 4; r13 = ea; goto out; }
    pc = 0x809ED6Eu; goto out;
bad:
    cpu_fatal("entrada desconocida", pc);
out:
    SAVE(); G.pc = pc; G.cyc = cyc;
}

void rec_8581(void)
{
    REGS();
    switch (pc) {
    case 0x809ED74u: goto L_809ED74;
    case 0x809ED76u: goto L_809ED76;
    case 0x809ED78u: goto L_809ED78;
    case 0x809ED7Au: goto L_809ED7A;
    case 0x809ED7Cu: goto L_809ED7C;
    case 0x809ED7Eu: goto L_809ED7E;
    case 0x809ED80u: goto L_809ED80;
    case 0x809ED82u: goto L_809ED82;
    case 0x809ED84u: goto L_809ED84;
    case 0x809ED86u: goto L_809ED86;
    case 0x809ED88u: goto L_809ED88;
    case 0x809ED8Au: goto L_809ED8A;
    case 0x809ED8Cu: goto L_809ED8C;
    case 0x809ED8Eu: goto L_809ED8E;
    case 0x809ED90u: goto L_809ED90;
    case 0x809ED92u: goto L_809ED92;
    case 0x809ED94u: goto L_809ED94;
    case 0x809ED96u: goto L_809ED96;
    case 0x809ED98u: goto L_809ED98;
    case 0x809ED9Au: goto L_809ED9A;
    case 0x809ED9Cu: goto L_809ED9C;
    default: goto bad;
    }
L_809ED74: cyc -= 2; { r13 -= 4; u32 ea = r13 & ~3u; w32(ea, r14); ea += 4; }
L_809ED76: cyc -= 2; r1 = 0x1u; NZ(r1);
L_809ED78: cyc -= 2; w8(r0 + 12, r1);
L_809ED7A: cyc -= 2; r1 = 0x78u; NZ(r1);
L_809ED7C: cyc -= 2; w8(r0 + 14, r1);
L_809ED7E: cyc -= 2; r2 = rd8(r0 + 24);
L_809ED80: cyc -= 2; SUBS(r1, r1, 0x7Cu);
L_809ED82: cyc -= 2; r1 &= r2; NZ(r1);
L_809ED84: cyc -= 2; w8(r0 + 24, r1);
L_809ED86: cyc -= 2; ADDS(r2, r0, 0x0u);
L_809ED88: cyc -= 2; ADDS(r2, r2, 0x68u);
L_809ED8A: cyc -= 2; r1 = 0xCu; NZ(r1);
L_809ED8C: cyc -= 2; w8(r2 + 0, r1);
L_809ED8E: cyc -= 2; r1 = 0x3000BF0u;
L_809ED90: cyc -= 2; w32(r1 + 48, r0);
L_809ED92: cyc -= 2; r2 = 0x2034490u;
L_809ED94: cyc -= 2; r1 = 0xFFu; NZ(r1);
L_809ED96: cyc -= 2; w8(r2 + 0, r1);
L_809ED98: cyc -= 2; r14 = 0x809ED9Cu;
L_809ED9A: cyc -= 2; { u32 t = r14 + 640; r14 = 0x809ED9Du; pc = t & ~1u; goto out; }
L_809ED9C: cyc -= 2; { u32 ea = r13 & ~3u; pc = rd32(ea) & ~1u; ea += 4; r13 = ea; goto out; }
    pc = 0x809ED9Eu; goto out;
bad:
    cpu_fatal("entrada desconocida", pc);
out:
    SAVE(); G.pc = pc; G.cyc = cyc;
}

void rec_8582(void)
{
    REGS();
    switch (pc) {
    case 0x809EDA8u: goto L_809EDA8;
    case 0x809EDAAu: goto L_809EDAA;
    case 0x809EDACu: goto L_809EDAC;
    case 0x809EDAEu: goto L_809EDAE;
    case 0x809EDB0u: goto L_809EDB0;
    case 0x809EDB2u: goto L_809EDB2;
    case 0x809EDB4u: goto L_809EDB4;
    case 0x809EDB6u: goto L_809EDB6;
    case 0x809EDB8u: goto L_809EDB8;
    case 0x809EDBAu: goto L_809EDBA;
    case 0x809EDBCu: goto L_809EDBC;
    case 0x809EDBEu: goto L_809EDBE;
    case 0x809EDC0u: goto L_809EDC0;
    case 0x809EDC2u: goto L_809EDC2;
    case 0x809EDC4u: goto L_809EDC4;
    case 0x809EDC6u: goto L_809EDC6;
    case 0x809EDC8u: goto L_809EDC8;
    case 0x809EDCAu: goto L_809EDCA;
    case 0x809EDCCu: goto L_809EDCC;
    case 0x809EDCEu: goto L_809EDCE;
    case 0x809EDD0u: goto L_809EDD0;
    case 0x809EDD2u: goto L_809EDD2;
    case 0x809EDD4u: goto L_809EDD4;
    case 0x809EDD6u: goto L_809EDD6;
    case 0x809EDD8u: goto L_809EDD8;
    case 0x809EDDAu: goto L_809EDDA;
    case 0x809EDDCu: goto L_809EDDC;
    case 0x809EDDEu: goto L_809EDDE;
    case 0x809EDE0u: goto L_809EDE0;
    case 0x809EDE2u: goto L_809EDE2;
    case 0x809EDE4u: goto L_809EDE4;
    case 0x809EDE6u: goto L_809EDE6;
    case 0x809EDE8u: goto L_809EDE8;
    case 0x809EDEAu: goto L_809EDEA;
    default: goto bad;
    }
L_809EDA8: cyc -= 2; { r13 -= 12; u32 ea = r13 & ~3u; w32(ea, r4); ea += 4; w32(ea, r5); ea += 4; w32(ea, r14); ea += 4; }
L_809EDAA: cyc -= 2; ADDS(r4, r0, 0x0u);
L_809EDAC: cyc -= 2; r0 = rd8(r4 + 14);
L_809EDAE: cyc -= 2; SUBS(r0, r0, 0x1u);
L_809EDB0: cyc -= 2; w8(r4 + 14, r0);
L_809EDB2: cyc -= 2; { u32 v = r0; fc = (v >> 8) & 1; r0 = v << 24; NZ(r0); }
L_809EDB4: cyc -= 2; CMP(r0, 0x0u);
L_809EDB6: cyc -= 2; if (!fz) { pc = 0x809EDF0u; goto out; }
L_809EDB8: cyc -= 2; r0 = 0x2u; NZ(r0);
L_809EDBA: cyc -= 2; w8(r4 + 12, r0);
L_809EDBC: cyc -= 2; r0 = 0x5Au; NZ(r0);
L_809EDBE: cyc -= 2; w8(r4 + 14, r0);
L_809EDC0: cyc -= 2; ADDS(r0, r0, 0xC3u);
L_809EDC2: cyc -= 2; r14 = 0x80A1DC6u;
L_809EDC4: cyc -= 2; { u32 t = r14 + 3258; r14 = 0x809EDC7u; pc = t & ~1u; goto out; }
L_809EDC6: cyc -= 2; r1 = 0x2Eu; NZ(r1);
L_809EDC8: cyc -= 2; r0 = ldrsh(r4 + r1);
L_809EDCA: cyc -= 2; r2 = 0x3000BF0u;
L_809EDCC: cyc -= 2; r1 = ldr16(r2 + 6);
L_809EDCE: cyc -= 2; SUBS(r0, r0, r1);
L_809EDD0: cyc -= 2; { u32 v = r0; fc = (v >> 3) & 1; r0 = (u32)((s32)v >> 4); NZ(r0); }
L_809EDD2: cyc -= 2; r3 = 0x3Fu; NZ(r3);
L_809EDD4: cyc -= 2; r0 &= r3; NZ(r0);
L_809EDD6: cyc -= 2; r5 = 0x32u; NZ(r5);
L_809EDD8: cyc -= 2; r1 = ldrsh(r4 + r5);
L_809EDDA: cyc -= 2; r2 = ldr16(r2 + 8);
L_809EDDC: cyc -= 2; SUBS(r1, r1, r2);
L_809EDDE: cyc -= 2; { u32 v = r1; fc = (v >> 3) & 1; r1 = (u32)((s32)v >> 4); NZ(r1); }
L_809EDE0: cyc -= 2; r1 &= r3; NZ(r1);
L_809EDE2: cyc -= 2; { u32 v = r1; fc = (v >> 26) & 1; r1 = v << 6; NZ(r1); }
L_809EDE4: cyc -= 2; r0 |= r1; NZ(r0);
L_809EDE6: cyc -= 2; r14 = 0x809EDEAu;
L_809EDE8: cyc -= 2; { u32 t = r14 + 650; r14 = 0x809EDEBu; pc = t & ~1u; goto out; }
L_809EDEA: cyc -= 2; { pc = 0x809EE08u; goto out; }
    pc = 0x809EDECu; goto out;
bad:
    cpu_fatal("entrada desconocida", pc);
out:
    SAVE(); G.pc = pc; G.cyc = cyc;
}

void rec_8583(void)
{
    REGS();
    switch (pc) {
    case 0x809EDF0u: goto L_809EDF0;
    case 0x809EDF2u: goto L_809EDF2;
    case 0x809EDF4u: goto L_809EDF4;
    case 0x809EDF6u: goto L_809EDF6;
    case 0x809EDF8u: goto L_809EDF8;
    case 0x809EDFAu: goto L_809EDFA;
    case 0x809EDFCu: goto L_809EDFC;
    case 0x809EDFEu: goto L_809EDFE;
    case 0x809EE00u: goto L_809EE00;
    case 0x809EE02u: goto L_809EE02;
    case 0x809EE04u: goto L_809EE04;
    case 0x809EE06u: goto L_809EE06;
    case 0x809EE08u: goto L_809EE08;
    default: goto bad;
    }
L_809EDF0: cyc -= 2; r0 = 0x30010A0u;
L_809EDF2: cyc -= 2; r0 = ldr32(r0 + 0);
L_809EDF4: cyc -= 2; r1 = 0x7u; NZ(r1);
L_809EDF6: cyc -= 2; r0 &= r1; NZ(r0);
L_809EDF8: cyc -= 2; CMP(r0, 0x0u);
L_809EDFA: cyc -= 2; if (!fz) goto L_809EE02;
L_809EDFC: cyc -= 2; ADDS(r0, r4, 0x0u);
L_809EDFE: cyc -= 2; r14 = 0x809EE02u;
L_809EE00: cyc -= 2; { u32 t = r14 + 538; r14 = 0x809EE03u; pc = t & ~1u; goto out; }
L_809EE02: cyc -= 2; ADDS(r0, r4, 0x0u);
L_809EE04: cyc -= 2; r14 = 0x809EE08u;
L_809EE06: cyc -= 2; { u32 t = r14 + 588; r14 = 0x809EE09u; pc = t & ~1u; goto out; }
L_809EE08: cyc -= 2; { u32 ea = r13 & ~3u; r4 = rd32(ea); ea += 4; r5 = rd32(ea); ea += 4; pc = rd32(ea) & ~1u; ea += 4; r13 = ea; goto out; }
    pc = 0x809EE0Au; goto out;
bad:
    cpu_fatal("entrada desconocida", pc);
out:
    SAVE(); G.pc = pc; G.cyc = cyc;
}

void rec_8584(void)
{
    REGS();
    switch (pc) {
    case 0x809EE10u: goto L_809EE10;
    case 0x809EE12u: goto L_809EE12;
    case 0x809EE14u: goto L_809EE14;
    case 0x809EE16u: goto L_809EE16;
    case 0x809EE18u: goto L_809EE18;
    case 0x809EE1Au: goto L_809EE1A;
    case 0x809EE1Cu: goto L_809EE1C;
    case 0x809EE1Eu: goto L_809EE1E;
    case 0x809EE20u: goto L_809EE20;
    case 0x809EE22u: goto L_809EE22;
    case 0x809EE24u: goto L_809EE24;
    case 0x809EE26u: goto L_809EE26;
    case 0x809EE28u: goto L_809EE28;
    case 0x809EE2Au: goto L_809EE2A;
    case 0x809EE2Cu: goto L_809EE2C;
    case 0x809EE2Eu: goto L_809EE2E;
    case 0x809EE30u: goto L_809EE30;
    case 0x809EE32u: goto L_809EE32;
    case 0x809EE34u: goto L_809EE34;
    default: goto bad;
    }
L_809EE10: cyc -= 2; { r13 -= 4; u32 ea = r13 & ~3u; w32(ea, r14); ea += 4; }
L_809EE12: cyc -= 2; r1 = rd8(r0 + 14);
L_809EE14: cyc -= 2; SUBS(r1, r1, 0x1u);
L_809EE16: cyc -= 2; w8(r0 + 14, r1);
L_809EE18: cyc -= 2; { u32 v = r1; fc = (v >> 8) & 1; r1 = v << 24; NZ(r1); }
L_809EE1A: cyc -= 2; CMP(r1, 0x0u);
L_809EE1C: cyc -= 2; if (!fz) goto L_809EE34;
L_809EE1E: cyc -= 2; r0 = 0x73u; NZ(r0);
L_809EE20: cyc -= 2; r14 = 0x80A1E24u;
L_809EE22: cyc -= 2; { u32 t = r14 + 3164; r14 = 0x809EE25u; pc = t & ~1u; goto out; }
L_809EE24: cyc -= 2; r0 = 0x24u; NZ(r0);
L_809EE26: cyc -= 2; r14 = 0x807BE2Au;
L_809EE28: cyc -= 2; { u32 t = r14 + 2302; r14 = 0x809EE2Bu; pc = t & ~1u; goto out; }
L_809EE2A: cyc -= 2; r0 = 0x80DCE8Cu;
L_809EE2C: cyc -= 2; r14 = 0x8049E30u;
L_809EE2E: cyc -= 2; { u32 t = r14 + 3272; r14 = 0x809EE31u; pc = t & ~1u; goto out; }
L_809EE30: cyc -= 2; r14 = 0x805DE34u;
L_809EE32: cyc -= 2; { u32 t = r14 + 980; r14 = 0x809EE35u; pc = t & ~1u; goto out; }
L_809EE34: cyc -= 2; { u32 ea = r13 & ~3u; pc = rd32(ea) & ~1u; ea += 4; r13 = ea; goto out; }
    pc = 0x809EE36u; goto out;
bad:
    cpu_fatal("entrada desconocida", pc);
out:
    SAVE(); G.pc = pc; G.cyc = cyc;
}

void rec_8585(void)
{
    REGS();
    switch (pc) {
    case 0x809EE3Cu: goto L_809EE3C;
    case 0x809EE3Eu: goto L_809EE3E;
    case 0x809EE40u: goto L_809EE40;
    case 0x809EE42u: goto L_809EE42;
    case 0x809EE44u: goto L_809EE44;
    case 0x809EE46u: goto L_809EE46;
    case 0x809EE48u: goto L_809EE48;
    case 0x809EE4Au: goto L_809EE4A;
    case 0x809EE4Cu: goto L_809EE4C;
    case 0x809EE4Eu: goto L_809EE4E;
    case 0x809EE50u: goto L_809EE50;
    case 0x809EE52u: goto L_809EE52;
    case 0x809EE54u: goto L_809EE54;
    case 0x809EE56u: goto L_809EE56;
    case 0x809EE58u: goto L_809EE58;
    case 0x809EE5Au: goto L_809EE5A;
    case 0x809EE5Cu: goto L_809EE5C;
    case 0x809EE5Eu: goto L_809EE5E;
    case 0x809EE60u: goto L_809EE60;
    case 0x809EE62u: goto L_809EE62;
    case 0x809EE64u: goto L_809EE64;
    case 0x809EE66u: goto L_809EE66;
    case 0x809EE68u: goto L_809EE68;
    case 0x809EE6Au: goto L_809EE6A;
    case 0x809EE6Cu: goto L_809EE6C;
    case 0x809EE6Eu: goto L_809EE6E;
    case 0x809EE70u: goto L_809EE70;
    case 0x809EE72u: goto L_809EE72;
    case 0x809EE74u: goto L_809EE74;
    default: goto bad;
    }
L_809EE3C: cyc -= 2; r1 = 0x1u; NZ(r1);
L_809EE3E: cyc -= 2; w8(r0 + 12, r1);
L_809EE40: cyc -= 2; r2 = rd8(r0 + 24);
L_809EE42: cyc -= 2; SUBS(r1, r1, 0x5u);
L_809EE44: cyc -= 2; r1 &= r2; NZ(r1);
L_809EE46: cyc -= 2; w8(r0 + 24, r1);
L_809EE48: cyc -= 2; ADDS(r0, r0, 0x68u);
L_809EE4A: cyc -= 2; r1 = 0xCu; NZ(r1);
L_809EE4C: cyc -= 2; w8(r0 + 0, r1);
L_809EE4E: cyc -= 2; { pc = r14 & ~1u; goto out; }
L_809EE50: cyc -= 2; { r13 -= 8; u32 ea = r13 & ~3u; w32(ea, r4); ea += 4; w32(ea, r14); ea += 4; }
L_809EE52: cyc -= 2; ADDS(r4, r0, 0x0u);
L_809EE54: cyc -= 2; r0 = rd8(r4 + 14);
L_809EE56: cyc -= 2; r14 = 0x807BE5Au;
L_809EE58: cyc -= 2; { u32 t = r14 + 2054; r14 = 0x809EE5Bu; pc = t & ~1u; goto out; }
L_809EE5A: cyc -= 2; CMP(r0, 0x0u);
L_809EE5C: cyc -= 2; if (fz) goto L_809EE74;
L_809EE5E: cyc -= 2; r0 = 0x2u; NZ(r0);
L_809EE60: cyc -= 2; w8(r4 + 12, r0);
L_809EE62: cyc -= 2; r0 = 0x78u; NZ(r0);
L_809EE64: cyc -= 2; w8(r4 + 14, r0);
L_809EE66: cyc -= 2; r0 = 0x3u; NZ(r0);
L_809EE68: cyc -= 2; r14 = 0x8077E6Cu;
L_809EE6A: cyc -= 2; { u32 t = r14 + 1616; r14 = 0x809EE6Du; pc = t & ~1u; goto out; }
L_809EE6C: cyc -= 2; r14 = 0x8077E70u;
L_809EE6E: cyc -= 2; { u32 t = r14 + 1796; r14 = 0x809EE71u; pc = t & ~1u; goto out; }
L_809EE70: cyc -= 2; r0 = 0x3000BF0u;
L_809EE72: cyc -= 2; w32(r0 + 48, r4);
L_809EE74: cyc -= 2; { u32 ea = r13 & ~3u; r4 = rd32(ea); ea += 4; pc = rd32(ea) & ~1u; ea += 4; r13 = ea; goto out; }
    pc = 0x809EE76u; goto out;
bad:
    cpu_fatal("entrada desconocida", pc);
out:
    SAVE(); G.pc = pc; G.cyc = cyc;
}

void rec_8586(void)
{
    REGS();
    switch (pc) {
    case 0x809EE7Cu: goto L_809EE7C;
    case 0x809EE7Eu: goto L_809EE7E;
    case 0x809EE80u: goto L_809EE80;
    case 0x809EE82u: goto L_809EE82;
    case 0x809EE84u: goto L_809EE84;
    case 0x809EE86u: goto L_809EE86;
    case 0x809EE88u: goto L_809EE88;
    case 0x809EE8Au: goto L_809EE8A;
    case 0x809EE8Cu: goto L_809EE8C;
    case 0x809EE8Eu: goto L_809EE8E;
    case 0x809EE90u: goto L_809EE90;
    case 0x809EE92u: goto L_809EE92;
    case 0x809EE94u: goto L_809EE94;
    case 0x809EE96u: goto L_809EE96;
    case 0x809EE98u: goto L_809EE98;
    case 0x809EE9Au: goto L_809EE9A;
    case 0x809EE9Cu: goto L_809EE9C;
    case 0x809EE9Eu: goto L_809EE9E;
    case 0x809EEA0u: goto L_809EEA0;
    case 0x809EEA2u: goto L_809EEA2;
    case 0x809EEA4u: goto L_809EEA4;
    case 0x809EEA6u: goto L_809EEA6;
    case 0x809EEA8u: goto L_809EEA8;
    case 0x809EEAAu: goto L_809EEAA;
    case 0x809EEACu: goto L_809EEAC;
    case 0x809EEAEu: goto L_809EEAE;
    case 0x809EEB0u: goto L_809EEB0;
    case 0x809EEB2u: goto L_809EEB2;
    case 0x809EEB4u: goto L_809EEB4;
    case 0x809EEB6u: goto L_809EEB6;
    case 0x809EEB8u: goto L_809EEB8;
    case 0x809EEBAu: goto L_809EEBA;
    case 0x809EEBCu: goto L_809EEBC;
    case 0x809EEBEu: goto L_809EEBE;
    case 0x809EEC0u: goto L_809EEC0;
    case 0x809EEC2u: goto L_809EEC2;
    case 0x809EEC4u: goto L_809EEC4;
    case 0x809EEC6u: goto L_809EEC6;
    case 0x809EEC8u: goto L_809EEC8;
    case 0x809EECAu: goto L_809EECA;
    case 0x809EECCu: goto L_809EECC;
    case 0x809EECEu: goto L_809EECE;
    case 0x809EED0u: goto L_809EED0;
    case 0x809EED2u: goto L_809EED2;
    case 0x809EED4u: goto L_809EED4;
    default: goto bad;
    }
L_809EE7C: cyc -= 2; { r13 -= 12; u32 ea = r13 & ~3u; w32(ea, r4); ea += 4; w32(ea, r5); ea += 4; w32(ea, r14); ea += 4; }
L_809EE7E: cyc -= 2; ADDS(r4, r0, 0x0u);
L_809EE80: cyc -= 2; r5 = 0x3000BF0u;
L_809EE82: cyc -= 2; r1 = rd8(r5 + 15);
L_809EE84: cyc -= 2; r0 = 0x4u; NZ(r0);
L_809EE86: cyc -= 2; r0 &= r1; NZ(r0);
L_809EE88: cyc -= 2; CMP(r0, 0x0u);
L_809EE8A: cyc -= 2; if (!fz) { pc = 0x809EEF4u; goto out; }
L_809EE8C: cyc -= 2; r0 = rd8(r4 + 14);
L_809EE8E: cyc -= 2; CMP(r0, 0x1Eu);
L_809EE90: cyc -= 2; if (!fz) goto L_809EE98;
L_809EE92: cyc -= 2; r0 = rd8(r4 + 11);
L_809EE94: cyc -= 2; r14 = 0x807BE98u;
L_809EE96: cyc -= 2; { u32 t = r14 + 2112; r14 = 0x809EE99u; pc = t & ~1u; goto out; }
L_809EE98: cyc -= 2; r0 = rd8(r4 + 14);
L_809EE9A: cyc -= 2; SUBS(r0, r0, 0x1u);
L_809EE9C: cyc -= 2; w8(r4 + 14, r0);
L_809EE9E: cyc -= 2; { u32 v = r0; fc = (v >> 8) & 1; r0 = v << 24; NZ(r0); }
L_809EEA0: cyc -= 2; CMP(r0, 0x0u);
L_809EEA2: cyc -= 2; if (!fz) { pc = 0x809EEDCu; goto out; }
L_809EEA4: cyc -= 2; r0 = 0x3u; NZ(r0);
L_809EEA6: cyc -= 2; w8(r4 + 12, r0);
L_809EEA8: cyc -= 2; r0 = 0x78u; NZ(r0);
L_809EEAA: cyc -= 2; w8(r4 + 14, r0);
L_809EEAC: cyc -= 2; ADDS(r0, r0, 0xA5u);
L_809EEAE: cyc -= 2; r14 = 0x80A1EB2u;
L_809EEB0: cyc -= 2; { u32 t = r14 + 3022; r14 = 0x809EEB3u; pc = t & ~1u; goto out; }
L_809EEB2: cyc -= 2; r1 = 0x2Eu; NZ(r1);
L_809EEB4: cyc -= 2; r0 = ldrsh(r4 + r1);
L_809EEB6: cyc -= 2; r1 = ldr16(r5 + 6);
L_809EEB8: cyc -= 2; SUBS(r0, r0, r1);
L_809EEBA: cyc -= 2; { u32 v = r0; fc = (v >> 3) & 1; r0 = (u32)((s32)v >> 4); NZ(r0); }
L_809EEBC: cyc -= 2; r3 = 0x3Fu; NZ(r3);
L_809EEBE: cyc -= 2; r0 &= r3; NZ(r0);
L_809EEC0: cyc -= 2; r2 = 0x32u; NZ(r2);
L_809EEC2: cyc -= 2; r1 = ldrsh(r4 + r2);
L_809EEC4: cyc -= 2; r2 = ldr16(r5 + 8);
L_809EEC6: cyc -= 2; SUBS(r1, r1, r2);
L_809EEC8: cyc -= 2; { u32 v = r1; fc = (v >> 3) & 1; r1 = (u32)((s32)v >> 4); NZ(r1); }
L_809EECA: cyc -= 2; r1 &= r3; NZ(r1);
L_809EECC: cyc -= 2; { u32 v = r1; fc = (v >> 26) & 1; r1 = v << 6; NZ(r1); }
L_809EECE: cyc -= 2; r0 |= r1; NZ(r0);
L_809EED0: cyc -= 2; r14 = 0x809EED4u;
L_809EED2: cyc -= 2; { u32 t = r14 + 416; r14 = 0x809EED5u; pc = t & ~1u; goto out; }
L_809EED4: cyc -= 2; { pc = 0x809EEF4u; goto out; }
    pc = 0x809EED6u; goto out;
bad:
    cpu_fatal("entrada desconocida", pc);
out:
    SAVE(); G.pc = pc; G.cyc = cyc;
}

void rec_8587(void)
{
    REGS();
    switch (pc) {
    case 0x809EEDCu: goto L_809EEDC;
    case 0x809EEDEu: goto L_809EEDE;
    case 0x809EEE0u: goto L_809EEE0;
    case 0x809EEE2u: goto L_809EEE2;
    case 0x809EEE4u: goto L_809EEE4;
    case 0x809EEE6u: goto L_809EEE6;
    case 0x809EEE8u: goto L_809EEE8;
    case 0x809EEEAu: goto L_809EEEA;
    case 0x809EEECu: goto L_809EEEC;
    case 0x809EEEEu: goto L_809EEEE;
    case 0x809EEF0u: goto L_809EEF0;
    case 0x809EEF2u: goto L_809EEF2;
    case 0x809EEF4u: goto L_809EEF4;
    default: goto bad;
    }
L_809EEDC: cyc -= 2; r0 = 0x30010A0u;
L_809EEDE: cyc -= 2; r0 = ldr32(r0 + 0);
L_809EEE0: cyc -= 2; r1 = 0x7u; NZ(r1);
L_809EEE2: cyc -= 2; r0 &= r1; NZ(r0);
L_809EEE4: cyc -= 2; CMP(r0, 0x0u);
L_809EEE6: cyc -= 2; if (!fz) goto L_809EEEE;
L_809EEE8: cyc -= 2; ADDS(r0, r4, 0x0u);
L_809EEEA: cyc -= 2; r14 = 0x809EEEEu;
L_809EEEC: cyc -= 2; { u32 t = r14 + 302; r14 = 0x809EEEFu; pc = t & ~1u; goto out; }
L_809EEEE: cyc -= 2; ADDS(r0, r4, 0x0u);
L_809EEF0: cyc -= 2; r14 = 0x809EEF4u;
L_809EEF2: cyc -= 2; { u32 t = r14 + 352; r14 = 0x809EEF5u; pc = t & ~1u; goto out; }
L_809EEF4: cyc -= 2; { u32 ea = r13 & ~3u; r4 = rd32(ea); ea += 4; r5 = rd32(ea); ea += 4; pc = rd32(ea) & ~1u; ea += 4; r13 = ea; goto out; }
    pc = 0x809EEF6u; goto out;
bad:
    cpu_fatal("entrada desconocida", pc);
out:
    SAVE(); G.pc = pc; G.cyc = cyc;
}

void rec_8588(void)
{
    REGS();
    switch (pc) {
    case 0x809EEFCu: goto L_809EEFC;
    case 0x809EEFEu: goto L_809EEFE;
    case 0x809EF00u: goto L_809EF00;
    case 0x809EF02u: goto L_809EF02;
    case 0x809EF04u: goto L_809EF04;
    case 0x809EF06u: goto L_809EF06;
    case 0x809EF08u: goto L_809EF08;
    case 0x809EF0Au: goto L_809EF0A;
    case 0x809EF0Cu: goto L_809EF0C;
    case 0x809EF0Eu: goto L_809EF0E;
    case 0x809EF10u: goto L_809EF10;
    case 0x809EF12u: goto L_809EF12;
    case 0x809EF14u: goto L_809EF14;
    case 0x809EF16u: goto L_809EF16;
    case 0x809EF18u: goto L_809EF18;
    case 0x809EF1Au: goto L_809EF1A;
    case 0x809EF1Cu: goto L_809EF1C;
    case 0x809EF1Eu: goto L_809EF1E;
    case 0x809EF20u: goto L_809EF20;
    default: goto bad;
    }
L_809EEFC: cyc -= 2; { r13 -= 4; u32 ea = r13 & ~3u; w32(ea, r14); ea += 4; }
L_809EEFE: cyc -= 2; ADDS(r1, r0, 0x0u);
L_809EF00: cyc -= 2; r0 = rd8(r1 + 14);
L_809EF02: cyc -= 2; SUBS(r0, r0, 0x1u);
L_809EF04: cyc -= 2; w8(r1 + 14, r0);
L_809EF06: cyc -= 2; { u32 v = r0; fc = (v >> 8) & 1; r0 = v << 24; NZ(r0); }
L_809EF08: cyc -= 2; CMP(r0, 0x0u);
L_809EF0A: cyc -= 2; if (!fz) goto L_809EF20;
L_809EF0C: cyc -= 2; r0 = 0x1Eu; NZ(r0);
L_809EF0E: cyc -= 2; w8(r1 + 14, r0);
L_809EF10: cyc -= 2; r0 = 0x4u; NZ(r0);
L_809EF12: cyc -= 2; w8(r1 + 12, r0);
L_809EF14: cyc -= 2; r1 = 0x3000BF0u;
L_809EF16: cyc -= 2; r0 = 0x3001160u;
L_809EF18: cyc -= 2; w32(r1 + 48, r0);
L_809EF1A: cyc -= 2; r0 = 0x73u; NZ(r0);
L_809EF1C: cyc -= 2; r14 = 0x80A1F20u;
L_809EF1E: cyc -= 2; { u32 t = r14 + 2912; r14 = 0x809EF21u; pc = t & ~1u; goto out; }
L_809EF20: cyc -= 2; { u32 ea = r13 & ~3u; pc = rd32(ea) & ~1u; ea += 4; r13 = ea; goto out; }
    pc = 0x809EF22u; goto out;
bad:
    cpu_fatal("entrada desconocida", pc);
out:
    SAVE(); G.pc = pc; G.cyc = cyc;
}

void rec_8589(void)
{
    REGS();
    switch (pc) {
    case 0x809EF2Cu: goto L_809EF2C;
    case 0x809EF2Eu: goto L_809EF2E;
    case 0x809EF30u: goto L_809EF30;
    case 0x809EF32u: goto L_809EF32;
    case 0x809EF34u: goto L_809EF34;
    case 0x809EF36u: goto L_809EF36;
    case 0x809EF38u: goto L_809EF38;
    case 0x809EF3Au: goto L_809EF3A;
    case 0x809EF3Cu: goto L_809EF3C;
    case 0x809EF3Eu: goto L_809EF3E;
    case 0x809EF40u: goto L_809EF40;
    case 0x809EF42u: goto L_809EF42;
    case 0x809EF44u: goto L_809EF44;
    case 0x809EF46u: goto L_809EF46;
    case 0x809EF48u: goto L_809EF48;
    case 0x809EF4Au: goto L_809EF4A;
    case 0x809EF4Cu: goto L_809EF4C;
    case 0x809EF4Eu: goto L_809EF4E;
    case 0x809EF50u: goto L_809EF50;
    case 0x809EF52u: goto L_809EF52;
    case 0x809EF54u: goto L_809EF54;
    default: goto bad;
    }
L_809EF2C: cyc -= 2; { r13 -= 4; u32 ea = r13 & ~3u; w32(ea, r14); ea += 4; }
L_809EF2E: cyc -= 2; ADDS(r2, r0, 0x0u);
L_809EF30: cyc -= 2; r0 = 0x3000BF0u;
L_809EF32: cyc -= 2; r1 = rd8(r0 + 15);
L_809EF34: cyc -= 2; r0 = 0x4u; NZ(r0);
L_809EF36: cyc -= 2; r0 &= r1; NZ(r0);
L_809EF38: cyc -= 2; CMP(r0, 0x0u);
L_809EF3A: cyc -= 2; if (!fz) goto L_809EF54;
L_809EF3C: cyc -= 2; r0 = rd8(r2 + 14);
L_809EF3E: cyc -= 2; SUBS(r0, r0, 0x1u);
L_809EF40: cyc -= 2; w8(r2 + 14, r0);
L_809EF42: cyc -= 2; { u32 v = r0; fc = (v >> 8) & 1; r0 = v << 24; NZ(r0); }
L_809EF44: cyc -= 2; CMP(r0, 0x0u);
L_809EF46: cyc -= 2; if (!fz) goto L_809EF54;
L_809EF48: cyc -= 2; r0 = 0x3003F80u;
L_809EF4A: cyc -= 2; ADDS(r0, r0, 0x8Bu);
L_809EF4C: cyc -= 2; r1 = 0x1u; NZ(r1);
L_809EF4E: cyc -= 2; w8(r0 + 0, r1);
L_809EF50: cyc -= 2; r14 = 0x805DF54u;
L_809EF52: cyc -= 2; { u32 t = r14 + 692; r14 = 0x809EF55u; pc = t & ~1u; goto out; }
L_809EF54: cyc -= 2; { u32 ea = r13 & ~3u; pc = rd32(ea) & ~1u; ea += 4; r13 = ea; goto out; }
    pc = 0x809EF56u; goto out;
bad:
    cpu_fatal("entrada desconocida", pc);
out:
    SAVE(); G.pc = pc; G.cyc = cyc;
}

void rec_8590(void)
{
    REGS();
    switch (pc) {
    case 0x809EF60u: goto L_809EF60;
    case 0x809EF62u: goto L_809EF62;
    case 0x809EF64u: goto L_809EF64;
    case 0x809EF66u: goto L_809EF66;
    case 0x809EF68u: goto L_809EF68;
    case 0x809EF6Au: goto L_809EF6A;
    case 0x809EF6Cu: goto L_809EF6C;
    case 0x809EF6Eu: goto L_809EF6E;
    case 0x809EF70u: goto L_809EF70;
    case 0x809EF72u: goto L_809EF72;
    case 0x809EF74u: goto L_809EF74;
    case 0x809EF76u: goto L_809EF76;
    case 0x809EF78u: goto L_809EF78;
    case 0x809EF7Au: goto L_809EF7A;
    case 0x809EF7Cu: goto L_809EF7C;
    case 0x809EF7Eu: goto L_809EF7E;
    case 0x809EF80u: goto L_809EF80;
    case 0x809EF82u: goto L_809EF82;
    case 0x809EF84u: goto L_809EF84;
    case 0x809EF86u: goto L_809EF86;
    case 0x809EF88u: goto L_809EF88;
    case 0x809EF8Au: goto L_809EF8A;
    case 0x809EF8Cu: goto L_809EF8C;
    case 0x809EF8Eu: goto L_809EF8E;
    case 0x809EF90u: goto L_809EF90;
    case 0x809EF92u: goto L_809EF92;
    case 0x809EF94u: goto L_809EF94;
    case 0x809EF96u: goto L_809EF96;
    case 0x809EF98u: goto L_809EF98;
    case 0x809EF9Au: goto L_809EF9A;
    case 0x809EF9Cu: goto L_809EF9C;
    case 0x809EF9Eu: goto L_809EF9E;
    case 0x809EFA0u: goto L_809EFA0;
    case 0x809EFA2u: goto L_809EFA2;
    case 0x809EFA4u: goto L_809EFA4;
    case 0x809EFA6u: goto L_809EFA6;
    case 0x809EFA8u: goto L_809EFA8;
    case 0x809EFAAu: goto L_809EFAA;
    case 0x809EFACu: goto L_809EFAC;
    case 0x809EFAEu: goto L_809EFAE;
    case 0x809EFB0u: goto L_809EFB0;
    case 0x809EFB2u: goto L_809EFB2;
    case 0x809EFB4u: goto L_809EFB4;
    case 0x809EFB6u: goto L_809EFB6;
    case 0x809EFB8u: goto L_809EFB8;
    case 0x809EFBAu: goto L_809EFBA;
    case 0x809EFBCu: goto L_809EFBC;
    case 0x809EFBEu: goto L_809EFBE;
    case 0x809EFC0u: goto L_809EFC0;
    case 0x809EFC2u: goto L_809EFC2;
    case 0x809EFC4u: goto L_809EFC4;
    case 0x809EFC6u: goto L_809EFC6;
    default: goto bad;
    }
L_809EF60: cyc -= 2; { r13 -= 12; u32 ea = r13 & ~3u; w32(ea, r4); ea += 4; w32(ea, r5); ea += 4; w32(ea, r14); ea += 4; }
L_809EF62: cyc -= 2; ADDS(r4, r0, 0x0u);
L_809EF64: cyc -= 2; r0 = rd8(r4 + 12);
L_809EF66: cyc -= 2; CMP(r0, 0x0u);
L_809EF68: cyc -= 2; if (!fz) goto L_809EF82;
L_809EF6A: cyc -= 2; r0 = 0x1u; NZ(r0);
L_809EF6C: cyc -= 2; w8(r4 + 12, r0);
L_809EF6E: cyc -= 2; r14 = 0x7FFFF72u;
L_809EF70: cyc -= 2; { u32 t = r14 + 3878; r14 = 0x809EF73u; pc = t & ~1u; goto out; }
L_809EF72: cyc -= 2; r1 = 0x1Eu; NZ(r1);
L_809EF74: cyc -= 2; r0 &= r1; NZ(r0);
L_809EF76: cyc -= 2; ADDS(r0, r0, 0x8u);
L_809EF78: cyc -= 2; w8(r4 + 14, r0);
L_809EF7A: cyc -= 2; r1 = rd8(r4 + 16);
L_809EF7C: cyc -= 2; r0 = 0xCu; NZ(r0);
L_809EF7E: cyc -= 2; r0 |= r1; NZ(r0);
L_809EF80: cyc -= 2; w8(r4 + 16, r0);
L_809EF82: cyc -= 2; r0 = 0x30010A0u;
L_809EF84: cyc -= 2; r0 = ldr32(r0 + 0);
L_809EF86: cyc -= 2; r1 = 0x3u; NZ(r1);
L_809EF88: cyc -= 2; r0 &= r1; NZ(r0);
L_809EF8A: cyc -= 2; CMP(r0, 0x0u);
L_809EF8C: cyc -= 2; if (!fz) goto L_809EFB0;
L_809EF8E: cyc -= 2; r14 = 0x7FFFF92u;
L_809EF90: cyc -= 2; { u32 t = r14 + 3846; r14 = 0x809EF93u; pc = t & ~1u; goto out; }
L_809EF92: cyc -= 2; r3 = 0x8123F08u;
L_809EF94: cyc -= 2; r2 = 0x7u; NZ(r2);
L_809EF96: cyc -= 2; ADDS(r1, r0, 0x0u);
L_809EF98: cyc -= 2; r1 &= r2; NZ(r1);
L_809EF9A: cyc -= 2; ADDS(r1, r1, r3);
L_809EF9C: cyc -= 2; r1 = rd8(r1 + 0);
L_809EF9E: cyc -= 2; r5 = 0x62u; NZ(r5);
L_809EFA0: cyc -= 2; w8(r5 + r4, r1);
L_809EFA2: cyc -= 2; { u32 v = r0; fc = (v >> 3) & 1; r0 = v >> 4; NZ(r0); }
L_809EFA4: cyc -= 2; r0 &= r2; NZ(r0);
L_809EFA6: cyc -= 2; ADDS(r0, r0, r3);
L_809EFA8: cyc -= 2; r0 = rd8(r0 + 0);
L_809EFAA: cyc -= 2; ADDS(r1, r4, 0x0u);
L_809EFAC: cyc -= 2; ADDS(r1, r1, 0x63u);
L_809EFAE: cyc -= 2; w8(r1 + 0, r0);
L_809EFB0: cyc -= 2; ADDS(r0, r4, 0x0u);
L_809EFB2: cyc -= 2; r14 = 0x806EFB6u;
L_809EFB4: cyc -= 2; { u32 t = r14 + 294; r14 = 0x809EFB7u; pc = t & ~1u; goto out; }
L_809EFB6: cyc -= 2; r0 = rd8(r4 + 14);
L_809EFB8: cyc -= 2; SUBS(r0, r0, 0x1u);
L_809EFBA: cyc -= 2; w8(r4 + 14, r0);
L_809EFBC: cyc -= 2; { u32 v = r0; fc = (v >> 8) & 1; r0 = v << 24; NZ(r0); }
L_809EFBE: cyc -= 2; CMP(r0, 0x0u);
L_809EFC0: cyc -= 2; if (!fz) goto L_809EFC6;
L_809EFC2: cyc -= 2; r14 = 0x805DFC6u;
L_809EFC4: cyc -= 2; { u32 t = r14 + 578; r14 = 0x809EFC7u; pc = t & ~1u; goto out; }
L_809EFC6: cyc -= 2; { u32 ea = r13 & ~3u; r4 = rd32(ea); ea += 4; r5 = rd32(ea); ea += 4; pc = rd32(ea) & ~1u; ea += 4; r13 = ea; goto out; }
    pc = 0x809EFC8u; goto out;
bad:
    cpu_fatal("entrada desconocida", pc);
out:
    SAVE(); G.pc = pc; G.cyc = cyc;
}

void rec_8591(void)
{
    REGS();
    switch (pc) {
    case 0x809EFD0u: goto L_809EFD0;
    case 0x809EFD2u: goto L_809EFD2;
    case 0x809EFD4u: goto L_809EFD4;
    case 0x809EFD6u: goto L_809EFD6;
    case 0x809EFD8u: goto L_809EFD8;
    case 0x809EFDAu: goto L_809EFDA;
    case 0x809EFDCu: goto L_809EFDC;
    case 0x809EFDEu: goto L_809EFDE;
    case 0x809EFE0u: goto L_809EFE0;
    case 0x809EFE2u: goto L_809EFE2;
    case 0x809EFE4u: goto L_809EFE4;
    case 0x809EFE6u: goto L_809EFE6;
    case 0x809EFE8u: goto L_809EFE8;
    case 0x809EFEAu: goto L_809EFEA;
    case 0x809EFECu: goto L_809EFEC;
    case 0x809EFEEu: goto L_809EFEE;
    case 0x809EFF0u: goto L_809EFF0;
    case 0x809EFF2u: goto L_809EFF2;
    case 0x809EFF4u: goto L_809EFF4;
    case 0x809EFF6u: goto L_809EFF6;
    case 0x809EFF8u: goto L_809EFF8;
    case 0x809EFFAu: goto L_809EFFA;
    case 0x809EFFCu: goto L_809EFFC;
    case 0x809EFFEu: goto L_809EFFE;
    case 0x809F000u: goto L_809F000;
    case 0x809F002u: goto L_809F002;
    case 0x809F004u: goto L_809F004;
    case 0x809F006u: goto L_809F006;
    case 0x809F008u: goto L_809F008;
    case 0x809F00Au: goto L_809F00A;
    case 0x809F00Cu: goto L_809F00C;
    case 0x809F00Eu: goto L_809F00E;
    case 0x809F010u: goto L_809F010;
    case 0x809F012u: goto L_809F012;
    case 0x809F014u: goto L_809F014;
    case 0x809F016u: goto L_809F016;
    case 0x809F018u: goto L_809F018;
    default: goto bad;
    }
L_809EFD0: cyc -= 2; { r13 -= 12; u32 ea = r13 & ~3u; w32(ea, r4); ea += 4; w32(ea, r5); ea += 4; w32(ea, r14); ea += 4; }
L_809EFD2: cyc -= 2; ADDS(r5, r0, 0x0u);
L_809EFD4: cyc -= 2; r0 = 0xA3u; NZ(r0);
L_809EFD6: cyc -= 2; r1 = 0x1u; NZ(r1);
L_809EFD8: cyc -= 2; r2 = 0x0u; NZ(r2);
L_809EFDA: cyc -= 2; r14 = 0x80A1FDEu;
L_809EFDC: cyc -= 2; { u32 t = r14 + 414; r14 = 0x809EFDFu; pc = t & ~1u; goto out; }
L_809EFDE: cyc -= 2; ADDS(r4, r0, 0x0u);
L_809EFE0: cyc -= 2; CMP(r4, 0x0u);
L_809EFE2: cyc -= 2; if (fz) goto L_809F016;
L_809EFE4: cyc -= 2; ADDS(r0, r5, 0x0u);
L_809EFE6: cyc -= 2; ADDS(r1, r4, 0x0u);
L_809EFE8: cyc -= 2; r14 = 0x806EFECu;
L_809EFEA: cyc -= 2; { u32 t = r14 + 1156; r14 = 0x809EFEDu; pc = t & ~1u; goto out; }
L_809EFEC: cyc -= 2; r14 = 0x7FFFFF0u;
L_809EFEE: cyc -= 2; { u32 t = r14 + 3752; r14 = 0x809EFF1u; pc = t & ~1u; goto out; }
L_809EFF0: cyc -= 2; r2 = ldr16(r4 + 46);
L_809EFF2: cyc -= 2; SUBS(r2, r2, 0x10u);
L_809EFF4: cyc -= 2; r3 = 0x1Fu; NZ(r3);
L_809EFF6: cyc -= 2; ADDS(r1, r0, 0x0u);
L_809EFF8: cyc -= 2; r1 &= r3; NZ(r1);
L_809EFFA: cyc -= 2; ADDS(r2, r2, r1);
L_809EFFC: cyc -= 2; w16(r4 + 46, r2);
L_809EFFE: cyc -= 2; r2 = ldr16(r4 + 50);
L_809F000: cyc -= 2; SUBS(r2, r2, 0x10u);
L_809F002: cyc -= 2; { u32 v = r0; fc = (v >> 7) & 1; r1 = (u32)((s32)v >> 8); NZ(r1); }
L_809F004: cyc -= 2; r1 &= r3; NZ(r1);
L_809F006: cyc -= 2; ADDS(r2, r2, r1);
L_809F008: cyc -= 2; w16(r4 + 50, r2);
L_809F00A: cyc -= 2; { u32 v = r0; fc = (v >> 15) & 1; r0 = (u32)((s32)v >> 16); NZ(r0); }
L_809F00C: cyc -= 2; r1 = 0x3u; NZ(r1);
L_809F00E: cyc -= 2; r0 &= r1; NZ(r0);
L_809F010: cyc -= 2; w8(r4 + 30, r0);
L_809F012: cyc -= 2; r0 = 0xFFu; NZ(r0);
L_809F014: cyc -= 2; w8(r4 + 21, r0);
L_809F016: cyc -= 2; ADDS(r0, r4, 0x0u);
L_809F018: cyc -= 2; { u32 ea = r13 & ~3u; r4 = rd32(ea); ea += 4; r5 = rd32(ea); ea += 4; pc = rd32(ea) & ~1u; ea += 4; r13 = ea; goto out; }
    pc = 0x809F01Au; goto out;
bad:
    cpu_fatal("entrada desconocida", pc);
out:
    SAVE(); G.pc = pc; G.cyc = cyc;
}

void rec_8592(void)
{
    REGS();
    switch (pc) {
    case 0x809F01Cu: goto L_809F01C;
    case 0x809F01Eu: goto L_809F01E;
    case 0x809F020u: goto L_809F020;
    case 0x809F022u: goto L_809F022;
    case 0x809F024u: goto L_809F024;
    case 0x809F026u: goto L_809F026;
    case 0x809F028u: goto L_809F028;
    case 0x809F02Au: goto L_809F02A;
    case 0x809F02Cu: goto L_809F02C;
    case 0x809F02Eu: goto L_809F02E;
    case 0x809F030u: goto L_809F030;
    case 0x809F032u: goto L_809F032;
    case 0x809F034u: goto L_809F034;
    case 0x809F036u: goto L_809F036;
    case 0x809F038u: goto L_809F038;
    case 0x809F03Au: goto L_809F03A;
    case 0x809F03Cu: goto L_809F03C;
    case 0x809F03Eu: goto L_809F03E;
    case 0x809F040u: goto L_809F040;
    case 0x809F042u: goto L_809F042;
    case 0x809F044u: goto L_809F044;
    case 0x809F046u: goto L_809F046;
    case 0x809F048u: goto L_809F048;
    case 0x809F04Au: goto L_809F04A;
    case 0x809F04Cu: goto L_809F04C;
    case 0x809F04Eu: goto L_809F04E;
    default: goto bad;
    }
L_809F01C: cyc -= 2; { r13 -= 20; u32 ea = r13 & ~3u; w32(ea, r4); ea += 4; w32(ea, r5); ea += 4; w32(ea, r6); ea += 4; w32(ea, r7); ea += 4; w32(ea, r14); ea += 4; }
L_809F01E: cyc -= 2; ADDS(r6, r0, 0x0u);
L_809F020: cyc -= 2; r5 = 0x0u; NZ(r5);
L_809F022: cyc -= 2; r7 = 0x8123F10u;
L_809F024: cyc -= 2; ADDS(r0, r6, 0x0u);
L_809F026: cyc -= 2; r14 = 0x809E02Au;
L_809F028: cyc -= 2; { u32 t = r14 + 4006; r14 = 0x809F02Bu; pc = t & ~1u; goto out; }
L_809F02A: cyc -= 2; ADDS(r4, r0, 0x0u);
L_809F02C: cyc -= 2; CMP(r4, 0x0u);
L_809F02E: cyc -= 2; if (fz) goto L_809F048;
L_809F030: cyc -= 2; r14 = 0x8000034u;
L_809F032: cyc -= 2; { u32 t = r14 + 3684; r14 = 0x809F035u; pc = t & ~1u; goto out; }
L_809F034: cyc -= 2; r1 = 0x3u; NZ(r1);
L_809F036: cyc -= 2; r1 &= r0; NZ(r1);
L_809F038: cyc -= 2; { u32 v = r1; fc = (v >> 31) & 1; r1 = v << 1; NZ(r1); }
L_809F03A: cyc -= 2; ADDS(r1, r1, r7);
L_809F03C: cyc -= 2; r1 = ldr16(r1 + 0);
L_809F03E: cyc -= 2; w16(r4 + 36, r1);
L_809F040: cyc -= 2; { u32 v = r0; fc = (v >> 7) & 1; r0 = v >> 8; NZ(r0); }
L_809F042: cyc -= 2; r1 = 0x1Fu; NZ(r1);
L_809F044: cyc -= 2; r0 &= r1; NZ(r0);
L_809F046: cyc -= 2; w8(r4 + 21, r0);
L_809F048: cyc -= 2; ADDS(r5, r5, 0x1u);
L_809F04A: cyc -= 2; CMP(r5, 0x7u);
L_809F04C: cyc -= 2; if (!fc || fz) { if (cyc <= 0) { pc = 0x809F024u; goto out; } goto L_809F024; }
L_809F04E: cyc -= 2; { u32 ea = r13 & ~3u; r4 = rd32(ea); ea += 4; r5 = rd32(ea); ea += 4; r6 = rd32(ea); ea += 4; r7 = rd32(ea); ea += 4; pc = rd32(ea) & ~1u; ea += 4; r13 = ea; goto out; }
    pc = 0x809F050u; goto out;
bad:
    cpu_fatal("entrada desconocida", pc);
out:
    SAVE(); G.pc = pc; G.cyc = cyc;
}

void rec_8593(void)
{
    REGS();
    switch (pc) {
    case 0x809F054u: goto L_809F054;
    case 0x809F056u: goto L_809F056;
    case 0x809F058u: goto L_809F058;
    case 0x809F05Au: goto L_809F05A;
    case 0x809F05Cu: goto L_809F05C;
    case 0x809F05Eu: goto L_809F05E;
    case 0x809F060u: goto L_809F060;
    case 0x809F062u: goto L_809F062;
    case 0x809F064u: goto L_809F064;
    case 0x809F066u: goto L_809F066;
    case 0x809F068u: goto L_809F068;
    case 0x809F06Au: goto L_809F06A;
    case 0x809F06Cu: goto L_809F06C;
    case 0x809F06Eu: goto L_809F06E;
    case 0x809F070u: goto L_809F070;
    case 0x809F072u: goto L_809F072;
    case 0x809F074u: goto L_809F074;
    case 0x809F076u: goto L_809F076;
    case 0x809F078u: goto L_809F078;
    case 0x809F07Au: goto L_809F07A;
    case 0x809F07Cu: goto L_809F07C;
    case 0x809F07Eu: goto L_809F07E;
    case 0x809F080u: goto L_809F080;
    default: goto bad;
    }
L_809F054: cyc -= 2; { r13 -= 4; u32 ea = r13 & ~3u; w32(ea, r14); ea += 4; }
L_809F056: cyc -= 2; ADDS(r1, r0, 0x0u);
L_809F058: cyc -= 2; ADDS(r1, r1, 0x68u);
L_809F05A: cyc -= 2; r0 = rd8(r1 + 0);
L_809F05C: cyc -= 2; SUBS(r0, r0, 0x1u);
L_809F05E: cyc -= 2; w8(r1 + 0, r0);
L_809F060: cyc -= 2; { u32 v = r0; fc = (v >> 8) & 1; r0 = v << 24; NZ(r0); }
L_809F062: cyc -= 2; CMP(r0, 0x0u);
L_809F064: cyc -= 2; if (!fz) goto L_809F072;
L_809F066: cyc -= 2; r0 = 0xCu; NZ(r0);
L_809F068: cyc -= 2; w8(r1 + 0, r0);
L_809F06A: cyc -= 2; r0 = 0xC2u; NZ(r0);
L_809F06C: cyc -= 2; { u32 v = r0; fc = (v >> 31) & 1; r0 = v << 1; NZ(r0); }
L_809F06E: cyc -= 2; r14 = 0x80A2072u;
L_809F070: cyc -= 2; { u32 t = r14 + 2574; r14 = 0x809F073u; pc = t & ~1u; goto out; }
L_809F072: cyc -= 2; { u32 ea = r13 & ~3u; pc = rd32(ea) & ~1u; ea += 4; r13 = ea; goto out; }
L_809F074: cyc -= 2; { r13 -= 4; u32 ea = r13 & ~3u; w32(ea, r14); ea += 4; }
L_809F076: cyc -= 2; ADDS(r1, r0, 0x0u);
L_809F078: cyc -= 2; r0 = 0x8123F18u;
L_809F07A: cyc -= 2; r2 = 0x1u; NZ(r2);
L_809F07C: cyc -= 2; r14 = 0x807B080u;
L_809F07E: cyc -= 2; { u32 t = r14 + 1292; r14 = 0x809F081u; pc = t & ~1u; goto out; }
L_809F080: cyc -= 2; { u32 ea = r13 & ~3u; pc = rd32(ea) & ~1u; ea += 4; r13 = ea; goto out; }
    pc = 0x809F082u; goto out;
bad:
    cpu_fatal("entrada desconocida", pc);
out:
    SAVE(); G.pc = pc; G.cyc = cyc;
}

void rec_8594(void)
{
    REGS();
    switch (pc) {
    case 0x809F088u: goto L_809F088;
    case 0x809F08Au: goto L_809F08A;
    case 0x809F08Cu: goto L_809F08C;
    case 0x809F08Eu: goto L_809F08E;
    case 0x809F090u: goto L_809F090;
    case 0x809F092u: goto L_809F092;
    case 0x809F094u: goto L_809F094;
    case 0x809F096u: goto L_809F096;
    case 0x809F098u: goto L_809F098;
    default: goto bad;
    }
L_809F088: cyc -= 2; { r13 -= 4; u32 ea = r13 & ~3u; w32(ea, r14); ea += 4; }
L_809F08A: cyc -= 2; r2 = 0x8123F40u;
L_809F08C: cyc -= 2; r1 = rd8(r0 + 12);
L_809F08E: cyc -= 2; { u32 v = r1; fc = (v >> 30) & 1; r1 = v << 2; NZ(r1); }
L_809F090: cyc -= 2; ADDS(r1, r1, r2);
L_809F092: cyc -= 2; r1 = ldr32(r1 + 0);
L_809F094: cyc -= 2; r14 = 0x8000098u;
L_809F096: cyc -= 2; { u32 t = r14 + 3748; r14 = 0x809F099u; pc = t & ~1u; goto out; }
L_809F098: cyc -= 2; { u32 ea = r13 & ~3u; pc = rd32(ea) & ~1u; ea += 4; r13 = ea; goto out; }
    pc = 0x809F09Au; goto out;
bad:
    cpu_fatal("entrada desconocida", pc);
out:
    SAVE(); G.pc = pc; G.cyc = cyc;
}

void rec_8595(void)
{
    REGS();
    switch (pc) {
    case 0x809F0A0u: goto L_809F0A0;
    case 0x809F0A2u: goto L_809F0A2;
    case 0x809F0A4u: goto L_809F0A4;
    case 0x809F0A6u: goto L_809F0A6;
    case 0x809F0A8u: goto L_809F0A8;
    case 0x809F0AAu: goto L_809F0AA;
    case 0x809F0ACu: goto L_809F0AC;
    case 0x809F0AEu: goto L_809F0AE;
    case 0x809F0B0u: goto L_809F0B0;
    case 0x809F0B2u: goto L_809F0B2;
    case 0x809F0B4u: goto L_809F0B4;
    case 0x809F0B6u: goto L_809F0B6;
    case 0x809F0B8u: goto L_809F0B8;
    case 0x809F0BAu: goto L_809F0BA;
    case 0x809F0BCu: goto L_809F0BC;
    case 0x809F0BEu: goto L_809F0BE;
    case 0x809F0C0u: goto L_809F0C0;
    case 0x809F0C2u: goto L_809F0C2;
    case 0x809F0C4u: goto L_809F0C4;
    case 0x809F0C6u: goto L_809F0C6;
    case 0x809F0C8u: goto L_809F0C8;
    case 0x809F0CAu: goto L_809F0CA;
    case 0x809F0CCu: goto L_809F0CC;
    case 0x809F0CEu: goto L_809F0CE;
    case 0x809F0D0u: goto L_809F0D0;
    case 0x809F0D2u: goto L_809F0D2;
    case 0x809F0D4u: goto L_809F0D4;
    case 0x809F0D6u: goto L_809F0D6;
    case 0x809F0D8u: goto L_809F0D8;
    case 0x809F0DAu: goto L_809F0DA;
    case 0x809F0DCu: goto L_809F0DC;
    case 0x809F0DEu: goto L_809F0DE;
    case 0x809F0E0u: goto L_809F0E0;
    case 0x809F0E2u: goto L_809F0E2;
    case 0x809F0E4u: goto L_809F0E4;
    case 0x809F0E6u: goto L_809F0E6;
    case 0x809F0E8u: goto L_809F0E8;
    case 0x809F0EAu: goto L_809F0EA;
    case 0x809F0ECu: goto L_809F0EC;
    case 0x809F0EEu: goto L_809F0EE;
    case 0x809F0F0u: goto L_809F0F0;
    case 0x809F0F2u: goto L_809F0F2;
    case 0x809F0F4u: goto L_809F0F4;
    case 0x809F0F6u: goto L_809F0F6;
    case 0x809F0F8u: goto L_809F0F8;
    case 0x809F0FAu: goto L_809F0FA;
    case 0x809F0FCu: goto L_809F0FC;
    case 0x809F0FEu: goto L_809F0FE;
    case 0x809F100u: goto L_809F100;
    case 0x809F102u: goto L_809F102;
    default: goto bad;
    }
L_809F0A0: cyc -= 2; { r13 -= 4; u32 ea = r13 & ~3u; w32(ea, r14); ea += 4; }
L_809F0A2: cyc -= 2; ADDS(r2, r0, 0x0u);
L_809F0A4: cyc -= 2; r1 = 0x0u; NZ(r1);
L_809F0A6: cyc -= 2; r0 = 0x1u; NZ(r0);
L_809F0A8: cyc -= 2; w8(r2 + 12, r0);
L_809F0AA: cyc -= 2; w8(r2 + 30, r1);
L_809F0AC: cyc -= 2; r0 = 0x20u; NZ(r0);
L_809F0AE: cyc -= 2; w8(r2 + 14, r0);
L_809F0B0: cyc -= 2; w8(r2 + 15, r1);
L_809F0B2: cyc -= 2; r0 = rd8(r2 + 11);
L_809F0B4: cyc -= 2; CMP(r0, 0x0u);
L_809F0B6: cyc -= 2; if (fz) goto L_809F0C0;
L_809F0B8: cyc -= 2; r0 = rd8(r2 + 24);
L_809F0BA: cyc -= 2; r1 = 0x40u; NZ(r1);
L_809F0BC: cyc -= 2; r0 |= r1; NZ(r0);
L_809F0BE: cyc -= 2; w8(r2 + 24, r0);
L_809F0C0: cyc -= 2; ADDS(r0, r2, 0x0u);
L_809F0C2: cyc -= 2; r14 = 0x80160C6u;
L_809F0C4: cyc -= 2; { u32 t = r14 + 2434; r14 = 0x809F0C7u; pc = t & ~1u; goto out; }
L_809F0C6: cyc -= 2; { u32 ea = r13 & ~3u; pc = rd32(ea) & ~1u; ea += 4; r13 = ea; goto out; }
L_809F0C8: cyc -= 2; { r13 -= 4; u32 ea = r13 & ~3u; w32(ea, r14); ea += 4; }
L_809F0CA: cyc -= 2; ADDS(r1, r0, 0x0u);
L_809F0CC: cyc -= 2; r0 = rd8(r1 + 14);
L_809F0CE: cyc -= 2; SUBS(r0, r0, 0x1u);
L_809F0D0: cyc -= 2; w8(r1 + 14, r0);
L_809F0D2: cyc -= 2; r2 = 0xFFu; NZ(r2);
L_809F0D4: cyc -= 2; { u32 v = r0; fc = (v >> 8) & 1; r0 = v << 24; NZ(r0); }
L_809F0D6: cyc -= 2; CMP(r0, 0x0u);
L_809F0D8: cyc -= 2; if (!fz) goto L_809F102;
L_809F0DA: cyc -= 2; r0 = rd8(r1 + 15);
L_809F0DC: cyc -= 2; CMP(r0, 0x0u);
L_809F0DE: cyc -= 2; if (!fz) goto L_809F0F0;
L_809F0E0: cyc -= 2; r0 = rd8(r1 + 30);
L_809F0E2: cyc -= 2; ADDS(r0, r0, 0x1u);
L_809F0E4: cyc -= 2; w8(r1 + 30, r0);
L_809F0E6: cyc -= 2; r0 &= r2; NZ(r0);
L_809F0E8: cyc -= 2; CMP(r0, 0x3u);
L_809F0EA: cyc -= 2; if (!fz) goto L_809F0FE;
L_809F0EC: cyc -= 2; r0 = 0x1u; NZ(r0);
L_809F0EE: cyc -= 2; goto L_809F0FC;
L_809F0F0: cyc -= 2; r0 = rd8(r1 + 30);
L_809F0F2: cyc -= 2; SUBS(r0, r0, 0x1u);
L_809F0F4: cyc -= 2; w8(r1 + 30, r0);
L_809F0F6: cyc -= 2; r0 &= r2; NZ(r0);
L_809F0F8: cyc -= 2; CMP(r0, 0x0u);
L_809F0FA: cyc -= 2; if (!fz) goto L_809F0FE;
L_809F0FC: cyc -= 2; w8(r1 + 15, r0);
L_809F0FE: cyc -= 2; r0 = 0x20u; NZ(r0);
L_809F100: cyc -= 2; w8(r1 + 14, r0);
L_809F102: cyc -= 2; { u32 ea = r13 & ~3u; pc = rd32(ea) & ~1u; ea += 4; r13 = ea; goto out; }
    pc = 0x809F104u; goto out;
bad:
    cpu_fatal("entrada desconocida", pc);
out:
    SAVE(); G.pc = pc; G.cyc = cyc;
}

void rec_8596(void)
{
    REGS();
    switch (pc) {
    case 0x809F104u: goto L_809F104;
    case 0x809F106u: goto L_809F106;
    case 0x809F108u: goto L_809F108;
    case 0x809F10Au: goto L_809F10A;
    case 0x809F10Cu: goto L_809F10C;
    case 0x809F10Eu: goto L_809F10E;
    case 0x809F110u: goto L_809F110;
    case 0x809F112u: goto L_809F112;
    case 0x809F114u: goto L_809F114;
    case 0x809F116u: goto L_809F116;
    case 0x809F118u: goto L_809F118;
    case 0x809F11Au: goto L_809F11A;
    case 0x809F11Cu: goto L_809F11C;
    case 0x809F11Eu: goto L_809F11E;
    case 0x809F120u: goto L_809F120;
    case 0x809F122u: goto L_809F122;
    case 0x809F124u: goto L_809F124;
    case 0x809F126u: goto L_809F126;
    case 0x809F128u: goto L_809F128;
    case 0x809F12Au: goto L_809F12A;
    case 0x809F12Cu: goto L_809F12C;
    case 0x809F12Eu: goto L_809F12E;
    case 0x809F130u: goto L_809F130;
    case 0x809F132u: goto L_809F132;
    case 0x809F134u: goto L_809F134;
    case 0x809F136u: goto L_809F136;
    case 0x809F138u: goto L_809F138;
    case 0x809F13Au: goto L_809F13A;
    case 0x809F13Cu: goto L_809F13C;
    case 0x809F13Eu: goto L_809F13E;
    case 0x809F140u: goto L_809F140;
    case 0x809F142u: goto L_809F142;
    case 0x809F144u: goto L_809F144;
    case 0x809F146u: goto L_809F146;
    case 0x809F148u: goto L_809F148;
    case 0x809F14Au: goto L_809F14A;
    case 0x809F14Cu: goto L_809F14C;
    case 0x809F14Eu: goto L_809F14E;
    case 0x809F150u: goto L_809F150;
    case 0x809F152u: goto L_809F152;
    case 0x809F154u: goto L_809F154;
    case 0x809F156u: goto L_809F156;
    case 0x809F158u: goto L_809F158;
    case 0x809F15Au: goto L_809F15A;
    case 0x809F15Cu: goto L_809F15C;
    case 0x809F15Eu: goto L_809F15E;
    case 0x809F160u: goto L_809F160;
    default: goto bad;
    }
L_809F104: cyc -= 2; { r13 -= 20; u32 ea = r13 & ~3u; w32(ea, r4); ea += 4; w32(ea, r5); ea += 4; w32(ea, r6); ea += 4; w32(ea, r7); ea += 4; w32(ea, r14); ea += 4; }
L_809F106: cyc -= 2; r7 = r8_;
L_809F108: cyc -= 2; { r13 -= 4; u32 ea = r13 & ~3u; w32(ea, r7); ea += 4; }
L_809F10A: cyc -= 2; ADDS(r6, r0, 0x0u);
L_809F10C: cyc -= 2; r0 = 0x3003DBCu;
L_809F10E: cyc -= 2; r0 = rd8(r0 + 0);
L_809F110: cyc -= 2; CMP(r0, 0x42u);
L_809F112: cyc -= 2; if (fc && !fz) goto L_809F15C;
L_809F114: cyc -= 2; r5 = 0x0u; NZ(r5);
L_809F116: cyc -= 2; r0 = 0x1Du; NZ(r0);
L_809F118: cyc -= 2; r14 = 0x80A711Cu;
L_809F11A: cyc -= 2; { u32 t = r14 + 1468; r14 = 0x809F11Du; pc = t & ~1u; goto out; }
L_809F11C: cyc -= 2; ADDS(r4, r0, 0x0u);
L_809F11E: cyc -= 2; CMP(r5, 0x0u);
L_809F120: cyc -= 2; if (!fz) goto L_809F126;
L_809F122: cyc -= 2; r8_ = r4;
L_809F124: cyc -= 2; ADDS(r7, r4, 0x0u);
L_809F126: cyc -= 2; w8(r4 + 10, r5);
L_809F128: cyc -= 2; r0 = r8_;
L_809F12A: cyc -= 2; w32(r4 + 80, r0);
L_809F12C: cyc -= 2; w32(r4 + 84, r7);
L_809F12E: cyc -= 2; ADDS(r0, r6, 0x0u);
L_809F130: cyc -= 2; ADDS(r1, r4, 0x0u);
L_809F132: cyc -= 2; r14 = 0x806F136u;
L_809F134: cyc -= 2; { u32 t = r14 + 814; r14 = 0x809F137u; pc = t & ~1u; goto out; }
L_809F136: cyc -= 2; ADDS(r1, r4, 0x0u);
L_809F138: cyc -= 2; ADDS(r1, r1, 0x68u);
L_809F13A: cyc -= 2; ADDS(r3, r5, 0x1u);
L_809F13C: cyc -= 2; r2 = 0x7u; NZ(r2);
L_809F13E: cyc -= 2; r0 = ldr16(r6 + 46);
L_809F140: cyc -= 2; w16(r1 + 0, r0);
L_809F142: cyc -= 2; ADDS(r1, r1, 0x2u);
L_809F144: cyc -= 2; r0 = ldr16(r6 + 50);
L_809F146: cyc -= 2; w16(r1 + 0, r0);
L_809F148: cyc -= 2; ADDS(r1, r1, 0x2u);
L_809F14A: cyc -= 2; SUBS(r2, r2, 0x1u);
L_809F14C: cyc -= 2; CMP(r2, 0x0u);
L_809F14E: cyc -= 2; if (fn == fv) { if (cyc <= 0) { pc = 0x809F13Eu; goto out; } goto L_809F13E; }
L_809F150: cyc -= 2; ADDS(r7, r4, 0x0u);
L_809F152: cyc -= 2; ADDS(r5, r3, 0x0u);
L_809F154: cyc -= 2; CMP(r5, 0x4u);
L_809F156: cyc -= 2; if (fz || fn != fv) { if (cyc <= 0) { pc = 0x809F116u; goto out; } goto L_809F116; }
L_809F158: cyc -= 2; r14 = 0x805E15Cu;
L_809F15A: cyc -= 2; { u32 t = r14 + 172; r14 = 0x809F15Du; pc = t & ~1u; goto out; }
L_809F15C: cyc -= 2; { u32 ea = r13 & ~3u; r3 = rd32(ea); ea += 4; r13 = ea; }
L_809F15E: cyc -= 2; r8_ = r3;
L_809F160: cyc -= 2; { u32 ea = r13 & ~3u; r4 = rd32(ea); ea += 4; r5 = rd32(ea); ea += 4; r6 = rd32(ea); ea += 4; r7 = rd32(ea); ea += 4; pc = rd32(ea) & ~1u; ea += 4; r13 = ea; goto out; }
    pc = 0x809F162u; goto out;
bad:
    cpu_fatal("entrada desconocida", pc);
out:
    SAVE(); G.pc = pc; G.cyc = cyc;
}

void rec_8597(void)
{
    REGS();
    switch (pc) {
    case 0x809F168u: goto L_809F168;
    case 0x809F16Au: goto L_809F16A;
    case 0x809F16Cu: goto L_809F16C;
    case 0x809F16Eu: goto L_809F16E;
    case 0x809F170u: goto L_809F170;
    case 0x809F172u: goto L_809F172;
    case 0x809F174u: goto L_809F174;
    case 0x809F176u: goto L_809F176;
    case 0x809F178u: goto L_809F178;
    default: goto bad;
    }
L_809F168: cyc -= 2; { r13 -= 4; u32 ea = r13 & ~3u; w32(ea, r14); ea += 4; }
L_809F16A: cyc -= 2; r2 = 0x8123F48u;
L_809F16C: cyc -= 2; r1 = rd8(r0 + 12);
L_809F16E: cyc -= 2; { u32 v = r1; fc = (v >> 30) & 1; r1 = v << 2; NZ(r1); }
L_809F170: cyc -= 2; ADDS(r1, r1, r2);
L_809F172: cyc -= 2; r1 = ldr32(r1 + 0);
L_809F174: cyc -= 2; r14 = 0x8000178u;
L_809F176: cyc -= 2; { u32 t = r14 + 3524; r14 = 0x809F179u; pc = t & ~1u; goto out; }
L_809F178: cyc -= 2; { u32 ea = r13 & ~3u; pc = rd32(ea) & ~1u; ea += 4; r13 = ea; goto out; }
    pc = 0x809F17Au; goto out;
bad:
    cpu_fatal("entrada desconocida", pc);
out:
    SAVE(); G.pc = pc; G.cyc = cyc;
}

void rec_8598(void)
{
    REGS();
    switch (pc) {
    case 0x809F180u: goto L_809F180;
    case 0x809F182u: goto L_809F182;
    case 0x809F184u: goto L_809F184;
    case 0x809F186u: goto L_809F186;
    case 0x809F188u: goto L_809F188;
    case 0x809F18Au: goto L_809F18A;
    case 0x809F18Cu: goto L_809F18C;
    case 0x809F18Eu: goto L_809F18E;
    case 0x809F190u: goto L_809F190;
    case 0x809F192u: goto L_809F192;
    case 0x809F194u: goto L_809F194;
    case 0x809F196u: goto L_809F196;
    case 0x809F198u: goto L_809F198;
    case 0x809F19Au: goto L_809F19A;
    case 0x809F19Cu: goto L_809F19C;
    case 0x809F19Eu: goto L_809F19E;
    case 0x809F1A0u: goto L_809F1A0;
    case 0x809F1A2u: goto L_809F1A2;
    case 0x809F1A4u: goto L_809F1A4;
    case 0x809F1A6u: goto L_809F1A6;
    case 0x809F1A8u: goto L_809F1A8;
    case 0x809F1AAu: goto L_809F1AA;
    case 0x809F1ACu: goto L_809F1AC;
    case 0x809F1AEu: goto L_809F1AE;
    case 0x809F1B0u: goto L_809F1B0;
    case 0x809F1B2u: goto L_809F1B2;
    case 0x809F1B4u: goto L_809F1B4;
    case 0x809F1B6u: goto L_809F1B6;
    case 0x809F1B8u: goto L_809F1B8;
    case 0x809F1BAu: goto L_809F1BA;
    case 0x809F1BCu: goto L_809F1BC;
    case 0x809F1BEu: goto L_809F1BE;
    default: goto bad;
    }
L_809F180: cyc -= 2; { r13 -= 8; u32 ea = r13 & ~3u; w32(ea, r4); ea += 4; w32(ea, r14); ea += 4; }
L_809F182: cyc -= 2; ADDS(r4, r0, 0x0u);
L_809F184: cyc -= 2; ADDS(r0, r0, 0x86u);
L_809F186: cyc -= 2; r0 = ldr16(r0 + 0);
L_809F188: cyc -= 2; r14 = 0x807C18Cu;
L_809F18A: cyc -= 2; { u32 t = r14 + 1148; r14 = 0x809F18Du; pc = t & ~1u; goto out; }
L_809F18C: cyc -= 2; CMP(r0, 0x0u);
L_809F18E: cyc -= 2; if (fz) goto L_809F194;
L_809F190: cyc -= 2; r14 = 0x805E194u;
L_809F192: cyc -= 2; { u32 t = r14 + 116; r14 = 0x809F195u; pc = t & ~1u; goto out; }
L_809F194: cyc -= 2; r2 = 0x1u; NZ(r2);
L_809F196: cyc -= 2; w8(r4 + 12, r2);
L_809F198: cyc -= 2; r1 = rd8(r4 + 16);
L_809F19A: cyc -= 2; r0 = 0x80u; NZ(r0);
L_809F19C: cyc -= 2; r0 |= r1; NZ(r0);
L_809F19E: cyc -= 2; w8(r4 + 16, r0);
L_809F1A0: cyc -= 2; ADDS(r1, r4, 0x0u);
L_809F1A2: cyc -= 2; ADDS(r1, r1, 0x3Cu);
L_809F1A4: cyc -= 2; r0 = 0x7u; NZ(r0);
L_809F1A6: cyc -= 2; w8(r1 + 0, r0);
L_809F1A8: cyc -= 2; ADDS(r1, r1, 0x4u);
L_809F1AA: cyc -= 2; r0 = 0x48u; NZ(r0);
L_809F1AC: cyc -= 2; w8(r1 + 0, r0);
L_809F1AE: cyc -= 2; ADDS(r0, r4, 0x0u);
L_809F1B0: cyc -= 2; ADDS(r0, r0, 0x3Fu);
L_809F1B2: cyc -= 2; w8(r0 + 0, r2);
L_809F1B4: cyc -= 2; SUBS(r1, r1, 0x5u);
L_809F1B6: cyc -= 2; r0 = 0x2u; NZ(r0);
L_809F1B8: cyc -= 2; w8(r1 + 0, r0);
L_809F1BA: cyc -= 2; r0 = 0x80FC694u;
L_809F1BC: cyc -= 2; w32(r4 + 72, r0);
L_809F1BE: cyc -= 2; { u32 ea = r13 & ~3u; r4 = rd32(ea); ea += 4; pc = rd32(ea) & ~1u; ea += 4; r13 = ea; goto out; }
    pc = 0x809F1C0u; goto out;
bad:
    cpu_fatal("entrada desconocida", pc);
out:
    SAVE(); G.pc = pc; G.cyc = cyc;
}

void rec_8599(void)
{
    REGS();
    switch (pc) {
    case 0x809F1C4u: goto L_809F1C4;
    case 0x809F1C6u: goto L_809F1C6;
    case 0x809F1C8u: goto L_809F1C8;
    case 0x809F1CAu: goto L_809F1CA;
    case 0x809F1CCu: goto L_809F1CC;
    case 0x809F1CEu: goto L_809F1CE;
    case 0x809F1D0u: goto L_809F1D0;
    case 0x809F1D2u: goto L_809F1D2;
    case 0x809F1D4u: goto L_809F1D4;
    case 0x809F1D6u: goto L_809F1D6;
    case 0x809F1D8u: goto L_809F1D8;
    case 0x809F1DAu: goto L_809F1DA;
    case 0x809F1DCu: goto L_809F1DC;
    case 0x809F1DEu: goto L_809F1DE;
    case 0x809F1E0u: goto L_809F1E0;
    case 0x809F1E2u: goto L_809F1E2;
    case 0x809F1E4u: goto L_809F1E4;
    case 0x809F1E6u: goto L_809F1E6;
    case 0x809F1E8u: goto L_809F1E8;
    case 0x809F1EAu: goto L_809F1EA;
    case 0x809F1ECu: goto L_809F1EC;
    case 0x809F1EEu: goto L_809F1EE;
    case 0x809F1F0u: goto L_809F1F0;
    case 0x809F1F2u: goto L_809F1F2;
    case 0x809F1F4u: goto L_809F1F4;
    case 0x809F1F6u: goto L_809F1F6;
    case 0x809F1F8u: goto L_809F1F8;
    case 0x809F1FAu: goto L_809F1FA;
    case 0x809F1FCu: goto L_809F1FC;
    case 0x809F1FEu: goto L_809F1FE;
    case 0x809F200u: goto L_809F200;
    case 0x809F202u: goto L_809F202;
    case 0x809F204u: goto L_809F204;
    case 0x809F206u: goto L_809F206;
    case 0x809F208u: goto L_809F208;
    default: goto bad;
    }
L_809F1C4: cyc -= 2; { r13 -= 8; u32 ea = r13 & ~3u; w32(ea, r4); ea += 4; w32(ea, r14); ea += 4; }
L_809F1C6: cyc -= 2; ADDS(r4, r0, 0x0u);
L_809F1C8: cyc -= 2; ADDS(r0, r0, 0x41u);
L_809F1CA: cyc -= 2; r0 = rd8(r0 + 0);
L_809F1CC: cyc -= 2; CMP(r0, 0xA1u);
L_809F1CE: cyc -= 2; if (!fz) goto L_809F208;
L_809F1D0: cyc -= 2; ADDS(r0, r4, 0x0u);
L_809F1D2: cyc -= 2; r1 = 0x4Eu; NZ(r1);
L_809F1D4: cyc -= 2; r2 = 0x0u; NZ(r2);
L_809F1D6: cyc -= 2; r14 = 0x80A11DAu;
L_809F1D8: cyc -= 2; { u32 t = r14 + 4078; r14 = 0x809F1DBu; pc = t & ~1u; goto out; }
L_809F1DA: cyc -= 2; ADDS(r2, r0, 0x0u);
L_809F1DC: cyc -= 2; CMP(r2, 0x0u);
L_809F1DE: cyc -= 2; if (fz) goto L_809F1FA;
L_809F1E0: cyc -= 2; ADDS(r3, r2, 0x0u);
L_809F1E2: cyc -= 2; ADDS(r3, r3, 0x29u);
L_809F1E4: cyc -= 2; r1 = rd8(r3 + 0);
L_809F1E6: cyc -= 2; r0 = 0x8u; NZ(r0);
L_809F1E8: cyc -= 2; SUBS(r0, 0u, r0);
L_809F1EA: cyc -= 2; r0 &= r1; NZ(r0);
L_809F1EC: cyc -= 2; r1 = 0x3u; NZ(r1);
L_809F1EE: cyc -= 2; r0 |= r1; NZ(r0);
L_809F1F0: cyc -= 2; w8(r3 + 0, r0);
L_809F1F2: cyc -= 2; ADDS(r1, r2, 0x0u);
L_809F1F4: cyc -= 2; ADDS(r1, r1, 0x63u);
L_809F1F6: cyc -= 2; r0 = 0xFBu; NZ(r0);
L_809F1F8: cyc -= 2; w8(r1 + 0, r0);
L_809F1FA: cyc -= 2; ADDS(r0, r4, 0x0u);
L_809F1FC: cyc -= 2; ADDS(r0, r0, 0x86u);
L_809F1FE: cyc -= 2; r0 = ldr16(r0 + 0);
L_809F200: cyc -= 2; r14 = 0x807C204u;
L_809F202: cyc -= 2; { u32 t = r14 + 1256; r14 = 0x809F205u; pc = t & ~1u; goto out; }
L_809F204: cyc -= 2; r14 = 0x805E208u;
L_809F206: cyc -= 2; { u32 t = r14 + 0; r14 = 0x809F209u; pc = t & ~1u; goto out; }
L_809F208: cyc -= 2; { u32 ea = r13 & ~3u; r4 = rd32(ea); ea += 4; pc = rd32(ea) & ~1u; ea += 4; r13 = ea; goto out; }
    pc = 0x809F20Au; goto out;
bad:
    cpu_fatal("entrada desconocida", pc);
out:
    SAVE(); G.pc = pc; G.cyc = cyc;
}

void rec_8600(void)
{
    REGS();
    switch (pc) {
    case 0x809F20Cu: goto L_809F20C;
    case 0x809F20Eu: goto L_809F20E;
    case 0x809F210u: goto L_809F210;
    case 0x809F212u: goto L_809F212;
    case 0x809F214u: goto L_809F214;
    case 0x809F216u: goto L_809F216;
    case 0x809F218u: goto L_809F218;
    case 0x809F21Au: goto L_809F21A;
    case 0x809F21Cu: goto L_809F21C;
    case 0x809F21Eu: goto L_809F21E;
    case 0x809F220u: goto L_809F220;
    case 0x809F222u: goto L_809F222;
    case 0x809F224u: goto L_809F224;
    case 0x809F226u: goto L_809F226;
    case 0x809F228u: goto L_809F228;
    case 0x809F22Au: goto L_809F22A;
    case 0x809F22Cu: goto L_809F22C;
    case 0x809F22Eu: goto L_809F22E;
    case 0x809F230u: goto L_809F230;
    case 0x809F232u: goto L_809F232;
    case 0x809F234u: goto L_809F234;
    case 0x809F236u: goto L_809F236;
    case 0x809F238u: goto L_809F238;
    default: goto bad;
    }
L_809F20C: cyc -= 2; { r13 -= 8; u32 ea = r13 & ~3u; w32(ea, r4); ea += 4; w32(ea, r14); ea += 4; }
L_809F20E: cyc -= 2; ADDS(r4, r0, 0x0u);
L_809F210: cyc -= 2; r0 = rd8(r4 + 12);
L_809F212: cyc -= 2; CMP(r0, 0x0u);
L_809F214: cyc -= 2; if (!fz) goto L_809F232;
L_809F216: cyc -= 2; r0 = 0x1u; NZ(r0);
L_809F218: cyc -= 2; w8(r4 + 12, r0);
L_809F21A: cyc -= 2; ADDS(r2, r4, 0x0u);
L_809F21C: cyc -= 2; ADDS(r2, r2, 0x29u);
L_809F21E: cyc -= 2; r1 = rd8(r2 + 0);
L_809F220: cyc -= 2; SUBS(r0, r0, 0x9u);
L_809F222: cyc -= 2; r0 &= r1; NZ(r0);
L_809F224: cyc -= 2; r1 = 0x6u; NZ(r1);
L_809F226: cyc -= 2; r0 |= r1; NZ(r0);
L_809F228: cyc -= 2; w8(r2 + 0, r0);
L_809F22A: cyc -= 2; ADDS(r0, r4, 0x0u);
L_809F22C: cyc -= 2; r1 = 0x0u; NZ(r1);
L_809F22E: cyc -= 2; r14 = 0x8004232u;
L_809F230: cyc -= 2; { u32 t = r14 + 198; r14 = 0x809F233u; pc = t & ~1u; goto out; }
L_809F232: cyc -= 2; ADDS(r0, r4, 0x0u);
L_809F234: cyc -= 2; r14 = 0x8004238u;
L_809F236: cyc -= 2; { u32 t = r14 + 212; r14 = 0x809F239u; pc = t & ~1u; goto out; }
L_809F238: cyc -= 2; { u32 ea = r13 & ~3u; r4 = rd32(ea); ea += 4; pc = rd32(ea) & ~1u; ea += 4; r13 = ea; goto out; }
    pc = 0x809F23Au; goto out;
bad:
    cpu_fatal("entrada desconocida", pc);
out:
    SAVE(); G.pc = pc; G.cyc = cyc;
}

void rec_8601(void)
{
    REGS();
    switch (pc) {
    case 0x809F23Cu: goto L_809F23C;
    case 0x809F23Eu: goto L_809F23E;
    case 0x809F240u: goto L_809F240;
    case 0x809F242u: goto L_809F242;
    case 0x809F244u: goto L_809F244;
    case 0x809F246u: goto L_809F246;
    case 0x809F248u: goto L_809F248;
    case 0x809F24Au: goto L_809F24A;
    case 0x809F24Cu: goto L_809F24C;
    case 0x809F24Eu: goto L_809F24E;
    case 0x809F250u: goto L_809F250;
    case 0x809F252u: goto L_809F252;
    case 0x809F254u: goto L_809F254;
    case 0x809F256u: goto L_809F256;
    case 0x809F258u: goto L_809F258;
    case 0x809F25Au: goto L_809F25A;
    case 0x809F25Cu: goto L_809F25C;
    default: goto bad;
    }
L_809F23C: cyc -= 2; { r13 -= 8; u32 ea = r13 & ~3u; w32(ea, r4); ea += 4; w32(ea, r14); ea += 4; }
L_809F23E: cyc -= 2; ADDS(r4, r0, 0x0u);
L_809F240: cyc -= 2; ADDS(r0, r0, 0x41u);
L_809F242: cyc -= 2; r1 = rd8(r0 + 0);
L_809F244: cyc -= 2; r0 = 0x80u; NZ(r0);
L_809F246: cyc -= 2; r0 &= r1; NZ(r0);
L_809F248: cyc -= 2; CMP(r0, 0x0u);
L_809F24A: cyc -= 2; if (fz) { pc = 0x809F2FAu; goto out; }
L_809F24C: cyc -= 2; r0 = 0x7Fu; NZ(r0);
L_809F24E: cyc -= 2; r0 &= r1; NZ(r0);
L_809F250: cyc -= 2; CMP(r0, 0x1Fu);
L_809F252: cyc -= 2; if (fc && !fz) { pc = 0x809F2FAu; goto out; }
L_809F254: cyc -= 2; { u32 v = r0; fc = (v >> 30) & 1; r0 = v << 2; NZ(r0); }
L_809F256: cyc -= 2; r1 = 0x809F264u;
L_809F258: cyc -= 2; ADDS(r0, r0, r1);
L_809F25A: cyc -= 2; r0 = ldr32(r0 + 0);
L_809F25C: cyc -= 2; { pc = (r0) & ~1u; goto out; }
    pc = 0x809F25Eu; goto out;
bad:
    cpu_fatal("entrada desconocida", pc);
out:
    SAVE(); G.pc = pc; G.cyc = cyc;
}

void rec_8602(void)
{
    REGS();
    switch (pc) {
    case 0x809F2E4u: goto L_809F2E4;
    case 0x809F2E6u: goto L_809F2E6;
    case 0x809F2E8u: goto L_809F2E8;
    case 0x809F2EAu: goto L_809F2EA;
    case 0x809F2ECu: goto L_809F2EC;
    case 0x809F2EEu: goto L_809F2EE;
    case 0x809F2F0u: goto L_809F2F0;
    case 0x809F2F2u: goto L_809F2F2;
    case 0x809F2F4u: goto L_809F2F4;
    case 0x809F2F6u: goto L_809F2F6;
    case 0x809F2F8u: goto L_809F2F8;
    case 0x809F2FAu: goto L_809F2FA;
    case 0x809F2FCu: goto L_809F2FC;
    case 0x809F2FEu: goto L_809F2FE;
    case 0x809F300u: goto L_809F300;
    case 0x809F302u: goto L_809F302;
    case 0x809F304u: goto L_809F304;
    case 0x809F306u: goto L_809F306;
    case 0x809F308u: goto L_809F308;
    case 0x809F30Au: goto L_809F30A;
    case 0x809F30Cu: goto L_809F30C;
    case 0x809F30Eu: goto L_809F30E;
    case 0x809F310u: goto L_809F310;
    default: goto bad;
    }
L_809F2E4: cyc -= 2; r0 = 0x5u; NZ(r0);
L_809F2E6: cyc -= 2; w8(r4 + 12, r0);
L_809F2E8: cyc -= 2; r0 = 0x3001160u;
L_809F2EA: cyc -= 2; w32(r4 + 84, r0);
L_809F2EC: cyc -= 2; r0 = rd8(r4 + 10);
L_809F2EE: cyc -= 2; r1 = 0x0u; NZ(r1);
L_809F2F0: cyc -= 2; r2 = 0x0u; NZ(r2);
L_809F2F2: cyc -= 2; r14 = 0x80A72F6u;
L_809F2F4: cyc -= 2; { u32 t = r14 + 258; r14 = 0x809F2F7u; pc = t & ~1u; goto out; }
L_809F2F6: cyc -= 2; r14 = 0x805D2FAu;
L_809F2F8: cyc -= 2; { u32 t = r14 + 3854; r14 = 0x809F2FBu; pc = t & ~1u; goto out; }
L_809F2FA: cyc -= 2; r0 = 0x8123F6Cu;
L_809F2FC: cyc -= 2; r1 = rd8(r4 + 12);
L_809F2FE: cyc -= 2; { u32 v = r1; fc = (v >> 30) & 1; r1 = v << 2; NZ(r1); }
L_809F300: cyc -= 2; ADDS(r1, r1, r0);
L_809F302: cyc -= 2; r1 = ldr32(r1 + 0);
L_809F304: cyc -= 2; ADDS(r0, r4, 0x0u);
L_809F306: cyc -= 2; r14 = 0x800030Au;
L_809F308: cyc -= 2; { u32 t = r14 + 3122; r14 = 0x809F30Bu; pc = t & ~1u; goto out; }
L_809F30A: cyc -= 2; ADDS(r0, r4, 0x0u);
L_809F30C: cyc -= 2; r14 = 0x8080310u;
L_809F30E: cyc -= 2; { u32 t = r14 + 900; r14 = 0x809F311u; pc = t & ~1u; goto out; }
L_809F310: cyc -= 2; { u32 ea = r13 & ~3u; r4 = rd32(ea); ea += 4; pc = rd32(ea) & ~1u; ea += 4; r13 = ea; goto out; }
    pc = 0x809F312u; goto out;
bad:
    cpu_fatal("entrada desconocida", pc);
out:
    SAVE(); G.pc = pc; G.cyc = cyc;
}

void rec_8603(void)
{
    REGS();
    switch (pc) {
    case 0x809F31Cu: goto L_809F31C;
    case 0x809F31Eu: goto L_809F31E;
    case 0x809F320u: goto L_809F320;
    case 0x809F322u: goto L_809F322;
    case 0x809F324u: goto L_809F324;
    case 0x809F326u: goto L_809F326;
    case 0x809F328u: goto L_809F328;
    case 0x809F32Au: goto L_809F32A;
    case 0x809F32Cu: goto L_809F32C;
    case 0x809F32Eu: goto L_809F32E;
    case 0x809F330u: goto L_809F330;
    case 0x809F332u: goto L_809F332;
    case 0x809F334u: goto L_809F334;
    case 0x809F336u: goto L_809F336;
    case 0x809F338u: goto L_809F338;
    case 0x809F33Au: goto L_809F33A;
    case 0x809F33Cu: goto L_809F33C;
    case 0x809F33Eu: goto L_809F33E;
    case 0x809F340u: goto L_809F340;
    case 0x809F342u: goto L_809F342;
    case 0x809F344u: goto L_809F344;
    case 0x809F346u: goto L_809F346;
    case 0x809F348u: goto L_809F348;
    case 0x809F34Au: goto L_809F34A;
    case 0x809F34Cu: goto L_809F34C;
    case 0x809F34Eu: goto L_809F34E;
    case 0x809F350u: goto L_809F350;
    case 0x809F352u: goto L_809F352;
    case 0x809F354u: goto L_809F354;
    case 0x809F356u: goto L_809F356;
    case 0x809F358u: goto L_809F358;
    case 0x809F35Au: goto L_809F35A;
    case 0x809F35Cu: goto L_809F35C;
    case 0x809F35Eu: goto L_809F35E;
    case 0x809F360u: goto L_809F360;
    case 0x809F362u: goto L_809F362;
    case 0x809F364u: goto L_809F364;
    case 0x809F366u: goto L_809F366;
    case 0x809F368u: goto L_809F368;
    case 0x809F36Au: goto L_809F36A;
    case 0x809F36Cu: goto L_809F36C;
    case 0x809F36Eu: goto L_809F36E;
    case 0x809F370u: goto L_809F370;
    case 0x809F372u: goto L_809F372;
    case 0x809F374u: goto L_809F374;
    case 0x809F376u: goto L_809F376;
    case 0x809F378u: goto L_809F378;
    case 0x809F37Au: goto L_809F37A;
    case 0x809F37Cu: goto L_809F37C;
    case 0x809F37Eu: goto L_809F37E;
    case 0x809F380u: goto L_809F380;
    case 0x809F382u: goto L_809F382;
    case 0x809F384u: goto L_809F384;
    case 0x809F386u: goto L_809F386;
    case 0x809F388u: goto L_809F388;
    case 0x809F38Au: goto L_809F38A;
    case 0x809F38Cu: goto L_809F38C;
    case 0x809F38Eu: goto L_809F38E;
    case 0x809F390u: goto L_809F390;
    default: goto bad;
    }
L_809F31C: cyc -= 2; { r13 -= 4; u32 ea = r13 & ~3u; w32(ea, r14); ea += 4; }
L_809F31E: cyc -= 2; ADDS(r3, r0, 0x0u);
L_809F320: cyc -= 2; r0 = 0x1u; NZ(r0);
L_809F322: cyc -= 2; w8(r3 + 12, r0);
L_809F324: cyc -= 2; r0 = rd8(r3 + 11);
L_809F326: cyc -= 2; CMP(r0, 0x0u);
L_809F328: cyc -= 2; if (fz) goto L_809F330;
L_809F32A: cyc -= 2; CMP(r0, 0x2u);
L_809F32C: cyc -= 2; if (fz) goto L_809F33E;
L_809F32E: cyc -= 2; goto L_809F346;
L_809F330: cyc -= 2; r0 = 0xF0u; NZ(r0);
L_809F332: cyc -= 2; { u32 v = r0; fc = (v >> 23) & 1; r0 = v << 9; NZ(r0); }
L_809F334: cyc -= 2; w32(r3 + 32, r0);
L_809F336: cyc -= 2; r0 = ldr16(r3 + 54);
L_809F338: cyc -= 2; ADDS(r0, r0, 0x8u);
L_809F33A: cyc -= 2; w16(r3 + 54, r0);
L_809F33C: cyc -= 2; goto L_809F346;
L_809F33E: cyc -= 2; ADDS(r0, r3, 0x0u);
L_809F340: cyc -= 2; r14 = 0x809F344u;
L_809F342: cyc -= 2; { u32 t = r14 + 1000; r14 = 0x809F345u; pc = t & ~1u; goto out; }
L_809F344: cyc -= 2; goto L_809F390;
L_809F346: cyc -= 2; ADDS(r1, r3, 0x0u);
L_809F348: cyc -= 2; ADDS(r1, r1, 0x38u);
L_809F34A: cyc -= 2; r0 = 0x3u; NZ(r0);
L_809F34C: cyc -= 2; w8(r1 + 0, r0);
L_809F34E: cyc -= 2; ADDS(r0, r3, 0x0u);
L_809F350: cyc -= 2; ADDS(r0, r0, 0x3Cu);
L_809F352: cyc -= 2; r2 = 0x17u; NZ(r2);
L_809F354: cyc -= 2; w8(r0 + 0, r2);
L_809F356: cyc -= 2; ADDS(r1, r1, 0x8u);
L_809F358: cyc -= 2; r0 = 0x48u; NZ(r0);
L_809F35A: cyc -= 2; w8(r1 + 0, r0);
L_809F35C: cyc -= 2; SUBS(r1, r1, 0x1u);
L_809F35E: cyc -= 2; r0 = 0x7u; NZ(r0);
L_809F360: cyc -= 2; w8(r1 + 0, r0);
L_809F362: cyc -= 2; ADDS(r0, r3, 0x0u);
L_809F364: cyc -= 2; ADDS(r0, r0, 0x3Bu);
L_809F366: cyc -= 2; w8(r0 + 0, r2);
L_809F368: cyc -= 2; r0 = 0x80FC6ECu;
L_809F36A: cyc -= 2; w32(r3 + 72, r0);
L_809F36C: cyc -= 2; r0 = 0x1u; NZ(r0);
L_809F36E: cyc -= 2; w8(r3 + 28, r0);
L_809F370: cyc -= 2; r1 = ldr16(r3 + 46);
L_809F372: cyc -= 2; ADDS(r0, r3, 0x0u);
L_809F374: cyc -= 2; ADDS(r0, r0, 0x74u);
L_809F376: cyc -= 2; w16(r0 + 0, r1);
L_809F378: cyc -= 2; r0 = ldr16(r3 + 50);
L_809F37A: cyc -= 2; ADDS(r1, r3, 0x0u);
L_809F37C: cyc -= 2; ADDS(r1, r1, 0x76u);
L_809F37E: cyc -= 2; w16(r1 + 0, r0);
L_809F380: cyc -= 2; ADDS(r0, r3, 0x0u);
L_809F382: cyc -= 2; r1 = 0x3u; NZ(r1);
L_809F384: cyc -= 2; r14 = 0x805D388u;
L_809F386: cyc -= 2; { u32 t = r14 + 2720; r14 = 0x809F389u; pc = t & ~1u; goto out; }
L_809F388: cyc -= 2; r0 = 0x9Bu; NZ(r0);
L_809F38A: cyc -= 2; { u32 v = r0; fc = (v >> 31) & 1; r0 = v << 1; NZ(r0); }
L_809F38C: cyc -= 2; r14 = 0x8004390u;
L_809F38E: cyc -= 2; { u32 t = r14 + 400; r14 = 0x809F391u; pc = t & ~1u; goto out; }
L_809F390: cyc -= 2; { u32 ea = r13 & ~3u; pc = rd32(ea) & ~1u; ea += 4; r13 = ea; goto out; }
    pc = 0x809F392u; goto out;
bad:
    cpu_fatal("entrada desconocida", pc);
out:
    SAVE(); G.pc = pc; G.cyc = cyc;
}

void rec_8604(void)
{
    REGS();
    switch (pc) {
    case 0x809F398u: goto L_809F398;
    case 0x809F39Au: goto L_809F39A;
    case 0x809F39Cu: goto L_809F39C;
    case 0x809F39Eu: goto L_809F39E;
    case 0x809F3A0u: goto L_809F3A0;
    case 0x809F3A2u: goto L_809F3A2;
    case 0x809F3A4u: goto L_809F3A4;
    case 0x809F3A6u: goto L_809F3A6;
    case 0x809F3A8u: goto L_809F3A8;
    case 0x809F3AAu: goto L_809F3AA;
    case 0x809F3ACu: goto L_809F3AC;
    case 0x809F3AEu: goto L_809F3AE;
    case 0x809F3B0u: goto L_809F3B0;
    case 0x809F3B2u: goto L_809F3B2;
    case 0x809F3B4u: goto L_809F3B4;
    case 0x809F3B6u: goto L_809F3B6;
    case 0x809F3B8u: goto L_809F3B8;
    case 0x809F3BAu: goto L_809F3BA;
    case 0x809F3BCu: goto L_809F3BC;
    default: goto bad;
    }
L_809F398: cyc -= 2; { r13 -= 4; u32 ea = r13 & ~3u; w32(ea, r14); ea += 4; }
L_809F39A: cyc -= 2; ADDS(r2, r0, 0x0u);
L_809F39C: cyc -= 2; r0 = ldr32(r2 + 52);
L_809F39E: cyc -= 2; r1 = 0xFFFF2000u;
L_809F3A0: cyc -= 2; ADDS(r0, r0, r1);
L_809F3A2: cyc -= 2; w32(r2 + 52, r0);
L_809F3A4: cyc -= 2; ADDS(r0, r2, 0x0u);
L_809F3A6: cyc -= 2; ADDS(r0, r0, 0x5Au);
L_809F3A8: cyc -= 2; r0 = rd8(r0 + 0);
L_809F3AA: cyc -= 2; CMP(r0, 0x0u);
L_809F3AC: cyc -= 2; if (fz) { pc = 0x809F3D4u; goto out; }
L_809F3AE: cyc -= 2; r0 = rd8(r2 + 14);
L_809F3B0: cyc -= 2; CMP(r0, 0x0u);
L_809F3B2: cyc -= 2; if (fz) { pc = 0x809F3C4u; goto out; }
L_809F3B4: cyc -= 2; ADDS(r1, r0, 0x0u);
L_809F3B6: cyc -= 2; { u32 v = r1; fc = (v >> 28) & 1; r0 = v << 4; NZ(r0); }
L_809F3B8: cyc -= 2; SUBS(r0, r0, r1);
L_809F3BA: cyc -= 2; { u32 v = r0; fc = (v >> 31) & 1; r0 = v << 1; NZ(r0); }
L_809F3BC: cyc -= 2; { pc = 0x809F3C6u; goto out; }
    pc = 0x809F3BEu; goto out;
bad:
    cpu_fatal("entrada desconocida", pc);
out:
    SAVE(); G.pc = pc; G.cyc = cyc;
}

void rec_8605(void)
{
    REGS();
    switch (pc) {
    case 0x809F3C4u: goto L_809F3C4;
    case 0x809F3C6u: goto L_809F3C6;
    case 0x809F3C8u: goto L_809F3C8;
    case 0x809F3CAu: goto L_809F3CA;
    case 0x809F3CCu: goto L_809F3CC;
    case 0x809F3CEu: goto L_809F3CE;
    case 0x809F3D0u: goto L_809F3D0;
    case 0x809F3D2u: goto L_809F3D2;
    case 0x809F3D4u: goto L_809F3D4;
    default: goto bad;
    }
L_809F3C4: cyc -= 2; r0 = 0xF0u; NZ(r0);
L_809F3C6: cyc -= 2; w8(r2 + 14, r0);
L_809F3C8: cyc -= 2; r0 = 0x3u; NZ(r0);
L_809F3CA: cyc -= 2; w8(r2 + 12, r0);
L_809F3CC: cyc -= 2; r0 = 0x1u; NZ(r0);
L_809F3CE: cyc -= 2; w8(r2 + 15, r0);
L_809F3D0: cyc -= 2; r0 = 0x80u; NZ(r0);
L_809F3D2: cyc -= 2; w16(r2 + 36, r0);
L_809F3D4: cyc -= 2; { u32 ea = r13 & ~3u; pc = rd32(ea) & ~1u; ea += 4; r13 = ea; goto out; }
    pc = 0x809F3D6u; goto out;
bad:
    cpu_fatal("entrada desconocida", pc);
out:
    SAVE(); G.pc = pc; G.cyc = cyc;
}

void rec_8606(void)
{
    REGS();
    switch (pc) {
    case 0x809F3D8u: goto L_809F3D8;
    case 0x809F3DAu: goto L_809F3DA;
    case 0x809F3DCu: goto L_809F3DC;
    case 0x809F3DEu: goto L_809F3DE;
    case 0x809F3E0u: goto L_809F3E0;
    case 0x809F3E2u: goto L_809F3E2;
    case 0x809F3E4u: goto L_809F3E4;
    case 0x809F3E6u: goto L_809F3E6;
    case 0x809F3E8u: goto L_809F3E8;
    default: goto bad;
    }
L_809F3D8: cyc -= 2; { r13 -= 4; u32 ea = r13 & ~3u; w32(ea, r14); ea += 4; }
L_809F3DA: cyc -= 2; r2 = 0x8123F88u;
L_809F3DC: cyc -= 2; r1 = rd8(r0 + 13);
L_809F3DE: cyc -= 2; { u32 v = r1; fc = (v >> 30) & 1; r1 = v << 2; NZ(r1); }
L_809F3E0: cyc -= 2; ADDS(r1, r1, r2);
L_809F3E2: cyc -= 2; r1 = ldr32(r1 + 0);
L_809F3E4: cyc -= 2; r14 = 0x80003E8u;
L_809F3E6: cyc -= 2; { u32 t = r14 + 2900; r14 = 0x809F3E9u; pc = t & ~1u; goto out; }
L_809F3E8: cyc -= 2; { u32 ea = r13 & ~3u; pc = rd32(ea) & ~1u; ea += 4; r13 = ea; goto out; }
    pc = 0x809F3EAu; goto out;
bad:
    cpu_fatal("entrada desconocida", pc);
out:
    SAVE(); G.pc = pc; G.cyc = cyc;
}

void rec_8607(void)
{
    REGS();
    switch (pc) {
    case 0x809F3F0u: goto L_809F3F0;
    case 0x809F3F2u: goto L_809F3F2;
    case 0x809F3F4u: goto L_809F3F4;
    case 0x809F3F6u: goto L_809F3F6;
    case 0x809F3F8u: goto L_809F3F8;
    case 0x809F3FAu: goto L_809F3FA;
    case 0x809F3FCu: goto L_809F3FC;
    case 0x809F3FEu: goto L_809F3FE;
    case 0x809F400u: goto L_809F400;
    case 0x809F402u: goto L_809F402;
    case 0x809F404u: goto L_809F404;
    case 0x809F406u: goto L_809F406;
    case 0x809F408u: goto L_809F408;
    case 0x809F40Au: goto L_809F40A;
    case 0x809F40Cu: goto L_809F40C;
    case 0x809F40Eu: goto L_809F40E;
    case 0x809F410u: goto L_809F410;
    case 0x809F412u: goto L_809F412;
    case 0x809F414u: goto L_809F414;
    case 0x809F416u: goto L_809F416;
    case 0x809F418u: goto L_809F418;
    case 0x809F41Au: goto L_809F41A;
    case 0x809F41Cu: goto L_809F41C;
    case 0x809F41Eu: goto L_809F41E;
    case 0x809F420u: goto L_809F420;
    case 0x809F422u: goto L_809F422;
    case 0x809F424u: goto L_809F424;
    case 0x809F426u: goto L_809F426;
    default: goto bad;
    }
L_809F3F0: cyc -= 2; r3 = 0x1u; NZ(r3);
L_809F3F2: cyc -= 2; r1 = 0x1u; NZ(r1);
L_809F3F4: cyc -= 2; w8(r0 + 13, r1);
L_809F3F6: cyc -= 2; w8(r0 + 29, r1);
L_809F3F8: cyc -= 2; r2 = rd8(r0 + 24);
L_809F3FA: cyc -= 2; SUBS(r1, r1, 0x5u);
L_809F3FC: cyc -= 2; r1 &= r2; NZ(r1);
L_809F3FE: cyc -= 2; r1 |= r3; NZ(r1);
L_809F400: cyc -= 2; w8(r0 + 24, r1);
L_809F402: cyc -= 2; { pc = r14 & ~1u; goto out; }
L_809F404: cyc -= 2; { r13 -= 4; u32 ea = r13 & ~3u; w32(ea, r14); ea += 4; }
L_809F406: cyc -= 2; ADDS(r2, r0, 0x0u);
L_809F408: cyc -= 2; r0 = 0x3003F80u;
L_809F40A: cyc -= 2; r1 = rd8(r0 + 28);
L_809F40C: cyc -= 2; r0 = 0xFu; NZ(r0);
L_809F40E: cyc -= 2; r0 &= r1; NZ(r0);
L_809F410: cyc -= 2; CMP(r0, 0x1u);
L_809F412: cyc -= 2; if (!fz) goto L_809F422;
L_809F414: cyc -= 2; ADDS(r0, r2, 0x0u);
L_809F416: cyc -= 2; ADDS(r0, r0, 0x41u);
L_809F418: cyc -= 2; r1 = rd8(r0 + 0);
L_809F41A: cyc -= 2; r0 = 0x7Fu; NZ(r0);
L_809F41C: cyc -= 2; r0 &= r1; NZ(r0);
L_809F41E: cyc -= 2; CMP(r0, 0x13u);
L_809F420: cyc -= 2; if (fz) { pc = 0x809F42Cu; goto out; }
L_809F422: cyc -= 2; r0 = 0x3u; NZ(r0);
L_809F424: cyc -= 2; w8(r2 + 12, r0);
L_809F426: cyc -= 2; { pc = 0x809F432u; goto out; }
    pc = 0x809F428u; goto out;
bad:
    cpu_fatal("entrada desconocida", pc);
out:
    SAVE(); G.pc = pc; G.cyc = cyc;
}

void rec_8608(void)
{
    REGS();
    switch (pc) {
    case 0x809F42Cu: goto L_809F42C;
    case 0x809F42Eu: goto L_809F42E;
    case 0x809F430u: goto L_809F430;
    case 0x809F432u: goto L_809F432;
    case 0x809F434u: goto L_809F434;
    case 0x809F436u: goto L_809F436;
    case 0x809F438u: goto L_809F438;
    case 0x809F43Au: goto L_809F43A;
    case 0x809F43Cu: goto L_809F43C;
    case 0x809F43Eu: goto L_809F43E;
    case 0x809F440u: goto L_809F440;
    case 0x809F442u: goto L_809F442;
    case 0x809F444u: goto L_809F444;
    case 0x809F446u: goto L_809F446;
    case 0x809F448u: goto L_809F448;
    case 0x809F44Au: goto L_809F44A;
    case 0x809F44Cu: goto L_809F44C;
    case 0x809F44Eu: goto L_809F44E;
    case 0x809F450u: goto L_809F450;
    case 0x809F452u: goto L_809F452;
    case 0x809F454u: goto L_809F454;
    case 0x809F456u: goto L_809F456;
    case 0x809F458u: goto L_809F458;
    default: goto bad;
    }
L_809F42C: cyc -= 2; ADDS(r0, r2, 0x0u);
L_809F42E: cyc -= 2; r14 = 0x806E432u;
L_809F430: cyc -= 2; { u32 t = r14 + 2806; r14 = 0x809F433u; pc = t & ~1u; goto out; }
L_809F432: cyc -= 2; { u32 ea = r13 & ~3u; pc = rd32(ea) & ~1u; ea += 4; r13 = ea; goto out; }
L_809F434: cyc -= 2; { r13 -= 12; u32 ea = r13 & ~3u; w32(ea, r4); ea += 4; w32(ea, r5); ea += 4; w32(ea, r14); ea += 4; }
L_809F436: cyc -= 2; ADDS(r4, r0, 0x0u);
L_809F438: cyc -= 2; r0 = 0x3003F80u;
L_809F43A: cyc -= 2; r1 = rd8(r0 + 28);
L_809F43C: cyc -= 2; r0 = 0xFu; NZ(r0);
L_809F43E: cyc -= 2; r0 &= r1; NZ(r0);
L_809F440: cyc -= 2; CMP(r0, 0x1u);
L_809F442: cyc -= 2; if (!fz) goto L_809F454;
L_809F444: cyc -= 2; ADDS(r0, r4, 0x0u);
L_809F446: cyc -= 2; ADDS(r0, r0, 0x41u);
L_809F448: cyc -= 2; r1 = rd8(r0 + 0);
L_809F44A: cyc -= 2; r5 = 0x7Fu; NZ(r5);
L_809F44C: cyc -= 2; ADDS(r0, r5, 0x0u);
L_809F44E: cyc -= 2; r0 &= r1; NZ(r0);
L_809F450: cyc -= 2; CMP(r0, 0x13u);
L_809F452: cyc -= 2; if (fz) { pc = 0x809F460u; goto out; }
L_809F454: cyc -= 2; r0 = 0x3u; NZ(r0);
L_809F456: cyc -= 2; w8(r4 + 12, r0);
L_809F458: cyc -= 2; { pc = 0x809F482u; goto out; }
    pc = 0x809F45Au; goto out;
bad:
    cpu_fatal("entrada desconocida", pc);
out:
    SAVE(); G.pc = pc; G.cyc = cyc;
}

void rec_8609(void)
{
    REGS();
    switch (pc) {
    case 0x809F460u: goto L_809F460;
    case 0x809F462u: goto L_809F462;
    case 0x809F464u: goto L_809F464;
    case 0x809F466u: goto L_809F466;
    case 0x809F468u: goto L_809F468;
    case 0x809F46Au: goto L_809F46A;
    case 0x809F46Cu: goto L_809F46C;
    case 0x809F46Eu: goto L_809F46E;
    case 0x809F470u: goto L_809F470;
    case 0x809F472u: goto L_809F472;
    case 0x809F474u: goto L_809F474;
    case 0x809F476u: goto L_809F476;
    case 0x809F478u: goto L_809F478;
    case 0x809F47Au: goto L_809F47A;
    case 0x809F47Cu: goto L_809F47C;
    case 0x809F47Eu: goto L_809F47E;
    case 0x809F480u: goto L_809F480;
    case 0x809F482u: goto L_809F482;
    default: goto bad;
    }
L_809F460: cyc -= 2; ADDS(r0, r4, 0x0u);
L_809F462: cyc -= 2; r14 = 0x806E466u;
L_809F464: cyc -= 2; { u32 t = r14 + 2494; r14 = 0x809F467u; pc = t & ~1u; goto out; }
L_809F466: cyc -= 2; CMP(r0, 0x0u);
L_809F468: cyc -= 2; if (fz) goto L_809F482;
L_809F46A: cyc -= 2; r1 = rd8(r4 + 16);
L_809F46C: cyc -= 2; ADDS(r0, r5, 0x0u);
L_809F46E: cyc -= 2; r0 &= r1; NZ(r0);
L_809F470: cyc -= 2; w8(r4 + 16, r0);
L_809F472: cyc -= 2; r0 = 0x5u; NZ(r0);
L_809F474: cyc -= 2; w8(r4 + 12, r0);
L_809F476: cyc -= 2; r0 = 0x3001160u;
L_809F478: cyc -= 2; w32(r4 + 84, r0);
L_809F47A: cyc -= 2; r0 = rd8(r4 + 10);
L_809F47C: cyc -= 2; r1 = 0x0u; NZ(r1);
L_809F47E: cyc -= 2; r14 = 0x8053482u;
L_809F480: cyc -= 2; { u32 t = r14 + 1798; r14 = 0x809F483u; pc = t & ~1u; goto out; }
L_809F482: cyc -= 2; { u32 ea = r13 & ~3u; r4 = rd32(ea); ea += 4; r5 = rd32(ea); ea += 4; pc = rd32(ea) & ~1u; ea += 4; r13 = ea; goto out; }
    pc = 0x809F484u; goto out;
bad:
    cpu_fatal("entrada desconocida", pc);
out:
    SAVE(); G.pc = pc; G.cyc = cyc;
}

void rec_8610(void)
{
    REGS();
    switch (pc) {
    case 0x809F488u: goto L_809F488;
    case 0x809F48Au: goto L_809F48A;
    case 0x809F48Cu: goto L_809F48C;
    case 0x809F48Eu: goto L_809F48E;
    case 0x809F490u: goto L_809F490;
    case 0x809F492u: goto L_809F492;
    case 0x809F494u: goto L_809F494;
    case 0x809F496u: goto L_809F496;
    case 0x809F498u: goto L_809F498;
    case 0x809F49Au: goto L_809F49A;
    case 0x809F49Cu: goto L_809F49C;
    case 0x809F49Eu: goto L_809F49E;
    case 0x809F4A0u: goto L_809F4A0;
    case 0x809F4A2u: goto L_809F4A2;
    case 0x809F4A4u: goto L_809F4A4;
    case 0x809F4A6u: goto L_809F4A6;
    case 0x809F4A8u: goto L_809F4A8;
    case 0x809F4AAu: goto L_809F4AA;
    case 0x809F4ACu: goto L_809F4AC;
    case 0x809F4AEu: goto L_809F4AE;
    case 0x809F4B0u: goto L_809F4B0;
    case 0x809F4B2u: goto L_809F4B2;
    case 0x809F4B4u: goto L_809F4B4;
    case 0x809F4B6u: goto L_809F4B6;
    case 0x809F4B8u: goto L_809F4B8;
    case 0x809F4BAu: goto L_809F4BA;
    case 0x809F4BCu: goto L_809F4BC;
    case 0x809F4BEu: goto L_809F4BE;
    case 0x809F4C0u: goto L_809F4C0;
    case 0x809F4C2u: goto L_809F4C2;
    case 0x809F4C4u: goto L_809F4C4;
    case 0x809F4C6u: goto L_809F4C6;
    case 0x809F4C8u: goto L_809F4C8;
    default: goto bad;
    }
L_809F488: cyc -= 2; { r13 -= 12; u32 ea = r13 & ~3u; w32(ea, r4); ea += 4; w32(ea, r5); ea += 4; w32(ea, r14); ea += 4; }
L_809F48A: cyc -= 2; ADDS(r4, r0, 0x0u);
L_809F48C: cyc -= 2; r0 = rd8(r4 + 15);
L_809F48E: cyc -= 2; SUBS(r0, r0, 0x1u);
L_809F490: cyc -= 2; w8(r4 + 15, r0);
L_809F492: cyc -= 2; { u32 v = r0; fc = (v >> 8) & 1; r0 = v << 24; NZ(r0); }
L_809F494: cyc -= 2; CMP(r0, 0x0u);
L_809F496: cyc -= 2; if (!fz) { pc = 0x809F50Cu; goto out; }
L_809F498: cyc -= 2; r14 = 0x800049Cu;
L_809F49A: cyc -= 2; { u32 t = r14 + 2556; r14 = 0x809F49Du; pc = t & ~1u; goto out; }
L_809F49C: cyc -= 2; ADDS(r5, r0, 0x0u);
L_809F49E: cyc -= 2; r0 = rd8(r4 + 16);
L_809F4A0: cyc -= 2; r1 = 0x80u; NZ(r1);
L_809F4A2: cyc -= 2; r0 |= r1; NZ(r0);
L_809F4A4: cyc -= 2; w8(r4 + 16, r0);
L_809F4A6: cyc -= 2; r0 = 0x20u; NZ(r0);
L_809F4A8: cyc -= 2; w8(r4 + 15, r0);
L_809F4AA: cyc -= 2; r2 = 0x8123F94u;
L_809F4AC: cyc -= 2; { u32 v = r5; fc = (v >> 7) & 1; r0 = v >> 8; NZ(r0); }
L_809F4AE: cyc -= 2; r1 = 0x1u; NZ(r1);
L_809F4B0: cyc -= 2; r0 &= r1; NZ(r0);
L_809F4B2: cyc -= 2; ADDS(r0, r0, r2);
L_809F4B4: cyc -= 2; r0 = rd8(r0 + 0);
L_809F4B6: cyc -= 2; w16(r4 + 36, r0);
L_809F4B8: cyc -= 2; ADDS(r0, r4, 0x0u);
L_809F4BA: cyc -= 2; r14 = 0x809F4BEu;
L_809F4BC: cyc -= 2; { u32 t = r14 + 574; r14 = 0x809F4BFu; pc = t & ~1u; goto out; }
L_809F4BE: cyc -= 2; CMP(r0, 0x0u);
L_809F4C0: cyc -= 2; if (fz) { pc = 0x809F4D0u; goto out; }
L_809F4C2: cyc -= 2; r0 = 0x1Fu; NZ(r0);
L_809F4C4: cyc -= 2; r5 &= r0; NZ(r5);
L_809F4C6: cyc -= 2; w8(r4 + 21, r5);
L_809F4C8: cyc -= 2; { pc = 0x809F4EAu; goto out; }
    pc = 0x809F4CAu; goto out;
bad:
    cpu_fatal("entrada desconocida", pc);
out:
    SAVE(); G.pc = pc; G.cyc = cyc;
}

void rec_8611(void)
{
    REGS();
    switch (pc) {
    case 0x809F4D0u: goto L_809F4D0;
    case 0x809F4D2u: goto L_809F4D2;
    case 0x809F4D4u: goto L_809F4D4;
    case 0x809F4D6u: goto L_809F4D6;
    case 0x809F4D8u: goto L_809F4D8;
    case 0x809F4DAu: goto L_809F4DA;
    case 0x809F4DCu: goto L_809F4DC;
    case 0x809F4DEu: goto L_809F4DE;
    case 0x809F4E0u: goto L_809F4E0;
    case 0x809F4E2u: goto L_809F4E2;
    case 0x809F4E4u: goto L_809F4E4;
    case 0x809F4E6u: goto L_809F4E6;
    case 0x809F4E8u: goto L_809F4E8;
    case 0x809F4EAu: goto L_809F4EA;
    case 0x809F4ECu: goto L_809F4EC;
    case 0x809F4EEu: goto L_809F4EE;
    case 0x809F4F0u: goto L_809F4F0;
    case 0x809F4F2u: goto L_809F4F2;
    case 0x809F4F4u: goto L_809F4F4;
    case 0x809F4F6u: goto L_809F4F6;
    case 0x809F4F8u: goto L_809F4F8;
    case 0x809F4FAu: goto L_809F4FA;
    case 0x809F4FCu: goto L_809F4FC;
    case 0x809F4FEu: goto L_809F4FE;
    case 0x809F500u: goto L_809F500;
    case 0x809F502u: goto L_809F502;
    case 0x809F504u: goto L_809F504;
    case 0x809F506u: goto L_809F506;
    case 0x809F508u: goto L_809F508;
    case 0x809F50Au: goto L_809F50A;
    case 0x809F50Cu: goto L_809F50C;
    case 0x809F50Eu: goto L_809F50E;
    case 0x809F510u: goto L_809F510;
    case 0x809F512u: goto L_809F512;
    case 0x809F514u: goto L_809F514;
    case 0x809F516u: goto L_809F516;
    case 0x809F518u: goto L_809F518;
    case 0x809F51Au: goto L_809F51A;
    case 0x809F51Cu: goto L_809F51C;
    case 0x809F51Eu: goto L_809F51E;
    case 0x809F520u: goto L_809F520;
    case 0x809F522u: goto L_809F522;
    case 0x809F524u: goto L_809F524;
    case 0x809F526u: goto L_809F526;
    case 0x809F528u: goto L_809F528;
    case 0x809F52Au: goto L_809F52A;
    case 0x809F52Cu: goto L_809F52C;
    case 0x809F52Eu: goto L_809F52E;
    case 0x809F530u: goto L_809F530;
    case 0x809F532u: goto L_809F532;
    case 0x809F534u: goto L_809F534;
    case 0x809F536u: goto L_809F536;
    case 0x809F538u: goto L_809F538;
    case 0x809F53Au: goto L_809F53A;
    case 0x809F53Cu: goto L_809F53C;
    case 0x809F53Eu: goto L_809F53E;
    case 0x809F540u: goto L_809F540;
    case 0x809F542u: goto L_809F542;
    case 0x809F544u: goto L_809F544;
    case 0x809F546u: goto L_809F546;
    case 0x809F548u: goto L_809F548;
    case 0x809F54Au: goto L_809F54A;
    case 0x809F54Cu: goto L_809F54C;
    case 0x809F54Eu: goto L_809F54E;
    case 0x809F550u: goto L_809F550;
    case 0x809F552u: goto L_809F552;
    case 0x809F554u: goto L_809F554;
    case 0x809F556u: goto L_809F556;
    case 0x809F558u: goto L_809F558;
    default: goto bad;
    }
L_809F4D0: cyc -= 2; r1 = 0x2Eu; NZ(r1);
L_809F4D2: cyc -= 2; r0 = ldrsh(r4 + r1);
L_809F4D4: cyc -= 2; r2 = 0x32u; NZ(r2);
L_809F4D6: cyc -= 2; r1 = ldrsh(r4 + r2);
L_809F4D8: cyc -= 2; ADDS(r2, r4, 0x0u);
L_809F4DA: cyc -= 2; ADDS(r2, r2, 0x74u);
L_809F4DC: cyc -= 2; r2 = ldr16(r2 + 0);
L_809F4DE: cyc -= 2; ADDS(r3, r4, 0x0u);
L_809F4E0: cyc -= 2; ADDS(r3, r3, 0x76u);
L_809F4E2: cyc -= 2; r3 = ldr16(r3 + 0);
L_809F4E4: cyc -= 2; r14 = 0x80044E8u;
L_809F4E6: cyc -= 2; { u32 t = r14 + 388; r14 = 0x809F4E9u; pc = t & ~1u; goto out; }
L_809F4E8: cyc -= 2; w8(r4 + 21, r0);
L_809F4EA: cyc -= 2; r1 = rd8(r4 + 21);
L_809F4EC: cyc -= 2; r0 = 0xFu; NZ(r0);
L_809F4EE: cyc -= 2; r0 &= r1; NZ(r0);
L_809F4F0: cyc -= 2; CMP(r0, 0x0u);
L_809F4F2: cyc -= 2; if (fz) goto L_809F50C;
L_809F4F4: cyc -= 2; r0 = 0x10u; NZ(r0);
L_809F4F6: cyc -= 2; r1 ^= r0; NZ(r1);
L_809F4F8: cyc -= 2; { u32 v = r1; fc = (v >> 3) & 1; r1 = v >> 4; NZ(r1); }
L_809F4FA: cyc -= 2; r0 = 0x1u; NZ(r0);
L_809F4FC: cyc -= 2; r1 &= r0; NZ(r1);
L_809F4FE: cyc -= 2; { u32 v = r1; fc = (v >> 26) & 1; r1 = v << 6; NZ(r1); }
L_809F500: cyc -= 2; r2 = rd8(r4 + 24);
L_809F502: cyc -= 2; r0 = 0x41u; NZ(r0);
L_809F504: cyc -= 2; SUBS(r0, 0u, r0);
L_809F506: cyc -= 2; r0 &= r2; NZ(r0);
L_809F508: cyc -= 2; r0 |= r1; NZ(r0);
L_809F50A: cyc -= 2; w8(r4 + 24, r0);
L_809F50C: cyc -= 2; ADDS(r0, r4, 0x0u);
L_809F50E: cyc -= 2; r14 = 0x80AE512u;
L_809F510: cyc -= 2; { u32 t = r14 + 2; r14 = 0x809F513u; pc = t & ~1u; goto out; }
L_809F512: cyc -= 2; r14 = 0x805D516u;
L_809F514: cyc -= 2; { u32 t = r14 + 2430; r14 = 0x809F517u; pc = t & ~1u; goto out; }
L_809F516: cyc -= 2; CMP(r0, 0x0u);
L_809F518: cyc -= 2; if (!fz) goto L_809F558;
L_809F51A: cyc -= 2; r0 = rd8(r4 + 10);
L_809F51C: cyc -= 2; CMP(r0, 0x0u);
L_809F51E: cyc -= 2; if (!fz) goto L_809F558;
L_809F520: cyc -= 2; r0 = 0x30010A0u;
L_809F522: cyc -= 2; r0 = ldr32(r0 + 0);
L_809F524: cyc -= 2; r1 = 0x1u; NZ(r1);
L_809F526: cyc -= 2; r0 &= r1; NZ(r0);
L_809F528: cyc -= 2; CMP(r0, 0x0u);
L_809F52A: cyc -= 2; if (fz) goto L_809F540;
L_809F52C: cyc -= 2; r0 = rd8(r4 + 14);
L_809F52E: cyc -= 2; SUBS(r0, r0, 0x1u);
L_809F530: cyc -= 2; w8(r4 + 14, r0);
L_809F532: cyc -= 2; { u32 v = r0; fc = (v >> 8) & 1; r0 = v << 24; NZ(r0); }
L_809F534: cyc -= 2; CMP(r0, 0x0u);
L_809F536: cyc -= 2; if (!fz) goto L_809F540;
L_809F538: cyc -= 2; ADDS(r0, r4, 0x0u);
L_809F53A: cyc -= 2; r1 = 0x0u; NZ(r1);
L_809F53C: cyc -= 2; r14 = 0x8080540u;
L_809F53E: cyc -= 2; { u32 t = r14 + 2200; r14 = 0x809F541u; pc = t & ~1u; goto out; }
L_809F540: cyc -= 2; r0 = rd8(r4 + 14);
L_809F542: cyc -= 2; CMP(r0, 0x3Bu);
L_809F544: cyc -= 2; if (fc && !fz) goto L_809F558;
L_809F546: cyc -= 2; r2 = rd8(r4 + 24);
L_809F548: cyc -= 2; { u32 v = r2; fc = (v >> 2) & 1; r1 = v << 30; NZ(r1); }
L_809F54A: cyc -= 2; { u32 v = r1; fc = (v >> 29) & 1; r1 = v >> 30; NZ(r1); }
L_809F54C: cyc -= 2; r0 = 0x1u; NZ(r0);
L_809F54E: cyc -= 2; r1 ^= r0; NZ(r1);
L_809F550: cyc -= 2; SUBS(r0, r0, 0x5u);
L_809F552: cyc -= 2; r0 &= r2; NZ(r0);
L_809F554: cyc -= 2; r0 |= r1; NZ(r0);
L_809F556: cyc -= 2; w8(r4 + 24, r0);
L_809F558: cyc -= 2; { u32 ea = r13 & ~3u; r4 = rd32(ea); ea += 4; r5 = rd32(ea); ea += 4; pc = rd32(ea) & ~1u; ea += 4; r13 = ea; goto out; }
    pc = 0x809F55Au; goto out;
bad:
    cpu_fatal("entrada desconocida", pc);
out:
    SAVE(); G.pc = pc; G.cyc = cyc;
}

void rec_8612(void)
{
    REGS();
    switch (pc) {
    case 0x809F560u: goto L_809F560;
    case 0x809F562u: goto L_809F562;
    case 0x809F564u: goto L_809F564;
    case 0x809F566u: goto L_809F566;
    case 0x809F568u: goto L_809F568;
    case 0x809F56Au: goto L_809F56A;
    case 0x809F56Cu: goto L_809F56C;
    case 0x809F56Eu: goto L_809F56E;
    case 0x809F570u: goto L_809F570;
    case 0x809F572u: goto L_809F572;
    case 0x809F574u: goto L_809F574;
    case 0x809F576u: goto L_809F576;
    default: goto bad;
    }
L_809F560: cyc -= 2; { r13 -= 8; u32 ea = r13 & ~3u; w32(ea, r4); ea += 4; w32(ea, r14); ea += 4; }
L_809F562: cyc -= 2; ADDS(r4, r0, 0x0u);
L_809F564: cyc -= 2; r2 = ldr32(r4 + 84);
L_809F566: cyc -= 2; r1 = ldr16(r2 + 8);
L_809F568: cyc -= 2; r0 = 0xB08u;
L_809F56A: cyc -= 2; CMP(r1, r0);
L_809F56C: cyc -= 2; if (fz) { pc = 0x809F57Cu; goto out; }
L_809F56E: cyc -= 2; ADDS(r0, r4, 0x0u);
L_809F570: cyc -= 2; r1 = 0x0u; NZ(r1);
L_809F572: cyc -= 2; r14 = 0x8080576u;
L_809F574: cyc -= 2; { u32 t = r14 + 2146; r14 = 0x809F577u; pc = t & ~1u; goto out; }
L_809F576: cyc -= 2; { pc = 0x809F5A4u; goto out; }
    pc = 0x809F578u; goto out;
bad:
    cpu_fatal("entrada desconocida", pc);
out:
    SAVE(); G.pc = pc; G.cyc = cyc;
}

void rec_8613(void)
{
    REGS();
    switch (pc) {
    case 0x809F57Cu: goto L_809F57C;
    case 0x809F57Eu: goto L_809F57E;
    case 0x809F580u: goto L_809F580;
    case 0x809F582u: goto L_809F582;
    case 0x809F584u: goto L_809F584;
    case 0x809F586u: goto L_809F586;
    case 0x809F588u: goto L_809F588;
    case 0x809F58Au: goto L_809F58A;
    case 0x809F58Cu: goto L_809F58C;
    case 0x809F58Eu: goto L_809F58E;
    case 0x809F590u: goto L_809F590;
    case 0x809F592u: goto L_809F592;
    case 0x809F594u: goto L_809F594;
    case 0x809F596u: goto L_809F596;
    case 0x809F598u: goto L_809F598;
    case 0x809F59Au: goto L_809F59A;
    case 0x809F59Cu: goto L_809F59C;
    case 0x809F59Eu: goto L_809F59E;
    case 0x809F5A0u: goto L_809F5A0;
    case 0x809F5A2u: goto L_809F5A2;
    case 0x809F5A4u: goto L_809F5A4;
    default: goto bad;
    }
L_809F57C: cyc -= 2; ADDS(r0, r2, 0x0u);
L_809F57E: cyc -= 2; ADDS(r1, r4, 0x0u);
L_809F580: cyc -= 2; r14 = 0x806E584u;
L_809F582: cyc -= 2; { u32 t = r14 + 3808; r14 = 0x809F585u; pc = t & ~1u; goto out; }
L_809F584: cyc -= 2; r0 = ldr16(r4 + 54);
L_809F586: cyc -= 2; SUBS(r0, r0, 0x1u);
L_809F588: cyc -= 2; w16(r4 + 54, r0);
L_809F58A: cyc -= 2; r1 = 0x3001160u;
L_809F58C: cyc -= 2; ADDS(r0, r4, 0x0u);
L_809F58E: cyc -= 2; r14 = 0x8017592u;
L_809F590: cyc -= 2; { u32 t = r14 + 582; r14 = 0x809F593u; pc = t & ~1u; goto out; }
L_809F592: cyc -= 2; CMP(r0, 0x0u);
L_809F594: cyc -= 2; if (fz) goto L_809F5A4;
L_809F596: cyc -= 2; ADDS(r0, r4, 0x0u);
L_809F598: cyc -= 2; r14 = 0x809F59Cu;
L_809F59A: cyc -= 2; { u32 t = r14 + 400; r14 = 0x809F59Du; pc = t & ~1u; goto out; }
L_809F59C: cyc -= 2; r0 = rd8(r4 + 10);
L_809F59E: cyc -= 2; r1 = 0x0u; NZ(r1);
L_809F5A0: cyc -= 2; r14 = 0x80535A4u;
L_809F5A2: cyc -= 2; { u32 t = r14 + 1508; r14 = 0x809F5A5u; pc = t & ~1u; goto out; }
L_809F5A4: cyc -= 2; { u32 ea = r13 & ~3u; r4 = rd32(ea); ea += 4; pc = rd32(ea) & ~1u; ea += 4; r13 = ea; goto out; }
    pc = 0x809F5A6u; goto out;
bad:
    cpu_fatal("entrada desconocida", pc);
out:
    SAVE(); G.pc = pc; G.cyc = cyc;
}

void rec_8614(void)
{
    REGS();
    switch (pc) {
    case 0x809F5ACu: goto L_809F5AC;
    case 0x809F5AEu: goto L_809F5AE;
    case 0x809F5B0u: goto L_809F5B0;
    case 0x809F5B2u: goto L_809F5B2;
    case 0x809F5B4u: goto L_809F5B4;
    case 0x809F5B6u: goto L_809F5B6;
    case 0x809F5B8u: goto L_809F5B8;
    case 0x809F5BAu: goto L_809F5BA;
    case 0x809F5BCu: goto L_809F5BC;
    case 0x809F5BEu: goto L_809F5BE;
    case 0x809F5C0u: goto L_809F5C0;
    case 0x809F5C2u: goto L_809F5C2;
    case 0x809F5C4u: goto L_809F5C4;
    case 0x809F5C6u: goto L_809F5C6;
    case 0x809F5C8u: goto L_809F5C8;
    case 0x809F5CAu: goto L_809F5CA;
    case 0x809F5CCu: goto L_809F5CC;
    case 0x809F5CEu: goto L_809F5CE;
    case 0x809F5D0u: goto L_809F5D0;
    case 0x809F5D2u: goto L_809F5D2;
    case 0x809F5D4u: goto L_809F5D4;
    case 0x809F5D6u: goto L_809F5D6;
    case 0x809F5D8u: goto L_809F5D8;
    case 0x809F5DAu: goto L_809F5DA;
    case 0x809F5DCu: goto L_809F5DC;
    case 0x809F5DEu: goto L_809F5DE;
    case 0x809F5E0u: goto L_809F5E0;
    case 0x809F5E2u: goto L_809F5E2;
    case 0x809F5E4u: goto L_809F5E4;
    case 0x809F5E6u: goto L_809F5E6;
    case 0x809F5E8u: goto L_809F5E8;
    case 0x809F5EAu: goto L_809F5EA;
    case 0x809F5ECu: goto L_809F5EC;
    case 0x809F5EEu: goto L_809F5EE;
    case 0x809F5F0u: goto L_809F5F0;
    default: goto bad;
    }
L_809F5AC: cyc -= 2; { r13 -= 4; u32 ea = r13 & ~3u; w32(ea, r14); ea += 4; }
L_809F5AE: cyc -= 2; ADDS(r1, r0, 0x0u);
L_809F5B0: cyc -= 2; r2 = 0x6u; NZ(r2);
L_809F5B2: cyc -= 2; w8(r1 + 12, r2);
L_809F5B4: cyc -= 2; r0 = 0x80u; NZ(r0);
L_809F5B6: cyc -= 2; w8(r1 + 14, r0);
L_809F5B8: cyc -= 2; w8(r1 + 15, r2);
L_809F5BA: cyc -= 2; r2 = rd8(r1 + 16);
L_809F5BC: cyc -= 2; r0 = 0x7Fu; NZ(r0);
L_809F5BE: cyc -= 2; r0 &= r2; NZ(r0);
L_809F5C0: cyc -= 2; w8(r1 + 16, r0);
L_809F5C2: cyc -= 2; r2 = rd8(r1 + 24);
L_809F5C4: cyc -= 2; r0 = 0x4u; NZ(r0);
L_809F5C6: cyc -= 2; SUBS(r0, 0u, r0);
L_809F5C8: cyc -= 2; r0 &= r2; NZ(r0);
L_809F5CA: cyc -= 2; r2 = 0x1u; NZ(r2);
L_809F5CC: cyc -= 2; r0 |= r2; NZ(r0);
L_809F5CE: cyc -= 2; w8(r1 + 24, r0);
L_809F5D0: cyc -= 2; ADDS(r3, r1, 0x0u);
L_809F5D2: cyc -= 2; ADDS(r3, r3, 0x29u);
L_809F5D4: cyc -= 2; r2 = rd8(r3 + 0);
L_809F5D6: cyc -= 2; r0 = 0x39u; NZ(r0);
L_809F5D8: cyc -= 2; SUBS(r0, 0u, r0);
L_809F5DA: cyc -= 2; r0 &= r2; NZ(r0);
L_809F5DC: cyc -= 2; r2 = 0x10u; NZ(r2);
L_809F5DE: cyc -= 2; r0 |= r2; NZ(r0);
L_809F5E0: cyc -= 2; w8(r3 + 0, r0);
L_809F5E2: cyc -= 2; ADDS(r2, r1, 0x0u);
L_809F5E4: cyc -= 2; ADDS(r2, r2, 0x63u);
L_809F5E6: cyc -= 2; r0 = 0xFBu; NZ(r0);
L_809F5E8: cyc -= 2; w8(r2 + 0, r0);
L_809F5EA: cyc -= 2; r0 = ldr32(r1 + 84);
L_809F5EC: cyc -= 2; r14 = 0x806E5F0u;
L_809F5EE: cyc -= 2; { u32 t = r14 + 3700; r14 = 0x809F5F1u; pc = t & ~1u; goto out; }
L_809F5F0: cyc -= 2; { u32 ea = r13 & ~3u; pc = rd32(ea) & ~1u; ea += 4; r13 = ea; goto out; }
    pc = 0x809F5F2u; goto out;
bad:
    cpu_fatal("entrada desconocida", pc);
out:
    SAVE(); G.pc = pc; G.cyc = cyc;
}

void rec_8615(void)
{
    REGS();
    switch (pc) {
    case 0x809F5F4u: goto L_809F5F4;
    case 0x809F5F6u: goto L_809F5F6;
    case 0x809F5F8u: goto L_809F5F8;
    case 0x809F5FAu: goto L_809F5FA;
    case 0x809F5FCu: goto L_809F5FC;
    case 0x809F5FEu: goto L_809F5FE;
    case 0x809F600u: goto L_809F600;
    case 0x809F602u: goto L_809F602;
    case 0x809F604u: goto L_809F604;
    case 0x809F606u: goto L_809F606;
    case 0x809F608u: goto L_809F608;
    case 0x809F60Au: goto L_809F60A;
    case 0x809F60Cu: goto L_809F60C;
    case 0x809F60Eu: goto L_809F60E;
    case 0x809F610u: goto L_809F610;
    case 0x809F612u: goto L_809F612;
    case 0x809F614u: goto L_809F614;
    case 0x809F616u: goto L_809F616;
    case 0x809F618u: goto L_809F618;
    case 0x809F61Au: goto L_809F61A;
    case 0x809F61Cu: goto L_809F61C;
    case 0x809F61Eu: goto L_809F61E;
    case 0x809F620u: goto L_809F620;
    case 0x809F622u: goto L_809F622;
    case 0x809F624u: goto L_809F624;
    case 0x809F626u: goto L_809F626;
    case 0x809F628u: goto L_809F628;
    case 0x809F62Au: goto L_809F62A;
    case 0x809F62Cu: goto L_809F62C;
    case 0x809F62Eu: goto L_809F62E;
    case 0x809F630u: goto L_809F630;
    case 0x809F632u: goto L_809F632;
    case 0x809F634u: goto L_809F634;
    case 0x809F636u: goto L_809F636;
    case 0x809F638u: goto L_809F638;
    case 0x809F63Au: goto L_809F63A;
    case 0x809F63Cu: goto L_809F63C;
    case 0x809F63Eu: goto L_809F63E;
    case 0x809F640u: goto L_809F640;
    case 0x809F642u: goto L_809F642;
    case 0x809F644u: goto L_809F644;
    case 0x809F646u: goto L_809F646;
    case 0x809F648u: goto L_809F648;
    case 0x809F64Au: goto L_809F64A;
    case 0x809F64Cu: goto L_809F64C;
    case 0x809F64Eu: goto L_809F64E;
    case 0x809F650u: goto L_809F650;
    case 0x809F652u: goto L_809F652;
    case 0x809F654u: goto L_809F654;
    case 0x809F656u: goto L_809F656;
    case 0x809F658u: goto L_809F658;
    case 0x809F65Au: goto L_809F65A;
    case 0x809F65Cu: goto L_809F65C;
    case 0x809F65Eu: goto L_809F65E;
    case 0x809F660u: goto L_809F660;
    case 0x809F662u: goto L_809F662;
    case 0x809F664u: goto L_809F664;
    case 0x809F666u: goto L_809F666;
    case 0x809F668u: goto L_809F668;
    case 0x809F66Au: goto L_809F66A;
    case 0x809F66Cu: goto L_809F66C;
    case 0x809F66Eu: goto L_809F66E;
    case 0x809F670u: goto L_809F670;
    case 0x809F672u: goto L_809F672;
    case 0x809F674u: goto L_809F674;
    case 0x809F676u: goto L_809F676;
    case 0x809F678u: goto L_809F678;
    case 0x809F67Au: goto L_809F67A;
    case 0x809F67Cu: goto L_809F67C;
    case 0x809F67Eu: goto L_809F67E;
    case 0x809F680u: goto L_809F680;
    case 0x809F682u: goto L_809F682;
    default: goto bad;
    }
L_809F5F4: cyc -= 2; { r13 -= 16; u32 ea = r13 & ~3u; w32(ea, r4); ea += 4; w32(ea, r5); ea += 4; w32(ea, r6); ea += 4; w32(ea, r14); ea += 4; }
L_809F5F6: cyc -= 2; ADDS(r5, r0, 0x0u);
L_809F5F8: cyc -= 2; r6 = ldr32(r5 + 84);
L_809F5FA: cyc -= 2; r2 = 0x80C8888u;
L_809F5FC: cyc -= 2; r0 = rd8(r5 + 14);
L_809F5FE: cyc -= 2; { u32 v = r0; fc = (v >> 31) & 1; r0 = v << 1; NZ(r0); }
L_809F600: cyc -= 2; ADDS(r0, r0, r2);
L_809F602: cyc -= 2; r3 = 0x0u; NZ(r3);
L_809F604: cyc -= 2; r1 = ldrsh(r0 + r3);
L_809F606: cyc -= 2; { u32 v = r1; fc = (v >> 30) & 1; r0 = v << 2; NZ(r0); }
L_809F608: cyc -= 2; ADDS(r0, r0, r1);
L_809F60A: cyc -= 2; { u32 v = r0; fc = (v >> 23) & 1; r0 = v << 9; NZ(r0); }
L_809F60C: cyc -= 2; CMP(r0, 0x0u);
L_809F60E: cyc -= 2; if (fn == fv) goto L_809F614;
L_809F610: cyc -= 2; r1 = 0xFFFFu;
L_809F612: cyc -= 2; ADDS(r0, r0, r1);
L_809F614: cyc -= 2; { u32 v = r0; fc = (v >> 15) & 1; r0 = (u32)((s32)v >> 16); NZ(r0); }
L_809F616: cyc -= 2; r3 = ldr16(r6 + 46);
L_809F618: cyc -= 2; ADDS(r0, r0, r3);
L_809F61A: cyc -= 2; w16(r5 + 46, r0);
L_809F61C: cyc -= 2; r0 = rd8(r5 + 14);
L_809F61E: cyc -= 2; ADDS(r0, r0, 0x40u);
L_809F620: cyc -= 2; { u32 v = r0; fc = (v >> 31) & 1; r0 = v << 1; NZ(r0); }
L_809F622: cyc -= 2; ADDS(r0, r0, r2);
L_809F624: cyc -= 2; r2 = 0x0u; NZ(r2);
L_809F626: cyc -= 2; r1 = ldrsh(r0 + r2);
L_809F628: cyc -= 2; { u32 v = r1; fc = (v >> 30) & 1; r0 = v << 2; NZ(r0); }
L_809F62A: cyc -= 2; ADDS(r0, r0, r1);
L_809F62C: cyc -= 2; { u32 v = r0; fc = (v >> 24) & 1; r0 = v << 8; NZ(r0); }
L_809F62E: cyc -= 2; CMP(r0, 0x0u);
L_809F630: cyc -= 2; if (fn == fv) goto L_809F636;
L_809F632: cyc -= 2; r3 = 0xFFFFu;
L_809F634: cyc -= 2; ADDS(r0, r0, r3);
L_809F636: cyc -= 2; { u32 v = r0; fc = (v >> 15) & 1; r1 = (u32)((s32)v >> 16); NZ(r1); }
L_809F638: cyc -= 2; r0 = ldr16(r6 + 50);
L_809F63A: cyc -= 2; SUBS(r0, r0, r1);
L_809F63C: cyc -= 2; w16(r5 + 50, r0);
L_809F63E: cyc -= 2; r3 = rd8(r5 + 14);
L_809F640: cyc -= 2; ADDS(r0, r3, 0x0u);
L_809F642: cyc -= 2; ADDS(r0, r0, 0x8u);
L_809F644: cyc -= 2; w8(r5 + 14, r0);
L_809F646: cyc -= 2; r0 = ldr16(r6 + 54);
L_809F648: cyc -= 2; w16(r5 + 54, r0);
L_809F64A: cyc -= 2; r2 = rd8(r6 + 27);
L_809F64C: cyc -= 2; { u32 v = r2; fc = (v >> 5) & 1; r2 = v >> 6; NZ(r2); }
L_809F64E: cyc -= 2; { u32 v = r2; fc = (v >> 26) & 1; r2 = v << 6; NZ(r2); }
L_809F650: cyc -= 2; r4 = rd8(r5 + 27);
L_809F652: cyc -= 2; r1 = 0x3Fu; NZ(r1);
L_809F654: cyc -= 2; ADDS(r0, r1, 0x0u);
L_809F656: cyc -= 2; r0 &= r4; NZ(r0);
L_809F658: cyc -= 2; r0 |= r2; NZ(r0);
L_809F65A: cyc -= 2; w8(r5 + 27, r0);
L_809F65C: cyc -= 2; r0 = rd8(r6 + 25);
L_809F65E: cyc -= 2; { u32 v = r0; fc = (v >> 5) & 1; r0 = v >> 6; NZ(r0); }
L_809F660: cyc -= 2; { u32 v = r0; fc = (v >> 26) & 1; r0 = v << 6; NZ(r0); }
L_809F662: cyc -= 2; r2 = rd8(r5 + 25);
L_809F664: cyc -= 2; r1 &= r2; NZ(r1);
L_809F666: cyc -= 2; r1 |= r0; NZ(r1);
L_809F668: cyc -= 2; w8(r5 + 25, r1);
L_809F66A: cyc -= 2; SUBS(r3, r3, 0x39u);
L_809F66C: cyc -= 2; { u32 v = r3; fc = (v >> 8) & 1; r3 = v << 24; NZ(r3); }
L_809F66E: cyc -= 2; { u32 v = r3; fc = (v >> 23) & 1; r3 = v >> 24; NZ(r3); }
L_809F670: cyc -= 2; CMP(r3, 0x7Eu);
L_809F672: cyc -= 2; if (fc && !fz) { pc = 0x809F68Cu; goto out; }
L_809F674: cyc -= 2; ADDS(r2, r5, 0x0u);
L_809F676: cyc -= 2; ADDS(r2, r2, 0x29u);
L_809F678: cyc -= 2; r0 = rd8(r2 + 0);
L_809F67A: cyc -= 2; r1 = 0x8u; NZ(r1);
L_809F67C: cyc -= 2; SUBS(r1, 0u, r1);
L_809F67E: cyc -= 2; r1 &= r0; NZ(r1);
L_809F680: cyc -= 2; r0 = 0x3u; NZ(r0);
L_809F682: cyc -= 2; { pc = 0x809F69Au; goto out; }
    pc = 0x809F684u; goto out;
bad:
    cpu_fatal("entrada desconocida", pc);
out:
    SAVE(); G.pc = pc; G.cyc = cyc;
}

void rec_8616(void)
{
    REGS();
    switch (pc) {
    case 0x809F68Cu: goto L_809F68C;
    case 0x809F68Eu: goto L_809F68E;
    case 0x809F690u: goto L_809F690;
    case 0x809F692u: goto L_809F692;
    case 0x809F694u: goto L_809F694;
    case 0x809F696u: goto L_809F696;
    case 0x809F698u: goto L_809F698;
    case 0x809F69Au: goto L_809F69A;
    case 0x809F69Cu: goto L_809F69C;
    case 0x809F69Eu: goto L_809F69E;
    case 0x809F6A0u: goto L_809F6A0;
    case 0x809F6A2u: goto L_809F6A2;
    case 0x809F6A4u: goto L_809F6A4;
    case 0x809F6A6u: goto L_809F6A6;
    case 0x809F6A8u: goto L_809F6A8;
    case 0x809F6AAu: goto L_809F6AA;
    case 0x809F6ACu: goto L_809F6AC;
    case 0x809F6AEu: goto L_809F6AE;
    case 0x809F6B0u: goto L_809F6B0;
    case 0x809F6B2u: goto L_809F6B2;
    case 0x809F6B4u: goto L_809F6B4;
    case 0x809F6B6u: goto L_809F6B6;
    case 0x809F6B8u: goto L_809F6B8;
    case 0x809F6BAu: goto L_809F6BA;
    case 0x809F6BCu: goto L_809F6BC;
    case 0x809F6BEu: goto L_809F6BE;
    case 0x809F6C0u: goto L_809F6C0;
    case 0x809F6C2u: goto L_809F6C2;
    case 0x809F6C4u: goto L_809F6C4;
    case 0x809F6C6u: goto L_809F6C6;
    case 0x809F6C8u: goto L_809F6C8;
    case 0x809F6CAu: goto L_809F6CA;
    case 0x809F6CCu: goto L_809F6CC;
    case 0x809F6CEu: goto L_809F6CE;
    case 0x809F6D0u: goto L_809F6D0;
    case 0x809F6D2u: goto L_809F6D2;
    case 0x809F6D4u: goto L_809F6D4;
    case 0x809F6D6u: goto L_809F6D6;
    case 0x809F6D8u: goto L_809F6D8;
    case 0x809F6DAu: goto L_809F6DA;
    case 0x809F6DCu: goto L_809F6DC;
    case 0x809F6DEu: goto L_809F6DE;
    case 0x809F6E0u: goto L_809F6E0;
    case 0x809F6E2u: goto L_809F6E2;
    case 0x809F6E4u: goto L_809F6E4;
    case 0x809F6E6u: goto L_809F6E6;
    case 0x809F6E8u: goto L_809F6E8;
    case 0x809F6EAu: goto L_809F6EA;
    case 0x809F6ECu: goto L_809F6EC;
    case 0x809F6EEu: goto L_809F6EE;
    case 0x809F6F0u: goto L_809F6F0;
    case 0x809F6F2u: goto L_809F6F2;
    case 0x809F6F4u: goto L_809F6F4;
    case 0x809F6F6u: goto L_809F6F6;
    case 0x809F6F8u: goto L_809F6F8;
    default: goto bad;
    }
L_809F68C: cyc -= 2; ADDS(r2, r5, 0x0u);
L_809F68E: cyc -= 2; ADDS(r2, r2, 0x29u);
L_809F690: cyc -= 2; r0 = rd8(r2 + 0);
L_809F692: cyc -= 2; r1 = 0x8u; NZ(r1);
L_809F694: cyc -= 2; SUBS(r1, 0u, r1);
L_809F696: cyc -= 2; r1 &= r0; NZ(r1);
L_809F698: cyc -= 2; r0 = 0x5u; NZ(r0);
L_809F69A: cyc -= 2; r1 |= r0; NZ(r1);
L_809F69C: cyc -= 2; w8(r2 + 0, r1);
L_809F69E: cyc -= 2; r0 = rd8(r5 + 15);
L_809F6A0: cyc -= 2; SUBS(r0, r0, 0x1u);
L_809F6A2: cyc -= 2; w8(r5 + 15, r0);
L_809F6A4: cyc -= 2; { u32 v = r0; fc = (v >> 8) & 1; r0 = v << 24; NZ(r0); }
L_809F6A6: cyc -= 2; ADDS(r4, r5, 0x0u);
L_809F6A8: cyc -= 2; ADDS(r4, r4, 0x63u);
L_809F6AA: cyc -= 2; CMP(r0, 0x0u);
L_809F6AC: cyc -= 2; if (!fz) goto L_809F6CC;
L_809F6AE: cyc -= 2; r0 = 0x6u; NZ(r0);
L_809F6B0: cyc -= 2; w8(r5 + 15, r0);
L_809F6B2: cyc -= 2; r0 = rd8(r4 + 0);
L_809F6B4: cyc -= 2; SUBS(r0, r0, 0x1u);
L_809F6B6: cyc -= 2; w8(r4 + 0, r0);
L_809F6B8: cyc -= 2; { u32 v = r0; fc = (v >> 8) & 1; r0 = v << 24; NZ(r0); }
L_809F6BA: cyc -= 2; { u32 v = r0; fc = (v >> 23) & 1; r0 = (u32)((s32)v >> 24); NZ(r0); }
L_809F6BC: cyc -= 2; r1 = 0x16u; NZ(r1);
L_809F6BE: cyc -= 2; SUBS(r1, 0u, r1);
L_809F6C0: cyc -= 2; CMP(r0, r1);
L_809F6C2: cyc -= 2; if (fn == fv) goto L_809F6CC;
L_809F6C4: cyc -= 2; ADDS(r0, r5, 0x0u);
L_809F6C6: cyc -= 2; r1 = 0x1u; NZ(r1);
L_809F6C8: cyc -= 2; r14 = 0x80806CCu;
L_809F6CA: cyc -= 2; { u32 t = r14 + 1804; r14 = 0x809F6CDu; pc = t & ~1u; goto out; }
L_809F6CC: cyc -= 2; r1 = 0x0u; NZ(r1);
L_809F6CE: cyc -= 2; r1 = ldrsb(r4 + r1);
L_809F6D0: cyc -= 2; r0 = 0x11u; NZ(r0);
L_809F6D2: cyc -= 2; SUBS(r0, 0u, r0);
L_809F6D4: cyc -= 2; CMP(r1, r0);
L_809F6D6: cyc -= 2; if (fn == fv) goto L_809F6EA;
L_809F6D8: cyc -= 2; r2 = rd8(r5 + 24);
L_809F6DA: cyc -= 2; { u32 v = r2; fc = (v >> 2) & 1; r1 = v << 30; NZ(r1); }
L_809F6DC: cyc -= 2; { u32 v = r1; fc = (v >> 29) & 1; r1 = v >> 30; NZ(r1); }
L_809F6DE: cyc -= 2; r0 = 0x1u; NZ(r0);
L_809F6E0: cyc -= 2; r1 ^= r0; NZ(r1);
L_809F6E2: cyc -= 2; SUBS(r0, r0, 0x5u);
L_809F6E4: cyc -= 2; r0 &= r2; NZ(r0);
L_809F6E6: cyc -= 2; r0 |= r1; NZ(r0);
L_809F6E8: cyc -= 2; w8(r5 + 24, r0);
L_809F6EA: cyc -= 2; ADDS(r1, r5, 0x0u);
L_809F6EC: cyc -= 2; ADDS(r1, r1, 0x87u);
L_809F6EE: cyc -= 2; r0 = rd8(r1 + 0);
L_809F6F0: cyc -= 2; CMP(r0, 0xAu);
L_809F6F2: cyc -= 2; if (!fc || fz) goto L_809F6F8;
L_809F6F4: cyc -= 2; r0 = 0xAu; NZ(r0);
L_809F6F6: cyc -= 2; w8(r1 + 0, r0);
L_809F6F8: cyc -= 2; { u32 ea = r13 & ~3u; r4 = rd32(ea); ea += 4; r5 = rd32(ea); ea += 4; r6 = rd32(ea); ea += 4; pc = rd32(ea) & ~1u; ea += 4; r13 = ea; goto out; }
    pc = 0x809F6FAu; goto out;
bad:
    cpu_fatal("entrada desconocida", pc);
out:
    SAVE(); G.pc = pc; G.cyc = cyc;
}

void rec_8617(void)
{
    REGS();
    switch (pc) {
    case 0x809F6FCu: goto L_809F6FC;
    case 0x809F6FEu: goto L_809F6FE;
    case 0x809F700u: goto L_809F700;
    case 0x809F702u: goto L_809F702;
    case 0x809F704u: goto L_809F704;
    case 0x809F706u: goto L_809F706;
    case 0x809F708u: goto L_809F708;
    case 0x809F70Au: goto L_809F70A;
    case 0x809F70Cu: goto L_809F70C;
    case 0x809F70Eu: goto L_809F70E;
    case 0x809F710u: goto L_809F710;
    case 0x809F712u: goto L_809F712;
    case 0x809F714u: goto L_809F714;
    case 0x809F716u: goto L_809F716;
    case 0x809F718u: goto L_809F718;
    case 0x809F71Au: goto L_809F71A;
    case 0x809F71Cu: goto L_809F71C;
    case 0x809F71Eu: goto L_809F71E;
    case 0x809F720u: goto L_809F720;
    case 0x809F722u: goto L_809F722;
    case 0x809F724u: goto L_809F724;
    case 0x809F726u: goto L_809F726;
    case 0x809F728u: goto L_809F728;
    case 0x809F72Au: goto L_809F72A;
    default: goto bad;
    }
L_809F6FC: cyc -= 2; { r13 -= 4; u32 ea = r13 & ~3u; w32(ea, r14); ea += 4; }
L_809F6FE: cyc -= 2; ADDS(r2, r0, 0x0u);
L_809F700: cyc -= 2; r1 = 0x2Eu; NZ(r1);
L_809F702: cyc -= 2; r0 = ldrsh(r2 + r1);
L_809F704: cyc -= 2; ADDS(r1, r2, 0x0u);
L_809F706: cyc -= 2; ADDS(r1, r1, 0x74u);
L_809F708: cyc -= 2; r1 = ldr16(r1 + 0);
L_809F70A: cyc -= 2; SUBS(r0, r0, r1);
L_809F70C: cyc -= 2; ADDS(r0, r0, 0x48u);
L_809F70E: cyc -= 2; CMP(r0, 0x90u);
L_809F710: cyc -= 2; if (fc && !fz) goto L_809F728;
L_809F712: cyc -= 2; r1 = 0x32u; NZ(r1);
L_809F714: cyc -= 2; r0 = ldrsh(r2 + r1);
L_809F716: cyc -= 2; ADDS(r1, r2, 0x0u);
L_809F718: cyc -= 2; ADDS(r1, r1, 0x76u);
L_809F71A: cyc -= 2; r1 = ldr16(r1 + 0);
L_809F71C: cyc -= 2; SUBS(r0, r0, r1);
L_809F71E: cyc -= 2; ADDS(r0, r0, 0x30u);
L_809F720: cyc -= 2; CMP(r0, 0x60u);
L_809F722: cyc -= 2; if (fc && !fz) goto L_809F728;
L_809F724: cyc -= 2; r0 = 0x1u; NZ(r0);
L_809F726: cyc -= 2; goto L_809F72A;
L_809F728: cyc -= 2; r0 = 0x0u; NZ(r0);
L_809F72A: cyc -= 2; { u32 ea = r13 & ~3u; pc = rd32(ea) & ~1u; ea += 4; r13 = ea; goto out; }
    pc = 0x809F72Cu; goto out;
bad:
    cpu_fatal("entrada desconocida", pc);
out:
    SAVE(); G.pc = pc; G.cyc = cyc;
}

void rec_8618(void)
{
    REGS();
    switch (pc) {
    case 0x809F72Cu: goto L_809F72C;
    case 0x809F72Eu: goto L_809F72E;
    case 0x809F730u: goto L_809F730;
    case 0x809F732u: goto L_809F732;
    case 0x809F734u: goto L_809F734;
    case 0x809F736u: goto L_809F736;
    case 0x809F738u: goto L_809F738;
    default: goto bad;
    }
L_809F72C: cyc -= 2; r1 = 0x3001160u;
L_809F72E: cyc -= 2; w32(r0 + 84, r1);
L_809F730: cyc -= 2; r2 = 0x0u; NZ(r2);
L_809F732: cyc -= 2; r1 = 0x5u; NZ(r1);
L_809F734: cyc -= 2; w8(r0 + 12, r1);
L_809F736: cyc -= 2; w8(r0 + 13, r2);
L_809F738: cyc -= 2; { pc = r14 & ~1u; goto out; }
    pc = 0x809F73Au; goto out;
bad:
    cpu_fatal("entrada desconocida", pc);
out:
    SAVE(); G.pc = pc; G.cyc = cyc;
}

void rec_8619(void)
{
    REGS();
    switch (pc) {
    case 0x809F740u: goto L_809F740;
    case 0x809F742u: goto L_809F742;
    case 0x809F744u: goto L_809F744;
    case 0x809F746u: goto L_809F746;
    case 0x809F748u: goto L_809F748;
    case 0x809F74Au: goto L_809F74A;
    case 0x809F74Cu: goto L_809F74C;
    case 0x809F74Eu: goto L_809F74E;
    case 0x809F750u: goto L_809F750;
    default: goto bad;
    }
L_809F740: cyc -= 2; { r13 -= 4; u32 ea = r13 & ~3u; w32(ea, r14); ea += 4; }
L_809F742: cyc -= 2; r2 = 0x8123F98u;
L_809F744: cyc -= 2; r1 = rd8(r0 + 12);
L_809F746: cyc -= 2; { u32 v = r1; fc = (v >> 30) & 1; r1 = v << 2; NZ(r1); }
L_809F748: cyc -= 2; ADDS(r1, r1, r2);
L_809F74A: cyc -= 2; r1 = ldr32(r1 + 0);
L_809F74C: cyc -= 2; r14 = 0x8000750u;
L_809F74E: cyc -= 2; { u32 t = r14 + 2028; r14 = 0x809F751u; pc = t & ~1u; goto out; }
L_809F750: cyc -= 2; { u32 ea = r13 & ~3u; pc = rd32(ea) & ~1u; ea += 4; r13 = ea; goto out; }
    pc = 0x809F752u; goto out;
bad:
    cpu_fatal("entrada desconocida", pc);
out:
    SAVE(); G.pc = pc; G.cyc = cyc;
}

void rec_8620(void)
{
    REGS();
    switch (pc) {
    case 0x809F758u: goto L_809F758;
    case 0x809F75Au: goto L_809F75A;
    case 0x809F75Cu: goto L_809F75C;
    case 0x809F75Eu: goto L_809F75E;
    case 0x809F760u: goto L_809F760;
    case 0x809F762u: goto L_809F762;
    case 0x809F764u: goto L_809F764;
    case 0x809F766u: goto L_809F766;
    case 0x809F768u: goto L_809F768;
    case 0x809F76Au: goto L_809F76A;
    case 0x809F76Cu: goto L_809F76C;
    case 0x809F76Eu: goto L_809F76E;
    case 0x809F770u: goto L_809F770;
    case 0x809F772u: goto L_809F772;
    case 0x809F774u: goto L_809F774;
    case 0x809F776u: goto L_809F776;
    case 0x809F778u: goto L_809F778;
    case 0x809F77Au: goto L_809F77A;
    case 0x809F77Cu: goto L_809F77C;
    default: goto bad;
    }
L_809F758: cyc -= 2; { r13 -= 8; u32 ea = r13 & ~3u; w32(ea, r4); ea += 4; w32(ea, r14); ea += 4; }
L_809F75A: cyc -= 2; ADDS(r4, r0, 0x0u);
L_809F75C: cyc -= 2; r0 = 0x1u; NZ(r0);
L_809F75E: cyc -= 2; w8(r4 + 12, r0);
L_809F760: cyc -= 2; r1 = 0x8123FA4u;
L_809F762: cyc -= 2; r0 = rd8(r4 + 10);
L_809F764: cyc -= 2; ADDS(r0, r0, r1);
L_809F766: cyc -= 2; r1 = rd8(r0 + 0);
L_809F768: cyc -= 2; ADDS(r0, r4, 0x0u);
L_809F76A: cyc -= 2; r14 = 0x800376Eu;
L_809F76C: cyc -= 2; { u32 t = r14 + 2954; r14 = 0x809F76Fu; pc = t & ~1u; goto out; }
L_809F76E: cyc -= 2; r1 = 0x8123FA8u;
L_809F770: cyc -= 2; r0 = rd8(r4 + 10);
L_809F772: cyc -= 2; { u32 v = r0; fc = (v >> 31) & 1; r0 = v << 1; NZ(r0); }
L_809F774: cyc -= 2; ADDS(r0, r0, r1);
L_809F776: cyc -= 2; r0 = ldr16(r0 + 0);
L_809F778: cyc -= 2; r14 = 0x80A277Cu;
L_809F77A: cyc -= 2; { u32 t = r14 + 772; r14 = 0x809F77Du; pc = t & ~1u; goto out; }
L_809F77C: cyc -= 2; { u32 ea = r13 & ~3u; r4 = rd32(ea); ea += 4; pc = rd32(ea) & ~1u; ea += 4; r13 = ea; goto out; }
    pc = 0x809F77Eu; goto out;
bad:
    cpu_fatal("entrada desconocida", pc);
out:
    SAVE(); G.pc = pc; G.cyc = cyc;
}

void rec_8621(void)
{
    REGS();
    switch (pc) {
    case 0x809F788u: goto L_809F788;
    case 0x809F78Au: goto L_809F78A;
    case 0x809F78Cu: goto L_809F78C;
    case 0x809F78Eu: goto L_809F78E;
    case 0x809F790u: goto L_809F790;
    case 0x809F792u: goto L_809F792;
    case 0x809F794u: goto L_809F794;
    case 0x809F796u: goto L_809F796;
    case 0x809F798u: goto L_809F798;
    case 0x809F79Au: goto L_809F79A;
    case 0x809F79Cu: goto L_809F79C;
    case 0x809F79Eu: goto L_809F79E;
    case 0x809F7A0u: goto L_809F7A0;
    case 0x809F7A2u: goto L_809F7A2;
    case 0x809F7A4u: goto L_809F7A4;
    case 0x809F7A6u: goto L_809F7A6;
    case 0x809F7A8u: goto L_809F7A8;
    case 0x809F7AAu: goto L_809F7AA;
    case 0x809F7ACu: goto L_809F7AC;
    case 0x809F7AEu: goto L_809F7AE;
    case 0x809F7B0u: goto L_809F7B0;
    case 0x809F7B2u: goto L_809F7B2;
    case 0x809F7B4u: goto L_809F7B4;
    case 0x809F7B6u: goto L_809F7B6;
    case 0x809F7B8u: goto L_809F7B8;
    case 0x809F7BAu: goto L_809F7BA;
    case 0x809F7BCu: goto L_809F7BC;
    case 0x809F7BEu: goto L_809F7BE;
    case 0x809F7C0u: goto L_809F7C0;
    case 0x809F7C2u: goto L_809F7C2;
    case 0x809F7C4u: goto L_809F7C4;
    default: goto bad;
    }
L_809F788: cyc -= 2; { r13 -= 8; u32 ea = r13 & ~3u; w32(ea, r4); ea += 4; w32(ea, r14); ea += 4; }
L_809F78A: cyc -= 2; ADDS(r4, r0, 0x0u);
L_809F78C: cyc -= 2; r14 = 0x8003790u;
L_809F78E: cyc -= 2; { u32 t = r14 + 2940; r14 = 0x809F791u; pc = t & ~1u; goto out; }
L_809F790: cyc -= 2; ADDS(r0, r4, 0x0u);
L_809F792: cyc -= 2; ADDS(r0, r0, 0x5Au);
L_809F794: cyc -= 2; r1 = rd8(r0 + 0);
L_809F796: cyc -= 2; r0 = 0x80u; NZ(r0);
L_809F798: cyc -= 2; r0 &= r1; NZ(r0);
L_809F79A: cyc -= 2; CMP(r0, 0x0u);
L_809F79C: cyc -= 2; if (fz) goto L_809F7C4;
L_809F79E: cyc -= 2; r0 = 0x2u; NZ(r0);
L_809F7A0: cyc -= 2; w8(r4 + 12, r0);
L_809F7A2: cyc -= 2; r1 = ldr32(r4 + 80);
L_809F7A4: cyc -= 2; r0 = rd8(r4 + 14);
L_809F7A6: cyc -= 2; w8(r1 + 16, r0);
L_809F7A8: cyc -= 2; r2 = rd8(r4 + 15);
L_809F7AA: cyc -= 2; r0 = 0x3u; NZ(r0);
L_809F7AC: cyc -= 2; r2 &= r0; NZ(r2);
L_809F7AE: cyc -= 2; r3 = rd8(r1 + 24);
L_809F7B0: cyc -= 2; r0 = 0x4u; NZ(r0);
L_809F7B2: cyc -= 2; SUBS(r0, 0u, r0);
L_809F7B4: cyc -= 2; r0 &= r3; NZ(r0);
L_809F7B6: cyc -= 2; r0 |= r2; NZ(r0);
L_809F7B8: cyc -= 2; w8(r1 + 24, r0);
L_809F7BA: cyc -= 2; ADDS(r1, r1, 0x6Du);
L_809F7BC: cyc -= 2; r2 = rd8(r1 + 0);
L_809F7BE: cyc -= 2; r0 = 0xEFu; NZ(r0);
L_809F7C0: cyc -= 2; r0 &= r2; NZ(r0);
L_809F7C2: cyc -= 2; w8(r1 + 0, r0);
L_809F7C4: cyc -= 2; { u32 ea = r13 & ~3u; r4 = rd32(ea); ea += 4; pc = rd32(ea) & ~1u; ea += 4; r13 = ea; goto out; }
    pc = 0x809F7C6u; goto out;
bad:
    cpu_fatal("entrada desconocida", pc);
out:
    SAVE(); G.pc = pc; G.cyc = cyc;
}

void rec_8622(void)
{
    REGS();
    switch (pc) {
    case 0x809F7C8u: goto L_809F7C8;
    case 0x809F7CAu: goto L_809F7CA;
    case 0x809F7CCu: goto L_809F7CC;
    case 0x809F7CEu: goto L_809F7CE;
    case 0x809F7D0u: goto L_809F7D0;
    case 0x809F7D2u: goto L_809F7D2;
    case 0x809F7D4u: goto L_809F7D4;
    case 0x809F7D6u: goto L_809F7D6;
    case 0x809F7D8u: goto L_809F7D8;
    case 0x809F7DAu: goto L_809F7DA;
    case 0x809F7DCu: goto L_809F7DC;
    case 0x809F7DEu: goto L_809F7DE;
    case 0x809F7E0u: goto L_809F7E0;
    case 0x809F7E2u: goto L_809F7E2;
    case 0x809F7E4u: goto L_809F7E4;
    case 0x809F7E6u: goto L_809F7E6;
    case 0x809F7E8u: goto L_809F7E8;
    case 0x809F7EAu: goto L_809F7EA;
    case 0x809F7ECu: goto L_809F7EC;
    case 0x809F7EEu: goto L_809F7EE;
    case 0x809F7F0u: goto L_809F7F0;
    case 0x809F7F2u: goto L_809F7F2;
    case 0x809F7F4u: goto L_809F7F4;
    case 0x809F7F6u: goto L_809F7F6;
    case 0x809F7F8u: goto L_809F7F8;
    case 0x809F7FAu: goto L_809F7FA;
    case 0x809F7FCu: goto L_809F7FC;
    case 0x809F7FEu: goto L_809F7FE;
    case 0x809F800u: goto L_809F800;
    case 0x809F802u: goto L_809F802;
    case 0x809F804u: goto L_809F804;
    case 0x809F806u: goto L_809F806;
    case 0x809F808u: goto L_809F808;
    case 0x809F80Au: goto L_809F80A;
    case 0x809F80Cu: goto L_809F80C;
    case 0x809F80Eu: goto L_809F80E;
    case 0x809F810u: goto L_809F810;
    case 0x809F812u: goto L_809F812;
    case 0x809F814u: goto L_809F814;
    case 0x809F816u: goto L_809F816;
    case 0x809F818u: goto L_809F818;
    case 0x809F81Au: goto L_809F81A;
    case 0x809F81Cu: goto L_809F81C;
    case 0x809F81Eu: goto L_809F81E;
    case 0x809F820u: goto L_809F820;
    default: goto bad;
    }
L_809F7C8: cyc -= 2; { r13 -= 12; u32 ea = r13 & ~3u; w32(ea, r4); ea += 4; w32(ea, r5); ea += 4; w32(ea, r14); ea += 4; }
L_809F7CA: cyc -= 2; ADDS(r4, r0, 0x0u);
L_809F7CC: cyc -= 2; r1 = rd8(r4 + 12);
L_809F7CE: cyc -= 2; CMP(r1, 0x0u);
L_809F7D0: cyc -= 2; if (!fz) goto L_809F802;
L_809F7D2: cyc -= 2; r0 = 0x1u; NZ(r0);
L_809F7D4: cyc -= 2; w8(r4 + 12, r0);
L_809F7D6: cyc -= 2; r0 = 0x8u; NZ(r0);
L_809F7D8: cyc -= 2; w8(r4 + 14, r0);
L_809F7DA: cyc -= 2; w8(r4 + 15, r1);
L_809F7DC: cyc -= 2; r0 = rd8(r4 + 25);
L_809F7DE: cyc -= 2; r1 = 0xC0u; NZ(r1);
L_809F7E0: cyc -= 2; r0 |= r1; NZ(r0);
L_809F7E2: cyc -= 2; w8(r4 + 25, r0);
L_809F7E4: cyc -= 2; ADDS(r2, r4, 0x0u);
L_809F7E6: cyc -= 2; ADDS(r2, r2, 0x29u);
L_809F7E8: cyc -= 2; r0 = rd8(r2 + 0);
L_809F7EA: cyc -= 2; r1 = 0x7u; NZ(r1);
L_809F7EC: cyc -= 2; r0 |= r1; NZ(r0);
L_809F7EE: cyc -= 2; w8(r2 + 0, r0);
L_809F7F0: cyc -= 2; r1 = 0x8123FB0u;
L_809F7F2: cyc -= 2; r0 = rd8(r4 + 10);
L_809F7F4: cyc -= 2; ADDS(r0, r0, r1);
L_809F7F6: cyc -= 2; r0 = rd8(r0 + 0);
L_809F7F8: cyc -= 2; w8(r4 + 30, r0);
L_809F7FA: cyc -= 2; ADDS(r1, r4, 0x0u);
L_809F7FC: cyc -= 2; ADDS(r1, r1, 0x68u);
L_809F7FE: cyc -= 2; r0 = 0x78u; NZ(r0);
L_809F800: cyc -= 2; w16(r1 + 0, r0);
L_809F802: cyc -= 2; r0 = rd8(r4 + 11);
L_809F804: cyc -= 2; CMP(r0, 0x0u);
L_809F806: cyc -= 2; if (fz) { pc = 0x809F8BCu; goto out; }
L_809F808: cyc -= 2; r0 = 0xFFu; NZ(r0);
L_809F80A: cyc -= 2; r14 = 0x807B80Eu;
L_809F80C: cyc -= 2; { u32 t = r14 + 3666; r14 = 0x809F80Fu; pc = t & ~1u; goto out; }
L_809F80E: cyc -= 2; CMP(r0, 0x0u);
L_809F810: cyc -= 2; if (fz) { pc = 0x809F8FEu; goto out; }
L_809F812: cyc -= 2; r2 = rd8(r4 + 13);
L_809F814: cyc -= 2; CMP(r2, 0x1u);
L_809F816: cyc -= 2; if (fz) { pc = 0x809F85Au; goto out; }
L_809F818: cyc -= 2; CMP(r2, 0x1u);
L_809F81A: cyc -= 2; if (!fz && fn == fv) { pc = 0x809F828u; goto out; }
L_809F81C: cyc -= 2; CMP(r2, 0x0u);
L_809F81E: cyc -= 2; if (fz) { pc = 0x809F82Eu; goto out; }
L_809F820: cyc -= 2; { pc = 0x809F8AEu; goto out; }
    pc = 0x809F822u; goto out;
bad:
    cpu_fatal("entrada desconocida", pc);
out:
    SAVE(); G.pc = pc; G.cyc = cyc;
}

void rec_8623(void)
{
    REGS();
    switch (pc) {
    case 0x809F828u: goto L_809F828;
    case 0x809F82Au: goto L_809F82A;
    case 0x809F82Cu: goto L_809F82C;
    case 0x809F82Eu: goto L_809F82E;
    case 0x809F830u: goto L_809F830;
    case 0x809F832u: goto L_809F832;
    case 0x809F834u: goto L_809F834;
    case 0x809F836u: goto L_809F836;
    case 0x809F838u: goto L_809F838;
    case 0x809F83Au: goto L_809F83A;
    case 0x809F83Cu: goto L_809F83C;
    case 0x809F83Eu: goto L_809F83E;
    case 0x809F840u: goto L_809F840;
    case 0x809F842u: goto L_809F842;
    case 0x809F844u: goto L_809F844;
    case 0x809F846u: goto L_809F846;
    case 0x809F848u: goto L_809F848;
    case 0x809F84Au: goto L_809F84A;
    case 0x809F84Cu: goto L_809F84C;
    case 0x809F84Eu: goto L_809F84E;
    case 0x809F850u: goto L_809F850;
    case 0x809F852u: goto L_809F852;
    case 0x809F854u: goto L_809F854;
    case 0x809F856u: goto L_809F856;
    case 0x809F858u: goto L_809F858;
    case 0x809F85Au: goto L_809F85A;
    case 0x809F85Cu: goto L_809F85C;
    case 0x809F85Eu: goto L_809F85E;
    case 0x809F860u: goto L_809F860;
    case 0x809F862u: goto L_809F862;
    case 0x809F864u: goto L_809F864;
    case 0x809F866u: goto L_809F866;
    case 0x809F868u: goto L_809F868;
    case 0x809F86Au: goto L_809F86A;
    case 0x809F86Cu: goto L_809F86C;
    case 0x809F86Eu: goto L_809F86E;
    case 0x809F870u: goto L_809F870;
    case 0x809F872u: goto L_809F872;
    case 0x809F874u: goto L_809F874;
    case 0x809F876u: goto L_809F876;
    case 0x809F878u: goto L_809F878;
    case 0x809F87Au: goto L_809F87A;
    case 0x809F87Cu: goto L_809F87C;
    case 0x809F87Eu: goto L_809F87E;
    case 0x809F880u: goto L_809F880;
    case 0x809F882u: goto L_809F882;
    case 0x809F884u: goto L_809F884;
    default: goto bad;
    }
L_809F828: cyc -= 2; CMP(r2, 0x2u);
L_809F82A: cyc -= 2; if (fz) { pc = 0x809F88Cu; goto out; }
L_809F82C: cyc -= 2; { pc = 0x809F8AEu; goto out; }
L_809F82E: cyc -= 2; ADDS(r1, r4, 0x0u);
L_809F830: cyc -= 2; ADDS(r1, r1, 0x68u);
L_809F832: cyc -= 2; r0 = ldr16(r1 + 0);
L_809F834: cyc -= 2; SUBS(r0, r0, 0x1u);
L_809F836: cyc -= 2; w16(r1 + 0, r0);
L_809F838: cyc -= 2; { u32 v = r0; fc = (v >> 16) & 1; r0 = v << 16; NZ(r0); }
L_809F83A: cyc -= 2; CMP(r0, 0x0u);
L_809F83C: cyc -= 2; if (!fz) { pc = 0x809F8AEu; goto out; }
L_809F83E: cyc -= 2; r0 = 0x20u; NZ(r0);
L_809F840: cyc -= 2; w16(r1 + 0, r0);
L_809F842: cyc -= 2; r1 = 0x1u; NZ(r1);
L_809F844: cyc -= 2; w8(r4 + 14, r1);
L_809F846: cyc -= 2; r0 = 0x0u; NZ(r0);
L_809F848: cyc -= 2; w8(r4 + 15, r0);
L_809F84A: cyc -= 2; w8(r4 + 13, r1);
L_809F84C: cyc -= 2; w8(r4 + 10, r1);
L_809F84E: cyc -= 2; ADDS(r0, r4, 0x0u);
L_809F850: cyc -= 2; r14 = 0x80AC854u;
L_809F852: cyc -= 2; { u32 t = r14 + 3968; r14 = 0x809F855u; pc = t & ~1u; goto out; }
L_809F854: cyc -= 2; r1 = 0xC6u; NZ(r1);
L_809F856: cyc -= 2; { u32 v = r1; fc = (v >> 31) & 1; r1 = v << 1; NZ(r1); }
L_809F858: cyc -= 2; goto L_809F87E;
L_809F85A: cyc -= 2; ADDS(r1, r4, 0x0u);
L_809F85C: cyc -= 2; ADDS(r1, r1, 0x68u);
L_809F85E: cyc -= 2; r0 = ldr16(r1 + 0);
L_809F860: cyc -= 2; SUBS(r0, r0, 0x1u);
L_809F862: cyc -= 2; w16(r1 + 0, r0);
L_809F864: cyc -= 2; { u32 v = r0; fc = (v >> 16) & 1; r0 = v << 16; NZ(r0); }
L_809F866: cyc -= 2; CMP(r0, 0x0u);
L_809F868: cyc -= 2; if (!fz) { pc = 0x809F8AEu; goto out; }
L_809F86A: cyc -= 2; r0 = 0x2Du; NZ(r0);
L_809F86C: cyc -= 2; w16(r1 + 0, r0);
L_809F86E: cyc -= 2; w8(r4 + 14, r2);
L_809F870: cyc -= 2; r0 = 0x2u; NZ(r0);
L_809F872: cyc -= 2; w8(r4 + 13, r0);
L_809F874: cyc -= 2; w8(r4 + 10, r0);
L_809F876: cyc -= 2; ADDS(r0, r4, 0x0u);
L_809F878: cyc -= 2; r14 = 0x80AC87Cu;
L_809F87A: cyc -= 2; { u32 t = r14 + 3928; r14 = 0x809F87Du; pc = t & ~1u; goto out; }
L_809F87C: cyc -= 2; r1 = 0x18Du;
L_809F87E: cyc -= 2; ADDS(r0, r4, 0x0u);
L_809F880: cyc -= 2; r14 = 0x80AC884u;
L_809F882: cyc -= 2; { u32 t = r14 + 3728; r14 = 0x809F885u; pc = t & ~1u; goto out; }
L_809F884: cyc -= 2; { pc = 0x809F8AEu; goto out; }
    pc = 0x809F886u; goto out;
bad:
    cpu_fatal("entrada desconocida", pc);
out:
    SAVE(); G.pc = pc; G.cyc = cyc;
}

void rec_8624(void)
{
    REGS();
    switch (pc) {
    case 0x809F88Cu: goto L_809F88C;
    case 0x809F88Eu: goto L_809F88E;
    case 0x809F890u: goto L_809F890;
    case 0x809F892u: goto L_809F892;
    case 0x809F894u: goto L_809F894;
    case 0x809F896u: goto L_809F896;
    case 0x809F898u: goto L_809F898;
    case 0x809F89Au: goto L_809F89A;
    case 0x809F89Cu: goto L_809F89C;
    case 0x809F89Eu: goto L_809F89E;
    case 0x809F8A0u: goto L_809F8A0;
    case 0x809F8A2u: goto L_809F8A2;
    case 0x809F8A4u: goto L_809F8A4;
    case 0x809F8A6u: goto L_809F8A6;
    case 0x809F8A8u: goto L_809F8A8;
    case 0x809F8AAu: goto L_809F8AA;
    case 0x809F8ACu: goto L_809F8AC;
    case 0x809F8AEu: goto L_809F8AE;
    case 0x809F8B0u: goto L_809F8B0;
    case 0x809F8B2u: goto L_809F8B2;
    case 0x809F8B4u: goto L_809F8B4;
    default: goto bad;
    }
L_809F88C: cyc -= 2; ADDS(r1, r4, 0x0u);
L_809F88E: cyc -= 2; ADDS(r1, r1, 0x68u);
L_809F890: cyc -= 2; r0 = ldr16(r1 + 0);
L_809F892: cyc -= 2; SUBS(r0, r0, 0x1u);
L_809F894: cyc -= 2; w16(r1 + 0, r0);
L_809F896: cyc -= 2; { u32 v = r0; fc = (v >> 16) & 1; r0 = v << 16; NZ(r0); }
L_809F898: cyc -= 2; CMP(r0, 0x0u);
L_809F89A: cyc -= 2; if (!fz) goto L_809F8AE;
L_809F89C: cyc -= 2; r0 = 0x3u; NZ(r0);
L_809F89E: cyc -= 2; w8(r4 + 13, r0);
L_809F8A0: cyc -= 2; r1 = 0x2000080u;
L_809F8A2: cyc -= 2; r0 = rd8(r1 + 6);
L_809F8A4: cyc -= 2; ADDS(r0, r0, 0x1u);
L_809F8A6: cyc -= 2; w8(r1 + 6, r0);
L_809F8A8: cyc -= 2; r0 = 0x73u; NZ(r0);
L_809F8AA: cyc -= 2; r14 = 0x80A28AEu;
L_809F8AC: cyc -= 2; { u32 t = r14 + 466; r14 = 0x809F8AFu; pc = t & ~1u; goto out; }
L_809F8AE: cyc -= 2; ADDS(r0, r4, 0x0u);
L_809F8B0: cyc -= 2; r14 = 0x809F8B4u;
L_809F8B2: cyc -= 2; { u32 t = r14 + 80; r14 = 0x809F8B5u; pc = t & ~1u; goto out; }
L_809F8B4: cyc -= 2; { pc = 0x809F8FEu; goto out; }
    pc = 0x809F8B6u; goto out;
bad:
    cpu_fatal("entrada desconocida", pc);
out:
    SAVE(); G.pc = pc; G.cyc = cyc;
}

void rec_8625(void)
{
    REGS();
    switch (pc) {
    case 0x809F8BCu: goto L_809F8BC;
    case 0x809F8BEu: goto L_809F8BE;
    case 0x809F8C0u: goto L_809F8C0;
    case 0x809F8C2u: goto L_809F8C2;
    case 0x809F8C4u: goto L_809F8C4;
    case 0x809F8C6u: goto L_809F8C6;
    case 0x809F8C8u: goto L_809F8C8;
    case 0x809F8CAu: goto L_809F8CA;
    case 0x809F8CCu: goto L_809F8CC;
    case 0x809F8CEu: goto L_809F8CE;
    case 0x809F8D0u: goto L_809F8D0;
    case 0x809F8D2u: goto L_809F8D2;
    case 0x809F8D4u: goto L_809F8D4;
    case 0x809F8D6u: goto L_809F8D6;
    case 0x809F8D8u: goto L_809F8D8;
    case 0x809F8DAu: goto L_809F8DA;
    case 0x809F8DCu: goto L_809F8DC;
    case 0x809F8DEu: goto L_809F8DE;
    case 0x809F8E0u: goto L_809F8E0;
    case 0x809F8E2u: goto L_809F8E2;
    case 0x809F8E4u: goto L_809F8E4;
    case 0x809F8E6u: goto L_809F8E6;
    case 0x809F8E8u: goto L_809F8E8;
    case 0x809F8EAu: goto L_809F8EA;
    case 0x809F8ECu: goto L_809F8EC;
    case 0x809F8EEu: goto L_809F8EE;
    case 0x809F8F0u: goto L_809F8F0;
    case 0x809F8F2u: goto L_809F8F2;
    case 0x809F8F4u: goto L_809F8F4;
    case 0x809F8F6u: goto L_809F8F6;
    case 0x809F8F8u: goto L_809F8F8;
    case 0x809F8FAu: goto L_809F8FA;
    case 0x809F8FCu: goto L_809F8FC;
    case 0x809F8FEu: goto L_809F8FE;
    default: goto bad;
    }
L_809F8BC: cyc -= 2; r0 = rd8(r4 + 10);
L_809F8BE: cyc -= 2; CMP(r0, 0x0u);
L_809F8C0: cyc -= 2; if (fz) goto L_809F8F8;
L_809F8C2: cyc -= 2; CMP(r0, 0x2u);
L_809F8C4: cyc -= 2; if (!fz) goto L_809F8F8;
L_809F8C6: cyc -= 2; r0 = rd8(r4 + 13);
L_809F8C8: cyc -= 2; CMP(r0, 0x0u);
L_809F8CA: cyc -= 2; if (!fz) goto L_809F8F8;
L_809F8CC: cyc -= 2; r0 = 0x1u; NZ(r0);
L_809F8CE: cyc -= 2; w8(r4 + 13, r0);
L_809F8D0: cyc -= 2; r0 = 0x2Eu; NZ(r0);
L_809F8D2: cyc -= 2; r1 = ldrsh(r4 + r0);
L_809F8D4: cyc -= 2; r2 = 0x3000BF0u;
L_809F8D6: cyc -= 2; r0 = ldr16(r2 + 6);
L_809F8D8: cyc -= 2; SUBS(r1, r1, r0);
L_809F8DA: cyc -= 2; { u32 v = r1; fc = (v >> 3) & 1; r1 = (u32)((s32)v >> 4); NZ(r1); }
L_809F8DC: cyc -= 2; r3 = 0x3Fu; NZ(r3);
L_809F8DE: cyc -= 2; r1 &= r3; NZ(r1);
L_809F8E0: cyc -= 2; r5 = 0x32u; NZ(r5);
L_809F8E2: cyc -= 2; r0 = ldrsh(r4 + r5);
L_809F8E4: cyc -= 2; r2 = ldr16(r2 + 8);
L_809F8E6: cyc -= 2; SUBS(r0, r0, r2);
L_809F8E8: cyc -= 2; { u32 v = r0; fc = (v >> 3) & 1; r0 = (u32)((s32)v >> 4); NZ(r0); }
L_809F8EA: cyc -= 2; r0 &= r3; NZ(r0);
L_809F8EC: cyc -= 2; { u32 v = r0; fc = (v >> 26) & 1; r0 = v << 6; NZ(r0); }
L_809F8EE: cyc -= 2; r1 |= r0; NZ(r1);
L_809F8F0: cyc -= 2; r0 = 0x39u; NZ(r0);
L_809F8F2: cyc -= 2; r2 = 0x1u; NZ(r2);
L_809F8F4: cyc -= 2; r14 = 0x807A8F8u;
L_809F8F6: cyc -= 2; { u32 t = r14 + 1088; r14 = 0x809F8F9u; pc = t & ~1u; goto out; }
L_809F8F8: cyc -= 2; ADDS(r0, r4, 0x0u);
L_809F8FA: cyc -= 2; r14 = 0x809F8FEu;
L_809F8FC: cyc -= 2; { u32 t = r14 + 6; r14 = 0x809F8FFu; pc = t & ~1u; goto out; }
L_809F8FE: cyc -= 2; { u32 ea = r13 & ~3u; r4 = rd32(ea); ea += 4; r5 = rd32(ea); ea += 4; pc = rd32(ea) & ~1u; ea += 4; r13 = ea; goto out; }
    pc = 0x809F900u; goto out;
bad:
    cpu_fatal("entrada desconocida", pc);
out:
    SAVE(); G.pc = pc; G.cyc = cyc;
}

void rec_8626(void)
{
    REGS();
    switch (pc) {
    case 0x809F904u: goto L_809F904;
    case 0x809F906u: goto L_809F906;
    case 0x809F908u: goto L_809F908;
    case 0x809F90Au: goto L_809F90A;
    case 0x809F90Cu: goto L_809F90C;
    case 0x809F90Eu: goto L_809F90E;
    case 0x809F910u: goto L_809F910;
    case 0x809F912u: goto L_809F912;
    case 0x809F914u: goto L_809F914;
    case 0x809F916u: goto L_809F916;
    case 0x809F918u: goto L_809F918;
    case 0x809F91Au: goto L_809F91A;
    case 0x809F91Cu: goto L_809F91C;
    case 0x809F91Eu: goto L_809F91E;
    case 0x809F920u: goto L_809F920;
    case 0x809F922u: goto L_809F922;
    case 0x809F924u: goto L_809F924;
    case 0x809F926u: goto L_809F926;
    case 0x809F928u: goto L_809F928;
    case 0x809F92Au: goto L_809F92A;
    case 0x809F92Cu: goto L_809F92C;
    case 0x809F92Eu: goto L_809F92E;
    default: goto bad;
    }
L_809F904: cyc -= 2; { r13 -= 4; u32 ea = r13 & ~3u; w32(ea, r14); ea += 4; }
L_809F906: cyc -= 2; ADDS(r2, r0, 0x0u);
L_809F908: cyc -= 2; r0 = rd8(r2 + 14);
L_809F90A: cyc -= 2; SUBS(r0, r0, 0x1u);
L_809F90C: cyc -= 2; w8(r2 + 14, r0);
L_809F90E: cyc -= 2; { u32 v = r0; fc = (v >> 8) & 1; r0 = v << 24; NZ(r0); }
L_809F910: cyc -= 2; CMP(r0, 0x0u);
L_809F912: cyc -= 2; if (!fz) goto L_809F92E;
L_809F914: cyc -= 2; r0 = 0x8u; NZ(r0);
L_809F916: cyc -= 2; w8(r2 + 14, r0);
L_809F918: cyc -= 2; r1 = 0x8123FB0u;
L_809F91A: cyc -= 2; r0 = rd8(r2 + 10);
L_809F91C: cyc -= 2; ADDS(r0, r0, r1);
L_809F91E: cyc -= 2; r1 = rd8(r2 + 15);
L_809F920: cyc -= 2; r0 = rd8(r0 + 0);
L_809F922: cyc -= 2; ADDS(r0, r1, r0);
L_809F924: cyc -= 2; w8(r2 + 30, r0);
L_809F926: cyc -= 2; ADDS(r1, r1, 0x1u);
L_809F928: cyc -= 2; r0 = 0x3u; NZ(r0);
L_809F92A: cyc -= 2; r1 &= r0; NZ(r1);
L_809F92C: cyc -= 2; w8(r2 + 15, r1);
L_809F92E: cyc -= 2; { u32 ea = r13 & ~3u; pc = rd32(ea) & ~1u; ea += 4; r13 = ea; goto out; }
    pc = 0x809F930u; goto out;
bad:
    cpu_fatal("entrada desconocida", pc);
out:
    SAVE(); G.pc = pc; G.cyc = cyc;
}

void rec_8627(void)
{
    REGS();
    switch (pc) {
    case 0x809F934u: goto L_809F934;
    case 0x809F936u: goto L_809F936;
    case 0x809F938u: goto L_809F938;
    case 0x809F93Au: goto L_809F93A;
    case 0x809F93Cu: goto L_809F93C;
    case 0x809F93Eu: goto L_809F93E;
    case 0x809F940u: goto L_809F940;
    case 0x809F942u: goto L_809F942;
    case 0x809F944u: goto L_809F944;
    default: goto bad;
    }
L_809F934: cyc -= 2; { r13 -= 4; u32 ea = r13 & ~3u; w32(ea, r14); ea += 4; }
L_809F936: cyc -= 2; r2 = 0x8123FB4u;
L_809F938: cyc -= 2; r1 = rd8(r0 + 12);
L_809F93A: cyc -= 2; { u32 v = r1; fc = (v >> 30) & 1; r1 = v << 2; NZ(r1); }
L_809F93C: cyc -= 2; ADDS(r1, r1, r2);
L_809F93E: cyc -= 2; r1 = ldr32(r1 + 0);
L_809F940: cyc -= 2; r14 = 0x8000944u;
L_809F942: cyc -= 2; { u32 t = r14 + 1528; r14 = 0x809F945u; pc = t & ~1u; goto out; }
L_809F944: cyc -= 2; { u32 ea = r13 & ~3u; pc = rd32(ea) & ~1u; ea += 4; r13 = ea; goto out; }
    pc = 0x809F946u; goto out;
bad:
    cpu_fatal("entrada desconocida", pc);
out:
    SAVE(); G.pc = pc; G.cyc = cyc;
}

void rec_8628(void)
{
    REGS();
    switch (pc) {
    case 0x809F94Cu: goto L_809F94C;
    case 0x809F94Eu: goto L_809F94E;
    case 0x809F950u: goto L_809F950;
    case 0x809F952u: goto L_809F952;
    case 0x809F954u: goto L_809F954;
    case 0x809F956u: goto L_809F956;
    case 0x809F958u: goto L_809F958;
    case 0x809F95Au: goto L_809F95A;
    case 0x809F95Cu: goto L_809F95C;
    case 0x809F95Eu: goto L_809F95E;
    case 0x809F960u: goto L_809F960;
    case 0x809F962u: goto L_809F962;
    case 0x809F964u: goto L_809F964;
    case 0x809F966u: goto L_809F966;
    case 0x809F968u: goto L_809F968;
    case 0x809F96Au: goto L_809F96A;
    case 0x809F96Cu: goto L_809F96C;
    case 0x809F96Eu: goto L_809F96E;
    case 0x809F970u: goto L_809F970;
    case 0x809F972u: goto L_809F972;
    case 0x809F974u: goto L_809F974;
    case 0x809F976u: goto L_809F976;
    case 0x809F978u: goto L_809F978;
    case 0x809F97Au: goto L_809F97A;
    case 0x809F97Cu: goto L_809F97C;
    case 0x809F97Eu: goto L_809F97E;
    default: goto bad;
    }
L_809F94C: cyc -= 2; { r13 -= 4; u32 ea = r13 & ~3u; w32(ea, r14); ea += 4; }
L_809F94E: cyc -= 2; r1 = rd8(r0 + 12);
L_809F950: cyc -= 2; ADDS(r1, r1, 0x1u);
L_809F952: cyc -= 2; r3 = 0x0u; NZ(r3);
L_809F954: cyc -= 2; w8(r0 + 12, r1);
L_809F956: cyc -= 2; ADDS(r2, r0, 0x0u);
L_809F958: cyc -= 2; ADDS(r2, r2, 0x38u);
L_809F95A: cyc -= 2; r1 = 0x1u; NZ(r1);
L_809F95C: cyc -= 2; w8(r2 + 0, r1);
L_809F95E: cyc -= 2; r1 = rd8(r0 + 25);
L_809F960: cyc -= 2; r2 = 0xC0u; NZ(r2);
L_809F962: cyc -= 2; r1 |= r2; NZ(r1);
L_809F964: cyc -= 2; w8(r0 + 25, r1);
L_809F966: cyc -= 2; r1 = 0x29u; NZ(r1);
L_809F968: cyc -= 2; ADDS(r1, r1, r0);
L_809F96A: cyc -= 2; r12 = r1;
L_809F96C: cyc -= 2; r1 = rd8(r1 + 0);
L_809F96E: cyc -= 2; r2 = 0x7u; NZ(r2);
L_809F970: cyc -= 2; r1 |= r2; NZ(r1);
L_809F972: cyc -= 2; r2 = r12;
L_809F974: cyc -= 2; w8(r2 + 0, r1);
L_809F976: cyc -= 2; w8(r0 + 13, r3);
L_809F978: cyc -= 2; r1 = 0x0u; NZ(r1);
L_809F97A: cyc -= 2; r14 = 0x800397Eu;
L_809F97C: cyc -= 2; { u32 t = r14 + 2426; r14 = 0x809F97Fu; pc = t & ~1u; goto out; }
L_809F97E: cyc -= 2; { u32 ea = r13 & ~3u; pc = rd32(ea) & ~1u; ea += 4; r13 = ea; goto out; }
    pc = 0x809F980u; goto out;
bad:
    cpu_fatal("entrada desconocida", pc);
out:
    SAVE(); G.pc = pc; G.cyc = cyc;
}

void rec_8629(void)
{
    REGS();
    switch (pc) {
    case 0x809F980u: goto L_809F980;
    case 0x809F982u: goto L_809F982;
    case 0x809F984u: goto L_809F984;
    case 0x809F986u: goto L_809F986;
    case 0x809F988u: goto L_809F988;
    case 0x809F98Au: goto L_809F98A;
    case 0x809F98Cu: goto L_809F98C;
    case 0x809F98Eu: goto L_809F98E;
    case 0x809F990u: goto L_809F990;
    case 0x809F992u: goto L_809F992;
    case 0x809F994u: goto L_809F994;
    case 0x809F996u: goto L_809F996;
    case 0x809F998u: goto L_809F998;
    case 0x809F99Au: goto L_809F99A;
    case 0x809F99Cu: goto L_809F99C;
    case 0x809F99Eu: goto L_809F99E;
    case 0x809F9A0u: goto L_809F9A0;
    case 0x809F9A2u: goto L_809F9A2;
    case 0x809F9A4u: goto L_809F9A4;
    case 0x809F9A6u: goto L_809F9A6;
    case 0x809F9A8u: goto L_809F9A8;
    default: goto bad;
    }
L_809F980: cyc -= 2; { r13 -= 8; u32 ea = r13 & ~3u; w32(ea, r4); ea += 4; w32(ea, r14); ea += 4; }
L_809F982: cyc -= 2; ADDS(r4, r0, 0x0u);
L_809F984: cyc -= 2; r0 = 0x0u; NZ(r0);
L_809F986: cyc -= 2; r14 = 0x807B98Au;
L_809F988: cyc -= 2; { u32 t = r14 + 3286; r14 = 0x809F98Bu; pc = t & ~1u; goto out; }
L_809F98A: cyc -= 2; CMP(r0, 0x0u);
L_809F98C: cyc -= 2; if (fz) goto L_809F9A8;
L_809F98E: cyc -= 2; ADDS(r0, r4, 0x0u);
L_809F990: cyc -= 2; r14 = 0x8003994u;
L_809F992: cyc -= 2; { u32 t = r14 + 2424; r14 = 0x809F995u; pc = t & ~1u; goto out; }
L_809F994: cyc -= 2; ADDS(r0, r4, 0x0u);
L_809F996: cyc -= 2; ADDS(r0, r0, 0x5Au);
L_809F998: cyc -= 2; r1 = rd8(r0 + 0);
L_809F99A: cyc -= 2; r0 = 0x80u; NZ(r0);
L_809F99C: cyc -= 2; r0 &= r1; NZ(r0);
L_809F99E: cyc -= 2; CMP(r0, 0x0u);
L_809F9A0: cyc -= 2; if (fz) goto L_809F9A8;
L_809F9A2: cyc -= 2; r0 = rd8(r4 + 12);
L_809F9A4: cyc -= 2; ADDS(r0, r0, 0x1u);
L_809F9A6: cyc -= 2; w8(r4 + 12, r0);
L_809F9A8: cyc -= 2; { u32 ea = r13 & ~3u; r4 = rd32(ea); ea += 4; pc = rd32(ea) & ~1u; ea += 4; r13 = ea; goto out; }
    pc = 0x809F9AAu; goto out;
bad:
    cpu_fatal("entrada desconocida", pc);
out:
    SAVE(); G.pc = pc; G.cyc = cyc;
}

void rec_8630(void)
{
    REGS();
    switch (pc) {
    case 0x809F9ACu: goto L_809F9AC;
    case 0x809F9AEu: goto L_809F9AE;
    case 0x809F9B0u: goto L_809F9B0;
    case 0x809F9B2u: goto L_809F9B2;
    case 0x809F9B4u: goto L_809F9B4;
    case 0x809F9B6u: goto L_809F9B6;
    case 0x809F9B8u: goto L_809F9B8;
    case 0x809F9BAu: goto L_809F9BA;
    case 0x809F9BCu: goto L_809F9BC;
    case 0x809F9BEu: goto L_809F9BE;
    case 0x809F9C0u: goto L_809F9C0;
    case 0x809F9C2u: goto L_809F9C2;
    case 0x809F9C4u: goto L_809F9C4;
    case 0x809F9C6u: goto L_809F9C6;
    case 0x809F9C8u: goto L_809F9C8;
    case 0x809F9CAu: goto L_809F9CA;
    case 0x809F9CCu: goto L_809F9CC;
    case 0x809F9CEu: goto L_809F9CE;
    case 0x809F9D0u: goto L_809F9D0;
    case 0x809F9D2u: goto L_809F9D2;
    case 0x809F9D4u: goto L_809F9D4;
    case 0x809F9D6u: goto L_809F9D6;
    case 0x809F9D8u: goto L_809F9D8;
    case 0x809F9DAu: goto L_809F9DA;
    case 0x809F9DCu: goto L_809F9DC;
    case 0x809F9DEu: goto L_809F9DE;
    default: goto bad;
    }
L_809F9AC: cyc -= 2; { r13 -= 8; u32 ea = r13 & ~3u; w32(ea, r4); ea += 4; w32(ea, r14); ea += 4; }
L_809F9AE: cyc -= 2; ADDS(r4, r0, 0x0u);
L_809F9B0: cyc -= 2; r0 = 0x1u; NZ(r0);
L_809F9B2: cyc -= 2; r14 = 0x807B9B6u;
L_809F9B4: cyc -= 2; { u32 t = r14 + 3242; r14 = 0x809F9B7u; pc = t & ~1u; goto out; }
L_809F9B6: cyc -= 2; CMP(r0, 0x0u);
L_809F9B8: cyc -= 2; if (fz) goto L_809F9DE;
L_809F9BA: cyc -= 2; ADDS(r0, r4, 0x0u);
L_809F9BC: cyc -= 2; r14 = 0x809F9C0u;
L_809F9BE: cyc -= 2; { u32 t = r14 + 36; r14 = 0x809F9C1u; pc = t & ~1u; goto out; }
L_809F9C0: cyc -= 2; ADDS(r0, r4, 0x0u);
L_809F9C2: cyc -= 2; r1 = 0x1Eu; NZ(r1);
L_809F9C4: cyc -= 2; r14 = 0x805D9C8u;
L_809F9C6: cyc -= 2; { u32 t = r14 + 1440; r14 = 0x809F9C9u; pc = t & ~1u; goto out; }
L_809F9C8: cyc -= 2; r1 = 0x3001160u;
L_809F9CA: cyc -= 2; ADDS(r0, r4, 0x0u);
L_809F9CC: cyc -= 2; r2 = 0x10u; NZ(r2);
L_809F9CE: cyc -= 2; r3 = 0x10u; NZ(r3);
L_809F9D0: cyc -= 2; r14 = 0x80039D4u;
L_809F9D2: cyc -= 2; { u32 t = r14 + 2148; r14 = 0x809F9D5u; pc = t & ~1u; goto out; }
L_809F9D4: cyc -= 2; CMP(r0, 0x0u);
L_809F9D6: cyc -= 2; if (fz) goto L_809F9DE;
L_809F9D8: cyc -= 2; r0 = 0x37u; NZ(r0);
L_809F9DA: cyc -= 2; r14 = 0x805A9DEu;
L_809F9DC: cyc -= 2; { u32 t = r14 + 1102; r14 = 0x809F9DFu; pc = t & ~1u; goto out; }
L_809F9DE: cyc -= 2; { u32 ea = r13 & ~3u; r4 = rd32(ea); ea += 4; pc = rd32(ea) & ~1u; ea += 4; r13 = ea; goto out; }
    pc = 0x809F9E0u; goto out;
bad:
    cpu_fatal("entrada desconocida", pc);
out:
    SAVE(); G.pc = pc; G.cyc = cyc;
}

void rec_8631(void)
{
    REGS();
    switch (pc) {
    case 0x809F9E4u: goto L_809F9E4;
    case 0x809F9E6u: goto L_809F9E6;
    case 0x809F9E8u: goto L_809F9E8;
    case 0x809F9EAu: goto L_809F9EA;
    case 0x809F9ECu: goto L_809F9EC;
    case 0x809F9EEu: goto L_809F9EE;
    case 0x809F9F0u: goto L_809F9F0;
    case 0x809F9F2u: goto L_809F9F2;
    case 0x809F9F4u: goto L_809F9F4;
    case 0x809F9F6u: goto L_809F9F6;
    case 0x809F9F8u: goto L_809F9F8;
    case 0x809F9FAu: goto L_809F9FA;
    case 0x809F9FCu: goto L_809F9FC;
    case 0x809F9FEu: goto L_809F9FE;
    case 0x809FA00u: goto L_809FA00;
    case 0x809FA02u: goto L_809FA02;
    case 0x809FA04u: goto L_809FA04;
    case 0x809FA06u: goto L_809FA06;
    case 0x809FA08u: goto L_809FA08;
    default: goto bad;
    }
L_809F9E4: cyc -= 2; { r13 -= 8; u32 ea = r13 & ~3u; w32(ea, r4); ea += 4; w32(ea, r14); ea += 4; }
L_809F9E6: cyc -= 2; r4 = 0x0u; NZ(r4);
L_809F9E8: cyc -= 2; r1 = 0x1u; NZ(r1);
L_809F9EA: cyc -= 2; w8(r0 + 13, r1);
L_809F9EC: cyc -= 2; r1 = 0x3001160u;
L_809F9EE: cyc -= 2; r14 = 0x806E9F2u;
L_809F9F0: cyc -= 2; { u32 t = r14 + 2674; r14 = 0x809F9F3u; pc = t & ~1u; goto out; }
L_809F9F2: cyc -= 2; r2 = 0x3003F80u;
L_809F9F4: cyc -= 2; r0 = 0x3u; NZ(r0);
L_809F9F6: cyc -= 2; w8(r2 + 12, r0);
L_809F9F8: cyc -= 2; ADDS(r0, r2, 0x0u);
L_809F9FA: cyc -= 2; ADDS(r0, r0, 0x38u);
L_809F9FC: cyc -= 2; w8(r0 + 0, r4);
L_809F9FE: cyc -= 2; r0 = ldr32(r2 + 48);
L_809FA00: cyc -= 2; r1 = 0x80u; NZ(r1);
L_809FA02: cyc -= 2; { u32 v = r1; fc = (v >> 24) & 1; r1 = v << 8; NZ(r1); }
L_809FA04: cyc -= 2; r0 |= r1; NZ(r0);
L_809FA06: cyc -= 2; w32(r2 + 48, r0);
L_809FA08: cyc -= 2; { u32 ea = r13 & ~3u; r4 = rd32(ea); ea += 4; pc = rd32(ea) & ~1u; ea += 4; r13 = ea; goto out; }
    pc = 0x809FA0Au; goto out;
bad:
    cpu_fatal("entrada desconocida", pc);
out:
    SAVE(); G.pc = pc; G.cyc = cyc;
}

void rec_8632(void)
{
    REGS();
    switch (pc) {
    case 0x809FA14u: goto L_809FA14;
    case 0x809FA16u: goto L_809FA16;
    case 0x809FA18u: goto L_809FA18;
    case 0x809FA1Au: goto L_809FA1A;
    case 0x809FA1Cu: goto L_809FA1C;
    case 0x809FA1Eu: goto L_809FA1E;
    case 0x809FA20u: goto L_809FA20;
    case 0x809FA22u: goto L_809FA22;
    case 0x809FA24u: goto L_809FA24;
    case 0x809FA26u: goto L_809FA26;
    case 0x809FA28u: goto L_809FA28;
    case 0x809FA2Au: goto L_809FA2A;
    case 0x809FA2Cu: goto L_809FA2C;
    case 0x809FA2Eu: goto L_809FA2E;
    default: goto bad;
    }
L_809FA14: cyc -= 2; { r13 -= 8; u32 ea = r13 & ~3u; w32(ea, r4); ea += 4; w32(ea, r14); ea += 4; }
L_809FA16: cyc -= 2; ADDS(r4, r0, 0x0u);
L_809FA18: cyc -= 2; r1 = 0x8123FE0u;
L_809FA1A: cyc -= 2; r0 = rd8(r4 + 12);
L_809FA1C: cyc -= 2; { u32 v = r0; fc = (v >> 30) & 1; r0 = v << 2; NZ(r0); }
L_809FA1E: cyc -= 2; ADDS(r0, r0, r1);
L_809FA20: cyc -= 2; r1 = ldr32(r0 + 0);
L_809FA22: cyc -= 2; ADDS(r0, r4, 0x0u);
L_809FA24: cyc -= 2; r14 = 0x8000A28u;
L_809FA26: cyc -= 2; { u32 t = r14 + 1300; r14 = 0x809FA29u; pc = t & ~1u; goto out; }
L_809FA28: cyc -= 2; ADDS(r0, r4, 0x0u);
L_809FA2A: cyc -= 2; r14 = 0x807FA2Eu;
L_809FA2C: cyc -= 2; { u32 t = r14 + 3174; r14 = 0x809FA2Fu; pc = t & ~1u; goto out; }
L_809FA2E: cyc -= 2; { u32 ea = r13 & ~3u; r4 = rd32(ea); ea += 4; pc = rd32(ea) & ~1u; ea += 4; r13 = ea; goto out; }
    pc = 0x809FA30u; goto out;
bad:
    cpu_fatal("entrada desconocida", pc);
out:
    SAVE(); G.pc = pc; G.cyc = cyc;
}

void rec_8633(void)
{
    REGS();
    switch (pc) {
    case 0x809FA34u: goto L_809FA34;
    case 0x809FA36u: goto L_809FA36;
    case 0x809FA38u: goto L_809FA38;
    case 0x809FA3Au: goto L_809FA3A;
    case 0x809FA3Cu: goto L_809FA3C;
    case 0x809FA3Eu: goto L_809FA3E;
    case 0x809FA40u: goto L_809FA40;
    case 0x809FA42u: goto L_809FA42;
    case 0x809FA44u: goto L_809FA44;
    case 0x809FA46u: goto L_809FA46;
    case 0x809FA48u: goto L_809FA48;
    case 0x809FA4Au: goto L_809FA4A;
    case 0x809FA4Cu: goto L_809FA4C;
    case 0x809FA4Eu: goto L_809FA4E;
    case 0x809FA50u: goto L_809FA50;
    case 0x809FA52u: goto L_809FA52;
    case 0x809FA54u: goto L_809FA54;
    case 0x809FA56u: goto L_809FA56;
    case 0x809FA58u: goto L_809FA58;
    case 0x809FA5Au: goto L_809FA5A;
    case 0x809FA5Cu: goto L_809FA5C;
    case 0x809FA5Eu: goto L_809FA5E;
    case 0x809FA60u: goto L_809FA60;
    case 0x809FA62u: goto L_809FA62;
    case 0x809FA64u: goto L_809FA64;
    case 0x809FA66u: goto L_809FA66;
    case 0x809FA68u: goto L_809FA68;
    case 0x809FA6Au: goto L_809FA6A;
    case 0x809FA6Cu: goto L_809FA6C;
    case 0x809FA6Eu: goto L_809FA6E;
    case 0x809FA70u: goto L_809FA70;
    case 0x809FA72u: goto L_809FA72;
    case 0x809FA74u: goto L_809FA74;
    case 0x809FA76u: goto L_809FA76;
    case 0x809FA78u: goto L_809FA78;
    case 0x809FA7Au: goto L_809FA7A;
    case 0x809FA7Cu: goto L_809FA7C;
    case 0x809FA7Eu: goto L_809FA7E;
    case 0x809FA80u: goto L_809FA80;
    case 0x809FA82u: goto L_809FA82;
    case 0x809FA84u: goto L_809FA84;
    case 0x809FA86u: goto L_809FA86;
    case 0x809FA88u: goto L_809FA88;
    case 0x809FA8Au: goto L_809FA8A;
    case 0x809FA8Cu: goto L_809FA8C;
    case 0x809FA8Eu: goto L_809FA8E;
    case 0x809FA90u: goto L_809FA90;
    case 0x809FA92u: goto L_809FA92;
    case 0x809FA94u: goto L_809FA94;
    case 0x809FA96u: goto L_809FA96;
    case 0x809FA98u: goto L_809FA98;
    case 0x809FA9Au: goto L_809FA9A;
    case 0x809FA9Cu: goto L_809FA9C;
    case 0x809FA9Eu: goto L_809FA9E;
    case 0x809FAA0u: goto L_809FAA0;
    case 0x809FAA2u: goto L_809FAA2;
    case 0x809FAA4u: goto L_809FAA4;
    case 0x809FAA6u: goto L_809FAA6;
    case 0x809FAA8u: goto L_809FAA8;
    case 0x809FAAAu: goto L_809FAAA;
    case 0x809FAACu: goto L_809FAAC;
    case 0x809FAAEu: goto L_809FAAE;
    case 0x809FAB0u: goto L_809FAB0;
    case 0x809FAB2u: goto L_809FAB2;
    case 0x809FAB4u: goto L_809FAB4;
    case 0x809FAB6u: goto L_809FAB6;
    case 0x809FAB8u: goto L_809FAB8;
    case 0x809FABAu: goto L_809FABA;
    case 0x809FABCu: goto L_809FABC;
    case 0x809FABEu: goto L_809FABE;
    case 0x809FAC0u: goto L_809FAC0;
    case 0x809FAC2u: goto L_809FAC2;
    case 0x809FAC4u: goto L_809FAC4;
    case 0x809FAC6u: goto L_809FAC6;
    case 0x809FAC8u: goto L_809FAC8;
    case 0x809FACAu: goto L_809FACA;
    case 0x809FACCu: goto L_809FACC;
    case 0x809FACEu: goto L_809FACE;
    default: goto bad;
    }
L_809FA34: cyc -= 2; { r13 -= 8; u32 ea = r13 & ~3u; w32(ea, r4); ea += 4; w32(ea, r14); ea += 4; }
L_809FA36: cyc -= 2; ADDS(r4, r0, 0x0u);
L_809FA38: cyc -= 2; r2 = 0x1u; NZ(r2);
L_809FA3A: cyc -= 2; r3 = 0x1u; NZ(r3);
L_809FA3C: cyc -= 2; w8(r4 + 12, r3);
L_809FA3E: cyc -= 2; r1 = rd8(r4 + 24);
L_809FA40: cyc -= 2; r0 = 0x4u; NZ(r0);
L_809FA42: cyc -= 2; SUBS(r0, 0u, r0);
L_809FA44: cyc -= 2; r0 &= r1; NZ(r0);
L_809FA46: cyc -= 2; r0 |= r2; NZ(r0);
L_809FA48: cyc -= 2; w8(r4 + 24, r0);
L_809FA4A: cyc -= 2; ADDS(r2, r4, 0x0u);
L_809FA4C: cyc -= 2; ADDS(r2, r2, 0x29u);
L_809FA4E: cyc -= 2; r1 = rd8(r2 + 0);
L_809FA50: cyc -= 2; r0 = 0x39u; NZ(r0);
L_809FA52: cyc -= 2; SUBS(r0, 0u, r0);
L_809FA54: cyc -= 2; r0 &= r1; NZ(r0);
L_809FA56: cyc -= 2; r1 = 0x10u; NZ(r1);
L_809FA58: cyc -= 2; r0 |= r1; NZ(r0);
L_809FA5A: cyc -= 2; w8(r2 + 0, r0);
L_809FA5C: cyc -= 2; r1 = rd8(r4 + 25);
L_809FA5E: cyc -= 2; r0 = 0x3Fu; NZ(r0);
L_809FA60: cyc -= 2; r0 &= r1; NZ(r0);
L_809FA62: cyc -= 2; r1 = 0x40u; NZ(r1);
L_809FA64: cyc -= 2; r0 |= r1; NZ(r0);
L_809FA66: cyc -= 2; w8(r4 + 25, r0);
L_809FA68: cyc -= 2; r0 = 0x80FC6E4u;
L_809FA6A: cyc -= 2; w32(r4 + 72, r0);
L_809FA6C: cyc -= 2; r0 = 0xFF40u;
L_809FA6E: cyc -= 2; w16(r4 + 54, r0);
L_809FA70: cyc -= 2; ADDS(r1, r4, 0x0u);
L_809FA72: cyc -= 2; ADDS(r1, r1, 0x6Au);
L_809FA74: cyc -= 2; r0 = 0x40u; NZ(r0);
L_809FA76: cyc -= 2; w8(r1 + 0, r0);
L_809FA78: cyc -= 2; r0 = rd8(r4 + 10);
L_809FA7A: cyc -= 2; CMP(r0, 0x43u);
L_809FA7C: cyc -= 2; if (!fz && fn == fv) goto L_809FA9A;
L_809FA7E: cyc -= 2; CMP(r0, 0x42u);
L_809FA80: cyc -= 2; if (fn == fv) goto L_809FA9A;
L_809FA82: cyc -= 2; CMP(r0, 0x40u);
L_809FA84: cyc -= 2; if (fz) goto L_809FA9A;
L_809FA86: cyc -= 2; CMP(r0, 0x41u);
L_809FA88: cyc -= 2; if (!fz) goto L_809FA9A;
L_809FA8A: cyc -= 2; r2 = 0x3000F50u;
L_809FA8C: cyc -= 2; r1 = ldr16(r2 + 0);
L_809FA8E: cyc -= 2; r0 = 0xFDFFu;
L_809FA90: cyc -= 2; r0 &= r1; NZ(r0);
L_809FA92: cyc -= 2; w16(r2 + 0, r0);
L_809FA94: cyc -= 2; ADDS(r0, r4, 0x0u);
L_809FA96: cyc -= 2; ADDS(r0, r0, 0x38u);
L_809FA98: cyc -= 2; w8(r0 + 0, r3);
L_809FA9A: cyc -= 2; r0 = 0x800A14Cu;
L_809FA9C: cyc -= 2; r14 = 0x807CAA0u;
L_809FA9E: cyc -= 2; { u32 t = r14 + 2736; r14 = 0x809FAA1u; pc = t & ~1u; goto out; }
L_809FAA0: cyc -= 2; r1 = 0x3000F50u;
L_809FAA2: cyc -= 2; ADDS(r2, r1, 0x0u);
L_809FAA4: cyc -= 2; ADDS(r2, r2, 0x66u);
L_809FAA6: cyc -= 2; r0 = 0xC8u; NZ(r0);
L_809FAA8: cyc -= 2; { u32 v = r0; fc = (v >> 29) & 1; r0 = v << 3; NZ(r0); }
L_809FAAA: cyc -= 2; w16(r2 + 0, r0);
L_809FAAC: cyc -= 2; ADDS(r1, r1, 0x68u);
L_809FAAE: cyc -= 2; r0 = 0x80u; NZ(r0);
L_809FAB0: cyc -= 2; { u32 v = r0; fc = (v >> 27) & 1; r0 = v << 5; NZ(r0); }
L_809FAB2: cyc -= 2; w16(r1 + 0, r0);
L_809FAB4: cyc -= 2; r14 = 0x805AAB8u;
L_809FAB6: cyc -= 2; { u32 t = r14 + 3120; r14 = 0x809FAB9u; pc = t & ~1u; goto out; }
L_809FAB8: cyc -= 2; r2 = rd8(r4 + 10);
L_809FABA: cyc -= 2; SUBS(r2, r2, 0x40u);
L_809FABC: cyc -= 2; ADDS(r0, r4, 0x0u);
L_809FABE: cyc -= 2; r1 = 0xADu; NZ(r1);
L_809FAC0: cyc -= 2; r3 = 0x0u; NZ(r3);
L_809FAC2: cyc -= 2; r14 = 0x80A1AC6u;
L_809FAC4: cyc -= 2; { u32 t = r14 + 1758; r14 = 0x809FAC7u; pc = t & ~1u; goto out; }
L_809FAC6: cyc -= 2; CMP(r0, 0x0u);
L_809FAC8: cyc -= 2; if (fz) goto L_809FACE;
L_809FACA: cyc -= 2; w32(r0 + 80, r4);
L_809FACC: cyc -= 2; w32(r4 + 84, r0);
L_809FACE: cyc -= 2; { u32 ea = r13 & ~3u; r4 = rd32(ea); ea += 4; pc = rd32(ea) & ~1u; ea += 4; r13 = ea; goto out; }
    pc = 0x809FAD0u; goto out;
bad:
    cpu_fatal("entrada desconocida", pc);
out:
    SAVE(); G.pc = pc; G.cyc = cyc;
}

void rec_8634(void)
{
    REGS();
    switch (pc) {
    case 0x809FAE4u: goto L_809FAE4;
    case 0x809FAE6u: goto L_809FAE6;
    case 0x809FAE8u: goto L_809FAE8;
    case 0x809FAEAu: goto L_809FAEA;
    case 0x809FAECu: goto L_809FAEC;
    case 0x809FAEEu: goto L_809FAEE;
    case 0x809FAF0u: goto L_809FAF0;
    case 0x809FAF2u: goto L_809FAF2;
    case 0x809FAF4u: goto L_809FAF4;
    case 0x809FAF6u: goto L_809FAF6;
    case 0x809FAF8u: goto L_809FAF8;
    case 0x809FAFAu: goto L_809FAFA;
    case 0x809FAFCu: goto L_809FAFC;
    case 0x809FAFEu: goto L_809FAFE;
    case 0x809FB00u: goto L_809FB00;
    case 0x809FB02u: goto L_809FB02;
    case 0x809FB04u: goto L_809FB04;
    case 0x809FB06u: goto L_809FB06;
    case 0x809FB08u: goto L_809FB08;
    case 0x809FB0Au: goto L_809FB0A;
    case 0x809FB0Cu: goto L_809FB0C;
    default: goto bad;
    }
L_809FAE4: cyc -= 2; { r13 -= 12; u32 ea = r13 & ~3u; w32(ea, r4); ea += 4; w32(ea, r5); ea += 4; w32(ea, r14); ea += 4; }
L_809FAE6: cyc -= 2; ADDS(r4, r0, 0x0u);
L_809FAE8: cyc -= 2; r5 = 0x2033280u;
L_809FAEA: cyc -= 2; r0 = ldr32(r5 + 0);
L_809FAEC: cyc -= 2; r1 = 0x4u; NZ(r1);
L_809FAEE: cyc -= 2; r0 &= r1; NZ(r0);
L_809FAF0: cyc -= 2; CMP(r0, 0x0u);
L_809FAF2: cyc -= 2; if (fz) { pc = 0x809FB1Eu; goto out; }
L_809FAF4: cyc -= 2; ADDS(r0, r4, 0x0u);
L_809FAF6: cyc -= 2; r14 = 0x809FAFAu;
L_809FAF8: cyc -= 2; { u32 t = r14 + 382; r14 = 0x809FAFBu; pc = t & ~1u; goto out; }
L_809FAFA: cyc -= 2; r2 = ldr16(r4 + 54);
L_809FAFC: cyc -= 2; r0 = 0x36u; NZ(r0);
L_809FAFE: cyc -= 2; r1 = ldrsh(r4 + r0);
L_809FB00: cyc -= 2; r0 = 0x8u; NZ(r0);
L_809FB02: cyc -= 2; SUBS(r0, 0u, r0);
L_809FB04: cyc -= 2; CMP(r1, r0);
L_809FB06: cyc -= 2; if (fn == fv) { pc = 0x809FB14u; goto out; }
L_809FB08: cyc -= 2; ADDS(r0, r2, 0x1u);
L_809FB0A: cyc -= 2; w16(r4 + 54, r0);
L_809FB0C: cyc -= 2; { pc = 0x809FB1Eu; goto out; }
    pc = 0x809FB0Eu; goto out;
bad:
    cpu_fatal("entrada desconocida", pc);
out:
    SAVE(); G.pc = pc; G.cyc = cyc;
}

void rec_8635(void)
{
    REGS();
    switch (pc) {
    case 0x809FB14u: goto L_809FB14;
    case 0x809FB16u: goto L_809FB16;
    case 0x809FB18u: goto L_809FB18;
    case 0x809FB1Au: goto L_809FB1A;
    case 0x809FB1Cu: goto L_809FB1C;
    case 0x809FB1Eu: goto L_809FB1E;
    case 0x809FB20u: goto L_809FB20;
    case 0x809FB22u: goto L_809FB22;
    case 0x809FB24u: goto L_809FB24;
    case 0x809FB26u: goto L_809FB26;
    case 0x809FB28u: goto L_809FB28;
    case 0x809FB2Au: goto L_809FB2A;
    case 0x809FB2Cu: goto L_809FB2C;
    case 0x809FB2Eu: goto L_809FB2E;
    case 0x809FB30u: goto L_809FB30;
    case 0x809FB32u: goto L_809FB32;
    case 0x809FB34u: goto L_809FB34;
    case 0x809FB36u: goto L_809FB36;
    case 0x809FB38u: goto L_809FB38;
    case 0x809FB3Au: goto L_809FB3A;
    case 0x809FB3Cu: goto L_809FB3C;
    case 0x809FB3Eu: goto L_809FB3E;
    case 0x809FB40u: goto L_809FB40;
    case 0x809FB42u: goto L_809FB42;
    case 0x809FB44u: goto L_809FB44;
    case 0x809FB46u: goto L_809FB46;
    case 0x809FB48u: goto L_809FB48;
    case 0x809FB4Au: goto L_809FB4A;
    case 0x809FB4Cu: goto L_809FB4C;
    case 0x809FB4Eu: goto L_809FB4E;
    case 0x809FB50u: goto L_809FB50;
    case 0x809FB52u: goto L_809FB52;
    case 0x809FB54u: goto L_809FB54;
    case 0x809FB56u: goto L_809FB56;
    case 0x809FB58u: goto L_809FB58;
    case 0x809FB5Au: goto L_809FB5A;
    case 0x809FB5Cu: goto L_809FB5C;
    case 0x809FB5Eu: goto L_809FB5E;
    case 0x809FB60u: goto L_809FB60;
    case 0x809FB62u: goto L_809FB62;
    case 0x809FB64u: goto L_809FB64;
    case 0x809FB66u: goto L_809FB66;
    case 0x809FB68u: goto L_809FB68;
    case 0x809FB6Au: goto L_809FB6A;
    case 0x809FB6Cu: goto L_809FB6C;
    case 0x809FB6Eu: goto L_809FB6E;
    case 0x809FB70u: goto L_809FB70;
    case 0x809FB72u: goto L_809FB72;
    case 0x809FB74u: goto L_809FB74;
    case 0x809FB76u: goto L_809FB76;
    case 0x809FB78u: goto L_809FB78;
    case 0x809FB7Au: goto L_809FB7A;
    case 0x809FB7Cu: goto L_809FB7C;
    case 0x809FB7Eu: goto L_809FB7E;
    case 0x809FB80u: goto L_809FB80;
    case 0x809FB82u: goto L_809FB82;
    case 0x809FB84u: goto L_809FB84;
    case 0x809FB86u: goto L_809FB86;
    case 0x809FB88u: goto L_809FB88;
    case 0x809FB8Au: goto L_809FB8A;
    case 0x809FB8Cu: goto L_809FB8C;
    case 0x809FB8Eu: goto L_809FB8E;
    case 0x809FB90u: goto L_809FB90;
    case 0x809FB92u: goto L_809FB92;
    case 0x809FB94u: goto L_809FB94;
    case 0x809FB96u: goto L_809FB96;
    default: goto bad;
    }
L_809FB14: cyc -= 2; r1 = 0x2u; NZ(r1);
L_809FB16: cyc -= 2; w8(r4 + 12, r1);
L_809FB18: cyc -= 2; r0 = ldr32(r5 + 0);
L_809FB1A: cyc -= 2; r0 |= r1; NZ(r0);
L_809FB1C: cyc -= 2; w32(r5 + 0, r0);
L_809FB1E: cyc -= 2; { u32 ea = r13 & ~3u; r4 = rd32(ea); ea += 4; r5 = rd32(ea); ea += 4; pc = rd32(ea) & ~1u; ea += 4; r13 = ea; goto out; }
L_809FB20: cyc -= 2; { r13 -= 8; u32 ea = r13 & ~3u; w32(ea, r4); ea += 4; w32(ea, r14); ea += 4; }
L_809FB22: cyc -= 2; ADDS(r4, r0, 0x0u);
L_809FB24: cyc -= 2; r14 = 0x809FB28u;
L_809FB26: cyc -= 2; { u32 t = r14 + 336; r14 = 0x809FB29u; pc = t & ~1u; goto out; }
L_809FB28: cyc -= 2; ADDS(r0, r4, 0x0u);
L_809FB2A: cyc -= 2; r14 = 0x809FB2Eu;
L_809FB2C: cyc -= 2; { u32 t = r14 + 362; r14 = 0x809FB2Fu; pc = t & ~1u; goto out; }
L_809FB2E: cyc -= 2; ADDS(r0, r4, 0x0u);
L_809FB30: cyc -= 2; r14 = 0x8016B34u;
L_809FB32: cyc -= 2; { u32 t = r14 + 3412; r14 = 0x809FB35u; pc = t & ~1u; goto out; }
L_809FB34: cyc -= 2; CMP(r0, 0x0u);
L_809FB36: cyc -= 2; if (fz) goto L_809FB96;
L_809FB38: cyc -= 2; r0 = ldr32(r4 + 84);
L_809FB3A: cyc -= 2; r14 = 0x805DB3Eu;
L_809FB3C: cyc -= 2; { u32 t = r14 + 1798; r14 = 0x809FB3Fu; pc = t & ~1u; goto out; }
L_809FB3E: cyc -= 2; r1 = rd8(r4 + 24);
L_809FB40: cyc -= 2; r0 = 0x4u; NZ(r0);
L_809FB42: cyc -= 2; SUBS(r0, 0u, r0);
L_809FB44: cyc -= 2; r0 &= r1; NZ(r0);
L_809FB46: cyc -= 2; w8(r4 + 24, r0);
L_809FB48: cyc -= 2; r2 = 0x0u; NZ(r2);
L_809FB4A: cyc -= 2; r0 = 0x3u; NZ(r0);
L_809FB4C: cyc -= 2; w8(r4 + 12, r0);
L_809FB4E: cyc -= 2; r0 = 0x2Du; NZ(r0);
L_809FB50: cyc -= 2; w8(r4 + 14, r0);
L_809FB52: cyc -= 2; r0 = 0x3000F50u;
L_809FB54: cyc -= 2; ADDS(r3, r0, 0x0u);
L_809FB56: cyc -= 2; ADDS(r3, r3, 0x66u);
L_809FB58: cyc -= 2; r1 = 0xC8u; NZ(r1);
L_809FB5A: cyc -= 2; { u32 v = r1; fc = (v >> 29) & 1; r1 = v << 3; NZ(r1); }
L_809FB5C: cyc -= 2; w16(r3 + 0, r1);
L_809FB5E: cyc -= 2; ADDS(r0, r0, 0x68u);
L_809FB60: cyc -= 2; w16(r0 + 0, r2);
L_809FB62: cyc -= 2; r0 = rd8(r4 + 10);
L_809FB64: cyc -= 2; r1 = 0x0u; NZ(r1);
L_809FB66: cyc -= 2; r2 = 0x1u; NZ(r2);
L_809FB68: cyc -= 2; r14 = 0x80A6B6Cu;
L_809FB6A: cyc -= 2; { u32 t = r14 + 2212; r14 = 0x809FB6Du; pc = t & ~1u; goto out; }
L_809FB6C: cyc -= 2; ADDS(r0, r4, 0x0u);
L_809FB6E: cyc -= 2; r1 = 0x1u; NZ(r1);
L_809FB70: cyc -= 2; r14 = 0x808BB74u;
L_809FB72: cyc -= 2; { u32 t = r14 + 980; r14 = 0x809FB75u; pc = t & ~1u; goto out; }
L_809FB74: cyc -= 2; r0 = 0x6u; NZ(r0);
L_809FB76: cyc -= 2; r1 = 0x2u; NZ(r1);
L_809FB78: cyc -= 2; r14 = 0x804FB7Cu;
L_809FB7A: cyc -= 2; { u32 t = r14 + 276; r14 = 0x809FB7Du; pc = t & ~1u; goto out; }
L_809FB7C: cyc -= 2; r0 = 0xF8u; NZ(r0);
L_809FB7E: cyc -= 2; r14 = 0x80A1B82u;
L_809FB80: cyc -= 2; { u32 t = r14 + 3838; r14 = 0x809FB83u; pc = t & ~1u; goto out; }
L_809FB82: cyc -= 2; r0 = 0xA4u; NZ(r0);
L_809FB84: cyc -= 2; { u32 v = r0; fc = (v >> 31) & 1; r0 = v << 1; NZ(r0); }
L_809FB86: cyc -= 2; r14 = 0x80A1B8Au;
L_809FB88: cyc -= 2; { u32 t = r14 + 3830; r14 = 0x809FB8Bu; pc = t & ~1u; goto out; }
L_809FB8A: cyc -= 2; r0 = 0x5u; NZ(r0);
L_809FB8C: cyc -= 2; r14 = 0x80A1B90u;
L_809FB8E: cyc -= 2; { u32 t = r14 + 3824; r14 = 0x809FB91u; pc = t & ~1u; goto out; }
L_809FB90: cyc -= 2; r0 = 0x80110000u;
L_809FB92: cyc -= 2; r14 = 0x80A1B96u;
L_809FB94: cyc -= 2; { u32 t = r14 + 3818; r14 = 0x809FB97u; pc = t & ~1u; goto out; }
L_809FB96: cyc -= 2; { u32 ea = r13 & ~3u; r4 = rd32(ea); ea += 4; pc = rd32(ea) & ~1u; ea += 4; r13 = ea; goto out; }
    pc = 0x809FB98u; goto out;
bad:
    cpu_fatal("entrada desconocida", pc);
out:
    SAVE(); G.pc = pc; G.cyc = cyc;
}

void rec_8636(void)
{
    REGS();
    switch (pc) {
    case 0x809FBA0u: goto L_809FBA0;
    case 0x809FBA2u: goto L_809FBA2;
    case 0x809FBA4u: goto L_809FBA4;
    case 0x809FBA6u: goto L_809FBA6;
    case 0x809FBA8u: goto L_809FBA8;
    case 0x809FBAAu: goto L_809FBAA;
    case 0x809FBACu: goto L_809FBAC;
    case 0x809FBAEu: goto L_809FBAE;
    case 0x809FBB0u: goto L_809FBB0;
    case 0x809FBB2u: goto L_809FBB2;
    case 0x809FBB4u: goto L_809FBB4;
    case 0x809FBB6u: goto L_809FBB6;
    case 0x809FBB8u: goto L_809FBB8;
    case 0x809FBBAu: goto L_809FBBA;
    case 0x809FBBCu: goto L_809FBBC;
    case 0x809FBBEu: goto L_809FBBE;
    case 0x809FBC0u: goto L_809FBC0;
    case 0x809FBC2u: goto L_809FBC2;
    case 0x809FBC4u: goto L_809FBC4;
    default: goto bad;
    }
L_809FBA0: cyc -= 2; { r13 -= 8; u32 ea = r13 & ~3u; w32(ea, r4); ea += 4; w32(ea, r14); ea += 4; }
L_809FBA2: cyc -= 2; ADDS(r4, r0, 0x0u);
L_809FBA4: cyc -= 2; r0 = rd8(r4 + 14);
L_809FBA6: cyc -= 2; CMP(r0, 0x0u);
L_809FBA8: cyc -= 2; if (fz) { pc = 0x809FBCCu; goto out; }
L_809FBAA: cyc -= 2; ADDS(r0, r4, 0x0u);
L_809FBAC: cyc -= 2; r14 = 0x809FBB0u;
L_809FBAE: cyc -= 2; { u32 t = r14 + 200; r14 = 0x809FBB1u; pc = t & ~1u; goto out; }
L_809FBB0: cyc -= 2; r0 = rd8(r4 + 14);
L_809FBB2: cyc -= 2; SUBS(r0, r0, 0x1u);
L_809FBB4: cyc -= 2; w8(r4 + 14, r0);
L_809FBB6: cyc -= 2; { u32 v = r0; fc = (v >> 8) & 1; r0 = v << 24; NZ(r0); }
L_809FBB8: cyc -= 2; CMP(r0, 0x0u);
L_809FBBA: cyc -= 2; if (!fz) { pc = 0x809FBE0u; goto out; }
L_809FBBC: cyc -= 2; r0 = 0x3001160u;
L_809FBBE: cyc -= 2; r1 = 0x0u; NZ(r1);
L_809FBC0: cyc -= 2; r14 = 0x805DBC4u;
L_809FBC2: cyc -= 2; { u32 t = r14 + 612; r14 = 0x809FBC5u; pc = t & ~1u; goto out; }
L_809FBC4: cyc -= 2; { pc = 0x809FBE0u; goto out; }
    pc = 0x809FBC6u; goto out;
bad:
    cpu_fatal("entrada desconocida", pc);
out:
    SAVE(); G.pc = pc; G.cyc = cyc;
}

void rec_8637(void)
{
    REGS();
    switch (pc) {
    case 0x809FBCCu: goto L_809FBCC;
    case 0x809FBCEu: goto L_809FBCE;
    case 0x809FBD0u: goto L_809FBD0;
    case 0x809FBD2u: goto L_809FBD2;
    case 0x809FBD4u: goto L_809FBD4;
    case 0x809FBD6u: goto L_809FBD6;
    case 0x809FBD8u: goto L_809FBD8;
    case 0x809FBDAu: goto L_809FBDA;
    case 0x809FBDCu: goto L_809FBDC;
    case 0x809FBDEu: goto L_809FBDE;
    case 0x809FBE0u: goto L_809FBE0;
    default: goto bad;
    }
L_809FBCC: cyc -= 2; r0 = 0x0u; NZ(r0);
L_809FBCE: cyc -= 2; r1 = 0x3Cu; NZ(r1);
L_809FBD0: cyc -= 2; r14 = 0x805DBD4u;
L_809FBD2: cyc -= 2; { u32 t = r14 + 916; r14 = 0x809FBD5u; pc = t & ~1u; goto out; }
L_809FBD4: cyc -= 2; r14 = 0x808BBD8u;
L_809FBD6: cyc -= 2; { u32 t = r14 + 924; r14 = 0x809FBD9u; pc = t & ~1u; goto out; }
L_809FBD8: cyc -= 2; CMP(r0, 0x0u);
L_809FBDA: cyc -= 2; if (fz) goto L_809FBE0;
L_809FBDC: cyc -= 2; r0 = 0x4u; NZ(r0);
L_809FBDE: cyc -= 2; w8(r4 + 12, r0);
L_809FBE0: cyc -= 2; { u32 ea = r13 & ~3u; r4 = rd32(ea); ea += 4; pc = rd32(ea) & ~1u; ea += 4; r13 = ea; goto out; }
    pc = 0x809FBE2u; goto out;
bad:
    cpu_fatal("entrada desconocida", pc);
out:
    SAVE(); G.pc = pc; G.cyc = cyc;
}

void rec_8638(void)
{
    REGS();
    switch (pc) {
    case 0x809FBE4u: goto L_809FBE4;
    case 0x809FBE6u: goto L_809FBE6;
    case 0x809FBE8u: goto L_809FBE8;
    case 0x809FBEAu: goto L_809FBEA;
    case 0x809FBECu: goto L_809FBEC;
    case 0x809FBEEu: goto L_809FBEE;
    case 0x809FBF0u: goto L_809FBF0;
    case 0x809FBF2u: goto L_809FBF2;
    case 0x809FBF4u: goto L_809FBF4;
    case 0x809FBF6u: goto L_809FBF6;
    case 0x809FBF8u: goto L_809FBF8;
    case 0x809FBFAu: goto L_809FBFA;
    case 0x809FBFCu: goto L_809FBFC;
    case 0x809FBFEu: goto L_809FBFE;
    case 0x809FC00u: goto L_809FC00;
    case 0x809FC02u: goto L_809FC02;
    case 0x809FC04u: goto L_809FC04;
    case 0x809FC06u: goto L_809FC06;
    default: goto bad;
    }
L_809FBE4: cyc -= 2; { r13 -= 8; u32 ea = r13 & ~3u; w32(ea, r4); ea += 4; w32(ea, r14); ea += 4; }
L_809FBE6: cyc -= 2; ADDS(r4, r0, 0x0u);
L_809FBE8: cyc -= 2; r0 = 0x0u; NZ(r0);
L_809FBEA: cyc -= 2; r1 = 0x3Cu; NZ(r1);
L_809FBEC: cyc -= 2; r14 = 0x805DBF0u;
L_809FBEE: cyc -= 2; { u32 t = r14 + 888; r14 = 0x809FBF1u; pc = t & ~1u; goto out; }
L_809FBF0: cyc -= 2; r0 = 0x3000FD0u;
L_809FBF2: cyc -= 2; r0 = rd8(r0 + 0);
L_809FBF4: cyc -= 2; CMP(r0, 0x0u);
L_809FBF6: cyc -= 2; if (!fz) goto L_809FC06;
L_809FBF8: cyc -= 2; r0 = 0x5u; NZ(r0);
L_809FBFA: cyc -= 2; w8(r4 + 12, r0);
L_809FBFC: cyc -= 2; ADDS(r1, r4, 0x0u);
L_809FBFE: cyc -= 2; ADDS(r1, r1, 0x68u);
L_809FC00: cyc -= 2; r0 = 0xD2u; NZ(r0);
L_809FC02: cyc -= 2; { u32 v = r0; fc = (v >> 31) & 1; r0 = v << 1; NZ(r0); }
L_809FC04: cyc -= 2; w16(r1 + 0, r0);
L_809FC06: cyc -= 2; { u32 ea = r13 & ~3u; r4 = rd32(ea); ea += 4; pc = rd32(ea) & ~1u; ea += 4; r13 = ea; goto out; }
    pc = 0x809FC08u; goto out;
bad:
    cpu_fatal("entrada desconocida", pc);
out:
    SAVE(); G.pc = pc; G.cyc = cyc;
}

void rec_8639(void)
{
    REGS();
    switch (pc) {
    case 0x809FC0Cu: goto L_809FC0C;
    case 0x809FC0Eu: goto L_809FC0E;
    case 0x809FC10u: goto L_809FC10;
    case 0x809FC12u: goto L_809FC12;
    case 0x809FC14u: goto L_809FC14;
    case 0x809FC16u: goto L_809FC16;
    case 0x809FC18u: goto L_809FC18;
    case 0x809FC1Au: goto L_809FC1A;
    case 0x809FC1Cu: goto L_809FC1C;
    case 0x809FC1Eu: goto L_809FC1E;
    case 0x809FC20u: goto L_809FC20;
    case 0x809FC22u: goto L_809FC22;
    case 0x809FC24u: goto L_809FC24;
    case 0x809FC26u: goto L_809FC26;
    case 0x809FC28u: goto L_809FC28;
    case 0x809FC2Au: goto L_809FC2A;
    case 0x809FC2Cu: goto L_809FC2C;
    case 0x809FC2Eu: goto L_809FC2E;
    case 0x809FC30u: goto L_809FC30;
    case 0x809FC32u: goto L_809FC32;
    case 0x809FC34u: goto L_809FC34;
    case 0x809FC36u: goto L_809FC36;
    case 0x809FC38u: goto L_809FC38;
    default: goto bad;
    }
L_809FC0C: cyc -= 2; { r13 -= 8; u32 ea = r13 & ~3u; w32(ea, r4); ea += 4; w32(ea, r14); ea += 4; }
L_809FC0E: cyc -= 2; ADDS(r4, r0, 0x0u);
L_809FC10: cyc -= 2; r0 = 0x0u; NZ(r0);
L_809FC12: cyc -= 2; r1 = 0xAu; NZ(r1);
L_809FC14: cyc -= 2; r14 = 0x805DC18u;
L_809FC16: cyc -= 2; { u32 t = r14 + 848; r14 = 0x809FC19u; pc = t & ~1u; goto out; }
L_809FC18: cyc -= 2; ADDS(r1, r4, 0x0u);
L_809FC1A: cyc -= 2; ADDS(r1, r1, 0x68u);
L_809FC1C: cyc -= 2; r0 = ldr16(r1 + 0);
L_809FC1E: cyc -= 2; SUBS(r0, r0, 0x1u);
L_809FC20: cyc -= 2; w16(r1 + 0, r0);
L_809FC22: cyc -= 2; { u32 v = r0; fc = (v >> 16) & 1; r0 = v << 16; NZ(r0); }
L_809FC24: cyc -= 2; CMP(r0, 0x0u);
L_809FC26: cyc -= 2; if (!fz) goto L_809FC38;
L_809FC28: cyc -= 2; r0 = 0x6u; NZ(r0);
L_809FC2A: cyc -= 2; w8(r4 + 12, r0);
L_809FC2C: cyc -= 2; r0 = rd8(r4 + 10);
L_809FC2E: cyc -= 2; r14 = 0x8053C32u;
L_809FC30: cyc -= 2; { u32 t = r14 + 514; r14 = 0x809FC33u; pc = t & ~1u; goto out; }
L_809FC32: cyc -= 2; ADDS(r1, r4, 0x0u);
L_809FC34: cyc -= 2; r14 = 0x8055C38u;
L_809FC36: cyc -= 2; { u32 t = r14 + 736; r14 = 0x809FC39u; pc = t & ~1u; goto out; }
L_809FC38: cyc -= 2; { u32 ea = r13 & ~3u; r4 = rd32(ea); ea += 4; pc = rd32(ea) & ~1u; ea += 4; r13 = ea; goto out; }
    pc = 0x809FC3Au; goto out;
bad:
    cpu_fatal("entrada desconocida", pc);
out:
    SAVE(); G.pc = pc; G.cyc = cyc;
}

void rec_8640(void)
{
    REGS();
    switch (pc) {
    case 0x809FC3Cu: goto L_809FC3C;
    case 0x809FC3Eu: goto L_809FC3E;
    case 0x809FC40u: goto L_809FC40;
    case 0x809FC42u: goto L_809FC42;
    case 0x809FC44u: goto L_809FC44;
    case 0x809FC46u: goto L_809FC46;
    case 0x809FC48u: goto L_809FC48;
    case 0x809FC4Au: goto L_809FC4A;
    case 0x809FC4Cu: goto L_809FC4C;
    case 0x809FC4Eu: goto L_809FC4E;
    case 0x809FC50u: goto L_809FC50;
    case 0x809FC52u: goto L_809FC52;
    case 0x809FC54u: goto L_809FC54;
    case 0x809FC56u: goto L_809FC56;
    case 0x809FC58u: goto L_809FC58;
    case 0x809FC5Au: goto L_809FC5A;
    case 0x809FC5Cu: goto L_809FC5C;
    case 0x809FC5Eu: goto L_809FC5E;
    case 0x809FC60u: goto L_809FC60;
    case 0x809FC62u: goto L_809FC62;
    case 0x809FC64u: goto L_809FC64;
    case 0x809FC66u: goto L_809FC66;
    case 0x809FC68u: goto L_809FC68;
    case 0x809FC6Au: goto L_809FC6A;
    case 0x809FC6Cu: goto L_809FC6C;
    case 0x809FC6Eu: goto L_809FC6E;
    default: goto bad;
    }
L_809FC3C: cyc -= 2; { r13 -= 4; u32 ea = r13 & ~3u; w32(ea, r14); ea += 4; }
L_809FC3E: cyc -= 2; r0 = 0x0u; NZ(r0);
L_809FC40: cyc -= 2; r1 = 0xAu; NZ(r1);
L_809FC42: cyc -= 2; r14 = 0x805DC46u;
L_809FC44: cyc -= 2; { u32 t = r14 + 802; r14 = 0x809FC47u; pc = t & ~1u; goto out; }
L_809FC46: cyc -= 2; r0 = 0x2000050u;
L_809FC48: cyc -= 2; r1 = rd8(r0 + 0);
L_809FC4A: cyc -= 2; r0 = 0x7Fu; NZ(r0);
L_809FC4C: cyc -= 2; r0 &= r1; NZ(r0);
L_809FC4E: cyc -= 2; CMP(r0, 0x0u);
L_809FC50: cyc -= 2; if (!fz) goto L_809FC6E;
L_809FC52: cyc -= 2; r0 = 0x5Au; NZ(r0);
L_809FC54: cyc -= 2; r14 = 0x805DC58u;
L_809FC56: cyc -= 2; { u32 t = r14 + 832; r14 = 0x809FC59u; pc = t & ~1u; goto out; }
L_809FC58: cyc -= 2; r0 = 0x3003F80u;
L_809FC5A: cyc -= 2; ADDS(r0, r0, 0x8Bu);
L_809FC5C: cyc -= 2; r1 = 0x1u; NZ(r1);
L_809FC5E: cyc -= 2; w8(r0 + 0, r1);
L_809FC60: cyc -= 2; r14 = 0x807CC64u;
L_809FC62: cyc -= 2; { u32 t = r14 + 3344; r14 = 0x809FC65u; pc = t & ~1u; goto out; }
L_809FC64: cyc -= 2; r0 = 0x0u; NZ(r0);
L_809FC66: cyc -= 2; r14 = 0x807BC6Au;
L_809FC68: cyc -= 2; { u32 t = r14 + 2762; r14 = 0x809FC6Bu; pc = t & ~1u; goto out; }
L_809FC6A: cyc -= 2; r14 = 0x805DC6Eu;
L_809FC6C: cyc -= 2; { u32 t = r14 + 1434; r14 = 0x809FC6Fu; pc = t & ~1u; goto out; }
L_809FC6E: cyc -= 2; { u32 ea = r13 & ~3u; pc = rd32(ea) & ~1u; ea += 4; r13 = ea; goto out; }
    pc = 0x809FC70u; goto out;
bad:
    cpu_fatal("entrada desconocida", pc);
out:
    SAVE(); G.pc = pc; G.cyc = cyc;
}

void rec_8641(void)
{
    REGS();
    switch (pc) {
    case 0x809FC78u: goto L_809FC78;
    case 0x809FC7Au: goto L_809FC7A;
    case 0x809FC7Cu: goto L_809FC7C;
    case 0x809FC7Eu: goto L_809FC7E;
    case 0x809FC80u: goto L_809FC80;
    case 0x809FC82u: goto L_809FC82;
    case 0x809FC84u: goto L_809FC84;
    case 0x809FC86u: goto L_809FC86;
    case 0x809FC88u: goto L_809FC88;
    case 0x809FC8Au: goto L_809FC8A;
    case 0x809FC8Cu: goto L_809FC8C;
    case 0x809FC8Eu: goto L_809FC8E;
    case 0x809FC90u: goto L_809FC90;
    case 0x809FC92u: goto L_809FC92;
    case 0x809FC94u: goto L_809FC94;
    case 0x809FC96u: goto L_809FC96;
    case 0x809FC98u: goto L_809FC98;
    case 0x809FC9Au: goto L_809FC9A;
    case 0x809FC9Cu: goto L_809FC9C;
    case 0x809FC9Eu: goto L_809FC9E;
    case 0x809FCA0u: goto L_809FCA0;
    case 0x809FCA2u: goto L_809FCA2;
    case 0x809FCA4u: goto L_809FCA4;
    case 0x809FCA6u: goto L_809FCA6;
    case 0x809FCA8u: goto L_809FCA8;
    case 0x809FCAAu: goto L_809FCAA;
    case 0x809FCACu: goto L_809FCAC;
    case 0x809FCAEu: goto L_809FCAE;
    case 0x809FCB0u: goto L_809FCB0;
    case 0x809FCB2u: goto L_809FCB2;
    default: goto bad;
    }
L_809FC78: cyc -= 2; { r13 -= 4; u32 ea = r13 & ~3u; w32(ea, r14); ea += 4; }
L_809FC7A: cyc -= 2; ADDS(r1, r0, 0x0u);
L_809FC7C: cyc -= 2; ADDS(r1, r1, 0x6Au);
L_809FC7E: cyc -= 2; r0 = rd8(r1 + 0);
L_809FC80: cyc -= 2; SUBS(r0, r0, 0x1u);
L_809FC82: cyc -= 2; w8(r1 + 0, r0);
L_809FC84: cyc -= 2; { u32 v = r0; fc = (v >> 8) & 1; r0 = v << 24; NZ(r0); }
L_809FC86: cyc -= 2; CMP(r0, 0x0u);
L_809FC88: cyc -= 2; if (!fz) goto L_809FC96;
L_809FC8A: cyc -= 2; r0 = 0x40u; NZ(r0);
L_809FC8C: cyc -= 2; w8(r1 + 0, r0);
L_809FC8E: cyc -= 2; r0 = 0xBCu; NZ(r0);
L_809FC90: cyc -= 2; { u32 v = r0; fc = (v >> 31) & 1; r0 = v << 1; NZ(r0); }
L_809FC92: cyc -= 2; r14 = 0x80A1C96u;
L_809FC94: cyc -= 2; { u32 t = r14 + 3562; r14 = 0x809FC97u; pc = t & ~1u; goto out; }
L_809FC96: cyc -= 2; { u32 ea = r13 & ~3u; pc = rd32(ea) & ~1u; ea += 4; r13 = ea; goto out; }
L_809FC98: cyc -= 2; r3 = 0x8123FFCu;
L_809FC9A: cyc -= 2; r1 = rd8(r0 + 15);
L_809FC9C: cyc -= 2; ADDS(r2, r1, 0x1u);
L_809FC9E: cyc -= 2; w8(r0 + 15, r2);
L_809FCA0: cyc -= 2; { u32 v = r1; fc = (v >> 8) & 1; r1 = v << 24; NZ(r1); }
L_809FCA2: cyc -= 2; { u32 v = r1; fc = (v >> 26) & 1; r1 = v >> 27; NZ(r1); }
L_809FCA4: cyc -= 2; r2 = 0x7u; NZ(r2);
L_809FCA6: cyc -= 2; r1 &= r2; NZ(r1);
L_809FCA8: cyc -= 2; ADDS(r1, r1, r3);
L_809FCAA: cyc -= 2; r1 = rd8(r1 + 0);
L_809FCAC: cyc -= 2; { u32 v = r1; fc = (v >> 8) & 1; r1 = v << 24; NZ(r1); }
L_809FCAE: cyc -= 2; { u32 v = r1; fc = (v >> 23) & 1; r1 = (u32)((s32)v >> 24); NZ(r1); }
L_809FCB0: cyc -= 2; w16(r0 + 54, r1);
L_809FCB2: cyc -= 2; { pc = r14 & ~1u; goto out; }
    pc = 0x809FCB4u; goto out;
bad:
    cpu_fatal("entrada desconocida", pc);
out:
    SAVE(); G.pc = pc; G.cyc = cyc;
}

void rec_8642(void)
{
    REGS();
    switch (pc) {
    case 0x809FCB8u: goto L_809FCB8;
    case 0x809FCBAu: goto L_809FCBA;
    case 0x809FCBCu: goto L_809FCBC;
    case 0x809FCBEu: goto L_809FCBE;
    case 0x809FCC0u: goto L_809FCC0;
    case 0x809FCC2u: goto L_809FCC2;
    case 0x809FCC4u: goto L_809FCC4;
    case 0x809FCC6u: goto L_809FCC6;
    case 0x809FCC8u: goto L_809FCC8;
    case 0x809FCCAu: goto L_809FCCA;
    case 0x809FCCCu: goto L_809FCCC;
    case 0x809FCCEu: goto L_809FCCE;
    case 0x809FCD0u: goto L_809FCD0;
    case 0x809FCD2u: goto L_809FCD2;
    case 0x809FCD4u: goto L_809FCD4;
    case 0x809FCD6u: goto L_809FCD6;
    case 0x809FCD8u: goto L_809FCD8;
    case 0x809FCDAu: goto L_809FCDA;
    case 0x809FCDCu: goto L_809FCDC;
    case 0x809FCDEu: goto L_809FCDE;
    case 0x809FCE0u: goto L_809FCE0;
    case 0x809FCE2u: goto L_809FCE2;
    case 0x809FCE4u: goto L_809FCE4;
    case 0x809FCE6u: goto L_809FCE6;
    case 0x809FCE8u: goto L_809FCE8;
    case 0x809FCEAu: goto L_809FCEA;
    case 0x809FCECu: goto L_809FCEC;
    case 0x809FCEEu: goto L_809FCEE;
    case 0x809FCF0u: goto L_809FCF0;
    default: goto bad;
    }
L_809FCB8: cyc -= 2; { r13 -= 12; u32 ea = r13 & ~3u; w32(ea, r4); ea += 4; w32(ea, r5); ea += 4; w32(ea, r14); ea += 4; }
L_809FCBA: cyc -= 2; ADDS(r4, r0, 0x0u);
L_809FCBC: cyc -= 2; ADDS(r5, r1, 0x0u);
L_809FCBE: cyc -= 2; r0 = 0x6u; NZ(r0);
L_809FCC0: cyc -= 2; r1 = 0xACu; NZ(r1);
L_809FCC2: cyc -= 2; r2 = 0x6u; NZ(r2);
L_809FCC4: cyc -= 2; r14 = 0x805DCC8u;
L_809FCC6: cyc -= 2; { u32 t = r14 + 2240; r14 = 0x809FCC9u; pc = t & ~1u; goto out; }
L_809FCC8: cyc -= 2; CMP(r0, 0x0u);
L_809FCCA: cyc -= 2; if (fz) goto L_809FCDE;
L_809FCCC: cyc -= 2; r1 = 0x2Eu; NZ(r1);
L_809FCCE: cyc -= 2; r2 = ldrsh(r0 + r1);
L_809FCD0: cyc -= 2; r1 = 0x32u; NZ(r1);
L_809FCD2: cyc -= 2; r3 = ldrsh(r0 + r1);
L_809FCD4: cyc -= 2; ADDS(r3, r3, 0x18u);
L_809FCD6: cyc -= 2; ADDS(r0, r4, 0x0u);
L_809FCD8: cyc -= 2; ADDS(r1, r5, 0x0u);
L_809FCDA: cyc -= 2; r14 = 0x807CCDEu;
L_809FCDC: cyc -= 2; { u32 t = r14 + 3106; r14 = 0x809FCDFu; pc = t & ~1u; goto out; }
L_809FCDE: cyc -= 2; { u32 ea = r13 & ~3u; r4 = rd32(ea); ea += 4; r5 = rd32(ea); ea += 4; pc = rd32(ea) & ~1u; ea += 4; r13 = ea; goto out; }
L_809FCE0: cyc -= 2; { r13 -= 4; u32 ea = r13 & ~3u; w32(ea, r14); ea += 4; }
L_809FCE2: cyc -= 2; r2 = 0x8124004u;
L_809FCE4: cyc -= 2; r1 = rd8(r0 + 12);
L_809FCE6: cyc -= 2; { u32 v = r1; fc = (v >> 30) & 1; r1 = v << 2; NZ(r1); }
L_809FCE8: cyc -= 2; ADDS(r1, r1, r2);
L_809FCEA: cyc -= 2; r1 = ldr32(r1 + 0);
L_809FCEC: cyc -= 2; r14 = 0x8000CF0u;
L_809FCEE: cyc -= 2; { u32 t = r14 + 588; r14 = 0x809FCF1u; pc = t & ~1u; goto out; }
L_809FCF0: cyc -= 2; { u32 ea = r13 & ~3u; pc = rd32(ea) & ~1u; ea += 4; r13 = ea; goto out; }
    pc = 0x809FCF2u; goto out;
bad:
    cpu_fatal("entrada desconocida", pc);
out:
    SAVE(); G.pc = pc; G.cyc = cyc;
}

void rec_8643(void)
{
    REGS();
    switch (pc) {
    case 0x809FCF8u: goto L_809FCF8;
    case 0x809FCFAu: goto L_809FCFA;
    case 0x809FCFCu: goto L_809FCFC;
    case 0x809FCFEu: goto L_809FCFE;
    case 0x809FD00u: goto L_809FD00;
    case 0x809FD02u: goto L_809FD02;
    case 0x809FD04u: goto L_809FD04;
    case 0x809FD06u: goto L_809FD06;
    case 0x809FD08u: goto L_809FD08;
    case 0x809FD0Au: goto L_809FD0A;
    case 0x809FD0Cu: goto L_809FD0C;
    case 0x809FD0Eu: goto L_809FD0E;
    case 0x809FD10u: goto L_809FD10;
    case 0x809FD12u: goto L_809FD12;
    case 0x809FD14u: goto L_809FD14;
    case 0x809FD16u: goto L_809FD16;
    case 0x809FD18u: goto L_809FD18;
    case 0x809FD1Au: goto L_809FD1A;
    case 0x809FD1Cu: goto L_809FD1C;
    case 0x809FD1Eu: goto L_809FD1E;
    case 0x809FD20u: goto L_809FD20;
    case 0x809FD22u: goto L_809FD22;
    case 0x809FD24u: goto L_809FD24;
    case 0x809FD26u: goto L_809FD26;
    case 0x809FD28u: goto L_809FD28;
    case 0x809FD2Au: goto L_809FD2A;
    case 0x809FD2Cu: goto L_809FD2C;
    case 0x809FD2Eu: goto L_809FD2E;
    case 0x809FD30u: goto L_809FD30;
    case 0x809FD32u: goto L_809FD32;
    default: goto bad;
    }
L_809FCF8: cyc -= 2; { r13 -= 8; u32 ea = r13 & ~3u; w32(ea, r4); ea += 4; w32(ea, r14); ea += 4; }
L_809FCFA: cyc -= 2; r3 = 0x0u; NZ(r3);
L_809FCFC: cyc -= 2; r1 = 0x1u; NZ(r1);
L_809FCFE: cyc -= 2; w8(r0 + 12, r1);
L_809FD00: cyc -= 2; r4 = 0x4u; NZ(r4);
L_809FD02: cyc -= 2; r1 = 0x4u; NZ(r1);
L_809FD04: cyc -= 2; w8(r0 + 30, r1);
L_809FD06: cyc -= 2; w8(r0 + 14, r3);
L_809FD08: cyc -= 2; r1 = rd8(r0 + 25);
L_809FD0A: cyc -= 2; r2 = 0xC0u; NZ(r2);
L_809FD0C: cyc -= 2; r1 |= r2; NZ(r1);
L_809FD0E: cyc -= 2; w8(r0 + 25, r1);
L_809FD10: cyc -= 2; r1 = 0x29u; NZ(r1);
L_809FD12: cyc -= 2; ADDS(r1, r1, r0);
L_809FD14: cyc -= 2; r12 = r1;
L_809FD16: cyc -= 2; r1 = rd8(r1 + 0);
L_809FD18: cyc -= 2; r2 = 0x7u; NZ(r2);
L_809FD1A: cyc -= 2; r1 |= r2; NZ(r1);
L_809FD1C: cyc -= 2; r2 = r12;
L_809FD1E: cyc -= 2; w8(r2 + 0, r1);
L_809FD20: cyc -= 2; w32(r0 + 52, r3);
L_809FD22: cyc -= 2; r2 = rd8(r0 + 25);
L_809FD24: cyc -= 2; r1 = 0xDu; NZ(r1);
L_809FD26: cyc -= 2; SUBS(r1, 0u, r1);
L_809FD28: cyc -= 2; r1 &= r2; NZ(r1);
L_809FD2A: cyc -= 2; r1 |= r4; NZ(r1);
L_809FD2C: cyc -= 2; w8(r0 + 25, r1);
L_809FD2E: cyc -= 2; r14 = 0x809FD32u;
L_809FD30: cyc -= 2; { u32 t = r14 + 10; r14 = 0x809FD33u; pc = t & ~1u; goto out; }
L_809FD32: cyc -= 2; { u32 ea = r13 & ~3u; r4 = rd32(ea); ea += 4; pc = rd32(ea) & ~1u; ea += 4; r13 = ea; goto out; }
    pc = 0x809FD34u; goto out;
bad:
    cpu_fatal("entrada desconocida", pc);
out:
    SAVE(); G.pc = pc; G.cyc = cyc;
}

void rec_8644(void)
{
    REGS();
    switch (pc) {
    case 0x809FD34u: goto L_809FD34;
    case 0x809FD36u: goto L_809FD36;
    case 0x809FD38u: goto L_809FD38;
    case 0x809FD3Au: goto L_809FD3A;
    case 0x809FD3Cu: goto L_809FD3C;
    case 0x809FD3Eu: goto L_809FD3E;
    case 0x809FD40u: goto L_809FD40;
    case 0x809FD42u: goto L_809FD42;
    case 0x809FD44u: goto L_809FD44;
    case 0x809FD46u: goto L_809FD46;
    case 0x809FD48u: goto L_809FD48;
    case 0x809FD4Au: goto L_809FD4A;
    case 0x809FD4Cu: goto L_809FD4C;
    case 0x809FD4Eu: goto L_809FD4E;
    case 0x809FD50u: goto L_809FD50;
    case 0x809FD52u: goto L_809FD52;
    case 0x809FD54u: goto L_809FD54;
    case 0x809FD56u: goto L_809FD56;
    case 0x809FD58u: goto L_809FD58;
    case 0x809FD5Au: goto L_809FD5A;
    case 0x809FD5Cu: goto L_809FD5C;
    case 0x809FD5Eu: goto L_809FD5E;
    case 0x809FD60u: goto L_809FD60;
    case 0x809FD62u: goto L_809FD62;
    case 0x809FD64u: goto L_809FD64;
    case 0x809FD66u: goto L_809FD66;
    case 0x809FD68u: goto L_809FD68;
    case 0x809FD6Au: goto L_809FD6A;
    case 0x809FD6Cu: goto L_809FD6C;
    case 0x809FD6Eu: goto L_809FD6E;
    case 0x809FD70u: goto L_809FD70;
    case 0x809FD72u: goto L_809FD72;
    case 0x809FD74u: goto L_809FD74;
    case 0x809FD76u: goto L_809FD76;
    case 0x809FD78u: goto L_809FD78;
    case 0x809FD7Au: goto L_809FD7A;
    case 0x809FD7Cu: goto L_809FD7C;
    case 0x809FD7Eu: goto L_809FD7E;
    case 0x809FD80u: goto L_809FD80;
    case 0x809FD82u: goto L_809FD82;
    case 0x809FD84u: goto L_809FD84;
    case 0x809FD86u: goto L_809FD86;
    case 0x809FD88u: goto L_809FD88;
    case 0x809FD8Au: goto L_809FD8A;
    case 0x809FD8Cu: goto L_809FD8C;
    case 0x809FD8Eu: goto L_809FD8E;
    case 0x809FD90u: goto L_809FD90;
    case 0x809FD92u: goto L_809FD92;
    case 0x809FD94u: goto L_809FD94;
    case 0x809FD96u: goto L_809FD96;
    case 0x809FD98u: goto L_809FD98;
    case 0x809FD9Au: goto L_809FD9A;
    case 0x809FD9Cu: goto L_809FD9C;
    case 0x809FD9Eu: goto L_809FD9E;
    default: goto bad;
    }
L_809FD34: cyc -= 2; { r13 -= 4; u32 ea = r13 & ~3u; w32(ea, r14); ea += 4; }
L_809FD36: cyc -= 2; r14 = 0x809FD3Au;
L_809FD38: cyc -= 2; { u32 t = r14 + 2; r14 = 0x809FD3Bu; pc = t & ~1u; goto out; }
L_809FD3A: cyc -= 2; { u32 ea = r13 & ~3u; pc = rd32(ea) & ~1u; ea += 4; r13 = ea; goto out; }
L_809FD3C: cyc -= 2; { r13 -= 12; u32 ea = r13 & ~3u; w32(ea, r4); ea += 4; w32(ea, r5); ea += 4; w32(ea, r14); ea += 4; }
L_809FD3E: cyc -= 2; ADDS(r5, r0, 0x0u);
L_809FD40: cyc -= 2; r0 = ldr32(r5 + 80);
L_809FD42: cyc -= 2; r1 = 0x36u; NZ(r1);
L_809FD44: cyc -= 2; r0 = ldrsh(r0 + r1);
L_809FD46: cyc -= 2; CMP(r0, 0x0u);
L_809FD48: cyc -= 2; if (fn == fv) goto L_809FD4C;
L_809FD4A: cyc -= 2; SUBS(r0, 0u, r0);
L_809FD4C: cyc -= 2; r1 = 0x80u; NZ(r1);
L_809FD4E: cyc -= 2; { u32 v = r1; fc = (v >> 31) & 1; r1 = v << 1; NZ(r1); }
L_809FD50: cyc -= 2; ADDS(r4, r0, r1);
L_809FD52: cyc -= 2; ADDS(r0, r5, 0x0u);
L_809FD54: cyc -= 2; ADDS(r1, r4, 0x0u);
L_809FD56: cyc -= 2; ADDS(r2, r4, 0x0u);
L_809FD58: cyc -= 2; r3 = 0x0u; NZ(r3);
L_809FD5A: cyc -= 2; r14 = 0x805DD5Eu;
L_809FD5C: cyc -= 2; { u32 t = r14 + 2502; r14 = 0x809FD5Fu; pc = t & ~1u; goto out; }
L_809FD5E: cyc -= 2; r1 = 0xE0u; NZ(r1);
L_809FD60: cyc -= 2; { u32 v = r1; fc = (v >> 31) & 1; r1 = v << 1; NZ(r1); }
L_809FD62: cyc -= 2; SUBS(r1, r1, r4);
L_809FD64: cyc -= 2; { u32 v = r1; fc = (v >> 30) & 1; r0 = v << 2; NZ(r0); }
L_809FD66: cyc -= 2; ADDS(r0, r0, r1);
L_809FD68: cyc -= 2; { u32 v = r0; fc = (v >> 31) & 1; r0 = v << 1; NZ(r0); }
L_809FD6A: cyc -= 2; ADDS(r1, r4, 0x0u);
L_809FD6C: cyc -= 2; r14 = 0x8000D70u;
L_809FD6E: cyc -= 2; { u32 t = r14 + 440; r14 = 0x809FD71u; pc = t & ~1u; goto out; }
L_809FD70: cyc -= 2; ADDS(r4, r0, 0x0u);
L_809FD72: cyc -= 2; r0 = ldr32(r5 + 80);
L_809FD74: cyc -= 2; r0 = rd8(r0 + 10);
L_809FD76: cyc -= 2; CMP(r0, 0x41u);
L_809FD78: cyc -= 2; if (!fz) goto L_809FD8C;
L_809FD7A: cyc -= 2; { u32 v = r4; fc = (v >> 31) & 1; r3 = v << 1; NZ(r3); }
L_809FD7C: cyc -= 2; CMP(r3, 0xCu);
L_809FD7E: cyc -= 2; if (!fc || fz) goto L_809FD82;
L_809FD80: cyc -= 2; r3 = 0xCu; NZ(r3);
L_809FD82: cyc -= 2; r0 = 0x10u; NZ(r0);
L_809FD84: cyc -= 2; SUBS(r0, r0, r4);
L_809FD86: cyc -= 2; { u32 v = r0; fc = (v >> 24) & 1; r4 = v << 8; NZ(r4); }
L_809FD88: cyc -= 2; r4 |= r3; NZ(r4);
L_809FD8A: cyc -= 2; goto L_809FD94;
L_809FD8C: cyc -= 2; r0 = 0x10u; NZ(r0);
L_809FD8E: cyc -= 2; SUBS(r0, r0, r4);
L_809FD90: cyc -= 2; { u32 v = r0; fc = (v >> 24) & 1; r0 = v << 8; NZ(r0); }
L_809FD92: cyc -= 2; r4 |= r0; NZ(r4);
L_809FD94: cyc -= 2; r0 = 0xFFFFu;
L_809FD96: cyc -= 2; r4 &= r0; NZ(r4);
L_809FD98: cyc -= 2; r0 = 0x3000F50u;
L_809FD9A: cyc -= 2; ADDS(r0, r0, 0x68u);
L_809FD9C: cyc -= 2; w16(r0 + 0, r4);
L_809FD9E: cyc -= 2; { u32 ea = r13 & ~3u; r4 = rd32(ea); ea += 4; r5 = rd32(ea); ea += 4; pc = rd32(ea) & ~1u; ea += 4; r13 = ea; goto out; }
    pc = 0x809FDA0u; goto out;
bad:
    cpu_fatal("entrada desconocida", pc);
out:
    SAVE(); G.pc = pc; G.cyc = cyc;
}

void rec_8645(void)
{
    REGS();
    switch (pc) {
    case 0x809FDA8u: goto L_809FDA8;
    case 0x809FDAAu: goto L_809FDAA;
    case 0x809FDACu: goto L_809FDAC;
    case 0x809FDAEu: goto L_809FDAE;
    case 0x809FDB0u: goto L_809FDB0;
    case 0x809FDB2u: goto L_809FDB2;
    case 0x809FDB4u: goto L_809FDB4;
    case 0x809FDB6u: goto L_809FDB6;
    case 0x809FDB8u: goto L_809FDB8;
    case 0x809FDBAu: goto L_809FDBA;
    case 0x809FDBCu: goto L_809FDBC;
    case 0x809FDBEu: goto L_809FDBE;
    case 0x809FDC0u: goto L_809FDC0;
    case 0x809FDC2u: goto L_809FDC2;
    case 0x809FDC4u: goto L_809FDC4;
    case 0x809FDC6u: goto L_809FDC6;
    case 0x809FDC8u: goto L_809FDC8;
    case 0x809FDCAu: goto L_809FDCA;
    case 0x809FDCCu: goto L_809FDCC;
    case 0x809FDCEu: goto L_809FDCE;
    case 0x809FDD0u: goto L_809FDD0;
    case 0x809FDD2u: goto L_809FDD2;
    case 0x809FDD4u: goto L_809FDD4;
    case 0x809FDD6u: goto L_809FDD6;
    case 0x809FDD8u: goto L_809FDD8;
    case 0x809FDDAu: goto L_809FDDA;
    case 0x809FDDCu: goto L_809FDDC;
    default: goto bad;
    }
L_809FDA8: cyc -= 2; { r13 -= 4; u32 ea = r13 & ~3u; w32(ea, r14); ea += 4; }
L_809FDAA: cyc -= 2; ADDS(r3, r0, 0x0u);
L_809FDAC: cyc -= 2; r0 = rd8(r3 + 12);
L_809FDAE: cyc -= 2; CMP(r0, 0x0u);
L_809FDB0: cyc -= 2; if (!fz) goto L_809FDDC;
L_809FDB2: cyc -= 2; r2 = 0x1u; NZ(r2);
L_809FDB4: cyc -= 2; w8(r3 + 12, r2);
L_809FDB6: cyc -= 2; r0 = rd8(r3 + 10);
L_809FDB8: cyc -= 2; w8(r3 + 30, r0);
L_809FDBA: cyc -= 2; r0 = 0x29u; NZ(r0);
L_809FDBC: cyc -= 2; ADDS(r0, r0, r3);
L_809FDBE: cyc -= 2; r12 = r0;
L_809FDC0: cyc -= 2; r1 = rd8(r0 + 0);
L_809FDC2: cyc -= 2; r0 = 0x8u; NZ(r0);
L_809FDC4: cyc -= 2; SUBS(r0, 0u, r0);
L_809FDC6: cyc -= 2; r0 &= r1; NZ(r0);
L_809FDC8: cyc -= 2; r1 = 0x6u; NZ(r1);
L_809FDCA: cyc -= 2; r0 |= r1; NZ(r0);
L_809FDCC: cyc -= 2; r1 = r12;
L_809FDCE: cyc -= 2; w8(r1 + 0, r0);
L_809FDD0: cyc -= 2; ADDS(r0, r3, 0x0u);
L_809FDD2: cyc -= 2; ADDS(r0, r0, 0x38u);
L_809FDD4: cyc -= 2; w8(r0 + 0, r2);
L_809FDD6: cyc -= 2; ADDS(r0, r3, 0x0u);
L_809FDD8: cyc -= 2; r14 = 0x8015DDCu;
L_809FDDA: cyc -= 2; { u32 t = r14 + 3180; r14 = 0x809FDDDu; pc = t & ~1u; goto out; }
L_809FDDC: cyc -= 2; { u32 ea = r13 & ~3u; pc = rd32(ea) & ~1u; ea += 4; r13 = ea; goto out; }
    pc = 0x809FDDEu; goto out;
bad:
    cpu_fatal("entrada desconocida", pc);
out:
    SAVE(); G.pc = pc; G.cyc = cyc;
}

void rec_8646(void)
{
    REGS();
    switch (pc) {
    case 0x809FDE0u: goto L_809FDE0;
    case 0x809FDE2u: goto L_809FDE2;
    case 0x809FDE4u: goto L_809FDE4;
    case 0x809FDE6u: goto L_809FDE6;
    case 0x809FDE8u: goto L_809FDE8;
    case 0x809FDEAu: goto L_809FDEA;
    case 0x809FDECu: goto L_809FDEC;
    case 0x809FDEEu: goto L_809FDEE;
    case 0x809FDF0u: goto L_809FDF0;
    default: goto bad;
    }
L_809FDE0: cyc -= 2; { r13 -= 4; u32 ea = r13 & ~3u; w32(ea, r14); ea += 4; }
L_809FDE2: cyc -= 2; r2 = 0x812400Cu;
L_809FDE4: cyc -= 2; r1 = rd8(r0 + 12);
L_809FDE6: cyc -= 2; { u32 v = r1; fc = (v >> 30) & 1; r1 = v << 2; NZ(r1); }
L_809FDE8: cyc -= 2; ADDS(r1, r1, r2);
L_809FDEA: cyc -= 2; r1 = ldr32(r1 + 0);
L_809FDEC: cyc -= 2; r14 = 0x8000DF0u;
L_809FDEE: cyc -= 2; { u32 t = r14 + 332; r14 = 0x809FDF1u; pc = t & ~1u; goto out; }
L_809FDF0: cyc -= 2; { u32 ea = r13 & ~3u; pc = rd32(ea) & ~1u; ea += 4; r13 = ea; goto out; }
    pc = 0x809FDF2u; goto out;
bad:
    cpu_fatal("entrada desconocida", pc);
out:
    SAVE(); G.pc = pc; G.cyc = cyc;
}

void rec_8647(void)
{
    REGS();
    switch (pc) {
    case 0x809FDF8u: goto L_809FDF8;
    case 0x809FDFAu: goto L_809FDFA;
    case 0x809FDFCu: goto L_809FDFC;
    case 0x809FDFEu: goto L_809FDFE;
    case 0x809FE00u: goto L_809FE00;
    case 0x809FE02u: goto L_809FE02;
    case 0x809FE04u: goto L_809FE04;
    case 0x809FE06u: goto L_809FE06;
    case 0x809FE08u: goto L_809FE08;
    case 0x809FE0Au: goto L_809FE0A;
    case 0x809FE0Cu: goto L_809FE0C;
    case 0x809FE0Eu: goto L_809FE0E;
    case 0x809FE10u: goto L_809FE10;
    case 0x809FE12u: goto L_809FE12;
    case 0x809FE14u: goto L_809FE14;
    case 0x809FE16u: goto L_809FE16;
    case 0x809FE18u: goto L_809FE18;
    case 0x809FE1Au: goto L_809FE1A;
    case 0x809FE1Cu: goto L_809FE1C;
    case 0x809FE1Eu: goto L_809FE1E;
    case 0x809FE20u: goto L_809FE20;
    case 0x809FE22u: goto L_809FE22;
    case 0x809FE24u: goto L_809FE24;
    case 0x809FE26u: goto L_809FE26;
    case 0x809FE28u: goto L_809FE28;
    case 0x809FE2Au: goto L_809FE2A;
    case 0x809FE2Cu: goto L_809FE2C;
    case 0x809FE2Eu: goto L_809FE2E;
    case 0x809FE30u: goto L_809FE30;
    case 0x809FE32u: goto L_809FE32;
    case 0x809FE34u: goto L_809FE34;
    case 0x809FE36u: goto L_809FE36;
    case 0x809FE38u: goto L_809FE38;
    case 0x809FE3Au: goto L_809FE3A;
    case 0x809FE3Cu: goto L_809FE3C;
    case 0x809FE3Eu: goto L_809FE3E;
    case 0x809FE40u: goto L_809FE40;
    case 0x809FE42u: goto L_809FE42;
    case 0x809FE44u: goto L_809FE44;
    default: goto bad;
    }
L_809FDF8: cyc -= 2; { r13 -= 8; u32 ea = r13 & ~3u; w32(ea, r4); ea += 4; w32(ea, r14); ea += 4; }
L_809FDFA: cyc -= 2; ADDS(r4, r0, 0x0u);
L_809FDFC: cyc -= 2; r1 = rd8(r4 + 10);
L_809FDFE: cyc -= 2; CMP(r1, 0x2u);
L_809FE00: cyc -= 2; if (fz) goto L_809FE26;
L_809FE02: cyc -= 2; r0 = 0x1u; NZ(r0);
L_809FE04: cyc -= 2; w8(r4 + 12, r0);
L_809FE06: cyc -= 2; ADDS(r2, r4, 0x0u);
L_809FE08: cyc -= 2; ADDS(r2, r2, 0x29u);
L_809FE0A: cyc -= 2; r1 = rd8(r2 + 0);
L_809FE0C: cyc -= 2; SUBS(r0, r0, 0x9u);
L_809FE0E: cyc -= 2; r0 &= r1; NZ(r0);
L_809FE10: cyc -= 2; r1 = 0x6u; NZ(r1);
L_809FE12: cyc -= 2; r0 |= r1; NZ(r0);
L_809FE14: cyc -= 2; w8(r2 + 0, r0);
L_809FE16: cyc -= 2; ADDS(r0, r4, 0x0u);
L_809FE18: cyc -= 2; r14 = 0x809FE1Cu;
L_809FE1A: cyc -= 2; { u32 t = r14 + 120; r14 = 0x809FE1Du; pc = t & ~1u; goto out; }
L_809FE1C: cyc -= 2; ADDS(r0, r4, 0x0u);
L_809FE1E: cyc -= 2; r1 = 0x1u; NZ(r1);
L_809FE20: cyc -= 2; r14 = 0x8003E24u;
L_809FE22: cyc -= 2; { u32 t = r14 + 1236; r14 = 0x809FE25u; pc = t & ~1u; goto out; }
L_809FE24: cyc -= 2; goto L_809FE44;
L_809FE26: cyc -= 2; r0 = 0x0u; NZ(r0);
L_809FE28: cyc -= 2; w8(r4 + 12, r1);
L_809FE2A: cyc -= 2; r1 = ldr16(r4 + 50);
L_809FE2C: cyc -= 2; ADDS(r1, r1, 0x1u);
L_809FE2E: cyc -= 2; w16(r4 + 50, r1);
L_809FE30: cyc -= 2; w16(r4 + 54, r0);
L_809FE32: cyc -= 2; ADDS(r1, r4, 0x0u);
L_809FE34: cyc -= 2; ADDS(r1, r1, 0x63u);
L_809FE36: cyc -= 2; r0 = rd8(r1 + 0);
L_809FE38: cyc -= 2; SUBS(r0, r0, 0x1u);
L_809FE3A: cyc -= 2; w8(r1 + 0, r0);
L_809FE3C: cyc -= 2; ADDS(r0, r4, 0x0u);
L_809FE3E: cyc -= 2; r1 = 0x3u; NZ(r1);
L_809FE40: cyc -= 2; r14 = 0x8003E44u;
L_809FE42: cyc -= 2; { u32 t = r14 + 1204; r14 = 0x809FE45u; pc = t & ~1u; goto out; }
L_809FE44: cyc -= 2; { u32 ea = r13 & ~3u; r4 = rd32(ea); ea += 4; pc = rd32(ea) & ~1u; ea += 4; r13 = ea; goto out; }
    pc = 0x809FE46u; goto out;
bad:
    cpu_fatal("entrada desconocida", pc);
out:
    SAVE(); G.pc = pc; G.cyc = cyc;
}

void rec_8648(void)
{
    REGS();
    switch (pc) {
    case 0x809FE48u: goto L_809FE48;
    case 0x809FE4Au: goto L_809FE4A;
    case 0x809FE4Cu: goto L_809FE4C;
    case 0x809FE4Eu: goto L_809FE4E;
    case 0x809FE50u: goto L_809FE50;
    case 0x809FE52u: goto L_809FE52;
    case 0x809FE54u: goto L_809FE54;
    case 0x809FE56u: goto L_809FE56;
    case 0x809FE58u: goto L_809FE58;
    case 0x809FE5Au: goto L_809FE5A;
    case 0x809FE5Cu: goto L_809FE5C;
    case 0x809FE5Eu: goto L_809FE5E;
    case 0x809FE60u: goto L_809FE60;
    case 0x809FE62u: goto L_809FE62;
    case 0x809FE64u: goto L_809FE64;
    case 0x809FE66u: goto L_809FE66;
    case 0x809FE68u: goto L_809FE68;
    case 0x809FE6Au: goto L_809FE6A;
    case 0x809FE6Cu: goto L_809FE6C;
    case 0x809FE6Eu: goto L_809FE6E;
    case 0x809FE70u: goto L_809FE70;
    case 0x809FE72u: goto L_809FE72;
    case 0x809FE74u: goto L_809FE74;
    case 0x809FE76u: goto L_809FE76;
    default: goto bad;
    }
L_809FE48: cyc -= 2; { r13 -= 8; u32 ea = r13 & ~3u; w32(ea, r4); ea += 4; w32(ea, r14); ea += 4; }
L_809FE4A: cyc -= 2; ADDS(r4, r0, 0x0u);
L_809FE4C: cyc -= 2; r0 = ldr32(r4 + 80);
L_809FE4E: cyc -= 2; CMP(r0, 0x0u);
L_809FE50: cyc -= 2; if (!fz) goto L_809FE60;
L_809FE52: cyc -= 2; r0 = 0x2u; NZ(r0);
L_809FE54: cyc -= 2; w8(r4 + 12, r0);
L_809FE56: cyc -= 2; ADDS(r0, r4, 0x0u);
L_809FE58: cyc -= 2; r1 = 0x2u; NZ(r1);
L_809FE5A: cyc -= 2; r14 = 0x8003E5Eu;
L_809FE5C: cyc -= 2; { u32 t = r14 + 1178; r14 = 0x809FE5Fu; pc = t & ~1u; goto out; }
L_809FE5E: cyc -= 2; goto L_809FE76;
L_809FE60: cyc -= 2; r0 = ldr32(r0 + 4);
L_809FE62: cyc -= 2; CMP(r0, 0x0u);
L_809FE64: cyc -= 2; if (!fz) goto L_809FE6A;
L_809FE66: cyc -= 2; r14 = 0x805DE6Au;
L_809FE68: cyc -= 2; { u32 t = r14 + 926; r14 = 0x809FE6Bu; pc = t & ~1u; goto out; }
L_809FE6A: cyc -= 2; ADDS(r0, r4, 0x0u);
L_809FE6C: cyc -= 2; r14 = 0x809FE70u;
L_809FE6E: cyc -= 2; { u32 t = r14 + 36; r14 = 0x809FE71u; pc = t & ~1u; goto out; }
L_809FE70: cyc -= 2; ADDS(r0, r4, 0x0u);
L_809FE72: cyc -= 2; r14 = 0x8003E76u;
L_809FE74: cyc -= 2; { u32 t = r14 + 1174; r14 = 0x809FE77u; pc = t & ~1u; goto out; }
L_809FE76: cyc -= 2; { u32 ea = r13 & ~3u; r4 = rd32(ea); ea += 4; pc = rd32(ea) & ~1u; ea += 4; r13 = ea; goto out; }
    pc = 0x809FE78u; goto out;
bad:
    cpu_fatal("entrada desconocida", pc);
out:
    SAVE(); G.pc = pc; G.cyc = cyc;
}

void rec_8649(void)
{
    REGS();
    switch (pc) {
    case 0x809FE78u: goto L_809FE78;
    case 0x809FE7Au: goto L_809FE7A;
    case 0x809FE7Cu: goto L_809FE7C;
    case 0x809FE7Eu: goto L_809FE7E;
    case 0x809FE80u: goto L_809FE80;
    case 0x809FE82u: goto L_809FE82;
    case 0x809FE84u: goto L_809FE84;
    case 0x809FE86u: goto L_809FE86;
    case 0x809FE88u: goto L_809FE88;
    case 0x809FE8Au: goto L_809FE8A;
    case 0x809FE8Cu: goto L_809FE8C;
    case 0x809FE8Eu: goto L_809FE8E;
    case 0x809FE90u: goto L_809FE90;
    default: goto bad;
    }
L_809FE78: cyc -= 2; { r13 -= 8; u32 ea = r13 & ~3u; w32(ea, r4); ea += 4; w32(ea, r14); ea += 4; }
L_809FE7A: cyc -= 2; ADDS(r4, r0, 0x0u);
L_809FE7C: cyc -= 2; r14 = 0x8003E80u;
L_809FE7E: cyc -= 2; { u32 t = r14 + 1164; r14 = 0x809FE81u; pc = t & ~1u; goto out; }
L_809FE80: cyc -= 2; ADDS(r4, r4, 0x5Au);
L_809FE82: cyc -= 2; r1 = rd8(r4 + 0);
L_809FE84: cyc -= 2; r0 = 0x80u; NZ(r0);
L_809FE86: cyc -= 2; r0 &= r1; NZ(r0);
L_809FE88: cyc -= 2; CMP(r0, 0x0u);
L_809FE8A: cyc -= 2; if (fz) goto L_809FE90;
L_809FE8C: cyc -= 2; r14 = 0x805DE90u;
L_809FE8E: cyc -= 2; { u32 t = r14 + 888; r14 = 0x809FE91u; pc = t & ~1u; goto out; }
L_809FE90: cyc -= 2; { u32 ea = r13 & ~3u; r4 = rd32(ea); ea += 4; pc = rd32(ea) & ~1u; ea += 4; r13 = ea; goto out; }
    pc = 0x809FE92u; goto out;
bad:
    cpu_fatal("entrada desconocida", pc);
out:
    SAVE(); G.pc = pc; G.cyc = cyc;
}

void rec_8650(void)
{
    REGS();
    switch (pc) {
    case 0x809FE94u: goto L_809FE94;
    case 0x809FE96u: goto L_809FE96;
    case 0x809FE98u: goto L_809FE98;
    case 0x809FE9Au: goto L_809FE9A;
    case 0x809FE9Cu: goto L_809FE9C;
    case 0x809FE9Eu: goto L_809FE9E;
    case 0x809FEA0u: goto L_809FEA0;
    case 0x809FEA2u: goto L_809FEA2;
    case 0x809FEA4u: goto L_809FEA4;
    case 0x809FEA6u: goto L_809FEA6;
    case 0x809FEA8u: goto L_809FEA8;
    case 0x809FEAAu: goto L_809FEAA;
    case 0x809FEACu: goto L_809FEAC;
    case 0x809FEAEu: goto L_809FEAE;
    case 0x809FEB0u: goto L_809FEB0;
    case 0x809FEB2u: goto L_809FEB2;
    case 0x809FEB4u: goto L_809FEB4;
    case 0x809FEB6u: goto L_809FEB6;
    case 0x809FEB8u: goto L_809FEB8;
    case 0x809FEBAu: goto L_809FEBA;
    case 0x809FEBCu: goto L_809FEBC;
    case 0x809FEBEu: goto L_809FEBE;
    case 0x809FEC0u: goto L_809FEC0;
    case 0x809FEC2u: goto L_809FEC2;
    case 0x809FEC4u: goto L_809FEC4;
    case 0x809FEC6u: goto L_809FEC6;
    case 0x809FEC8u: goto L_809FEC8;
    case 0x809FECAu: goto L_809FECA;
    case 0x809FECCu: goto L_809FECC;
    case 0x809FECEu: goto L_809FECE;
    case 0x809FED0u: goto L_809FED0;
    default: goto bad;
    }
L_809FE94: cyc -= 2; { r13 -= 8; u32 ea = r13 & ~3u; w32(ea, r4); ea += 4; w32(ea, r14); ea += 4; }
L_809FE96: cyc -= 2; ADDS(r4, r0, 0x0u);
L_809FE98: cyc -= 2; r0 = rd8(r4 + 10);
L_809FE9A: cyc -= 2; CMP(r0, 0x0u);
L_809FE9C: cyc -= 2; if (!fz) goto L_809FEB2;
L_809FE9E: cyc -= 2; r0 = ldr32(r4 + 80);
L_809FEA0: cyc -= 2; r0 = ldr32(r0 + 100);
L_809FEA2: cyc -= 2; r0 = ldr32(r0 + 16);
L_809FEA4: cyc -= 2; r3 = 0x80u; NZ(r3);
L_809FEA6: cyc -= 2; { u32 v = r3; fc = (v >> 20) & 1; r3 = v << 12; NZ(r3); }
L_809FEA8: cyc -= 2; ADDS(r1, r4, 0x0u);
L_809FEAA: cyc -= 2; r2 = 0x0u; NZ(r2);
L_809FEAC: cyc -= 2; r14 = 0x806EEB0u;
L_809FEAE: cyc -= 2; { u32 t = r14 + 1496; r14 = 0x809FEB1u; pc = t & ~1u; goto out; }
L_809FEB0: cyc -= 2; goto L_809FEBA;
L_809FEB2: cyc -= 2; r0 = ldr32(r4 + 80);
L_809FEB4: cyc -= 2; ADDS(r1, r4, 0x0u);
L_809FEB6: cyc -= 2; r14 = 0x806EEBAu;
L_809FEB8: cyc -= 2; { u32 t = r14 + 1450; r14 = 0x809FEBBu; pc = t & ~1u; goto out; }
L_809FEBA: cyc -= 2; r0 = 0x0u; NZ(r0);
L_809FEBC: cyc -= 2; w16(r4 + 54, r0);
L_809FEBE: cyc -= 2; { u32 ea = r13 & ~3u; r4 = rd32(ea); ea += 4; pc = rd32(ea) & ~1u; ea += 4; r13 = ea; goto out; }
L_809FEC0: cyc -= 2; { r13 -= 4; u32 ea = r13 & ~3u; w32(ea, r14); ea += 4; }
L_809FEC2: cyc -= 2; r2 = 0x8124084u;
L_809FEC4: cyc -= 2; r1 = rd8(r0 + 12);
L_809FEC6: cyc -= 2; { u32 v = r1; fc = (v >> 30) & 1; r1 = v << 2; NZ(r1); }
L_809FEC8: cyc -= 2; ADDS(r1, r1, r2);
L_809FECA: cyc -= 2; r1 = ldr32(r1 + 0);
L_809FECC: cyc -= 2; r14 = 0x8000ED0u;
L_809FECE: cyc -= 2; { u32 t = r14 + 108; r14 = 0x809FED1u; pc = t & ~1u; goto out; }
L_809FED0: cyc -= 2; { u32 ea = r13 & ~3u; pc = rd32(ea) & ~1u; ea += 4; r13 = ea; goto out; }
    pc = 0x809FED2u; goto out;
bad:
    cpu_fatal("entrada desconocida", pc);
out:
    SAVE(); G.pc = pc; G.cyc = cyc;
}

void rec_8651(void)
{
    REGS();
    switch (pc) {
    case 0x809FED8u: goto L_809FED8;
    case 0x809FEDAu: goto L_809FEDA;
    case 0x809FEDCu: goto L_809FEDC;
    case 0x809FEDEu: goto L_809FEDE;
    case 0x809FEE0u: goto L_809FEE0;
    case 0x809FEE2u: goto L_809FEE2;
    case 0x809FEE4u: goto L_809FEE4;
    case 0x809FEE6u: goto L_809FEE6;
    case 0x809FEE8u: goto L_809FEE8;
    case 0x809FEEAu: goto L_809FEEA;
    case 0x809FEECu: goto L_809FEEC;
    case 0x809FEEEu: goto L_809FEEE;
    case 0x809FEF0u: goto L_809FEF0;
    case 0x809FEF2u: goto L_809FEF2;
    case 0x809FEF4u: goto L_809FEF4;
    case 0x809FEF6u: goto L_809FEF6;
    case 0x809FEF8u: goto L_809FEF8;
    case 0x809FEFAu: goto L_809FEFA;
    case 0x809FEFCu: goto L_809FEFC;
    case 0x809FEFEu: goto L_809FEFE;
    case 0x809FF00u: goto L_809FF00;
    case 0x809FF02u: goto L_809FF02;
    case 0x809FF04u: goto L_809FF04;
    case 0x809FF06u: goto L_809FF06;
    case 0x809FF08u: goto L_809FF08;
    case 0x809FF0Au: goto L_809FF0A;
    case 0x809FF0Cu: goto L_809FF0C;
    case 0x809FF0Eu: goto L_809FF0E;
    case 0x809FF10u: goto L_809FF10;
    case 0x809FF12u: goto L_809FF12;
    case 0x809FF14u: goto L_809FF14;
    case 0x809FF16u: goto L_809FF16;
    case 0x809FF18u: goto L_809FF18;
    case 0x809FF1Au: goto L_809FF1A;
    case 0x809FF1Cu: goto L_809FF1C;
    case 0x809FF1Eu: goto L_809FF1E;
    case 0x809FF20u: goto L_809FF20;
    case 0x809FF22u: goto L_809FF22;
    case 0x809FF24u: goto L_809FF24;
    case 0x809FF26u: goto L_809FF26;
    case 0x809FF28u: goto L_809FF28;
    case 0x809FF2Au: goto L_809FF2A;
    case 0x809FF2Cu: goto L_809FF2C;
    case 0x809FF2Eu: goto L_809FF2E;
    case 0x809FF30u: goto L_809FF30;
    case 0x809FF32u: goto L_809FF32;
    case 0x809FF34u: goto L_809FF34;
    case 0x809FF36u: goto L_809FF36;
    case 0x809FF38u: goto L_809FF38;
    case 0x809FF3Au: goto L_809FF3A;
    case 0x809FF3Cu: goto L_809FF3C;
    case 0x809FF3Eu: goto L_809FF3E;
    case 0x809FF40u: goto L_809FF40;
    case 0x809FF42u: goto L_809FF42;
    case 0x809FF44u: goto L_809FF44;
    case 0x809FF46u: goto L_809FF46;
    case 0x809FF48u: goto L_809FF48;
    case 0x809FF4Au: goto L_809FF4A;
    case 0x809FF4Cu: goto L_809FF4C;
    case 0x809FF4Eu: goto L_809FF4E;
    case 0x809FF50u: goto L_809FF50;
    case 0x809FF52u: goto L_809FF52;
    case 0x809FF54u: goto L_809FF54;
    case 0x809FF56u: goto L_809FF56;
    case 0x809FF58u: goto L_809FF58;
    case 0x809FF5Au: goto L_809FF5A;
    case 0x809FF5Cu: goto L_809FF5C;
    case 0x809FF5Eu: goto L_809FF5E;
    default: goto bad;
    }
L_809FED8: cyc -= 2; { r13 -= 12; u32 ea = r13 & ~3u; w32(ea, r4); ea += 4; w32(ea, r5); ea += 4; w32(ea, r14); ea += 4; }
L_809FEDA: cyc -= 2; ADDS(r4, r0, 0x0u);
L_809FEDC: cyc -= 2; ADDS(r2, r4, 0x0u);
L_809FEDE: cyc -= 2; ADDS(r2, r2, 0x84u);
L_809FEE0: cyc -= 2; r1 = ldr16(r2 + 0);
L_809FEE2: cyc -= 2; r0 = 0xFFFFu;
L_809FEE4: cyc -= 2; CMP(r1, r0);
L_809FEE6: cyc -= 2; if (fz) goto L_809FEF6;
L_809FEE8: cyc -= 2; ADDS(r0, r1, 0x0u);
L_809FEEA: cyc -= 2; r14 = 0x807BEEEu;
L_809FEEC: cyc -= 2; { u32 t = r14 + 1818; r14 = 0x809FEEFu; pc = t & ~1u; goto out; }
L_809FEEE: cyc -= 2; CMP(r0, 0x0u);
L_809FEF0: cyc -= 2; if (fz) goto L_809FEF6;
L_809FEF2: cyc -= 2; r14 = 0x805DEF6u;
L_809FEF4: cyc -= 2; { u32 t = r14 + 786; r14 = 0x809FEF7u; pc = t & ~1u; goto out; }
L_809FEF6: cyc -= 2; r0 = 0x1u; NZ(r0);
L_809FEF8: cyc -= 2; w8(r4 + 12, r0);
L_809FEFA: cyc -= 2; r2 = 0x0u; NZ(r2);
L_809FEFC: cyc -= 2; r0 = 0xC0u; NZ(r0);
L_809FEFE: cyc -= 2; { u32 v = r0; fc = (v >> 30) & 1; r0 = v << 2; NZ(r0); }
L_809FF00: cyc -= 2; w16(r4 + 36, r0);
L_809FF02: cyc -= 2; r1 = rd8(r4 + 24);
L_809FF04: cyc -= 2; r0 = 0x4u; NZ(r0);
L_809FF06: cyc -= 2; SUBS(r0, 0u, r0);
L_809FF08: cyc -= 2; r0 &= r1; NZ(r0);
L_809FF0A: cyc -= 2; w8(r4 + 30, r2);
L_809FF0C: cyc -= 2; r1 = 0x80u; NZ(r1);
L_809FF0E: cyc -= 2; r0 |= r1; NZ(r0);
L_809FF10: cyc -= 2; w8(r4 + 24, r0);
L_809FF12: cyc -= 2; r0 = 0x80FC6C4u;
L_809FF14: cyc -= 2; w32(r4 + 72, r0);
L_809FF16: cyc -= 2; ADDS(r2, r4, 0x0u);
L_809FF18: cyc -= 2; ADDS(r2, r2, 0x29u);
L_809FF1A: cyc -= 2; r1 = rd8(r2 + 0);
L_809FF1C: cyc -= 2; r0 = 0x8u; NZ(r0);
L_809FF1E: cyc -= 2; SUBS(r0, 0u, r0);
L_809FF20: cyc -= 2; r0 &= r1; NZ(r0);
L_809FF22: cyc -= 2; r1 = 0x5u; NZ(r1);
L_809FF24: cyc -= 2; r0 |= r1; NZ(r0);
L_809FF26: cyc -= 2; w8(r2 + 0, r0);
L_809FF28: cyc -= 2; r1 = ldr16(r4 + 46);
L_809FF2A: cyc -= 2; ADDS(r0, r4, 0x0u);
L_809FF2C: cyc -= 2; ADDS(r0, r0, 0x70u);
L_809FF2E: cyc -= 2; w16(r0 + 0, r1);
L_809FF30: cyc -= 2; r0 = ldr16(r4 + 50);
L_809FF32: cyc -= 2; ADDS(r1, r4, 0x0u);
L_809FF34: cyc -= 2; ADDS(r1, r1, 0x72u);
L_809FF36: cyc -= 2; w16(r1 + 0, r0);
L_809FF38: cyc -= 2; r0 = 0x2Eu; NZ(r0);
L_809FF3A: cyc -= 2; r1 = ldrsh(r4 + r0);
L_809FF3C: cyc -= 2; r2 = 0x3000BF0u;
L_809FF3E: cyc -= 2; r0 = ldr16(r2 + 6);
L_809FF40: cyc -= 2; SUBS(r1, r1, r0);
L_809FF42: cyc -= 2; { u32 v = r1; fc = (v >> 3) & 1; r1 = (u32)((s32)v >> 4); NZ(r1); }
L_809FF44: cyc -= 2; r3 = 0x3Fu; NZ(r3);
L_809FF46: cyc -= 2; r1 &= r3; NZ(r1);
L_809FF48: cyc -= 2; r5 = 0x32u; NZ(r5);
L_809FF4A: cyc -= 2; r0 = ldrsh(r4 + r5);
L_809FF4C: cyc -= 2; r2 = ldr16(r2 + 8);
L_809FF4E: cyc -= 2; SUBS(r0, r0, r2);
L_809FF50: cyc -= 2; { u32 v = r0; fc = (v >> 3) & 1; r0 = (u32)((s32)v >> 4); NZ(r0); }
L_809FF52: cyc -= 2; r0 &= r3; NZ(r0);
L_809FF54: cyc -= 2; { u32 v = r0; fc = (v >> 26) & 1; r0 = v << 6; NZ(r0); }
L_809FF56: cyc -= 2; r1 |= r0; NZ(r1);
L_809FF58: cyc -= 2; ADDS(r0, r4, 0x0u);
L_809FF5A: cyc -= 2; ADDS(r0, r0, 0x74u);
L_809FF5C: cyc -= 2; w16(r0 + 0, r1);
L_809FF5E: cyc -= 2; { u32 ea = r13 & ~3u; r4 = rd32(ea); ea += 4; r5 = rd32(ea); ea += 4; pc = rd32(ea) & ~1u; ea += 4; r13 = ea; goto out; }
    pc = 0x809FF60u; goto out;
bad:
    cpu_fatal("entrada desconocida", pc);
out:
    SAVE(); G.pc = pc; G.cyc = cyc;
}

void rec_8652(void)
{
    REGS();
    switch (pc) {
    case 0x809FF6Cu: goto L_809FF6C;
    case 0x809FF6Eu: goto L_809FF6E;
    case 0x809FF70u: goto L_809FF70;
    case 0x809FF72u: goto L_809FF72;
    case 0x809FF74u: goto L_809FF74;
    case 0x809FF76u: goto L_809FF76;
    case 0x809FF78u: goto L_809FF78;
    case 0x809FF7Au: goto L_809FF7A;
    case 0x809FF7Cu: goto L_809FF7C;
    case 0x809FF7Eu: goto L_809FF7E;
    case 0x809FF80u: goto L_809FF80;
    case 0x809FF82u: goto L_809FF82;
    case 0x809FF84u: goto L_809FF84;
    case 0x809FF86u: goto L_809FF86;
    case 0x809FF88u: goto L_809FF88;
    case 0x809FF8Au: goto L_809FF8A;
    case 0x809FF8Cu: goto L_809FF8C;
    case 0x809FF8Eu: goto L_809FF8E;
    case 0x809FF90u: goto L_809FF90;
    case 0x809FF92u: goto L_809FF92;
    case 0x809FF94u: goto L_809FF94;
    case 0x809FF96u: goto L_809FF96;
    case 0x809FF98u: goto L_809FF98;
    case 0x809FF9Au: goto L_809FF9A;
    case 0x809FF9Cu: goto L_809FF9C;
    case 0x809FF9Eu: goto L_809FF9E;
    default: goto bad;
    }
L_809FF6C: cyc -= 2; { r13 -= 8; u32 ea = r13 & ~3u; w32(ea, r4); ea += 4; w32(ea, r14); ea += 4; }
L_809FF6E: cyc -= 2; ADDS(r4, r0, 0x0u);
L_809FF70: cyc -= 2; r1 = 0x2u; NZ(r1);
L_809FF72: cyc -= 2; r14 = 0x8082F76u;
L_809FF74: cyc -= 2; { u32 t = r14 + 410; r14 = 0x809FF77u; pc = t & ~1u; goto out; }
L_809FF76: cyc -= 2; CMP(r0, 0x0u);
L_809FF78: cyc -= 2; if (fz) goto L_809FF9E;
L_809FF7A: cyc -= 2; r2 = 0x0u; NZ(r2);
L_809FF7C: cyc -= 2; r0 = 0x2u; NZ(r0);
L_809FF7E: cyc -= 2; w8(r4 + 12, r0);
L_809FF80: cyc -= 2; r0 = 0xCu; NZ(r0);
L_809FF82: cyc -= 2; w8(r4 + 14, r0);
L_809FF84: cyc -= 2; r1 = rd8(r4 + 24);
L_809FF86: cyc -= 2; SUBS(r0, r0, 0x10u);
L_809FF88: cyc -= 2; r0 &= r1; NZ(r0);
L_809FF8A: cyc -= 2; r1 = 0x1u; NZ(r1);
L_809FF8C: cyc -= 2; r0 |= r1; NZ(r0);
L_809FF8E: cyc -= 2; w8(r4 + 24, r0);
L_809FF90: cyc -= 2; w8(r4 + 21, r2);
L_809FF92: cyc -= 2; r0 = ldr16(r4 + 50);
L_809FF94: cyc -= 2; ADDS(r0, r0, 0x24u);
L_809FF96: cyc -= 2; w16(r4 + 50, r0);
L_809FF98: cyc -= 2; ADDS(r0, r4, 0x0u);
L_809FF9A: cyc -= 2; r14 = 0x809FF9Eu;
L_809FF9C: cyc -= 2; { u32 t = r14 + 194; r14 = 0x809FF9Fu; pc = t & ~1u; goto out; }
L_809FF9E: cyc -= 2; { u32 ea = r13 & ~3u; r4 = rd32(ea); ea += 4; pc = rd32(ea) & ~1u; ea += 4; r13 = ea; goto out; }
    pc = 0x809FFA0u; goto out;
bad:
    cpu_fatal("entrada desconocida", pc);
out:
    SAVE(); G.pc = pc; G.cyc = cyc;
}

void rec_8653(void)
{
    REGS();
    switch (pc) {
    case 0x809FFA0u: goto L_809FFA0;
    case 0x809FFA2u: goto L_809FFA2;
    case 0x809FFA4u: goto L_809FFA4;
    case 0x809FFA6u: goto L_809FFA6;
    case 0x809FFA8u: goto L_809FFA8;
    case 0x809FFAAu: goto L_809FFAA;
    case 0x809FFACu: goto L_809FFAC;
    case 0x809FFAEu: goto L_809FFAE;
    case 0x809FFB0u: goto L_809FFB0;
    case 0x809FFB2u: goto L_809FFB2;
    case 0x809FFB4u: goto L_809FFB4;
    case 0x809FFB6u: goto L_809FFB6;
    case 0x809FFB8u: goto L_809FFB8;
    case 0x809FFBAu: goto L_809FFBA;
    case 0x809FFBCu: goto L_809FFBC;
    case 0x809FFBEu: goto L_809FFBE;
    case 0x809FFC0u: goto L_809FFC0;
    case 0x809FFC2u: goto L_809FFC2;
    case 0x809FFC4u: goto L_809FFC4;
    case 0x809FFC6u: goto L_809FFC6;
    case 0x809FFC8u: goto L_809FFC8;
    case 0x809FFCAu: goto L_809FFCA;
    case 0x809FFCCu: goto L_809FFCC;
    case 0x809FFCEu: goto L_809FFCE;
    case 0x809FFD0u: goto L_809FFD0;
    case 0x809FFD2u: goto L_809FFD2;
    case 0x809FFD4u: goto L_809FFD4;
    case 0x809FFD6u: goto L_809FFD6;
    case 0x809FFD8u: goto L_809FFD8;
    case 0x809FFDAu: goto L_809FFDA;
    case 0x809FFDCu: goto L_809FFDC;
    case 0x809FFDEu: goto L_809FFDE;
    case 0x809FFE0u: goto L_809FFE0;
    case 0x809FFE2u: goto L_809FFE2;
    case 0x809FFE4u: goto L_809FFE4;
    case 0x809FFE6u: goto L_809FFE6;
    case 0x809FFE8u: goto L_809FFE8;
    case 0x809FFEAu: goto L_809FFEA;
    case 0x809FFECu: goto L_809FFEC;
    case 0x809FFEEu: goto L_809FFEE;
    case 0x809FFF0u: goto L_809FFF0;
    case 0x809FFF2u: goto L_809FFF2;
    case 0x809FFF4u: goto L_809FFF4;
    case 0x809FFF6u: goto L_809FFF6;
    case 0x809FFF8u: goto L_809FFF8;
    case 0x809FFFAu: goto L_809FFFA;
    case 0x809FFFCu: goto L_809FFFC;
    case 0x809FFFEu: goto L_809FFFE;
    case 0x80A0000u: goto L_80A0000;
    case 0x80A0002u: goto L_80A0002;
    case 0x80A0004u: goto L_80A0004;
    case 0x80A0006u: goto L_80A0006;
    case 0x80A0008u: goto L_80A0008;
    case 0x80A000Au: goto L_80A000A;
    default: goto bad;
    }
L_809FFA0: cyc -= 2; { r13 -= 8; u32 ea = r13 & ~3u; w32(ea, r4); ea += 4; w32(ea, r14); ea += 4; }
L_809FFA2: cyc -= 2; ADDS(r4, r0, 0x0u);
L_809FFA4: cyc -= 2; r14 = 0x806EFA8u;
L_809FFA6: cyc -= 2; { u32 t = r14 + 308; r14 = 0x809FFA9u; pc = t & ~1u; goto out; }
L_809FFA8: cyc -= 2; r0 = rd8(r4 + 14);
L_809FFAA: cyc -= 2; SUBS(r0, r0, 0x1u);
L_809FFAC: cyc -= 2; w8(r4 + 14, r0);
L_809FFAE: cyc -= 2; { u32 v = r0; fc = (v >> 8) & 1; r0 = v << 24; NZ(r0); }
L_809FFB0: cyc -= 2; { u32 v = r0; fc = (v >> 23) & 1; r1 = v >> 24; NZ(r1); }
L_809FFB2: cyc -= 2; CMP(r1, 0x0u);
L_809FFB4: cyc -= 2; if (!fz) goto L_80A000A;
L_809FFB6: cyc -= 2; r0 = 0x3u; NZ(r0);
L_809FFB8: cyc -= 2; w8(r4 + 12, r0);
L_809FFBA: cyc -= 2; w16(r4 + 54, r1);
L_809FFBC: cyc -= 2; ADDS(r0, r4, 0x0u);
L_809FFBE: cyc -= 2; ADDS(r0, r0, 0x70u);
L_809FFC0: cyc -= 2; r0 = ldr16(r0 + 0);
L_809FFC2: cyc -= 2; w16(r4 + 46, r0);
L_809FFC4: cyc -= 2; ADDS(r0, r4, 0x0u);
L_809FFC6: cyc -= 2; ADDS(r0, r0, 0x72u);
L_809FFC8: cyc -= 2; r0 = ldr16(r0 + 0);
L_809FFCA: cyc -= 2; w16(r4 + 50, r0);
L_809FFCC: cyc -= 2; ADDS(r0, r4, 0x0u);
L_809FFCE: cyc -= 2; r1 = 0x11u; NZ(r1);
L_809FFD0: cyc -= 2; r2 = 0x40u; NZ(r2);
L_809FFD2: cyc -= 2; r14 = 0x80A1FD6u;
L_809FFD4: cyc -= 2; { u32 t = r14 + 498; r14 = 0x809FFD7u; pc = t & ~1u; goto out; }
L_809FFD6: cyc -= 2; ADDS(r1, r0, 0x0u);
L_809FFD8: cyc -= 2; CMP(r1, 0x0u);
L_809FFDA: cyc -= 2; if (fz) goto L_809FFE8;
L_809FFDC: cyc -= 2; r0 = ldr16(r1 + 46);
L_809FFDE: cyc -= 2; ADDS(r0, r0, 0xCu);
L_809FFE0: cyc -= 2; w16(r1 + 46, r0);
L_809FFE2: cyc -= 2; r0 = ldr16(r1 + 50);
L_809FFE4: cyc -= 2; SUBS(r0, r0, 0xCu);
L_809FFE6: cyc -= 2; w16(r1 + 50, r0);
L_809FFE8: cyc -= 2; ADDS(r0, r4, 0x0u);
L_809FFEA: cyc -= 2; r1 = 0x11u; NZ(r1);
L_809FFEC: cyc -= 2; r2 = 0x40u; NZ(r2);
L_809FFEE: cyc -= 2; r14 = 0x80A1FF2u;
L_809FFF0: cyc -= 2; { u32 t = r14 + 470; r14 = 0x809FFF3u; pc = t & ~1u; goto out; }
L_809FFF2: cyc -= 2; ADDS(r1, r0, 0x0u);
L_809FFF4: cyc -= 2; CMP(r1, 0x0u);
L_809FFF6: cyc -= 2; if (fz) goto L_80A0004;
L_809FFF8: cyc -= 2; r0 = ldr16(r1 + 46);
L_809FFFA: cyc -= 2; SUBS(r0, r0, 0xCu);
L_809FFFC: cyc -= 2; w16(r1 + 46, r0);
L_809FFFE: cyc -= 2; r0 = ldr16(r1 + 50);
L_80A0000: cyc -= 2; SUBS(r0, r0, 0xCu);
L_80A0002: cyc -= 2; w16(r1 + 50, r0);
L_80A0004: cyc -= 2; r0 = 0x10Bu;
L_80A0006: cyc -= 2; r14 = 0x800400Au;
L_80A0008: cyc -= 2; { u32 t = r14 + 1302; r14 = 0x80A000Bu; pc = t & ~1u; goto out; }
L_80A000A: cyc -= 2; { u32 ea = r13 & ~3u; r4 = rd32(ea); ea += 4; pc = rd32(ea) & ~1u; ea += 4; r13 = ea; goto out; }
    pc = 0x80A000Cu; goto out;
bad:
    cpu_fatal("entrada desconocida", pc);
out:
    SAVE(); G.pc = pc; G.cyc = cyc;
}

void rec_8654(void)
{
    REGS();
    switch (pc) {
    case 0x80A0010u: goto L_80A0010;
    case 0x80A0012u: goto L_80A0012;
    case 0x80A0014u: goto L_80A0014;
    case 0x80A0016u: goto L_80A0016;
    case 0x80A0018u: goto L_80A0018;
    case 0x80A001Au: goto L_80A001A;
    case 0x80A001Cu: goto L_80A001C;
    case 0x80A001Eu: goto L_80A001E;
    case 0x80A0020u: goto L_80A0020;
    case 0x80A0022u: goto L_80A0022;
    case 0x80A0024u: goto L_80A0024;
    case 0x80A0026u: goto L_80A0026;
    case 0x80A0028u: goto L_80A0028;
    case 0x80A002Au: goto L_80A002A;
    case 0x80A002Cu: goto L_80A002C;
    case 0x80A002Eu: goto L_80A002E;
    case 0x80A0030u: goto L_80A0030;
    case 0x80A0032u: goto L_80A0032;
    case 0x80A0034u: goto L_80A0034;
    case 0x80A0036u: goto L_80A0036;
    case 0x80A0038u: goto L_80A0038;
    case 0x80A003Au: goto L_80A003A;
    case 0x80A003Cu: goto L_80A003C;
    case 0x80A003Eu: goto L_80A003E;
    default: goto bad;
    }
L_80A0010: cyc -= 2; { r13 -= 8; u32 ea = r13 & ~3u; w32(ea, r4); ea += 4; w32(ea, r14); ea += 4; }
L_80A0012: cyc -= 2; ADDS(r4, r0, 0x0u);
L_80A0014: cyc -= 2; ADDS(r0, r0, 0x86u);
L_80A0016: cyc -= 2; r0 = ldr16(r0 + 0);
L_80A0018: cyc -= 2; r14 = 0x807C01Cu;
L_80A001A: cyc -= 2; { u32 t = r14 + 1516; r14 = 0x80A001Du; pc = t & ~1u; goto out; }
L_80A001C: cyc -= 2; CMP(r0, 0x0u);
L_80A001E: cyc -= 2; if (fz) goto L_80A003E;
L_80A0020: cyc -= 2; r0 = 0x4u; NZ(r0);
L_80A0022: cyc -= 2; w8(r4 + 12, r0);
L_80A0024: cyc -= 2; r0 = 0xCu; NZ(r0);
L_80A0026: cyc -= 2; w8(r4 + 14, r0);
L_80A0028: cyc -= 2; r0 = 0x10u; NZ(r0);
L_80A002A: cyc -= 2; w8(r4 + 21, r0);
L_80A002C: cyc -= 2; r0 = ldr16(r4 + 50);
L_80A002E: cyc -= 2; ADDS(r0, r0, 0x2u);
L_80A0030: cyc -= 2; w16(r4 + 50, r0);
L_80A0032: cyc -= 2; ADDS(r0, r4, 0x0u);
L_80A0034: cyc -= 2; r14 = 0x80A0038u;
L_80A0036: cyc -= 2; { u32 t = r14 + 140; r14 = 0x80A0039u; pc = t & ~1u; goto out; }
L_80A0038: cyc -= 2; r0 = 0x10Bu;
L_80A003A: cyc -= 2; r14 = 0x80A203Eu;
L_80A003C: cyc -= 2; { u32 t = r14 + 2626; r14 = 0x80A003Fu; pc = t & ~1u; goto out; }
L_80A003E: cyc -= 2; { u32 ea = r13 & ~3u; r4 = rd32(ea); ea += 4; pc = rd32(ea) & ~1u; ea += 4; r13 = ea; goto out; }
    pc = 0x80A0040u; goto out;
bad:
    cpu_fatal("entrada desconocida", pc);
out:
    SAVE(); G.pc = pc; G.cyc = cyc;
}

void rec_8655(void)
{
    REGS();
    switch (pc) {
    case 0x80A0044u: goto L_80A0044;
    case 0x80A0046u: goto L_80A0046;
    case 0x80A0048u: goto L_80A0048;
    case 0x80A004Au: goto L_80A004A;
    case 0x80A004Cu: goto L_80A004C;
    case 0x80A004Eu: goto L_80A004E;
    case 0x80A0050u: goto L_80A0050;
    case 0x80A0052u: goto L_80A0052;
    case 0x80A0054u: goto L_80A0054;
    case 0x80A0056u: goto L_80A0056;
    case 0x80A0058u: goto L_80A0058;
    case 0x80A005Au: goto L_80A005A;
    case 0x80A005Cu: goto L_80A005C;
    default: goto bad;
    }
L_80A0044: cyc -= 2; { r13 -= 8; u32 ea = r13 & ~3u; w32(ea, r4); ea += 4; w32(ea, r14); ea += 4; }
L_80A0046: cyc -= 2; ADDS(r4, r0, 0x0u);
L_80A0048: cyc -= 2; r14 = 0x806F04Cu;
L_80A004A: cyc -= 2; { u32 t = r14 + 144; r14 = 0x80A004Du; pc = t & ~1u; goto out; }
L_80A004C: cyc -= 2; r0 = rd8(r4 + 14);
L_80A004E: cyc -= 2; SUBS(r0, r0, 0x1u);
L_80A0050: cyc -= 2; w8(r4 + 14, r0);
L_80A0052: cyc -= 2; { u32 v = r0; fc = (v >> 8) & 1; r0 = v << 24; NZ(r0); }
L_80A0054: cyc -= 2; CMP(r0, 0x0u);
L_80A0056: cyc -= 2; if (!fz) goto L_80A005C;
L_80A0058: cyc -= 2; r14 = 0x805E05Cu;
L_80A005A: cyc -= 2; { u32 t = r14 + 428; r14 = 0x80A005Du; pc = t & ~1u; goto out; }
L_80A005C: cyc -= 2; { u32 ea = r13 & ~3u; r4 = rd32(ea); ea += 4; pc = rd32(ea) & ~1u; ea += 4; r13 = ea; goto out; }
    pc = 0x80A005Eu; goto out;
bad:
    cpu_fatal("entrada desconocida", pc);
out:
    SAVE(); G.pc = pc; G.cyc = cyc;
}

void rec_8656(void)
{
    REGS();
    switch (pc) {
    case 0x80A0060u: goto L_80A0060;
    case 0x80A0062u: goto L_80A0062;
    case 0x80A0064u: goto L_80A0064;
    case 0x80A0066u: goto L_80A0066;
    case 0x80A0068u: goto L_80A0068;
    case 0x80A006Au: goto L_80A006A;
    case 0x80A006Cu: goto L_80A006C;
    case 0x80A006Eu: goto L_80A006E;
    case 0x80A0070u: goto L_80A0070;
    case 0x80A0072u: goto L_80A0072;
    case 0x80A0074u: goto L_80A0074;
    case 0x80A0076u: goto L_80A0076;
    case 0x80A0078u: goto L_80A0078;
    case 0x80A007Au: goto L_80A007A;
    case 0x80A007Cu: goto L_80A007C;
    case 0x80A007Eu: goto L_80A007E;
    case 0x80A0080u: goto L_80A0080;
    case 0x80A0082u: goto L_80A0082;
    case 0x80A0084u: goto L_80A0084;
    case 0x80A0086u: goto L_80A0086;
    case 0x80A0088u: goto L_80A0088;
    case 0x80A008Au: goto L_80A008A;
    case 0x80A008Cu: goto L_80A008C;
    case 0x80A008Eu: goto L_80A008E;
    case 0x80A0090u: goto L_80A0090;
    case 0x80A0092u: goto L_80A0092;
    case 0x80A0094u: goto L_80A0094;
    case 0x80A0096u: goto L_80A0096;
    case 0x80A0098u: goto L_80A0098;
    case 0x80A009Au: goto L_80A009A;
    case 0x80A009Cu: goto L_80A009C;
    case 0x80A009Eu: goto L_80A009E;
    case 0x80A00A0u: goto L_80A00A0;
    case 0x80A00A2u: goto L_80A00A2;
    case 0x80A00A4u: goto L_80A00A4;
    case 0x80A00A6u: goto L_80A00A6;
    case 0x80A00A8u: goto L_80A00A8;
    case 0x80A00AAu: goto L_80A00AA;
    case 0x80A00ACu: goto L_80A00AC;
    case 0x80A00AEu: goto L_80A00AE;
    case 0x80A00B0u: goto L_80A00B0;
    case 0x80A00B2u: goto L_80A00B2;
    case 0x80A00B4u: goto L_80A00B4;
    case 0x80A00B6u: goto L_80A00B6;
    case 0x80A00B8u: goto L_80A00B8;
    case 0x80A00BAu: goto L_80A00BA;
    case 0x80A00BCu: goto L_80A00BC;
    case 0x80A00BEu: goto L_80A00BE;
    default: goto bad;
    }
L_80A0060: cyc -= 2; { r13 -= 16; u32 ea = r13 & ~3u; w32(ea, r4); ea += 4; w32(ea, r5); ea += 4; w32(ea, r6); ea += 4; w32(ea, r14); ea += 4; }
L_80A0062: cyc -= 2; ADDS(r4, r0, 0x0u);
L_80A0064: cyc -= 2; ADDS(r6, r4, 0x0u);
L_80A0066: cyc -= 2; ADDS(r6, r6, 0x74u);
L_80A0068: cyc -= 2; r0 = ldr16(r6 + 0);
L_80A006A: cyc -= 2; SUBS(r0, r0, 0x1u);
L_80A006C: cyc -= 2; ADDS(r5, r4, 0x0u);
L_80A006E: cyc -= 2; ADDS(r5, r5, 0x38u);
L_80A0070: cyc -= 2; r1 = rd8(r5 + 0);
L_80A0072: cyc -= 2; r14 = 0x8000076u;
L_80A0074: cyc -= 2; { u32 t = r14 + 428; r14 = 0x80A0077u; pc = t & ~1u; goto out; }
L_80A0076: cyc -= 2; ADDS(r1, r4, 0x0u);
L_80A0078: cyc -= 2; ADDS(r1, r1, 0x76u);
L_80A007A: cyc -= 2; w16(r1 + 0, r0);
L_80A007C: cyc -= 2; r0 = ldr16(r6 + 0);
L_80A007E: cyc -= 2; r1 = rd8(r5 + 0);
L_80A0080: cyc -= 2; r14 = 0x8000084u;
L_80A0082: cyc -= 2; { u32 t = r14 + 414; r14 = 0x80A0085u; pc = t & ~1u; goto out; }
L_80A0084: cyc -= 2; ADDS(r1, r4, 0x0u);
L_80A0086: cyc -= 2; ADDS(r1, r1, 0x78u);
L_80A0088: cyc -= 2; w16(r1 + 0, r0);
L_80A008A: cyc -= 2; r0 = ldr16(r6 + 0);
L_80A008C: cyc -= 2; ADDS(r0, r0, 0x1u);
L_80A008E: cyc -= 2; r1 = rd8(r5 + 0);
L_80A0090: cyc -= 2; r14 = 0x8000094u;
L_80A0092: cyc -= 2; { u32 t = r14 + 398; r14 = 0x80A0095u; pc = t & ~1u; goto out; }
L_80A0094: cyc -= 2; ADDS(r1, r4, 0x0u);
L_80A0096: cyc -= 2; ADDS(r1, r1, 0x7Au);
L_80A0098: cyc -= 2; w16(r1 + 0, r0);
L_80A009A: cyc -= 2; r4 = 0x4022u;
L_80A009C: cyc -= 2; r1 = ldr16(r6 + 0);
L_80A009E: cyc -= 2; SUBS(r1, r1, 0x1u);
L_80A00A0: cyc -= 2; r2 = rd8(r5 + 0);
L_80A00A2: cyc -= 2; ADDS(r0, r4, 0x0u);
L_80A00A4: cyc -= 2; r14 = 0x80000A8u;
L_80A00A6: cyc -= 2; { u32 t = r14 + 254; r14 = 0x80A00A9u; pc = t & ~1u; goto out; }
L_80A00A8: cyc -= 2; r1 = ldr16(r6 + 0);
L_80A00AA: cyc -= 2; r2 = rd8(r5 + 0);
L_80A00AC: cyc -= 2; ADDS(r0, r4, 0x0u);
L_80A00AE: cyc -= 2; r14 = 0x80000B2u;
L_80A00B0: cyc -= 2; { u32 t = r14 + 244; r14 = 0x80A00B3u; pc = t & ~1u; goto out; }
L_80A00B2: cyc -= 2; r1 = ldr16(r6 + 0);
L_80A00B4: cyc -= 2; ADDS(r1, r1, 0x1u);
L_80A00B6: cyc -= 2; r2 = rd8(r5 + 0);
L_80A00B8: cyc -= 2; ADDS(r0, r4, 0x0u);
L_80A00BA: cyc -= 2; r14 = 0x80000BEu;
L_80A00BC: cyc -= 2; { u32 t = r14 + 232; r14 = 0x80A00BFu; pc = t & ~1u; goto out; }
L_80A00BE: cyc -= 2; { u32 ea = r13 & ~3u; r4 = rd32(ea); ea += 4; r5 = rd32(ea); ea += 4; r6 = rd32(ea); ea += 4; pc = rd32(ea) & ~1u; ea += 4; r13 = ea; goto out; }
    pc = 0x80A00C0u; goto out;
bad:
    cpu_fatal("entrada desconocida", pc);
out:
    SAVE(); G.pc = pc; G.cyc = cyc;
}

void rec_8657(void)
{
    REGS();
    switch (pc) {
    case 0x80A00C4u: goto L_80A00C4;
    case 0x80A00C6u: goto L_80A00C6;
    case 0x80A00C8u: goto L_80A00C8;
    case 0x80A00CAu: goto L_80A00CA;
    case 0x80A00CCu: goto L_80A00CC;
    case 0x80A00CEu: goto L_80A00CE;
    case 0x80A00D0u: goto L_80A00D0;
    case 0x80A00D2u: goto L_80A00D2;
    case 0x80A00D4u: goto L_80A00D4;
    case 0x80A00D6u: goto L_80A00D6;
    case 0x80A00D8u: goto L_80A00D8;
    case 0x80A00DAu: goto L_80A00DA;
    case 0x80A00DCu: goto L_80A00DC;
    case 0x80A00DEu: goto L_80A00DE;
    case 0x80A00E0u: goto L_80A00E0;
    case 0x80A00E2u: goto L_80A00E2;
    case 0x80A00E4u: goto L_80A00E4;
    case 0x80A00E6u: goto L_80A00E6;
    case 0x80A00E8u: goto L_80A00E8;
    case 0x80A00EAu: goto L_80A00EA;
    case 0x80A00ECu: goto L_80A00EC;
    case 0x80A00EEu: goto L_80A00EE;
    case 0x80A00F0u: goto L_80A00F0;
    case 0x80A00F2u: goto L_80A00F2;
    case 0x80A00F4u: goto L_80A00F4;
    case 0x80A00F6u: goto L_80A00F6;
    case 0x80A00F8u: goto L_80A00F8;
    case 0x80A00FAu: goto L_80A00FA;
    case 0x80A00FCu: goto L_80A00FC;
    default: goto bad;
    }
L_80A00C4: cyc -= 2; { r13 -= 16; u32 ea = r13 & ~3u; w32(ea, r4); ea += 4; w32(ea, r5); ea += 4; w32(ea, r6); ea += 4; w32(ea, r14); ea += 4; }
L_80A00C6: cyc -= 2; ADDS(r6, r0, 0x0u);
L_80A00C8: cyc -= 2; ADDS(r0, r0, 0x76u);
L_80A00CA: cyc -= 2; r0 = ldr16(r0 + 0);
L_80A00CC: cyc -= 2; ADDS(r5, r6, 0x0u);
L_80A00CE: cyc -= 2; ADDS(r5, r5, 0x74u);
L_80A00D0: cyc -= 2; r1 = ldr16(r5 + 0);
L_80A00D2: cyc -= 2; SUBS(r1, r1, 0x1u);
L_80A00D4: cyc -= 2; ADDS(r4, r6, 0x0u);
L_80A00D6: cyc -= 2; ADDS(r4, r4, 0x38u);
L_80A00D8: cyc -= 2; r2 = rd8(r4 + 0);
L_80A00DA: cyc -= 2; r14 = 0x80000DEu;
L_80A00DC: cyc -= 2; { u32 t = r14 + 200; r14 = 0x80A00DFu; pc = t & ~1u; goto out; }
L_80A00DE: cyc -= 2; ADDS(r0, r6, 0x0u);
L_80A00E0: cyc -= 2; ADDS(r0, r0, 0x78u);
L_80A00E2: cyc -= 2; r0 = ldr16(r0 + 0);
L_80A00E4: cyc -= 2; r1 = ldr16(r5 + 0);
L_80A00E6: cyc -= 2; r2 = rd8(r4 + 0);
L_80A00E8: cyc -= 2; r14 = 0x80000ECu;
L_80A00EA: cyc -= 2; { u32 t = r14 + 186; r14 = 0x80A00EDu; pc = t & ~1u; goto out; }
L_80A00EC: cyc -= 2; ADDS(r0, r6, 0x0u);
L_80A00EE: cyc -= 2; ADDS(r0, r0, 0x7Au);
L_80A00F0: cyc -= 2; r0 = ldr16(r0 + 0);
L_80A00F2: cyc -= 2; r1 = ldr16(r5 + 0);
L_80A00F4: cyc -= 2; ADDS(r1, r1, 0x1u);
L_80A00F6: cyc -= 2; r2 = rd8(r4 + 0);
L_80A00F8: cyc -= 2; r14 = 0x80000FCu;
L_80A00FA: cyc -= 2; { u32 t = r14 + 170; r14 = 0x80A00FDu; pc = t & ~1u; goto out; }
L_80A00FC: cyc -= 2; { u32 ea = r13 & ~3u; r4 = rd32(ea); ea += 4; r5 = rd32(ea); ea += 4; r6 = rd32(ea); ea += 4; pc = rd32(ea) & ~1u; ea += 4; r13 = ea; goto out; }
    pc = 0x80A00FEu; goto out;
bad:
    cpu_fatal("entrada desconocida", pc);
out:
    SAVE(); G.pc = pc; G.cyc = cyc;
}

void rec_8658(void)
{
    REGS();
    switch (pc) {
    case 0x80A0100u: goto L_80A0100;
    case 0x80A0102u: goto L_80A0102;
    case 0x80A0104u: goto L_80A0104;
    case 0x80A0106u: goto L_80A0106;
    case 0x80A0108u: goto L_80A0108;
    case 0x80A010Au: goto L_80A010A;
    case 0x80A010Cu: goto L_80A010C;
    case 0x80A010Eu: goto L_80A010E;
    case 0x80A0110u: goto L_80A0110;
    default: goto bad;
    }
L_80A0100: cyc -= 2; { r13 -= 4; u32 ea = r13 & ~3u; w32(ea, r14); ea += 4; }
L_80A0102: cyc -= 2; r2 = 0x8124098u;
L_80A0104: cyc -= 2; r1 = rd8(r0 + 12);
L_80A0106: cyc -= 2; { u32 v = r1; fc = (v >> 30) & 1; r1 = v << 2; NZ(r1); }
L_80A0108: cyc -= 2; ADDS(r1, r1, r2);
L_80A010A: cyc -= 2; r1 = ldr32(r1 + 0);
L_80A010C: cyc -= 2; r14 = 0x8000110u;
L_80A010E: cyc -= 2; { u32 t = r14 + 3628; r14 = 0x80A0111u; pc = t & ~1u; goto out; }
L_80A0110: cyc -= 2; { u32 ea = r13 & ~3u; pc = rd32(ea) & ~1u; ea += 4; r13 = ea; goto out; }
    pc = 0x80A0112u; goto out;
bad:
    cpu_fatal("entrada desconocida", pc);
out:
    SAVE(); G.pc = pc; G.cyc = cyc;
}

void rec_8659(void)
{
    REGS();
    switch (pc) {
    case 0x80A0118u: goto L_80A0118;
    case 0x80A011Au: goto L_80A011A;
    case 0x80A011Cu: goto L_80A011C;
    case 0x80A011Eu: goto L_80A011E;
    case 0x80A0120u: goto L_80A0120;
    case 0x80A0122u: goto L_80A0122;
    case 0x80A0124u: goto L_80A0124;
    case 0x80A0126u: goto L_80A0126;
    case 0x80A0128u: goto L_80A0128;
    case 0x80A012Au: goto L_80A012A;
    case 0x80A012Cu: goto L_80A012C;
    case 0x80A012Eu: goto L_80A012E;
    case 0x80A0130u: goto L_80A0130;
    case 0x80A0132u: goto L_80A0132;
    case 0x80A0134u: goto L_80A0134;
    case 0x80A0136u: goto L_80A0136;
    case 0x80A0138u: goto L_80A0138;
    case 0x80A013Au: goto L_80A013A;
    case 0x80A013Cu: goto L_80A013C;
    case 0x80A013Eu: goto L_80A013E;
    case 0x80A0140u: goto L_80A0140;
    case 0x80A0142u: goto L_80A0142;
    case 0x80A0144u: goto L_80A0144;
    case 0x80A0146u: goto L_80A0146;
    case 0x80A0148u: goto L_80A0148;
    case 0x80A014Au: goto L_80A014A;
    case 0x80A014Cu: goto L_80A014C;
    case 0x80A014Eu: goto L_80A014E;
    case 0x80A0150u: goto L_80A0150;
    case 0x80A0152u: goto L_80A0152;
    case 0x80A0154u: goto L_80A0154;
    case 0x80A0156u: goto L_80A0156;
    case 0x80A0158u: goto L_80A0158;
    case 0x80A015Au: goto L_80A015A;
    case 0x80A015Cu: goto L_80A015C;
    case 0x80A015Eu: goto L_80A015E;
    case 0x80A0160u: goto L_80A0160;
    default: goto bad;
    }
L_80A0118: cyc -= 2; { r13 -= 8; u32 ea = r13 & ~3u; w32(ea, r4); ea += 4; w32(ea, r14); ea += 4; }
L_80A011A: cyc -= 2; ADDS(r4, r0, 0x0u);
L_80A011C: cyc -= 2; ADDS(r0, r0, 0x86u);
L_80A011E: cyc -= 2; r0 = ldr16(r0 + 0);
L_80A0120: cyc -= 2; r14 = 0x807C124u;
L_80A0122: cyc -= 2; { u32 t = r14 + 1252; r14 = 0x80A0125u; pc = t & ~1u; goto out; }
L_80A0124: cyc -= 2; CMP(r0, 0x0u);
L_80A0126: cyc -= 2; if (!fz) goto L_80A0136;
L_80A0128: cyc -= 2; r0 = 0x1u; NZ(r0);
L_80A012A: cyc -= 2; w8(r4 + 12, r0);
L_80A012C: cyc -= 2; ADDS(r0, r4, 0x0u);
L_80A012E: cyc -= 2; r1 = 0x0u; NZ(r1);
L_80A0130: cyc -= 2; r14 = 0x80A0134u;
L_80A0132: cyc -= 2; { u32 t = r14 + 128; r14 = 0x80A0135u; pc = t & ~1u; goto out; }
L_80A0134: cyc -= 2; goto L_80A014A;
L_80A0136: cyc -= 2; r0 = 0x3u; NZ(r0);
L_80A0138: cyc -= 2; w8(r4 + 12, r0);
L_80A013A: cyc -= 2; ADDS(r0, r4, 0x0u);
L_80A013C: cyc -= 2; r1 = 0x1u; NZ(r1);
L_80A013E: cyc -= 2; r14 = 0x8004142u;
L_80A0140: cyc -= 2; { u32 t = r14 + 438; r14 = 0x80A0143u; pc = t & ~1u; goto out; }
L_80A0142: cyc -= 2; ADDS(r0, r4, 0x0u);
L_80A0144: cyc -= 2; r1 = 0x1u; NZ(r1);
L_80A0146: cyc -= 2; r14 = 0x80A014Au;
L_80A0148: cyc -= 2; { u32 t = r14 + 106; r14 = 0x80A014Bu; pc = t & ~1u; goto out; }
L_80A014A: cyc -= 2; r0 = rd8(r4 + 24);
L_80A014C: cyc -= 2; r1 = 0x3u; NZ(r1);
L_80A014E: cyc -= 2; r0 |= r1; NZ(r0);
L_80A0150: cyc -= 2; w8(r4 + 24, r0);
L_80A0152: cyc -= 2; ADDS(r1, r4, 0x0u);
L_80A0154: cyc -= 2; ADDS(r1, r1, 0x38u);
L_80A0156: cyc -= 2; r0 = 0x1u; NZ(r0);
L_80A0158: cyc -= 2; w8(r1 + 0, r0);
L_80A015A: cyc -= 2; ADDS(r0, r4, 0x0u);
L_80A015C: cyc -= 2; r14 = 0x8016160u;
L_80A015E: cyc -= 2; { u32 t = r14 + 2280; r14 = 0x80A0161u; pc = t & ~1u; goto out; }
L_80A0160: cyc -= 2; { u32 ea = r13 & ~3u; r4 = rd32(ea); ea += 4; pc = rd32(ea) & ~1u; ea += 4; r13 = ea; goto out; }
    pc = 0x80A0162u; goto out;
bad:
    cpu_fatal("entrada desconocida", pc);
out:
    SAVE(); G.pc = pc; G.cyc = cyc;
}

void rec_8660(void)
{
    REGS();
    switch (pc) {
    case 0x80A0164u: goto L_80A0164;
    case 0x80A0166u: goto L_80A0166;
    case 0x80A0168u: goto L_80A0168;
    case 0x80A016Au: goto L_80A016A;
    case 0x80A016Cu: goto L_80A016C;
    case 0x80A016Eu: goto L_80A016E;
    case 0x80A0170u: goto L_80A0170;
    case 0x80A0172u: goto L_80A0172;
    case 0x80A0174u: goto L_80A0174;
    case 0x80A0176u: goto L_80A0176;
    case 0x80A0178u: goto L_80A0178;
    case 0x80A017Au: goto L_80A017A;
    case 0x80A017Cu: goto L_80A017C;
    case 0x80A017Eu: goto L_80A017E;
    case 0x80A0180u: goto L_80A0180;
    case 0x80A0182u: goto L_80A0182;
    case 0x80A0184u: goto L_80A0184;
    case 0x80A0186u: goto L_80A0186;
    default: goto bad;
    }
L_80A0164: cyc -= 2; { r13 -= 8; u32 ea = r13 & ~3u; w32(ea, r4); ea += 4; w32(ea, r14); ea += 4; }
L_80A0166: cyc -= 2; ADDS(r4, r0, 0x0u);
L_80A0168: cyc -= 2; ADDS(r0, r0, 0x86u);
L_80A016A: cyc -= 2; r0 = ldr16(r0 + 0);
L_80A016C: cyc -= 2; r14 = 0x807C170u;
L_80A016E: cyc -= 2; { u32 t = r14 + 1176; r14 = 0x80A0171u; pc = t & ~1u; goto out; }
L_80A0170: cyc -= 2; CMP(r0, 0x0u);
L_80A0172: cyc -= 2; if (fz) goto L_80A0186;
L_80A0174: cyc -= 2; r0 = 0x2u; NZ(r0);
L_80A0176: cyc -= 2; w8(r4 + 12, r0);
L_80A0178: cyc -= 2; ADDS(r0, r4, 0x0u);
L_80A017A: cyc -= 2; r1 = 0x1u; NZ(r1);
L_80A017C: cyc -= 2; r14 = 0x80A0180u;
L_80A017E: cyc -= 2; { u32 t = r14 + 52; r14 = 0x80A0181u; pc = t & ~1u; goto out; }
L_80A0180: cyc -= 2; r0 = 0x10Bu;
L_80A0182: cyc -= 2; r14 = 0x80A2186u;
L_80A0184: cyc -= 2; { u32 t = r14 + 2298; r14 = 0x80A0187u; pc = t & ~1u; goto out; }
L_80A0186: cyc -= 2; { u32 ea = r13 & ~3u; r4 = rd32(ea); ea += 4; pc = rd32(ea) & ~1u; ea += 4; r13 = ea; goto out; }
    pc = 0x80A0188u; goto out;
bad:
    cpu_fatal("entrada desconocida", pc);
out:
    SAVE(); G.pc = pc; G.cyc = cyc;
}

void rec_8661(void)
{
    REGS();
    switch (pc) {
    case 0x80A018Cu: goto L_80A018C;
    case 0x80A018Eu: goto L_80A018E;
    case 0x80A0190u: goto L_80A0190;
    case 0x80A0192u: goto L_80A0192;
    case 0x80A0194u: goto L_80A0194;
    case 0x80A0196u: goto L_80A0196;
    case 0x80A0198u: goto L_80A0198;
    case 0x80A019Au: goto L_80A019A;
    case 0x80A019Cu: goto L_80A019C;
    case 0x80A019Eu: goto L_80A019E;
    case 0x80A01A0u: goto L_80A01A0;
    case 0x80A01A2u: goto L_80A01A2;
    case 0x80A01A4u: goto L_80A01A4;
    case 0x80A01A6u: goto L_80A01A6;
    case 0x80A01A8u: goto L_80A01A8;
    case 0x80A01AAu: goto L_80A01AA;
    case 0x80A01ACu: goto L_80A01AC;
    case 0x80A01AEu: goto L_80A01AE;
    case 0x80A01B0u: goto L_80A01B0;
    default: goto bad;
    }
L_80A018C: cyc -= 2; { r13 -= 8; u32 ea = r13 & ~3u; w32(ea, r4); ea += 4; w32(ea, r14); ea += 4; }
L_80A018E: cyc -= 2; ADDS(r4, r0, 0x0u);
L_80A0190: cyc -= 2; r14 = 0x8004194u;
L_80A0192: cyc -= 2; { u32 t = r14 + 376; r14 = 0x80A0195u; pc = t & ~1u; goto out; }
L_80A0194: cyc -= 2; ADDS(r0, r4, 0x0u);
L_80A0196: cyc -= 2; ADDS(r0, r0, 0x5Au);
L_80A0198: cyc -= 2; r1 = rd8(r0 + 0);
L_80A019A: cyc -= 2; r0 = 0x80u; NZ(r0);
L_80A019C: cyc -= 2; r0 &= r1; NZ(r0);
L_80A019E: cyc -= 2; CMP(r0, 0x0u);
L_80A01A0: cyc -= 2; if (fz) goto L_80A01AE;
L_80A01A2: cyc -= 2; r0 = 0x3u; NZ(r0);
L_80A01A4: cyc -= 2; w8(r4 + 12, r0);
L_80A01A6: cyc -= 2; ADDS(r0, r4, 0x0u);
L_80A01A8: cyc -= 2; r1 = 0x1u; NZ(r1);
L_80A01AA: cyc -= 2; r14 = 0x80041AEu;
L_80A01AC: cyc -= 2; { u32 t = r14 + 330; r14 = 0x80A01AFu; pc = t & ~1u; goto out; }
L_80A01AE: cyc -= 2; { u32 ea = r13 & ~3u; r4 = rd32(ea); ea += 4; pc = rd32(ea) & ~1u; ea += 4; r13 = ea; goto out; }
L_80A01B0: cyc -= 2; { pc = r14 & ~1u; goto out; }
    pc = 0x80A01B2u; goto out;
bad:
    cpu_fatal("entrada desconocida", pc);
out:
    SAVE(); G.pc = pc; G.cyc = cyc;
}

void rec_8662(void)
{
    REGS();
    switch (pc) {
    case 0x80A01B4u: goto L_80A01B4;
    case 0x80A01B6u: goto L_80A01B6;
    case 0x80A01B8u: goto L_80A01B8;
    case 0x80A01BAu: goto L_80A01BA;
    case 0x80A01BCu: goto L_80A01BC;
    case 0x80A01BEu: goto L_80A01BE;
    case 0x80A01C0u: goto L_80A01C0;
    case 0x80A01C2u: goto L_80A01C2;
    case 0x80A01C4u: goto L_80A01C4;
    case 0x80A01C6u: goto L_80A01C6;
    case 0x80A01C8u: goto L_80A01C8;
    case 0x80A01CAu: goto L_80A01CA;
    case 0x80A01CCu: goto L_80A01CC;
    case 0x80A01CEu: goto L_80A01CE;
    case 0x80A01D0u: goto L_80A01D0;
    case 0x80A01D2u: goto L_80A01D2;
    case 0x80A01D4u: goto L_80A01D4;
    case 0x80A01D6u: goto L_80A01D6;
    case 0x80A01D8u: goto L_80A01D8;
    case 0x80A01DAu: goto L_80A01DA;
    case 0x80A01DCu: goto L_80A01DC;
    case 0x80A01DEu: goto L_80A01DE;
    case 0x80A01E0u: goto L_80A01E0;
    case 0x80A01E2u: goto L_80A01E2;
    case 0x80A01E4u: goto L_80A01E4;
    case 0x80A01E6u: goto L_80A01E6;
    case 0x80A01E8u: goto L_80A01E8;
    default: goto bad;
    }
L_80A01B4: cyc -= 2; { r13 -= 16; u32 ea = r13 & ~3u; w32(ea, r4); ea += 4; w32(ea, r5); ea += 4; w32(ea, r6); ea += 4; w32(ea, r14); ea += 4; }
L_80A01B6: cyc -= 2; ADDS(r4, r0, 0x0u);
L_80A01B8: cyc -= 2; r5 = 0x81240A8u;
L_80A01BA: cyc -= 2; CMP(r1, 0x1u);
L_80A01BC: cyc -= 2; if (!fz) goto L_80A01C0;
L_80A01BE: cyc -= 2; r5 = 0x81240C2u;
L_80A01C0: cyc -= 2; r0 = 0x2Eu; NZ(r0);
L_80A01C2: cyc -= 2; r1 = ldrsh(r4 + r0);
L_80A01C4: cyc -= 2; r2 = 0x3000BF0u;
L_80A01C6: cyc -= 2; r0 = ldr16(r2 + 6);
L_80A01C8: cyc -= 2; SUBS(r1, r1, r0);
L_80A01CA: cyc -= 2; { u32 v = r1; fc = (v >> 3) & 1; r1 = (u32)((s32)v >> 4); NZ(r1); }
L_80A01CC: cyc -= 2; r3 = 0x3Fu; NZ(r3);
L_80A01CE: cyc -= 2; r1 &= r3; NZ(r1);
L_80A01D0: cyc -= 2; r6 = 0x32u; NZ(r6);
L_80A01D2: cyc -= 2; r0 = ldrsh(r4 + r6);
L_80A01D4: cyc -= 2; r2 = ldr16(r2 + 8);
L_80A01D6: cyc -= 2; SUBS(r0, r0, r2);
L_80A01D8: cyc -= 2; { u32 v = r0; fc = (v >> 3) & 1; r0 = (u32)((s32)v >> 4); NZ(r0); }
L_80A01DA: cyc -= 2; r0 &= r3; NZ(r0);
L_80A01DC: cyc -= 2; { u32 v = r0; fc = (v >> 26) & 1; r0 = v << 6; NZ(r0); }
L_80A01DE: cyc -= 2; r1 |= r0; NZ(r1);
L_80A01E0: cyc -= 2; ADDS(r0, r5, 0x0u);
L_80A01E2: cyc -= 2; r2 = 0x1u; NZ(r2);
L_80A01E4: cyc -= 2; r14 = 0x801A1E8u;
L_80A01E6: cyc -= 2; { u32 t = r14 + 3420; r14 = 0x80A01E9u; pc = t & ~1u; goto out; }
L_80A01E8: cyc -= 2; { u32 ea = r13 & ~3u; r4 = rd32(ea); ea += 4; r5 = rd32(ea); ea += 4; r6 = rd32(ea); ea += 4; pc = rd32(ea) & ~1u; ea += 4; r13 = ea; goto out; }
    pc = 0x80A01EAu; goto out;
bad:
    cpu_fatal("entrada desconocida", pc);
out:
    SAVE(); G.pc = pc; G.cyc = cyc;
}

void rec_8663(void)
{
    REGS();
    switch (pc) {
    case 0x80A01F8u: goto L_80A01F8;
    case 0x80A01FAu: goto L_80A01FA;
    case 0x80A01FCu: goto L_80A01FC;
    case 0x80A01FEu: goto L_80A01FE;
    case 0x80A0200u: goto L_80A0200;
    case 0x80A0202u: goto L_80A0202;
    case 0x80A0204u: goto L_80A0204;
    case 0x80A0206u: goto L_80A0206;
    case 0x80A0208u: goto L_80A0208;
    case 0x80A020Au: goto L_80A020A;
    case 0x80A020Cu: goto L_80A020C;
    case 0x80A020Eu: goto L_80A020E;
    case 0x80A0210u: goto L_80A0210;
    case 0x80A0212u: goto L_80A0212;
    case 0x80A0214u: goto L_80A0214;
    case 0x80A0216u: goto L_80A0216;
    case 0x80A0218u: goto L_80A0218;
    case 0x80A021Au: goto L_80A021A;
    case 0x80A021Cu: goto L_80A021C;
    case 0x80A021Eu: goto L_80A021E;
    case 0x80A0220u: goto L_80A0220;
    case 0x80A0222u: goto L_80A0222;
    case 0x80A0224u: goto L_80A0224;
    case 0x80A0226u: goto L_80A0226;
    case 0x80A0228u: goto L_80A0228;
    case 0x80A022Au: goto L_80A022A;
    case 0x80A022Cu: goto L_80A022C;
    case 0x80A022Eu: goto L_80A022E;
    case 0x80A0230u: goto L_80A0230;
    case 0x80A0232u: goto L_80A0232;
    case 0x80A0234u: goto L_80A0234;
    case 0x80A0236u: goto L_80A0236;
    case 0x80A0238u: goto L_80A0238;
    case 0x80A023Au: goto L_80A023A;
    case 0x80A023Cu: goto L_80A023C;
    case 0x80A023Eu: goto L_80A023E;
    case 0x80A0240u: goto L_80A0240;
    case 0x80A0242u: goto L_80A0242;
    case 0x80A0244u: goto L_80A0244;
    case 0x80A0246u: goto L_80A0246;
    case 0x80A0248u: goto L_80A0248;
    case 0x80A024Au: goto L_80A024A;
    case 0x80A024Cu: goto L_80A024C;
    case 0x80A024Eu: goto L_80A024E;
    case 0x80A0250u: goto L_80A0250;
    case 0x80A0252u: goto L_80A0252;
    case 0x80A0254u: goto L_80A0254;
    case 0x80A0256u: goto L_80A0256;
    case 0x80A0258u: goto L_80A0258;
    case 0x80A025Au: goto L_80A025A;
    case 0x80A025Cu: goto L_80A025C;
    case 0x80A025Eu: goto L_80A025E;
    case 0x80A0260u: goto L_80A0260;
    case 0x80A0262u: goto L_80A0262;
    case 0x80A0264u: goto L_80A0264;
    case 0x80A0266u: goto L_80A0266;
    case 0x80A0268u: goto L_80A0268;
    case 0x80A026Au: goto L_80A026A;
    case 0x80A026Cu: goto L_80A026C;
    case 0x80A026Eu: goto L_80A026E;
    case 0x80A0270u: goto L_80A0270;
    case 0x80A0272u: goto L_80A0272;
    case 0x80A0274u: goto L_80A0274;
    case 0x80A0276u: goto L_80A0276;
    case 0x80A0278u: goto L_80A0278;
    case 0x80A027Au: goto L_80A027A;
    case 0x80A027Cu: goto L_80A027C;
    default: goto bad;
    }
L_80A01F8: cyc -= 2; { r13 -= 8; u32 ea = r13 & ~3u; w32(ea, r4); ea += 4; w32(ea, r14); ea += 4; }
L_80A01FA: cyc -= 2; ADDS(r4, r0, 0x0u);
L_80A01FC: cyc -= 2; r0 = rd8(r4 + 12);
L_80A01FE: cyc -= 2; CMP(r0, 0x0u);
L_80A0200: cyc -= 2; if (!fz) goto L_80A0228;
L_80A0202: cyc -= 2; r0 = 0x1u; NZ(r0);
L_80A0204: cyc -= 2; w8(r4 + 12, r0);
L_80A0206: cyc -= 2; r0 = 0x10u; NZ(r0);
L_80A0208: cyc -= 2; w8(r4 + 14, r0);
L_80A020A: cyc -= 2; r0 = rd8(r4 + 10);
L_80A020C: cyc -= 2; { u32 v = r0; fc = (v >> 29) & 1; r0 = v << 3; NZ(r0); }
L_80A020E: cyc -= 2; w8(r4 + 21, r0);
L_80A0210: cyc -= 2; ADDS(r0, r4, 0x0u);
L_80A0212: cyc -= 2; ADDS(r0, r0, 0x38u);
L_80A0214: cyc -= 2; r0 = rd8(r0 + 0);
L_80A0216: cyc -= 2; r1 = 0x2027EB4u;
L_80A0218: cyc -= 2; CMP(r0, 0x2u);
L_80A021A: cyc -= 2; if (!fz) goto L_80A021E;
L_80A021C: cyc -= 2; r1 = 0x200D654u;
L_80A021E: cyc -= 2; w32(r4 + 84, r1);
L_80A0220: cyc -= 2; r1 = rd8(r4 + 10);
L_80A0222: cyc -= 2; ADDS(r0, r4, 0x0u);
L_80A0224: cyc -= 2; r14 = 0x8004228u;
L_80A0226: cyc -= 2; { u32 t = r14 + 208; r14 = 0x80A0229u; pc = t & ~1u; goto out; }
L_80A0228: cyc -= 2; r0 = ldr32(r4 + 80);
L_80A022A: cyc -= 2; r0 = ldr16(r0 + 36);
L_80A022C: cyc -= 2; w16(r4 + 36, r0);
L_80A022E: cyc -= 2; ADDS(r0, r4, 0x0u);
L_80A0230: cyc -= 2; r14 = 0x806E234u;
L_80A0232: cyc -= 2; { u32 t = r14 + 3752; r14 = 0x80A0235u; pc = t & ~1u; goto out; }
L_80A0234: cyc -= 2; r0 = ldr32(r4 + 84);
L_80A0236: cyc -= 2; r2 = 0x2Eu; NZ(r2);
L_80A0238: cyc -= 2; r1 = ldrsh(r4 + r2);
L_80A023A: cyc -= 2; r3 = 0x32u; NZ(r3);
L_80A023C: cyc -= 2; r2 = ldrsh(r4 + r3);
L_80A023E: cyc -= 2; r3 = 0x9u; NZ(r3);
L_80A0240: cyc -= 2; r14 = 0x80AD244u;
L_80A0242: cyc -= 2; { u32 t = r14 + 2024; r14 = 0x80A0245u; pc = t & ~1u; goto out; }
L_80A0244: cyc -= 2; CMP(r0, 0x0u);
L_80A0246: cyc -= 2; if (fz) goto L_80A024C;
L_80A0248: cyc -= 2; r14 = 0x805D24Cu;
L_80A024A: cyc -= 2; { u32 t = r14 + 4028; r14 = 0x80A024Du; pc = t & ~1u; goto out; }
L_80A024C: cyc -= 2; r1 = 0x24u; NZ(r1);
L_80A024E: cyc -= 2; r0 = ldrsh(r4 + r1);
L_80A0250: cyc -= 2; CMP(r0, 0x40u);
L_80A0252: cyc -= 2; if (!fz && fn == fv) goto L_80A0276;
L_80A0254: cyc -= 2; r2 = rd8(r4 + 24);
L_80A0256: cyc -= 2; { u32 v = r2; fc = (v >> 2) & 1; r1 = v << 30; NZ(r1); }
L_80A0258: cyc -= 2; { u32 v = r1; fc = (v >> 29) & 1; r1 = v >> 30; NZ(r1); }
L_80A025A: cyc -= 2; r0 = 0x1u; NZ(r0);
L_80A025C: cyc -= 2; r1 ^= r0; NZ(r1);
L_80A025E: cyc -= 2; SUBS(r0, r0, 0x5u);
L_80A0260: cyc -= 2; r0 &= r2; NZ(r0);
L_80A0262: cyc -= 2; r0 |= r1; NZ(r0);
L_80A0264: cyc -= 2; w8(r4 + 24, r0);
L_80A0266: cyc -= 2; r0 = rd8(r4 + 14);
L_80A0268: cyc -= 2; SUBS(r0, r0, 0x1u);
L_80A026A: cyc -= 2; w8(r4 + 14, r0);
L_80A026C: cyc -= 2; { u32 v = r0; fc = (v >> 8) & 1; r0 = v << 24; NZ(r0); }
L_80A026E: cyc -= 2; CMP(r0, 0x0u);
L_80A0270: cyc -= 2; if (!fz) goto L_80A0276;
L_80A0272: cyc -= 2; r14 = 0x805D276u;
L_80A0274: cyc -= 2; { u32 t = r14 + 3986; r14 = 0x80A0277u; pc = t & ~1u; goto out; }
L_80A0276: cyc -= 2; ADDS(r0, r4, 0x0u);
L_80A0278: cyc -= 2; r14 = 0x800427Cu;
L_80A027A: cyc -= 2; { u32 t = r14 + 144; r14 = 0x80A027Du; pc = t & ~1u; goto out; }
L_80A027C: cyc -= 2; { u32 ea = r13 & ~3u; r4 = rd32(ea); ea += 4; pc = rd32(ea) & ~1u; ea += 4; r13 = ea; goto out; }
    pc = 0x80A027Eu; goto out;
bad:
    cpu_fatal("entrada desconocida", pc);
out:
    SAVE(); G.pc = pc; G.cyc = cyc;
}

void rec_8664(void)
{
    REGS();
    switch (pc) {
    case 0x80A0288u: goto L_80A0288;
    case 0x80A028Au: goto L_80A028A;
    case 0x80A028Cu: goto L_80A028C;
    case 0x80A028Eu: goto L_80A028E;
    case 0x80A0290u: goto L_80A0290;
    case 0x80A0292u: goto L_80A0292;
    case 0x80A0294u: goto L_80A0294;
    case 0x80A0296u: goto L_80A0296;
    case 0x80A0298u: goto L_80A0298;
    case 0x80A029Au: goto L_80A029A;
    case 0x80A029Cu: goto L_80A029C;
    case 0x80A029Eu: goto L_80A029E;
    case 0x80A02A0u: goto L_80A02A0;
    case 0x80A02A2u: goto L_80A02A2;
    case 0x80A02A4u: goto L_80A02A4;
    case 0x80A02A6u: goto L_80A02A6;
    default: goto bad;
    }
L_80A0288: cyc -= 2; { r13 -= 8; u32 ea = r13 & ~3u; w32(ea, r4); ea += 4; w32(ea, r14); ea += 4; }
L_80A028A: cyc -= 2; ADDS(r4, r0, 0x0u);
L_80A028C: cyc -= 2; r0 = rd8(r4 + 10);
L_80A028E: cyc -= 2; CMP(r0, 0x0u);
L_80A0290: cyc -= 2; if (fz) goto L_80A0298;
L_80A0292: cyc -= 2; CMP(r0, 0x1u);
L_80A0294: cyc -= 2; if (fz) { pc = 0x80A02B0u; goto out; }
L_80A0296: cyc -= 2; { pc = 0x80A02B2u; goto out; }
L_80A0298: cyc -= 2; r1 = rd8(r4 + 16);
L_80A029A: cyc -= 2; r0 = 0x2u; NZ(r0);
L_80A029C: cyc -= 2; r0 &= r1; NZ(r0);
L_80A029E: cyc -= 2; r1 = 0x8124160u;
L_80A02A0: cyc -= 2; CMP(r0, 0x0u);
L_80A02A2: cyc -= 2; if (fz) { pc = 0x80A02B2u; goto out; }
L_80A02A4: cyc -= 2; r1 = 0x8124158u;
L_80A02A6: cyc -= 2; { pc = 0x80A02B2u; goto out; }
    pc = 0x80A02A8u; goto out;
bad:
    cpu_fatal("entrada desconocida", pc);
out:
    SAVE(); G.pc = pc; G.cyc = cyc;
}

void rec_8665(void)
{
    REGS();
    switch (pc) {
    case 0x80A02B0u: goto L_80A02B0;
    case 0x80A02B2u: goto L_80A02B2;
    case 0x80A02B4u: goto L_80A02B4;
    case 0x80A02B6u: goto L_80A02B6;
    case 0x80A02B8u: goto L_80A02B8;
    case 0x80A02BAu: goto L_80A02BA;
    case 0x80A02BCu: goto L_80A02BC;
    case 0x80A02BEu: goto L_80A02BE;
    case 0x80A02C0u: goto L_80A02C0;
    case 0x80A02C2u: goto L_80A02C2;
    case 0x80A02C4u: goto L_80A02C4;
    case 0x80A02C6u: goto L_80A02C6;
    case 0x80A02C8u: goto L_80A02C8;
    case 0x80A02CAu: goto L_80A02CA;
    case 0x80A02CCu: goto L_80A02CC;
    case 0x80A02CEu: goto L_80A02CE;
    case 0x80A02D0u: goto L_80A02D0;
    case 0x80A02D2u: goto L_80A02D2;
    case 0x80A02D4u: goto L_80A02D4;
    case 0x80A02D6u: goto L_80A02D6;
    case 0x80A02D8u: goto L_80A02D8;
    case 0x80A02DAu: goto L_80A02DA;
    case 0x80A02DCu: goto L_80A02DC;
    case 0x80A02DEu: goto L_80A02DE;
    case 0x80A02E0u: goto L_80A02E0;
    case 0x80A02E2u: goto L_80A02E2;
    case 0x80A02E4u: goto L_80A02E4;
    case 0x80A02E6u: goto L_80A02E6;
    case 0x80A02E8u: goto L_80A02E8;
    case 0x80A02EAu: goto L_80A02EA;
    case 0x80A02ECu: goto L_80A02EC;
    case 0x80A02EEu: goto L_80A02EE;
    case 0x80A02F0u: goto L_80A02F0;
    case 0x80A02F2u: goto L_80A02F2;
    case 0x80A02F4u: goto L_80A02F4;
    case 0x80A02F6u: goto L_80A02F6;
    case 0x80A02F8u: goto L_80A02F8;
    case 0x80A02FAu: goto L_80A02FA;
    case 0x80A02FCu: goto L_80A02FC;
    case 0x80A02FEu: goto L_80A02FE;
    case 0x80A0300u: goto L_80A0300;
    case 0x80A0302u: goto L_80A0302;
    case 0x80A0304u: goto L_80A0304;
    case 0x80A0306u: goto L_80A0306;
    case 0x80A0308u: goto L_80A0308;
    case 0x80A030Au: goto L_80A030A;
    default: goto bad;
    }
L_80A02B0: cyc -= 2; r1 = 0x8124168u;
L_80A02B2: cyc -= 2; r0 = rd8(r4 + 12);
L_80A02B4: cyc -= 2; { u32 v = r0; fc = (v >> 30) & 1; r0 = v << 2; NZ(r0); }
L_80A02B6: cyc -= 2; ADDS(r0, r0, r1);
L_80A02B8: cyc -= 2; r1 = ldr32(r0 + 0);
L_80A02BA: cyc -= 2; ADDS(r0, r4, 0x0u);
L_80A02BC: cyc -= 2; r14 = 0x80002C0u;
L_80A02BE: cyc -= 2; { u32 t = r14 + 3196; r14 = 0x80A02C1u; pc = t & ~1u; goto out; }
L_80A02C0: cyc -= 2; r0 = rd8(r4 + 12);
L_80A02C2: cyc -= 2; CMP(r0, 0x0u);
L_80A02C4: cyc -= 2; if (!fz) goto L_80A0304;
L_80A02C6: cyc -= 2; r0 = 0x1u; NZ(r0);
L_80A02C8: cyc -= 2; w8(r4 + 12, r0);
L_80A02CA: cyc -= 2; r2 = rd8(r4 + 25);
L_80A02CC: cyc -= 2; r1 = 0x3Fu; NZ(r1);
L_80A02CE: cyc -= 2; ADDS(r0, r1, 0x0u);
L_80A02D0: cyc -= 2; r0 &= r2; NZ(r0);
L_80A02D2: cyc -= 2; r3 = 0x40u; NZ(r3);
L_80A02D4: cyc -= 2; r0 |= r3; NZ(r0);
L_80A02D6: cyc -= 2; w8(r4 + 25, r0);
L_80A02D8: cyc -= 2; r0 = 0x29u; NZ(r0);
L_80A02DA: cyc -= 2; ADDS(r0, r0, r4);
L_80A02DC: cyc -= 2; r12 = r0;
L_80A02DE: cyc -= 2; r2 = rd8(r0 + 0);
L_80A02E0: cyc -= 2; r0 = 0x8u; NZ(r0);
L_80A02E2: cyc -= 2; SUBS(r0, 0u, r0);
L_80A02E4: cyc -= 2; r0 &= r2; NZ(r0);
L_80A02E6: cyc -= 2; r2 = r12;
L_80A02E8: cyc -= 2; w8(r2 + 0, r0);
L_80A02EA: cyc -= 2; r0 = rd8(r4 + 27);
L_80A02EC: cyc -= 2; r1 &= r0; NZ(r1);
L_80A02EE: cyc -= 2; r1 |= r3; NZ(r1);
L_80A02F0: cyc -= 2; w8(r4 + 27, r1);
L_80A02F2: cyc -= 2; r1 = 0x80C93E4u;
L_80A02F4: cyc -= 2; r0 = 0x2022740u;
L_80A02F6: cyc -= 2; r0 = rd8(r0 + 3);
L_80A02F8: cyc -= 2; { u32 v = r0; fc = (v >> 29) & 1; r0 = v << 3; NZ(r0); }
L_80A02FA: cyc -= 2; ADDS(r0, r0, r1);
L_80A02FC: cyc -= 2; r1 = rd8(r0 + 0);
L_80A02FE: cyc -= 2; ADDS(r0, r4, 0x0u);
L_80A0300: cyc -= 2; r14 = 0x801C304u;
L_80A0302: cyc -= 2; { u32 t = r14 + 4072; r14 = 0x80A0305u; pc = t & ~1u; goto out; }
L_80A0304: cyc -= 2; ADDS(r0, r4, 0x0u);
L_80A0306: cyc -= 2; r14 = 0x800430Au;
L_80A0308: cyc -= 2; { u32 t = r14 + 2; r14 = 0x80A030Bu; pc = t & ~1u; goto out; }
L_80A030A: cyc -= 2; { u32 ea = r13 & ~3u; r4 = rd32(ea); ea += 4; pc = rd32(ea) & ~1u; ea += 4; r13 = ea; goto out; }
    pc = 0x80A030Cu; goto out;
bad:
    cpu_fatal("entrada desconocida", pc);
out:
    SAVE(); G.pc = pc; G.cyc = cyc;
}

void rec_8666(void)
{
    REGS();
    switch (pc) {
    case 0x80A0318u: goto L_80A0318;
    case 0x80A031Au: goto L_80A031A;
    case 0x80A031Cu: goto L_80A031C;
    case 0x80A031Eu: goto L_80A031E;
    case 0x80A0320u: goto L_80A0320;
    default: goto bad;
    }
L_80A0318: cyc -= 2; { r13 -= 4; u32 ea = r13 & ~3u; w32(ea, r14); ea += 4; }
L_80A031A: cyc -= 2; r1 = rd8(r0 + 10);
L_80A031C: cyc -= 2; r14 = 0x8003320u;
L_80A031E: cyc -= 2; { u32 t = r14 + 4056; r14 = 0x80A0321u; pc = t & ~1u; goto out; }
L_80A0320: cyc -= 2; { u32 ea = r13 & ~3u; pc = rd32(ea) & ~1u; ea += 4; r13 = ea; goto out; }
    pc = 0x80A0322u; goto out;
bad:
    cpu_fatal("entrada desconocida", pc);
out:
    SAVE(); G.pc = pc; G.cyc = cyc;
}

void rec_8667(void)
{
    REGS();
    switch (pc) {
    case 0x80A0324u: goto L_80A0324;
    case 0x80A0326u: goto L_80A0326;
    case 0x80A0328u: goto L_80A0328;
    case 0x80A032Au: goto L_80A032A;
    case 0x80A032Cu: goto L_80A032C;
    default: goto bad;
    }
L_80A0324: cyc -= 2; { r13 -= 4; u32 ea = r13 & ~3u; w32(ea, r14); ea += 4; }
L_80A0326: cyc -= 2; r1 = 0x80u; NZ(r1);
L_80A0328: cyc -= 2; r14 = 0x800332Cu;
L_80A032A: cyc -= 2; { u32 t = r14 + 3376; r14 = 0x80A032Du; pc = t & ~1u; goto out; }
L_80A032C: cyc -= 2; { u32 ea = r13 & ~3u; pc = rd32(ea) & ~1u; ea += 4; r13 = ea; goto out; }
    pc = 0x80A032Eu; goto out;
bad:
    cpu_fatal("entrada desconocida", pc);
out:
    SAVE(); G.pc = pc; G.cyc = cyc;
}

void rec_8668(void)
{
    REGS();
    switch (pc) {
    case 0x80A0330u: goto L_80A0330;
    case 0x80A0332u: goto L_80A0332;
    case 0x80A0334u: goto L_80A0334;
    case 0x80A0336u: goto L_80A0336;
    case 0x80A0338u: goto L_80A0338;
    case 0x80A033Au: goto L_80A033A;
    case 0x80A033Cu: goto L_80A033C;
    case 0x80A033Eu: goto L_80A033E;
    case 0x80A0340u: goto L_80A0340;
    default: goto bad;
    }
L_80A0330: cyc -= 2; { r13 -= 8; u32 ea = r13 & ~3u; w32(ea, r4); ea += 4; w32(ea, r14); ea += 4; }
L_80A0332: cyc -= 2; ADDS(r4, r0, 0x0u);
L_80A0334: cyc -= 2; r14 = 0x807D338u;
L_80A0336: cyc -= 2; { u32 t = r14 + 1104; r14 = 0x80A0339u; pc = t & ~1u; goto out; }
L_80A0338: cyc -= 2; ADDS(r0, r4, 0x0u);
L_80A033A: cyc -= 2; r1 = 0x0u; NZ(r1);
L_80A033C: cyc -= 2; r14 = 0x807D340u;
L_80A033E: cyc -= 2; { u32 t = r14 + 1168; r14 = 0x80A0341u; pc = t & ~1u; goto out; }
L_80A0340: cyc -= 2; { u32 ea = r13 & ~3u; r4 = rd32(ea); ea += 4; pc = rd32(ea) & ~1u; ea += 4; r13 = ea; goto out; }
    pc = 0x80A0342u; goto out;
bad:
    cpu_fatal("entrada desconocida", pc);
out:
    SAVE(); G.pc = pc; G.cyc = cyc;
}

void rec_8669(void)
{
    REGS();
    switch (pc) {
    case 0x80A0344u: goto L_80A0344;
    case 0x80A0346u: goto L_80A0346;
    case 0x80A0348u: goto L_80A0348;
    case 0x80A034Au: goto L_80A034A;
    case 0x80A034Cu: goto L_80A034C;
    case 0x80A034Eu: goto L_80A034E;
    case 0x80A0350u: goto L_80A0350;
    case 0x80A0352u: goto L_80A0352;
    case 0x80A0354u: goto L_80A0354;
    case 0x80A0356u: goto L_80A0356;
    case 0x80A0358u: goto L_80A0358;
    case 0x80A035Au: goto L_80A035A;
    case 0x80A035Cu: goto L_80A035C;
    case 0x80A035Eu: goto L_80A035E;
    case 0x80A0360u: goto L_80A0360;
    case 0x80A0362u: goto L_80A0362;
    case 0x80A0364u: goto L_80A0364;
    case 0x80A0366u: goto L_80A0366;
    case 0x80A0368u: goto L_80A0368;
    case 0x80A036Au: goto L_80A036A;
    case 0x80A036Cu: goto L_80A036C;
    case 0x80A036Eu: goto L_80A036E;
    case 0x80A0370u: goto L_80A0370;
    case 0x80A0372u: goto L_80A0372;
    case 0x80A0374u: goto L_80A0374;
    case 0x80A0376u: goto L_80A0376;
    case 0x80A0378u: goto L_80A0378;
    default: goto bad;
    }
L_80A0344: cyc -= 2; { r13 -= 8; u32 ea = r13 & ~3u; w32(ea, r4); ea += 4; w32(ea, r14); ea += 4; }
L_80A0346: cyc -= 2; ADDS(r4, r0, 0x0u);
L_80A0348: cyc -= 2; r1 = 0x0u; NZ(r1);
L_80A034A: cyc -= 2; r14 = 0x807D34Eu;
L_80A034C: cyc -= 2; { u32 t = r14 + 1154; r14 = 0x80A034Fu; pc = t & ~1u; goto out; }
L_80A034E: cyc -= 2; ADDS(r0, r4, 0x0u);
L_80A0350: cyc -= 2; r14 = 0x8003354u;
L_80A0352: cyc -= 2; { u32 t = r14 + 4024; r14 = 0x80A0355u; pc = t & ~1u; goto out; }
L_80A0354: cyc -= 2; ADDS(r0, r4, 0x0u);
L_80A0356: cyc -= 2; ADDS(r0, r0, 0x58u);
L_80A0358: cyc -= 2; r0 = rd8(r0 + 0);
L_80A035A: cyc -= 2; CMP(r0, 0x5u);
L_80A035C: cyc -= 2; if (!fz) goto L_80A0370;
L_80A035E: cyc -= 2; ADDS(r0, r4, 0x0u);
L_80A0360: cyc -= 2; ADDS(r0, r0, 0x5Au);
L_80A0362: cyc -= 2; r1 = rd8(r0 + 0);
L_80A0364: cyc -= 2; r0 = 0x80u; NZ(r0);
L_80A0366: cyc -= 2; r0 &= r1; NZ(r0);
L_80A0368: cyc -= 2; CMP(r0, 0x0u);
L_80A036A: cyc -= 2; if (fz) goto L_80A0370;
L_80A036C: cyc -= 2; r14 = 0x805D370u;
L_80A036E: cyc -= 2; { u32 t = r14 + 3736; r14 = 0x80A0371u; pc = t & ~1u; goto out; }
L_80A0370: cyc -= 2; ADDS(r0, r4, 0x0u);
L_80A0372: cyc -= 2; r1 = 0x80u; NZ(r1);
L_80A0374: cyc -= 2; r14 = 0x8003378u;
L_80A0376: cyc -= 2; { u32 t = r14 + 3300; r14 = 0x80A0379u; pc = t & ~1u; goto out; }
L_80A0378: cyc -= 2; { u32 ea = r13 & ~3u; r4 = rd32(ea); ea += 4; pc = rd32(ea) & ~1u; ea += 4; r13 = ea; goto out; }
    pc = 0x80A037Au; goto out;
bad:
    cpu_fatal("entrada desconocida", pc);
out:
    SAVE(); G.pc = pc; G.cyc = cyc;
}

void rec_8670(void)
{
    REGS();
    switch (pc) {
    case 0x80A037Cu: goto L_80A037C;
    case 0x80A037Eu: goto L_80A037E;
    case 0x80A0380u: goto L_80A0380;
    case 0x80A0382u: goto L_80A0382;
    case 0x80A0384u: goto L_80A0384;
    case 0x80A0386u: goto L_80A0386;
    case 0x80A0388u: goto L_80A0388;
    case 0x80A038Au: goto L_80A038A;
    case 0x80A038Cu: goto L_80A038C;
    case 0x80A038Eu: goto L_80A038E;
    case 0x80A0390u: goto L_80A0390;
    case 0x80A0392u: goto L_80A0392;
    case 0x80A0394u: goto L_80A0394;
    case 0x80A0396u: goto L_80A0396;
    case 0x80A0398u: goto L_80A0398;
    case 0x80A039Au: goto L_80A039A;
    case 0x80A039Cu: goto L_80A039C;
    case 0x80A039Eu: goto L_80A039E;
    case 0x80A03A0u: goto L_80A03A0;
    case 0x80A03A2u: goto L_80A03A2;
    case 0x80A03A4u: goto L_80A03A4;
    case 0x80A03A6u: goto L_80A03A6;
    case 0x80A03A8u: goto L_80A03A8;
    case 0x80A03AAu: goto L_80A03AA;
    case 0x80A03ACu: goto L_80A03AC;
    case 0x80A03AEu: goto L_80A03AE;
    case 0x80A03B0u: goto L_80A03B0;
    default: goto bad;
    }
L_80A037C: cyc -= 2; { r13 -= 8; u32 ea = r13 & ~3u; w32(ea, r4); ea += 4; w32(ea, r14); ea += 4; }
L_80A037E: cyc -= 2; ADDS(r4, r0, 0x0u);
L_80A0380: cyc -= 2; r0 = 0x2Eu; NZ(r0);
L_80A0382: cyc -= 2; r2 = ldrsh(r4 + r0);
L_80A0384: cyc -= 2; r0 = 0x32u; NZ(r0);
L_80A0386: cyc -= 2; r3 = ldrsh(r4 + r0);
L_80A0388: cyc -= 2; ADDS(r0, r4, 0x0u);
L_80A038A: cyc -= 2; r14 = 0x807D38Eu;
L_80A038C: cyc -= 2; { u32 t = r14 + 1394; r14 = 0x80A038Fu; pc = t & ~1u; goto out; }
L_80A038E: cyc -= 2; r0 = ldr16(r4 + 50);
L_80A0390: cyc -= 2; SUBS(r0, r0, 0xB0u);
L_80A0392: cyc -= 2; w16(r4 + 50, r0);
L_80A0394: cyc -= 2; r1 = rd8(r4 + 24);
L_80A0396: cyc -= 2; r0 = 0x4u; NZ(r0);
L_80A0398: cyc -= 2; SUBS(r0, 0u, r0);
L_80A039A: cyc -= 2; r0 &= r1; NZ(r0);
L_80A039C: cyc -= 2; w8(r4 + 24, r0);
L_80A039E: cyc -= 2; { u32 ea = r13 & ~3u; r4 = rd32(ea); ea += 4; pc = rd32(ea) & ~1u; ea += 4; r13 = ea; goto out; }
L_80A03A0: cyc -= 2; { r13 -= 4; u32 ea = r13 & ~3u; w32(ea, r14); ea += 4; }
L_80A03A2: cyc -= 2; r1 = 0x78u; NZ(r1);
L_80A03A4: cyc -= 2; w16(r0 + 46, r1);
L_80A03A6: cyc -= 2; r1 = 0x50u; NZ(r1);
L_80A03A8: cyc -= 2; w16(r0 + 50, r1);
L_80A03AA: cyc -= 2; r1 = 0x0u; NZ(r1);
L_80A03AC: cyc -= 2; r14 = 0x80033B0u;
L_80A03AE: cyc -= 2; { u32 t = r14 + 3912; r14 = 0x80A03B1u; pc = t & ~1u; goto out; }
L_80A03B0: cyc -= 2; { u32 ea = r13 & ~3u; pc = rd32(ea) & ~1u; ea += 4; r13 = ea; goto out; }
    pc = 0x80A03B2u; goto out;
bad:
    cpu_fatal("entrada desconocida", pc);
out:
    SAVE(); G.pc = pc; G.cyc = cyc;
}

void rec_8671(void)
{
    REGS();
    switch (pc) {
    case 0x80A03B4u: goto L_80A03B4;
    case 0x80A03B6u: goto L_80A03B6;
    case 0x80A03B8u: goto L_80A03B8;
    case 0x80A03BAu: goto L_80A03BA;
    case 0x80A03BCu: goto L_80A03BC;
    case 0x80A03BEu: goto L_80A03BE;
    case 0x80A03C0u: goto L_80A03C0;
    case 0x80A03C2u: goto L_80A03C2;
    case 0x80A03C4u: goto L_80A03C4;
    case 0x80A03C6u: goto L_80A03C6;
    case 0x80A03C8u: goto L_80A03C8;
    case 0x80A03CAu: goto L_80A03CA;
    case 0x80A03CCu: goto L_80A03CC;
    case 0x80A03CEu: goto L_80A03CE;
    case 0x80A03D0u: goto L_80A03D0;
    default: goto bad;
    }
L_80A03B4: cyc -= 2; { r13 -= 4; u32 ea = r13 & ~3u; w32(ea, r14); ea += 4; }
L_80A03B6: cyc -= 2; ADDS(r2, r0, 0x0u);
L_80A03B8: cyc -= 2; ADDS(r0, r0, 0x5Au);
L_80A03BA: cyc -= 2; r1 = rd8(r0 + 0);
L_80A03BC: cyc -= 2; r0 = 0x40u; NZ(r0);
L_80A03BE: cyc -= 2; r0 &= r1; NZ(r0);
L_80A03C0: cyc -= 2; CMP(r0, 0x0u);
L_80A03C2: cyc -= 2; if (fz) goto L_80A03D0;
L_80A03C4: cyc -= 2; r0 = 0x2u; NZ(r0);
L_80A03C6: cyc -= 2; w8(r2 + 12, r0);
L_80A03C8: cyc -= 2; r0 = 0x9Bu; NZ(r0);
L_80A03CA: cyc -= 2; { u32 v = r0; fc = (v >> 31) & 1; r0 = v << 1; NZ(r0); }
L_80A03CC: cyc -= 2; r14 = 0x80A23D0u;
L_80A03CE: cyc -= 2; { u32 t = r14 + 1712; r14 = 0x80A03D1u; pc = t & ~1u; goto out; }
L_80A03D0: cyc -= 2; { u32 ea = r13 & ~3u; pc = rd32(ea) & ~1u; ea += 4; r13 = ea; goto out; }
    pc = 0x80A03D2u; goto out;
bad:
    cpu_fatal("entrada desconocida", pc);
out:
    SAVE(); G.pc = pc; G.cyc = cyc;
}

void rec_8672(void)
{
    REGS();
    switch (pc) {
    case 0x80A03D4u: goto L_80A03D4;
    case 0x80A03D6u: goto L_80A03D6;
    case 0x80A03D8u: goto L_80A03D8;
    case 0x80A03DAu: goto L_80A03DA;
    case 0x80A03DCu: goto L_80A03DC;
    default: goto bad;
    }
L_80A03D4: cyc -= 2; r1 = ldr32(r0 + 48);
L_80A03D6: cyc -= 2; r2 = 0xFFFD8000u;
L_80A03D8: cyc -= 2; ADDS(r1, r1, r2);
L_80A03DA: cyc -= 2; w32(r0 + 48, r1);
L_80A03DC: cyc -= 2; { pc = r14 & ~1u; goto out; }
    pc = 0x80A03DEu; goto out;
bad:
    cpu_fatal("entrada desconocida", pc);
out:
    SAVE(); G.pc = pc; G.cyc = cyc;
}

void rec_8673(void)
{
    REGS();
    switch (pc) {
    case 0x80A03E4u: goto L_80A03E4;
    case 0x80A03E6u: goto L_80A03E6;
    case 0x80A03E8u: goto L_80A03E8;
    case 0x80A03EAu: goto L_80A03EA;
    case 0x80A03ECu: goto L_80A03EC;
    case 0x80A03EEu: goto L_80A03EE;
    case 0x80A03F0u: goto L_80A03F0;
    case 0x80A03F2u: goto L_80A03F2;
    case 0x80A03F4u: goto L_80A03F4;
    default: goto bad;
    }
L_80A03E4: cyc -= 2; { r13 -= 4; u32 ea = r13 & ~3u; w32(ea, r14); ea += 4; }
L_80A03E6: cyc -= 2; r2 = 0x8124268u;
L_80A03E8: cyc -= 2; r1 = rd8(r0 + 10);
L_80A03EA: cyc -= 2; { u32 v = r1; fc = (v >> 30) & 1; r1 = v << 2; NZ(r1); }
L_80A03EC: cyc -= 2; ADDS(r1, r1, r2);
L_80A03EE: cyc -= 2; r1 = ldr32(r1 + 0);
L_80A03F0: cyc -= 2; r14 = 0x80003F4u;
L_80A03F2: cyc -= 2; { u32 t = r14 + 2888; r14 = 0x80A03F5u; pc = t & ~1u; goto out; }
L_80A03F4: cyc -= 2; { u32 ea = r13 & ~3u; pc = rd32(ea) & ~1u; ea += 4; r13 = ea; goto out; }
    pc = 0x80A03F6u; goto out;
bad:
    cpu_fatal("entrada desconocida", pc);
out:
    SAVE(); G.pc = pc; G.cyc = cyc;
}

void rec_8674(void)
{
    REGS();
    switch (pc) {
    case 0x80A03FCu: goto L_80A03FC;
    case 0x80A03FEu: goto L_80A03FE;
    case 0x80A0400u: goto L_80A0400;
    case 0x80A0402u: goto L_80A0402;
    case 0x80A0404u: goto L_80A0404;
    case 0x80A0406u: goto L_80A0406;
    case 0x80A0408u: goto L_80A0408;
    case 0x80A040Au: goto L_80A040A;
    case 0x80A040Cu: goto L_80A040C;
    case 0x80A040Eu: goto L_80A040E;
    case 0x80A0410u: goto L_80A0410;
    case 0x80A0412u: goto L_80A0412;
    case 0x80A0414u: goto L_80A0414;
    case 0x80A0416u: goto L_80A0416;
    case 0x80A0418u: goto L_80A0418;
    case 0x80A041Au: goto L_80A041A;
    case 0x80A041Cu: goto L_80A041C;
    case 0x80A041Eu: goto L_80A041E;
    case 0x80A0420u: goto L_80A0420;
    case 0x80A0422u: goto L_80A0422;
    case 0x80A0424u: goto L_80A0424;
    case 0x80A0426u: goto L_80A0426;
    case 0x80A0428u: goto L_80A0428;
    case 0x80A042Au: goto L_80A042A;
    case 0x80A042Cu: goto L_80A042C;
    case 0x80A042Eu: goto L_80A042E;
    case 0x80A0430u: goto L_80A0430;
    case 0x80A0432u: goto L_80A0432;
    case 0x80A0434u: goto L_80A0434;
    case 0x80A0436u: goto L_80A0436;
    case 0x80A0438u: goto L_80A0438;
    case 0x80A043Au: goto L_80A043A;
    case 0x80A043Cu: goto L_80A043C;
    case 0x80A043Eu: goto L_80A043E;
    case 0x80A0440u: goto L_80A0440;
    case 0x80A0442u: goto L_80A0442;
    case 0x80A0444u: goto L_80A0444;
    case 0x80A0446u: goto L_80A0446;
    case 0x80A0448u: goto L_80A0448;
    case 0x80A044Au: goto L_80A044A;
    case 0x80A044Cu: goto L_80A044C;
    case 0x80A044Eu: goto L_80A044E;
    case 0x80A0450u: goto L_80A0450;
    case 0x80A0452u: goto L_80A0452;
    case 0x80A0454u: goto L_80A0454;
    case 0x80A0456u: goto L_80A0456;
    case 0x80A0458u: goto L_80A0458;
    case 0x80A045Au: goto L_80A045A;
    case 0x80A045Cu: goto L_80A045C;
    case 0x80A045Eu: goto L_80A045E;
    case 0x80A0460u: goto L_80A0460;
    case 0x80A0462u: goto L_80A0462;
    case 0x80A0464u: goto L_80A0464;
    case 0x80A0466u: goto L_80A0466;
    case 0x80A0468u: goto L_80A0468;
    case 0x80A046Au: goto L_80A046A;
    case 0x80A046Cu: goto L_80A046C;
    case 0x80A046Eu: goto L_80A046E;
    case 0x80A0470u: goto L_80A0470;
    case 0x80A0472u: goto L_80A0472;
    case 0x80A0474u: goto L_80A0474;
    case 0x80A0476u: goto L_80A0476;
    case 0x80A0478u: goto L_80A0478;
    case 0x80A047Au: goto L_80A047A;
    case 0x80A047Cu: goto L_80A047C;
    case 0x80A047Eu: goto L_80A047E;
    case 0x80A0480u: goto L_80A0480;
    case 0x80A0482u: goto L_80A0482;
    case 0x80A0484u: goto L_80A0484;
    case 0x80A0486u: goto L_80A0486;
    case 0x80A0488u: goto L_80A0488;
    case 0x80A048Au: goto L_80A048A;
    case 0x80A048Cu: goto L_80A048C;
    case 0x80A048Eu: goto L_80A048E;
    case 0x80A0490u: goto L_80A0490;
    case 0x80A0492u: goto L_80A0492;
    case 0x80A0494u: goto L_80A0494;
    case 0x80A0496u: goto L_80A0496;
    case 0x80A0498u: goto L_80A0498;
    case 0x80A049Au: goto L_80A049A;
    case 0x80A049Cu: goto L_80A049C;
    case 0x80A049Eu: goto L_80A049E;
    case 0x80A04A0u: goto L_80A04A0;
    case 0x80A04A2u: goto L_80A04A2;
    case 0x80A04A4u: goto L_80A04A4;
    case 0x80A04A6u: goto L_80A04A6;
    case 0x80A04A8u: goto L_80A04A8;
    case 0x80A04AAu: goto L_80A04AA;
    case 0x80A04ACu: goto L_80A04AC;
    case 0x80A04AEu: goto L_80A04AE;
    case 0x80A04B0u: goto L_80A04B0;
    case 0x80A04B2u: goto L_80A04B2;
    case 0x80A04B4u: goto L_80A04B4;
    case 0x80A04B6u: goto L_80A04B6;
    case 0x80A04B8u: goto L_80A04B8;
    case 0x80A04BAu: goto L_80A04BA;
    case 0x80A04BCu: goto L_80A04BC;
    case 0x80A04BEu: goto L_80A04BE;
    case 0x80A04C0u: goto L_80A04C0;
    case 0x80A04C2u: goto L_80A04C2;
    case 0x80A04C4u: goto L_80A04C4;
    case 0x80A04C6u: goto L_80A04C6;
    case 0x80A04C8u: goto L_80A04C8;
    case 0x80A04CAu: goto L_80A04CA;
    case 0x80A04CCu: goto L_80A04CC;
    case 0x80A04CEu: goto L_80A04CE;
    case 0x80A04D0u: goto L_80A04D0;
    case 0x80A04D2u: goto L_80A04D2;
    case 0x80A04D4u: goto L_80A04D4;
    case 0x80A04D6u: goto L_80A04D6;
    case 0x80A04D8u: goto L_80A04D8;
    case 0x80A04DAu: goto L_80A04DA;
    case 0x80A04DCu: goto L_80A04DC;
    case 0x80A04DEu: goto L_80A04DE;
    case 0x80A04E0u: goto L_80A04E0;
    case 0x80A04E2u: goto L_80A04E2;
    case 0x80A04E4u: goto L_80A04E4;
    case 0x80A04E6u: goto L_80A04E6;
    case 0x80A04E8u: goto L_80A04E8;
    case 0x80A04EAu: goto L_80A04EA;
    case 0x80A04ECu: goto L_80A04EC;
    case 0x80A04EEu: goto L_80A04EE;
    case 0x80A04F0u: goto L_80A04F0;
    case 0x80A04F2u: goto L_80A04F2;
    case 0x80A04F4u: goto L_80A04F4;
    case 0x80A04F6u: goto L_80A04F6;
    case 0x80A04F8u: goto L_80A04F8;
    case 0x80A04FAu: goto L_80A04FA;
    case 0x80A04FCu: goto L_80A04FC;
    case 0x80A04FEu: goto L_80A04FE;
    case 0x80A0500u: goto L_80A0500;
    case 0x80A0502u: goto L_80A0502;
    case 0x80A0504u: goto L_80A0504;
    case 0x80A0506u: goto L_80A0506;
    case 0x80A0508u: goto L_80A0508;
    case 0x80A050Au: goto L_80A050A;
    case 0x80A050Cu: goto L_80A050C;
    case 0x80A050Eu: goto L_80A050E;
    case 0x80A0510u: goto L_80A0510;
    case 0x80A0512u: goto L_80A0512;
    case 0x80A0514u: goto L_80A0514;
    case 0x80A0516u: goto L_80A0516;
    case 0x80A0518u: goto L_80A0518;
    case 0x80A051Au: goto L_80A051A;
    case 0x80A051Cu: goto L_80A051C;
    case 0x80A051Eu: goto L_80A051E;
    case 0x80A0520u: goto L_80A0520;
    case 0x80A0522u: goto L_80A0522;
    case 0x80A0524u: goto L_80A0524;
    case 0x80A0526u: goto L_80A0526;
    case 0x80A0528u: goto L_80A0528;
    case 0x80A052Au: goto L_80A052A;
    case 0x80A052Cu: goto L_80A052C;
    case 0x80A052Eu: goto L_80A052E;
    case 0x80A0530u: goto L_80A0530;
    case 0x80A0532u: goto L_80A0532;
    case 0x80A0534u: goto L_80A0534;
    default: goto bad;
    }
L_80A03FC: cyc -= 2; { r13 -= 12; u32 ea = r13 & ~3u; w32(ea, r4); ea += 4; w32(ea, r5); ea += 4; w32(ea, r14); ea += 4; }
L_80A03FE: cyc -= 2; ADDS(r5, r0, 0x0u);
L_80A0400: cyc -= 2; r2 = rd8(r5 + 12);
L_80A0402: cyc -= 2; CMP(r2, 0x0u);
L_80A0404: cyc -= 2; if (fz) goto L_80A040C;
L_80A0406: cyc -= 2; CMP(r2, 0x1u);
L_80A0408: cyc -= 2; if (fz) goto L_80A045C;
L_80A040A: cyc -= 2; goto L_80A0534;
L_80A040C: cyc -= 2; r0 = 0x1u; NZ(r0);
L_80A040E: cyc -= 2; w8(r5 + 12, r0);
L_80A0410: cyc -= 2; r1 = rd8(r5 + 24);
L_80A0412: cyc -= 2; SUBS(r0, r0, 0x5u);
L_80A0414: cyc -= 2; r0 &= r1; NZ(r0);
L_80A0416: cyc -= 2; r1 = 0x2u; NZ(r1);
L_80A0418: cyc -= 2; r0 |= r1; NZ(r0);
L_80A041A: cyc -= 2; w8(r5 + 24, r0);
L_80A041C: cyc -= 2; r0 = 0x9u; NZ(r0);
L_80A041E: cyc -= 2; w8(r5 + 30, r0);
L_80A0420: cyc -= 2; r0 = 0x8u; NZ(r0);
L_80A0422: cyc -= 2; w8(r5 + 14, r0);
L_80A0424: cyc -= 2; w8(r5 + 15, r2);
L_80A0426: cyc -= 2; r1 = rd8(r5 + 25);
L_80A0428: cyc -= 2; r2 = 0x3Fu; NZ(r2);
L_80A042A: cyc -= 2; ADDS(r0, r2, 0x0u);
L_80A042C: cyc -= 2; r0 &= r1; NZ(r0);
L_80A042E: cyc -= 2; r3 = 0x40u; NZ(r3);
L_80A0430: cyc -= 2; r0 |= r3; NZ(r0);
L_80A0432: cyc -= 2; w8(r5 + 25, r0);
L_80A0434: cyc -= 2; ADDS(r4, r5, 0x0u);
L_80A0436: cyc -= 2; ADDS(r4, r4, 0x29u);
L_80A0438: cyc -= 2; r1 = rd8(r4 + 0);
L_80A043A: cyc -= 2; r0 = 0x8u; NZ(r0);
L_80A043C: cyc -= 2; SUBS(r0, 0u, r0);
L_80A043E: cyc -= 2; r0 &= r1; NZ(r0);
L_80A0440: cyc -= 2; r1 = 0x4u; NZ(r1);
L_80A0442: cyc -= 2; r0 |= r1; NZ(r0);
L_80A0444: cyc -= 2; w8(r4 + 0, r0);
L_80A0446: cyc -= 2; r0 = rd8(r5 + 27);
L_80A0448: cyc -= 2; r2 &= r0; NZ(r2);
L_80A044A: cyc -= 2; r2 |= r3; NZ(r2);
L_80A044C: cyc -= 2; w8(r5 + 27, r2);
L_80A044E: cyc -= 2; ADDS(r0, r5, 0x0u);
L_80A0450: cyc -= 2; r1 = 0xBFu; NZ(r1);
L_80A0452: cyc -= 2; r2 = 0x48u; NZ(r2);
L_80A0454: cyc -= 2; r3 = 0x1Eu; NZ(r3);
L_80A0456: cyc -= 2; r14 = 0x806F45Au;
L_80A0458: cyc -= 2; { u32 t = r14 + 230; r14 = 0x80A045Bu; pc = t & ~1u; goto out; }
L_80A045A: cyc -= 2; goto L_80A0534;
L_80A045C: cyc -= 2; r0 = rd8(r5 + 15);
L_80A045E: cyc -= 2; CMP(r0, 0x6u);
L_80A0460: cyc -= 2; if (fc && !fz) goto L_80A049A;
L_80A0462: cyc -= 2; r0 = rd8(r5 + 14);
L_80A0464: cyc -= 2; SUBS(r0, r0, 0x1u);
L_80A0466: cyc -= 2; w8(r5 + 14, r0);
L_80A0468: cyc -= 2; { u32 v = r0; fc = (v >> 8) & 1; r0 = v << 24; NZ(r0); }
L_80A046A: cyc -= 2; CMP(r0, 0x0u);
L_80A046C: cyc -= 2; if (!fz) goto L_80A049A;
L_80A046E: cyc -= 2; w8(r5 + 14, r2);
L_80A0470: cyc -= 2; r2 = rd8(r5 + 15);
L_80A0472: cyc -= 2; r0 = 0xB4u; NZ(r0);
L_80A0474: cyc -= 2; r1 = 0x1u; NZ(r1);
L_80A0476: cyc -= 2; r14 = 0x80A147Au;
L_80A0478: cyc -= 2; { u32 t = r14 + 3330; r14 = 0x80A047Bu; pc = t & ~1u; goto out; }
L_80A047A: cyc -= 2; ADDS(r4, r0, 0x0u);
L_80A047C: cyc -= 2; CMP(r4, 0x0u);
L_80A047E: cyc -= 2; if (fz) goto L_80A0494;
L_80A0480: cyc -= 2; ADDS(r0, r5, 0x0u);
L_80A0482: cyc -= 2; ADDS(r1, r4, 0x0u);
L_80A0484: cyc -= 2; r14 = 0x806E488u;
L_80A0486: cyc -= 2; { u32 t = r14 + 4060; r14 = 0x80A0489u; pc = t & ~1u; goto out; }
L_80A0488: cyc -= 2; r0 = 0x68u; NZ(r0);
L_80A048A: cyc -= 2; w16(r4 + 50, r0);
L_80A048C: cyc -= 2; ADDS(r0, r5, 0x0u);
L_80A048E: cyc -= 2; ADDS(r1, r4, 0x0u);
L_80A0490: cyc -= 2; r14 = 0x806F494u;
L_80A0492: cyc -= 2; { u32 t = r14 + 132; r14 = 0x80A0495u; pc = t & ~1u; goto out; }
L_80A0494: cyc -= 2; r0 = rd8(r5 + 15);
L_80A0496: cyc -= 2; ADDS(r0, r0, 0x1u);
L_80A0498: cyc -= 2; w8(r5 + 15, r0);
L_80A049A: cyc -= 2; ADDS(r0, r5, 0x0u);
L_80A049C: cyc -= 2; r14 = 0x806F4A0u;
L_80A049E: cyc -= 2; { u32 t = r14 + 216; r14 = 0x80A04A1u; pc = t & ~1u; goto out; }
L_80A04A0: cyc -= 2; CMP(r0, 0x0u);
L_80A04A2: cyc -= 2; if (!fz) goto L_80A04AC;
L_80A04A4: cyc -= 2; r0 = 0x2000080u;
L_80A04A6: cyc -= 2; r0 = rd8(r0 + 5);
L_80A04A8: cyc -= 2; CMP(r0, 0x1u);
L_80A04AA: cyc -= 2; if (!fc || fz) goto L_80A0534;
L_80A04AC: cyc -= 2; r0 = 0xBFu; NZ(r0);
L_80A04AE: cyc -= 2; w16(r5 + 46, r0);
L_80A04B0: cyc -= 2; r0 = 0x48u; NZ(r0);
L_80A04B2: cyc -= 2; w16(r5 + 50, r0);
L_80A04B4: cyc -= 2; r0 = 0xAu; NZ(r0);
L_80A04B6: cyc -= 2; w8(r5 + 30, r0);
L_80A04B8: cyc -= 2; r0 = 0x2u; NZ(r0);
L_80A04BA: cyc -= 2; w8(r5 + 12, r0);
L_80A04BC: cyc -= 2; r0 = rd8(r5 + 15);
L_80A04BE: cyc -= 2; CMP(r0, 0x6u);
L_80A04C0: cyc -= 2; if (fc && !fz) goto L_80A04F4;
L_80A04C2: cyc -= 2; r2 = rd8(r5 + 15);
L_80A04C4: cyc -= 2; r0 = 0xB4u; NZ(r0);
L_80A04C6: cyc -= 2; r1 = 0x1u; NZ(r1);
L_80A04C8: cyc -= 2; r14 = 0x80A14CCu;
L_80A04CA: cyc -= 2; { u32 t = r14 + 3248; r14 = 0x80A04CDu; pc = t & ~1u; goto out; }
L_80A04CC: cyc -= 2; ADDS(r4, r0, 0x0u);
L_80A04CE: cyc -= 2; CMP(r4, 0x0u);
L_80A04D0: cyc -= 2; if (fz) goto L_80A04E6;
L_80A04D2: cyc -= 2; ADDS(r0, r5, 0x0u);
L_80A04D4: cyc -= 2; ADDS(r1, r4, 0x0u);
L_80A04D6: cyc -= 2; r14 = 0x806E4DAu;
L_80A04D8: cyc -= 2; { u32 t = r14 + 3978; r14 = 0x80A04DBu; pc = t & ~1u; goto out; }
L_80A04DA: cyc -= 2; r0 = 0x68u; NZ(r0);
L_80A04DC: cyc -= 2; w16(r4 + 50, r0);
L_80A04DE: cyc -= 2; ADDS(r0, r5, 0x0u);
L_80A04E0: cyc -= 2; ADDS(r1, r4, 0x0u);
L_80A04E2: cyc -= 2; r14 = 0x806F4E6u;
L_80A04E4: cyc -= 2; { u32 t = r14 + 50; r14 = 0x80A04E7u; pc = t & ~1u; goto out; }
L_80A04E6: cyc -= 2; r0 = rd8(r5 + 15);
L_80A04E8: cyc -= 2; ADDS(r0, r0, 0x1u);
L_80A04EA: cyc -= 2; w8(r5 + 15, r0);
L_80A04EC: cyc -= 2; { u32 v = r0; fc = (v >> 8) & 1; r0 = v << 24; NZ(r0); }
L_80A04EE: cyc -= 2; { u32 v = r0; fc = (v >> 23) & 1; r0 = v >> 24; NZ(r0); }
L_80A04F0: cyc -= 2; CMP(r0, 0x6u);
L_80A04F2: cyc -= 2; if (!fc || fz) { if (cyc <= 0) { pc = 0x80A04C2u; goto out; } goto L_80A04C2; }
L_80A04F4: cyc -= 2; r0 = 0xB4u; NZ(r0);
L_80A04F6: cyc -= 2; r1 = 0x2u; NZ(r1);
L_80A04F8: cyc -= 2; r2 = 0x0u; NZ(r2);
L_80A04FA: cyc -= 2; r14 = 0x80A14FEu;
L_80A04FC: cyc -= 2; { u32 t = r14 + 3198; r14 = 0x80A04FFu; pc = t & ~1u; goto out; }
L_80A04FE: cyc -= 2; ADDS(r4, r0, 0x0u);
L_80A0500: cyc -= 2; CMP(r4, 0x0u);
L_80A0502: cyc -= 2; if (fz) goto L_80A0514;
L_80A0504: cyc -= 2; r0 = 0xC4u; NZ(r0);
L_80A0506: cyc -= 2; w16(r4 + 46, r0);
L_80A0508: cyc -= 2; r0 = 0x2Cu; NZ(r0);
L_80A050A: cyc -= 2; w16(r4 + 50, r0);
L_80A050C: cyc -= 2; ADDS(r0, r5, 0x0u);
L_80A050E: cyc -= 2; ADDS(r1, r4, 0x0u);
L_80A0510: cyc -= 2; r14 = 0x806E514u;
L_80A0512: cyc -= 2; { u32 t = r14 + 4060; r14 = 0x80A0515u; pc = t & ~1u; goto out; }
L_80A0514: cyc -= 2; r0 = 0xB4u; NZ(r0);
L_80A0516: cyc -= 2; r1 = 0x3u; NZ(r1);
L_80A0518: cyc -= 2; r2 = 0x0u; NZ(r2);
L_80A051A: cyc -= 2; r14 = 0x80A151Eu;
L_80A051C: cyc -= 2; { u32 t = r14 + 3166; r14 = 0x80A051Fu; pc = t & ~1u; goto out; }
L_80A051E: cyc -= 2; ADDS(r4, r0, 0x0u);
L_80A0520: cyc -= 2; CMP(r4, 0x0u);
L_80A0522: cyc -= 2; if (fz) goto L_80A0534;
L_80A0524: cyc -= 2; r0 = 0xB4u; NZ(r0);
L_80A0526: cyc -= 2; w16(r4 + 46, r0);
L_80A0528: cyc -= 2; r0 = 0x19u; NZ(r0);
L_80A052A: cyc -= 2; w16(r4 + 50, r0);
L_80A052C: cyc -= 2; ADDS(r0, r5, 0x0u);
L_80A052E: cyc -= 2; ADDS(r1, r4, 0x0u);
L_80A0530: cyc -= 2; r14 = 0x806E534u;
L_80A0532: cyc -= 2; { u32 t = r14 + 4028; r14 = 0x80A0535u; pc = t & ~1u; goto out; }
L_80A0534: cyc -= 2; { u32 ea = r13 & ~3u; r4 = rd32(ea); ea += 4; r5 = rd32(ea); ea += 4; pc = rd32(ea) & ~1u; ea += 4; r13 = ea; goto out; }
    pc = 0x80A0536u; goto out;
bad:
    cpu_fatal("entrada desconocida", pc);
out:
    SAVE(); G.pc = pc; G.cyc = cyc;
}

void rec_8675(void)
{
    REGS();
    switch (pc) {
    case 0x80A053Cu: goto L_80A053C;
    case 0x80A053Eu: goto L_80A053E;
    case 0x80A0540u: goto L_80A0540;
    case 0x80A0542u: goto L_80A0542;
    case 0x80A0544u: goto L_80A0544;
    case 0x80A0546u: goto L_80A0546;
    case 0x80A0548u: goto L_80A0548;
    case 0x80A054Au: goto L_80A054A;
    case 0x80A054Cu: goto L_80A054C;
    case 0x80A054Eu: goto L_80A054E;
    case 0x80A0550u: goto L_80A0550;
    case 0x80A0552u: goto L_80A0552;
    case 0x80A0554u: goto L_80A0554;
    case 0x80A0556u: goto L_80A0556;
    case 0x80A0558u: goto L_80A0558;
    case 0x80A055Au: goto L_80A055A;
    case 0x80A055Cu: goto L_80A055C;
    case 0x80A055Eu: goto L_80A055E;
    case 0x80A0560u: goto L_80A0560;
    case 0x80A0562u: goto L_80A0562;
    case 0x80A0564u: goto L_80A0564;
    case 0x80A0566u: goto L_80A0566;
    case 0x80A0568u: goto L_80A0568;
    case 0x80A056Au: goto L_80A056A;
    case 0x80A056Cu: goto L_80A056C;
    case 0x80A056Eu: goto L_80A056E;
    case 0x80A0570u: goto L_80A0570;
    case 0x80A0572u: goto L_80A0572;
    case 0x80A0574u: goto L_80A0574;
    case 0x80A0576u: goto L_80A0576;
    default: goto bad;
    }
L_80A053C: cyc -= 2; { r13 -= 8; u32 ea = r13 & ~3u; w32(ea, r4); ea += 4; w32(ea, r14); ea += 4; }
L_80A053E: cyc -= 2; ADDS(r4, r0, 0x0u);
L_80A0540: cyc -= 2; r0 = rd8(r4 + 12);
L_80A0542: cyc -= 2; CMP(r0, 0x0u);
L_80A0544: cyc -= 2; if (fz) goto L_80A054C;
L_80A0546: cyc -= 2; CMP(r0, 0x1u);
L_80A0548: cyc -= 2; if (fz) { pc = 0x80A057Cu; goto out; }
L_80A054A: cyc -= 2; { pc = 0x80A05BAu; goto out; }
L_80A054C: cyc -= 2; r0 = 0x1u; NZ(r0);
L_80A054E: cyc -= 2; w8(r4 + 12, r0);
L_80A0550: cyc -= 2; r1 = rd8(r4 + 24);
L_80A0552: cyc -= 2; SUBS(r0, r0, 0x5u);
L_80A0554: cyc -= 2; r0 &= r1; NZ(r0);
L_80A0556: cyc -= 2; r1 = 0x2u; NZ(r1);
L_80A0558: cyc -= 2; r0 |= r1; NZ(r0);
L_80A055A: cyc -= 2; w8(r4 + 24, r0);
L_80A055C: cyc -= 2; r0 = rd8(r4 + 11);
L_80A055E: cyc -= 2; ADDS(r0, r0, 0x2u);
L_80A0560: cyc -= 2; w8(r4 + 30, r0);
L_80A0562: cyc -= 2; r1 = 0x8124258u;
L_80A0564: cyc -= 2; r0 = rd8(r4 + 11);
L_80A0566: cyc -= 2; { u32 v = r0; fc = (v >> 31) & 1; r0 = v << 1; NZ(r0); }
L_80A0568: cyc -= 2; ADDS(r0, r0, r1);
L_80A056A: cyc -= 2; r1 = ldr16(r0 + 0);
L_80A056C: cyc -= 2; ADDS(r0, r4, 0x0u);
L_80A056E: cyc -= 2; r2 = 0x68u; NZ(r2);
L_80A0570: cyc -= 2; r3 = 0x14u; NZ(r3);
L_80A0572: cyc -= 2; r14 = 0x806E576u;
L_80A0574: cyc -= 2; { u32 t = r14 + 4042; r14 = 0x80A0577u; pc = t & ~1u; goto out; }
L_80A0576: cyc -= 2; { pc = 0x80A05BAu; goto out; }
    pc = 0x80A0578u; goto out;
bad:
    cpu_fatal("entrada desconocida", pc);
out:
    SAVE(); G.pc = pc; G.cyc = cyc;
}

void rec_8676(void)
{
    REGS();
    switch (pc) {
    case 0x80A057Cu: goto L_80A057C;
    case 0x80A057Eu: goto L_80A057E;
    case 0x80A0580u: goto L_80A0580;
    case 0x80A0582u: goto L_80A0582;
    case 0x80A0584u: goto L_80A0584;
    case 0x80A0586u: goto L_80A0586;
    case 0x80A0588u: goto L_80A0588;
    case 0x80A058Au: goto L_80A058A;
    case 0x80A058Cu: goto L_80A058C;
    case 0x80A058Eu: goto L_80A058E;
    case 0x80A0590u: goto L_80A0590;
    case 0x80A0592u: goto L_80A0592;
    case 0x80A0594u: goto L_80A0594;
    case 0x80A0596u: goto L_80A0596;
    case 0x80A0598u: goto L_80A0598;
    case 0x80A059Au: goto L_80A059A;
    case 0x80A059Cu: goto L_80A059C;
    case 0x80A059Eu: goto L_80A059E;
    case 0x80A05A0u: goto L_80A05A0;
    case 0x80A05A2u: goto L_80A05A2;
    case 0x80A05A4u: goto L_80A05A4;
    case 0x80A05A6u: goto L_80A05A6;
    case 0x80A05A8u: goto L_80A05A8;
    case 0x80A05AAu: goto L_80A05AA;
    case 0x80A05ACu: goto L_80A05AC;
    case 0x80A05AEu: goto L_80A05AE;
    case 0x80A05B0u: goto L_80A05B0;
    case 0x80A05B2u: goto L_80A05B2;
    case 0x80A05B4u: goto L_80A05B4;
    case 0x80A05B6u: goto L_80A05B6;
    case 0x80A05B8u: goto L_80A05B8;
    case 0x80A05BAu: goto L_80A05BA;
    default: goto bad;
    }
L_80A057C: cyc -= 2; ADDS(r0, r4, 0x0u);
L_80A057E: cyc -= 2; r14 = 0x806E582u;
L_80A0580: cyc -= 2; { u32 t = r14 + 4086; r14 = 0x80A0583u; pc = t & ~1u; goto out; }
L_80A0582: cyc -= 2; CMP(r0, 0x0u);
L_80A0584: cyc -= 2; if (!fz) goto L_80A058E;
L_80A0586: cyc -= 2; r0 = 0x2000080u;
L_80A0588: cyc -= 2; r0 = rd8(r0 + 5);
L_80A058A: cyc -= 2; CMP(r0, 0x1u);
L_80A058C: cyc -= 2; if (!fc || fz) goto L_80A05BA;
L_80A058E: cyc -= 2; r1 = 0x8124258u;
L_80A0590: cyc -= 2; r0 = rd8(r4 + 11);
L_80A0592: cyc -= 2; { u32 v = r0; fc = (v >> 31) & 1; r0 = v << 1; NZ(r0); }
L_80A0594: cyc -= 2; ADDS(r0, r0, r1);
L_80A0596: cyc -= 2; r0 = ldr16(r0 + 0);
L_80A0598: cyc -= 2; w16(r4 + 46, r0);
L_80A059A: cyc -= 2; r0 = 0x68u; NZ(r0);
L_80A059C: cyc -= 2; w16(r4 + 50, r0);
L_80A059E: cyc -= 2; r1 = rd8(r4 + 11);
L_80A05A0: cyc -= 2; r0 = 0x7u; NZ(r0);
L_80A05A2: cyc -= 2; SUBS(r1, r0, r1);
L_80A05A4: cyc -= 2; ADDS(r3, r4, 0x0u);
L_80A05A6: cyc -= 2; ADDS(r3, r3, 0x29u);
L_80A05A8: cyc -= 2; r1 &= r0; NZ(r1);
L_80A05AA: cyc -= 2; r2 = rd8(r3 + 0);
L_80A05AC: cyc -= 2; r0 = 0x8u; NZ(r0);
L_80A05AE: cyc -= 2; SUBS(r0, 0u, r0);
L_80A05B0: cyc -= 2; r0 &= r2; NZ(r0);
L_80A05B2: cyc -= 2; r0 |= r1; NZ(r0);
L_80A05B4: cyc -= 2; w8(r3 + 0, r0);
L_80A05B6: cyc -= 2; r0 = 0x2u; NZ(r0);
L_80A05B8: cyc -= 2; w8(r4 + 12, r0);
L_80A05BA: cyc -= 2; { u32 ea = r13 & ~3u; r4 = rd32(ea); ea += 4; pc = rd32(ea) & ~1u; ea += 4; r13 = ea; goto out; }
    pc = 0x80A05BCu; goto out;
bad:
    cpu_fatal("entrada desconocida", pc);
out:
    SAVE(); G.pc = pc; G.cyc = cyc;
}

void rec_8677(void)
{
    REGS();
    switch (pc) {
    case 0x80A05C4u: goto L_80A05C4;
    case 0x80A05C6u: goto L_80A05C6;
    case 0x80A05C8u: goto L_80A05C8;
    case 0x80A05CAu: goto L_80A05CA;
    case 0x80A05CCu: goto L_80A05CC;
    case 0x80A05CEu: goto L_80A05CE;
    case 0x80A05D0u: goto L_80A05D0;
    case 0x80A05D2u: goto L_80A05D2;
    case 0x80A05D4u: goto L_80A05D4;
    case 0x80A05D6u: goto L_80A05D6;
    case 0x80A05D8u: goto L_80A05D8;
    case 0x80A05DAu: goto L_80A05DA;
    case 0x80A05DCu: goto L_80A05DC;
    case 0x80A05DEu: goto L_80A05DE;
    case 0x80A05E0u: goto L_80A05E0;
    case 0x80A05E2u: goto L_80A05E2;
    case 0x80A05E4u: goto L_80A05E4;
    case 0x80A05E6u: goto L_80A05E6;
    case 0x80A05E8u: goto L_80A05E8;
    case 0x80A05EAu: goto L_80A05EA;
    case 0x80A05ECu: goto L_80A05EC;
    case 0x80A05EEu: goto L_80A05EE;
    case 0x80A05F0u: goto L_80A05F0;
    case 0x80A05F2u: goto L_80A05F2;
    case 0x80A05F4u: goto L_80A05F4;
    case 0x80A05F6u: goto L_80A05F6;
    case 0x80A05F8u: goto L_80A05F8;
    case 0x80A05FAu: goto L_80A05FA;
    case 0x80A05FCu: goto L_80A05FC;
    case 0x80A05FEu: goto L_80A05FE;
    case 0x80A0600u: goto L_80A0600;
    case 0x80A0602u: goto L_80A0602;
    case 0x80A0604u: goto L_80A0604;
    case 0x80A0606u: goto L_80A0606;
    case 0x80A0608u: goto L_80A0608;
    case 0x80A060Au: goto L_80A060A;
    case 0x80A060Cu: goto L_80A060C;
    case 0x80A060Eu: goto L_80A060E;
    case 0x80A0610u: goto L_80A0610;
    case 0x80A0612u: goto L_80A0612;
    case 0x80A0614u: goto L_80A0614;
    case 0x80A0616u: goto L_80A0616;
    case 0x80A0618u: goto L_80A0618;
    case 0x80A061Au: goto L_80A061A;
    case 0x80A061Cu: goto L_80A061C;
    case 0x80A061Eu: goto L_80A061E;
    case 0x80A0620u: goto L_80A0620;
    case 0x80A0622u: goto L_80A0622;
    case 0x80A0624u: goto L_80A0624;
    case 0x80A0626u: goto L_80A0626;
    case 0x80A0628u: goto L_80A0628;
    case 0x80A062Au: goto L_80A062A;
    case 0x80A062Cu: goto L_80A062C;
    case 0x80A062Eu: goto L_80A062E;
    case 0x80A0630u: goto L_80A0630;
    case 0x80A0632u: goto L_80A0632;
    case 0x80A0634u: goto L_80A0634;
    case 0x80A0636u: goto L_80A0636;
    case 0x80A0638u: goto L_80A0638;
    case 0x80A063Au: goto L_80A063A;
    case 0x80A063Cu: goto L_80A063C;
    case 0x80A063Eu: goto L_80A063E;
    case 0x80A0640u: goto L_80A0640;
    case 0x80A0642u: goto L_80A0642;
    case 0x80A0644u: goto L_80A0644;
    case 0x80A0646u: goto L_80A0646;
    case 0x80A0648u: goto L_80A0648;
    case 0x80A064Au: goto L_80A064A;
    case 0x80A064Cu: goto L_80A064C;
    case 0x80A064Eu: goto L_80A064E;
    case 0x80A0650u: goto L_80A0650;
    case 0x80A0652u: goto L_80A0652;
    case 0x80A0654u: goto L_80A0654;
    case 0x80A0656u: goto L_80A0656;
    default: goto bad;
    }
L_80A05C4: cyc -= 2; { r13 -= 16; u32 ea = r13 & ~3u; w32(ea, r4); ea += 4; w32(ea, r5); ea += 4; w32(ea, r6); ea += 4; w32(ea, r14); ea += 4; }
L_80A05C6: cyc -= 2; ADDS(r5, r0, 0x0u);
L_80A05C8: cyc -= 2; r6 = rd8(r5 + 12);
L_80A05CA: cyc -= 2; CMP(r6, 0x0u);
L_80A05CC: cyc -= 2; if (!fz) goto L_80A0618;
L_80A05CE: cyc -= 2; r0 = 0x1u; NZ(r0);
L_80A05D0: cyc -= 2; w8(r5 + 12, r0);
L_80A05D2: cyc -= 2; r1 = rd8(r5 + 24);
L_80A05D4: cyc -= 2; SUBS(r0, r0, 0x5u);
L_80A05D6: cyc -= 2; r0 &= r1; NZ(r0);
L_80A05D8: cyc -= 2; r1 = 0x2u; NZ(r1);
L_80A05DA: cyc -= 2; r0 |= r1; NZ(r0);
L_80A05DC: cyc -= 2; w8(r5 + 24, r0);
L_80A05DE: cyc -= 2; r2 = rd8(r5 + 25);
L_80A05E0: cyc -= 2; r4 = 0x3Fu; NZ(r4);
L_80A05E2: cyc -= 2; r1 = 0x3Fu; NZ(r1);
L_80A05E4: cyc -= 2; ADDS(r0, r1, 0x0u);
L_80A05E6: cyc -= 2; r0 &= r2; NZ(r0);
L_80A05E8: cyc -= 2; r3 = 0x40u; NZ(r3);
L_80A05EA: cyc -= 2; r0 |= r3; NZ(r0);
L_80A05EC: cyc -= 2; w8(r5 + 25, r0);
L_80A05EE: cyc -= 2; r0 = 0x29u; NZ(r0);
L_80A05F0: cyc -= 2; ADDS(r0, r0, r5);
L_80A05F2: cyc -= 2; r12 = r0;
L_80A05F4: cyc -= 2; r2 = rd8(r0 + 0);
L_80A05F6: cyc -= 2; r0 = 0x8u; NZ(r0);
L_80A05F8: cyc -= 2; SUBS(r0, 0u, r0);
L_80A05FA: cyc -= 2; r0 &= r2; NZ(r0);
L_80A05FC: cyc -= 2; r2 = r12;
L_80A05FE: cyc -= 2; w8(r2 + 0, r0);
L_80A0600: cyc -= 2; r0 = rd8(r5 + 27);
L_80A0602: cyc -= 2; r1 &= r0; NZ(r1);
L_80A0604: cyc -= 2; r1 |= r3; NZ(r1);
L_80A0606: cyc -= 2; w8(r5 + 27, r1);
L_80A0608: cyc -= 2; r0 = 0xBu; NZ(r0);
L_80A060A: cyc -= 2; w8(r5 + 30, r0);
L_80A060C: cyc -= 2; r14 = 0x8000610u;
L_80A060E: cyc -= 2; { u32 t = r14 + 2184; r14 = 0x80A0611u; pc = t & ~1u; goto out; }
L_80A0610: cyc -= 2; r0 &= r4; NZ(r0);
L_80A0612: cyc -= 2; ADDS(r0, r0, 0x40u);
L_80A0614: cyc -= 2; w8(r5 + 14, r0);
L_80A0616: cyc -= 2; w8(r5 + 15, r6);
L_80A0618: cyc -= 2; r0 = rd8(r5 + 14);
L_80A061A: cyc -= 2; SUBS(r0, r0, 0x1u);
L_80A061C: cyc -= 2; w8(r5 + 14, r0);
L_80A061E: cyc -= 2; { u32 v = r0; fc = (v >> 8) & 1; r0 = v << 24; NZ(r0); }
L_80A0620: cyc -= 2; { u32 v = r0; fc = (v >> 23) & 1; r4 = v >> 24; NZ(r4); }
L_80A0622: cyc -= 2; CMP(r4, 0x0u);
L_80A0624: cyc -= 2; if (!fz) goto L_80A0656;
L_80A0626: cyc -= 2; r0 = 0x4u; NZ(r0);
L_80A0628: cyc -= 2; w8(r5 + 14, r0);
L_80A062A: cyc -= 2; r2 = 0x8124278u;
L_80A062C: cyc -= 2; r0 = rd8(r5 + 15);
L_80A062E: cyc -= 2; ADDS(r1, r0, 0x1u);
L_80A0630: cyc -= 2; w8(r5 + 15, r1);
L_80A0632: cyc -= 2; { u32 v = r0; fc = (v >> 8) & 1; r0 = v << 24; NZ(r0); }
L_80A0634: cyc -= 2; { u32 v = r0; fc = (v >> 23) & 1; r0 = v >> 24; NZ(r0); }
L_80A0636: cyc -= 2; ADDS(r0, r0, r2);
L_80A0638: cyc -= 2; r0 = rd8(r0 + 0);
L_80A063A: cyc -= 2; ADDS(r0, r0, 0x2u);
L_80A063C: cyc -= 2; w8(r5 + 30, r0);
L_80A063E: cyc -= 2; r0 = rd8(r5 + 15);
L_80A0640: cyc -= 2; ADDS(r0, r0, r2);
L_80A0642: cyc -= 2; r0 = rd8(r0 + 0);
L_80A0644: cyc -= 2; CMP(r0, 0xFFu);
L_80A0646: cyc -= 2; if (!fz) goto L_80A0656;
L_80A0648: cyc -= 2; r14 = 0x800064Cu;
L_80A064A: cyc -= 2; { u32 t = r14 + 2124; r14 = 0x80A064Du; pc = t & ~1u; goto out; }
L_80A064C: cyc -= 2; r1 = 0x3Fu; NZ(r1);
L_80A064E: cyc -= 2; r0 &= r1; NZ(r0);
L_80A0650: cyc -= 2; ADDS(r0, r0, 0x40u);
L_80A0652: cyc -= 2; w8(r5 + 14, r0);
L_80A0654: cyc -= 2; w8(r5 + 15, r4);
L_80A0656: cyc -= 2; { u32 ea = r13 & ~3u; r4 = rd32(ea); ea += 4; r5 = rd32(ea); ea += 4; r6 = rd32(ea); ea += 4; pc = rd32(ea) & ~1u; ea += 4; r13 = ea; goto out; }
    pc = 0x80A0658u; goto out;
bad:
    cpu_fatal("entrada desconocida", pc);
out:
    SAVE(); G.pc = pc; G.cyc = cyc;
}

void rec_8678(void)
{
    REGS();
    switch (pc) {
    case 0x80A065Cu: goto L_80A065C;
    case 0x80A065Eu: goto L_80A065E;
    case 0x80A0660u: goto L_80A0660;
    case 0x80A0662u: goto L_80A0662;
    case 0x80A0664u: goto L_80A0664;
    case 0x80A0666u: goto L_80A0666;
    case 0x80A0668u: goto L_80A0668;
    case 0x80A066Au: goto L_80A066A;
    case 0x80A066Cu: goto L_80A066C;
    case 0x80A066Eu: goto L_80A066E;
    case 0x80A0670u: goto L_80A0670;
    case 0x80A0672u: goto L_80A0672;
    case 0x80A0674u: goto L_80A0674;
    case 0x80A0676u: goto L_80A0676;
    case 0x80A0678u: goto L_80A0678;
    case 0x80A067Au: goto L_80A067A;
    case 0x80A067Cu: goto L_80A067C;
    case 0x80A067Eu: goto L_80A067E;
    case 0x80A0680u: goto L_80A0680;
    case 0x80A0682u: goto L_80A0682;
    case 0x80A0684u: goto L_80A0684;
    case 0x80A0686u: goto L_80A0686;
    case 0x80A0688u: goto L_80A0688;
    case 0x80A068Au: goto L_80A068A;
    case 0x80A068Cu: goto L_80A068C;
    case 0x80A068Eu: goto L_80A068E;
    case 0x80A0690u: goto L_80A0690;
    case 0x80A0692u: goto L_80A0692;
    case 0x80A0694u: goto L_80A0694;
    default: goto bad;
    }
L_80A065C: cyc -= 2; { r13 -= 4; u32 ea = r13 & ~3u; w32(ea, r14); ea += 4; }
L_80A065E: cyc -= 2; ADDS(r2, r0, 0x0u);
L_80A0660: cyc -= 2; r0 = rd8(r2 + 12);
L_80A0662: cyc -= 2; CMP(r0, 0x0u);
L_80A0664: cyc -= 2; if (!fz) goto L_80A067A;
L_80A0666: cyc -= 2; r0 = 0x1u; NZ(r0);
L_80A0668: cyc -= 2; w8(r2 + 12, r0);
L_80A066A: cyc -= 2; r1 = rd8(r2 + 24);
L_80A066C: cyc -= 2; SUBS(r0, r0, 0x5u);
L_80A066E: cyc -= 2; r0 &= r1; NZ(r0);
L_80A0670: cyc -= 2; r1 = 0x2u; NZ(r1);
L_80A0672: cyc -= 2; r0 |= r1; NZ(r0);
L_80A0674: cyc -= 2; w8(r2 + 24, r0);
L_80A0676: cyc -= 2; r0 = 0xFu; NZ(r0);
L_80A0678: cyc -= 2; w8(r2 + 30, r0);
L_80A067A: cyc -= 2; { u32 ea = r13 & ~3u; pc = rd32(ea) & ~1u; ea += 4; r13 = ea; goto out; }
L_80A067C: cyc -= 2; { r13 -= 4; u32 ea = r13 & ~3u; w32(ea, r14); ea += 4; }
L_80A067E: cyc -= 2; ADDS(r1, r0, 0x0u);
L_80A0680: cyc -= 2; r0 = rd8(r1 + 12);
L_80A0682: cyc -= 2; CMP(r0, 0x0u);
L_80A0684: cyc -= 2; if (!fz) goto L_80A068A;
L_80A0686: cyc -= 2; r0 = 0x1u; NZ(r0);
L_80A0688: cyc -= 2; w8(r1 + 12, r0);
L_80A068A: cyc -= 2; r0 = 0x3001160u;
L_80A068C: cyc -= 2; r3 = 0xFFD80000u;
L_80A068E: cyc -= 2; r2 = 0x0u; NZ(r2);
L_80A0690: cyc -= 2; r14 = 0x806E694u;
L_80A0692: cyc -= 2; { u32 t = r14 + 3572; r14 = 0x80A0695u; pc = t & ~1u; goto out; }
L_80A0694: cyc -= 2; { u32 ea = r13 & ~3u; pc = rd32(ea) & ~1u; ea += 4; r13 = ea; goto out; }
    pc = 0x80A0696u; goto out;
bad:
    cpu_fatal("entrada desconocida", pc);
out:
    SAVE(); G.pc = pc; G.cyc = cyc;
}

void rec_8679(void)
{
    REGS();
    switch (pc) {
    case 0x80A06A0u: goto L_80A06A0;
    case 0x80A06A2u: goto L_80A06A2;
    case 0x80A06A4u: goto L_80A06A4;
    case 0x80A06A6u: goto L_80A06A6;
    case 0x80A06A8u: goto L_80A06A8;
    case 0x80A06AAu: goto L_80A06AA;
    case 0x80A06ACu: goto L_80A06AC;
    case 0x80A06AEu: goto L_80A06AE;
    case 0x80A06B0u: goto L_80A06B0;
    case 0x80A06B2u: goto L_80A06B2;
    case 0x80A06B4u: goto L_80A06B4;
    case 0x80A06B6u: goto L_80A06B6;
    case 0x80A06B8u: goto L_80A06B8;
    case 0x80A06BAu: goto L_80A06BA;
    case 0x80A06BCu: goto L_80A06BC;
    case 0x80A06BEu: goto L_80A06BE;
    case 0x80A06C0u: goto L_80A06C0;
    case 0x80A06C2u: goto L_80A06C2;
    case 0x80A06C4u: goto L_80A06C4;
    case 0x80A06C6u: goto L_80A06C6;
    case 0x80A06C8u: goto L_80A06C8;
    case 0x80A06CAu: goto L_80A06CA;
    case 0x80A06CCu: goto L_80A06CC;
    case 0x80A06CEu: goto L_80A06CE;
    case 0x80A06D0u: goto L_80A06D0;
    case 0x80A06D2u: goto L_80A06D2;
    case 0x80A06D4u: goto L_80A06D4;
    case 0x80A06D6u: goto L_80A06D6;
    case 0x80A06D8u: goto L_80A06D8;
    case 0x80A06DAu: goto L_80A06DA;
    case 0x80A06DCu: goto L_80A06DC;
    case 0x80A06DEu: goto L_80A06DE;
    case 0x80A06E0u: goto L_80A06E0;
    default: goto bad;
    }
L_80A06A0: cyc -= 2; { r13 -= 8; u32 ea = r13 & ~3u; w32(ea, r4); ea += 4; w32(ea, r14); ea += 4; }
L_80A06A2: cyc -= 2; ADDS(r4, r0, 0x0u);
L_80A06A4: cyc -= 2; r0 = ldr32(r4 + 80);
L_80A06A6: cyc -= 2; r0 = rd8(r0 + 13);
L_80A06A8: cyc -= 2; CMP(r0, 0x3u);
L_80A06AA: cyc -= 2; if (!fc || fz) goto L_80A06B0;
L_80A06AC: cyc -= 2; r14 = 0x805D6B0u;
L_80A06AE: cyc -= 2; { u32 t = r14 + 2904; r14 = 0x80A06B1u; pc = t & ~1u; goto out; }
L_80A06B0: cyc -= 2; r0 = rd8(r4 + 12);
L_80A06B2: cyc -= 2; CMP(r0, 0x0u);
L_80A06B4: cyc -= 2; if (!fz) goto L_80A06C2;
L_80A06B6: cyc -= 2; r0 = 0x1u; NZ(r0);
L_80A06B8: cyc -= 2; w8(r4 + 12, r0);
L_80A06BA: cyc -= 2; r1 = rd8(r4 + 10);
L_80A06BC: cyc -= 2; ADDS(r0, r4, 0x0u);
L_80A06BE: cyc -= 2; r14 = 0x80036C2u;
L_80A06C0: cyc -= 2; { u32 t = r14 + 3126; r14 = 0x80A06C3u; pc = t & ~1u; goto out; }
L_80A06C2: cyc -= 2; r0 = ldr32(r4 + 80);
L_80A06C4: cyc -= 2; r3 = rd8(r4 + 10);
L_80A06C6: cyc -= 2; ADDS(r1, r4, 0x0u);
L_80A06C8: cyc -= 2; r2 = 0x0u; NZ(r2);
L_80A06CA: cyc -= 2; r14 = 0x806E6CEu;
L_80A06CC: cyc -= 2; { u32 t = r14 + 3586; r14 = 0x80A06CFu; pc = t & ~1u; goto out; }
L_80A06CE: cyc -= 2; ADDS(r2, r4, 0x0u);
L_80A06D0: cyc -= 2; ADDS(r2, r2, 0x63u);
L_80A06D2: cyc -= 2; r0 = rd8(r2 + 0);
L_80A06D4: cyc -= 2; r1 = rd8(r4 + 10);
L_80A06D6: cyc -= 2; SUBS(r0, r0, r1);
L_80A06D8: cyc -= 2; w8(r2 + 0, r0);
L_80A06DA: cyc -= 2; ADDS(r0, r4, 0x0u);
L_80A06DC: cyc -= 2; r14 = 0x80036E0u;
L_80A06DE: cyc -= 2; { u32 t = r14 + 3116; r14 = 0x80A06E1u; pc = t & ~1u; goto out; }
L_80A06E0: cyc -= 2; { u32 ea = r13 & ~3u; r4 = rd32(ea); ea += 4; pc = rd32(ea) & ~1u; ea += 4; r13 = ea; goto out; }
    pc = 0x80A06E2u; goto out;
bad:
    cpu_fatal("entrada desconocida", pc);
out:
    SAVE(); G.pc = pc; G.cyc = cyc;
}

void rec_8680(void)
{
    REGS();
    switch (pc) {
    case 0x80A06E4u: goto L_80A06E4;
    case 0x80A06E6u: goto L_80A06E6;
    case 0x80A06E8u: goto L_80A06E8;
    case 0x80A06EAu: goto L_80A06EA;
    case 0x80A06ECu: goto L_80A06EC;
    case 0x80A06EEu: goto L_80A06EE;
    case 0x80A06F0u: goto L_80A06F0;
    case 0x80A06F2u: goto L_80A06F2;
    case 0x80A06F4u: goto L_80A06F4;
    default: goto bad;
    }
L_80A06E4: cyc -= 2; { r13 -= 4; u32 ea = r13 & ~3u; w32(ea, r14); ea += 4; }
L_80A06E6: cyc -= 2; r2 = 0x8124350u;
L_80A06E8: cyc -= 2; r1 = rd8(r0 + 12);
L_80A06EA: cyc -= 2; { u32 v = r1; fc = (v >> 30) & 1; r1 = v << 2; NZ(r1); }
L_80A06EC: cyc -= 2; ADDS(r1, r1, r2);
L_80A06EE: cyc -= 2; r1 = ldr32(r1 + 0);
L_80A06F0: cyc -= 2; r14 = 0x80006F4u;
L_80A06F2: cyc -= 2; { u32 t = r14 + 2120; r14 = 0x80A06F5u; pc = t & ~1u; goto out; }
L_80A06F4: cyc -= 2; { u32 ea = r13 & ~3u; pc = rd32(ea) & ~1u; ea += 4; r13 = ea; goto out; }
    pc = 0x80A06F6u; goto out;
bad:
    cpu_fatal("entrada desconocida", pc);
out:
    SAVE(); G.pc = pc; G.cyc = cyc;
}

void rec_8681(void)
{
    REGS();
    switch (pc) {
    case 0x80A06FCu: goto L_80A06FC;
    case 0x80A06FEu: goto L_80A06FE;
    case 0x80A0700u: goto L_80A0700;
    case 0x80A0702u: goto L_80A0702;
    case 0x80A0704u: goto L_80A0704;
    case 0x80A0706u: goto L_80A0706;
    case 0x80A0708u: goto L_80A0708;
    case 0x80A070Au: goto L_80A070A;
    case 0x80A070Cu: goto L_80A070C;
    case 0x80A070Eu: goto L_80A070E;
    case 0x80A0710u: goto L_80A0710;
    case 0x80A0712u: goto L_80A0712;
    case 0x80A0714u: goto L_80A0714;
    case 0x80A0716u: goto L_80A0716;
    case 0x80A0718u: goto L_80A0718;
    case 0x80A071Au: goto L_80A071A;
    case 0x80A071Cu: goto L_80A071C;
    case 0x80A071Eu: goto L_80A071E;
    case 0x80A0720u: goto L_80A0720;
    case 0x80A0722u: goto L_80A0722;
    case 0x80A0724u: goto L_80A0724;
    case 0x80A0726u: goto L_80A0726;
    case 0x80A0728u: goto L_80A0728;
    case 0x80A072Au: goto L_80A072A;
    case 0x80A072Cu: goto L_80A072C;
    case 0x80A072Eu: goto L_80A072E;
    case 0x80A0730u: goto L_80A0730;
    case 0x80A0732u: goto L_80A0732;
    default: goto bad;
    }
L_80A06FC: cyc -= 2; { r13 -= 12; u32 ea = r13 & ~3u; w32(ea, r4); ea += 4; w32(ea, r5); ea += 4; w32(ea, r14); ea += 4; }
L_80A06FE: cyc -= 2; r1 = 0x1u; NZ(r1);
L_80A0700: cyc -= 2; w8(r0 + 12, r1);
L_80A0702: cyc -= 2; r1 = 0x2Eu; NZ(r1);
L_80A0704: cyc -= 2; r2 = ldrsh(r0 + r1);
L_80A0706: cyc -= 2; r3 = 0x3000BF0u;
L_80A0708: cyc -= 2; r1 = ldr16(r3 + 6);
L_80A070A: cyc -= 2; SUBS(r2, r2, r1);
L_80A070C: cyc -= 2; { u32 v = r2; fc = (v >> 3) & 1; r2 = (u32)((s32)v >> 4); NZ(r2); }
L_80A070E: cyc -= 2; r4 = 0x3Fu; NZ(r4);
L_80A0710: cyc -= 2; r2 &= r4; NZ(r2);
L_80A0712: cyc -= 2; r5 = 0x32u; NZ(r5);
L_80A0714: cyc -= 2; r1 = ldrsh(r0 + r5);
L_80A0716: cyc -= 2; r3 = ldr16(r3 + 8);
L_80A0718: cyc -= 2; SUBS(r1, r1, r3);
L_80A071A: cyc -= 2; { u32 v = r1; fc = (v >> 3) & 1; r1 = (u32)((s32)v >> 4); NZ(r1); }
L_80A071C: cyc -= 2; r1 &= r4; NZ(r1);
L_80A071E: cyc -= 2; { u32 v = r1; fc = (v >> 26) & 1; r1 = v << 6; NZ(r1); }
L_80A0720: cyc -= 2; r2 |= r1; NZ(r2);
L_80A0722: cyc -= 2; ADDS(r0, r0, 0x80u);
L_80A0724: cyc -= 2; w16(r0 + 0, r2);
L_80A0726: cyc -= 2; r2 = 0x407Du;
L_80A0728: cyc -= 2; r1 = ldr16(r0 + 0);
L_80A072A: cyc -= 2; ADDS(r0, r2, 0x0u);
L_80A072C: cyc -= 2; r2 = 0x1u; NZ(r2);
L_80A072E: cyc -= 2; r14 = 0x7FFF732u;
L_80A0730: cyc -= 2; { u32 t = r14 + 2676; r14 = 0x80A0733u; pc = t & ~1u; goto out; }
L_80A0732: cyc -= 2; { u32 ea = r13 & ~3u; r4 = rd32(ea); ea += 4; r5 = rd32(ea); ea += 4; pc = rd32(ea) & ~1u; ea += 4; r13 = ea; goto out; }
    pc = 0x80A0734u; goto out;
bad:
    cpu_fatal("entrada desconocida", pc);
out:
    SAVE(); G.pc = pc; G.cyc = cyc;
}

void rec_8682(void)
{
    REGS();
    switch (pc) {
    case 0x80A073Cu: goto L_80A073C;
    case 0x80A073Eu: goto L_80A073E;
    case 0x80A0740u: goto L_80A0740;
    case 0x80A0742u: goto L_80A0742;
    case 0x80A0744u: goto L_80A0744;
    case 0x80A0746u: goto L_80A0746;
    case 0x80A0748u: goto L_80A0748;
    case 0x80A074Au: goto L_80A074A;
    case 0x80A074Cu: goto L_80A074C;
    case 0x80A074Eu: goto L_80A074E;
    case 0x80A0750u: goto L_80A0750;
    case 0x80A0752u: goto L_80A0752;
    case 0x80A0754u: goto L_80A0754;
    case 0x80A0756u: goto L_80A0756;
    case 0x80A0758u: goto L_80A0758;
    case 0x80A075Au: goto L_80A075A;
    case 0x80A075Cu: goto L_80A075C;
    case 0x80A075Eu: goto L_80A075E;
    case 0x80A0760u: goto L_80A0760;
    case 0x80A0762u: goto L_80A0762;
    case 0x80A0764u: goto L_80A0764;
    default: goto bad;
    }
L_80A073C: cyc -= 2; { r13 -= 8; u32 ea = r13 & ~3u; w32(ea, r4); ea += 4; w32(ea, r14); ea += 4; }
L_80A073E: cyc -= 2; ADDS(r4, r0, 0x0u);
L_80A0740: cyc -= 2; ADDS(r0, r0, 0x80u);
L_80A0742: cyc -= 2; r0 = ldr16(r0 + 0);
L_80A0744: cyc -= 2; r1 = 0x1u; NZ(r1);
L_80A0746: cyc -= 2; r14 = 0x7FFF74Au;
L_80A0748: cyc -= 2; { u32 t = r14 + 2990; r14 = 0x80A074Bu; pc = t & ~1u; goto out; }
L_80A074A: cyc -= 2; r1 = 0x407Du;
L_80A074C: cyc -= 2; CMP(r0, r1);
L_80A074E: cyc -= 2; if (fz) goto L_80A0764;
L_80A0750: cyc -= 2; r14 = 0x8077754u;
L_80A0752: cyc -= 2; { u32 t = r14 + 3616; r14 = 0x80A0755u; pc = t & ~1u; goto out; }
L_80A0754: cyc -= 2; r1 = 0x3001160u;
L_80A0756: cyc -= 2; r0 = ldr32(r4 + 44);
L_80A0758: cyc -= 2; w32(r1 + 44, r0);
L_80A075A: cyc -= 2; r0 = ldr16(r4 + 50);
L_80A075C: cyc -= 2; ADDS(r0, r0, 0x4u);
L_80A075E: cyc -= 2; w16(r1 + 50, r0);
L_80A0760: cyc -= 2; r14 = 0x805D764u;
L_80A0762: cyc -= 2; { u32 t = r14 + 2724; r14 = 0x80A0765u; pc = t & ~1u; goto out; }
L_80A0764: cyc -= 2; { u32 ea = r13 & ~3u; r4 = rd32(ea); ea += 4; pc = rd32(ea) & ~1u; ea += 4; r13 = ea; goto out; }
    pc = 0x80A0766u; goto out;
bad:
    cpu_fatal("entrada desconocida", pc);
out:
    SAVE(); G.pc = pc; G.cyc = cyc;
}

void rec_8683(void)
{
    REGS();
    switch (pc) {
    case 0x80A0770u: goto L_80A0770;
    case 0x80A0772u: goto L_80A0772;
    case 0x80A0774u: goto L_80A0774;
    case 0x80A0776u: goto L_80A0776;
    case 0x80A0778u: goto L_80A0778;
    case 0x80A077Au: goto L_80A077A;
    case 0x80A077Cu: goto L_80A077C;
    case 0x80A077Eu: goto L_80A077E;
    case 0x80A0780u: goto L_80A0780;
    case 0x80A0782u: goto L_80A0782;
    case 0x80A0784u: goto L_80A0784;
    case 0x80A0786u: goto L_80A0786;
    case 0x80A0788u: goto L_80A0788;
    case 0x80A078Au: goto L_80A078A;
    default: goto bad;
    }
L_80A0770: cyc -= 2; { r13 -= 8; u32 ea = r13 & ~3u; w32(ea, r4); ea += 4; w32(ea, r14); ea += 4; }
L_80A0772: cyc -= 2; ADDS(r4, r0, 0x0u);
L_80A0774: cyc -= 2; r1 = 0x8124358u;
L_80A0776: cyc -= 2; r0 = rd8(r4 + 12);
L_80A0778: cyc -= 2; { u32 v = r0; fc = (v >> 30) & 1; r0 = v << 2; NZ(r0); }
L_80A077A: cyc -= 2; ADDS(r0, r0, r1);
L_80A077C: cyc -= 2; r1 = ldr32(r0 + 0);
L_80A077E: cyc -= 2; ADDS(r0, r4, 0x0u);
L_80A0780: cyc -= 2; r14 = 0x8000784u;
L_80A0782: cyc -= 2; { u32 t = r14 + 1976; r14 = 0x80A0785u; pc = t & ~1u; goto out; }
L_80A0784: cyc -= 2; ADDS(r0, r4, 0x0u);
L_80A0786: cyc -= 2; r14 = 0x80A078Au;
L_80A0788: cyc -= 2; { u32 t = r14 + 658; r14 = 0x80A078Bu; pc = t & ~1u; goto out; }
L_80A078A: cyc -= 2; { u32 ea = r13 & ~3u; r4 = rd32(ea); ea += 4; pc = rd32(ea) & ~1u; ea += 4; r13 = ea; goto out; }
    pc = 0x80A078Cu; goto out;
bad:
    cpu_fatal("entrada desconocida", pc);
out:
    SAVE(); G.pc = pc; G.cyc = cyc;
}

void rec_8684(void)
{
    REGS();
    switch (pc) {
    case 0x80A0790u: goto L_80A0790;
    case 0x80A0792u: goto L_80A0792;
    case 0x80A0794u: goto L_80A0794;
    case 0x80A0796u: goto L_80A0796;
    case 0x80A0798u: goto L_80A0798;
    case 0x80A079Au: goto L_80A079A;
    case 0x80A079Cu: goto L_80A079C;
    case 0x80A079Eu: goto L_80A079E;
    case 0x80A07A0u: goto L_80A07A0;
    case 0x80A07A2u: goto L_80A07A2;
    case 0x80A07A4u: goto L_80A07A4;
    case 0x80A07A6u: goto L_80A07A6;
    case 0x80A07A8u: goto L_80A07A8;
    case 0x80A07AAu: goto L_80A07AA;
    case 0x80A07ACu: goto L_80A07AC;
    case 0x80A07AEu: goto L_80A07AE;
    case 0x80A07B0u: goto L_80A07B0;
    case 0x80A07B2u: goto L_80A07B2;
    case 0x80A07B4u: goto L_80A07B4;
    case 0x80A07B6u: goto L_80A07B6;
    case 0x80A07B8u: goto L_80A07B8;
    case 0x80A07BAu: goto L_80A07BA;
    case 0x80A07BCu: goto L_80A07BC;
    case 0x80A07BEu: goto L_80A07BE;
    case 0x80A07C0u: goto L_80A07C0;
    case 0x80A07C2u: goto L_80A07C2;
    case 0x80A07C4u: goto L_80A07C4;
    case 0x80A07C6u: goto L_80A07C6;
    case 0x80A07C8u: goto L_80A07C8;
    case 0x80A07CAu: goto L_80A07CA;
    case 0x80A07CCu: goto L_80A07CC;
    case 0x80A07CEu: goto L_80A07CE;
    case 0x80A07D0u: goto L_80A07D0;
    case 0x80A07D2u: goto L_80A07D2;
    case 0x80A07D4u: goto L_80A07D4;
    case 0x80A07D6u: goto L_80A07D6;
    case 0x80A07D8u: goto L_80A07D8;
    case 0x80A07DAu: goto L_80A07DA;
    case 0x80A07DCu: goto L_80A07DC;
    case 0x80A07DEu: goto L_80A07DE;
    case 0x80A07E0u: goto L_80A07E0;
    case 0x80A07E2u: goto L_80A07E2;
    case 0x80A07E4u: goto L_80A07E4;
    case 0x80A07E6u: goto L_80A07E6;
    case 0x80A07E8u: goto L_80A07E8;
    case 0x80A07EAu: goto L_80A07EA;
    case 0x80A07ECu: goto L_80A07EC;
    case 0x80A07EEu: goto L_80A07EE;
    case 0x80A07F0u: goto L_80A07F0;
    default: goto bad;
    }
L_80A0790: cyc -= 2; { r13 -= 16; u32 ea = r13 & ~3u; w32(ea, r4); ea += 4; w32(ea, r5); ea += 4; w32(ea, r6); ea += 4; w32(ea, r14); ea += 4; }
L_80A0792: cyc -= 2; ADDS(r5, r0, 0x0u);
L_80A0794: cyc -= 2; r6 = 0x1u; NZ(r6);
L_80A0796: cyc -= 2; w8(r5 + 12, r6);
L_80A0798: cyc -= 2; ADDS(r1, r5, 0x0u);
L_80A079A: cyc -= 2; ADDS(r1, r1, 0x59u);
L_80A079C: cyc -= 2; r0 = 0x8u; NZ(r0);
L_80A079E: cyc -= 2; w8(r1 + 0, r0);
L_80A07A0: cyc -= 2; ADDS(r2, r5, 0x0u);
L_80A07A2: cyc -= 2; ADDS(r2, r2, 0x29u);
L_80A07A4: cyc -= 2; r0 = rd8(r2 + 0);
L_80A07A6: cyc -= 2; r1 = 0x7u; NZ(r1);
L_80A07A8: cyc -= 2; r0 |= r1; NZ(r0);
L_80A07AA: cyc -= 2; w8(r2 + 0, r0);
L_80A07AC: cyc -= 2; r0 = 0x80FC9A4u;
L_80A07AE: cyc -= 2; w32(r5 + 72, r0);
L_80A07B0: cyc -= 2; ADDS(r0, r5, 0x0u);
L_80A07B2: cyc -= 2; r1 = 0x6u; NZ(r1);
L_80A07B4: cyc -= 2; r14 = 0x805D7B8u;
L_80A07B6: cyc -= 2; { u32 t = r14 + 1648; r14 = 0x80A07B9u; pc = t & ~1u; goto out; }
L_80A07B8: cyc -= 2; ADDS(r0, r5, 0x0u);
L_80A07BA: cyc -= 2; r14 = 0x80A07BEu;
L_80A07BC: cyc -= 2; { u32 t = r14 + 574; r14 = 0x80A07BFu; pc = t & ~1u; goto out; }
L_80A07BE: cyc -= 2; CMP(r0, 0x0u);
L_80A07C0: cyc -= 2; if (fz) goto L_80A07F0;
L_80A07C2: cyc -= 2; r1 = 0x3001160u;
L_80A07C4: cyc -= 2; r0 = ldr16(r5 + 46);
L_80A07C6: cyc -= 2; r4 = 0x0u; NZ(r4);
L_80A07C8: cyc -= 2; w16(r1 + 46, r0);
L_80A07CA: cyc -= 2; r0 = ldr16(r5 + 50);
L_80A07CC: cyc -= 2; w16(r1 + 50, r0);
L_80A07CE: cyc -= 2; r0 = 0x3u; NZ(r0);
L_80A07D0: cyc -= 2; r14 = 0x80777D4u;
L_80A07D2: cyc -= 2; { u32 t = r14 + 3304; r14 = 0x80A07D5u; pc = t & ~1u; goto out; }
L_80A07D4: cyc -= 2; r14 = 0x80777D8u;
L_80A07D6: cyc -= 2; { u32 t = r14 + 3484; r14 = 0x80A07D9u; pc = t & ~1u; goto out; }
L_80A07D8: cyc -= 2; r14 = 0x805D7DCu;
L_80A07DA: cyc -= 2; { u32 t = r14 + 2032; r14 = 0x80A07DDu; pc = t & ~1u; goto out; }
L_80A07DC: cyc -= 2; r0 = 0x89u; NZ(r0);
L_80A07DE: cyc -= 2; { u32 v = r0; fc = (v >> 31) & 1; r0 = v << 1; NZ(r0); }
L_80A07E0: cyc -= 2; r14 = 0x80A27E4u;
L_80A07E2: cyc -= 2; { u32 t = r14 + 668; r14 = 0x80A07E5u; pc = t & ~1u; goto out; }
L_80A07E4: cyc -= 2; r0 = 0x3u; NZ(r0);
L_80A07E6: cyc -= 2; w8(r5 + 12, r0);
L_80A07E8: cyc -= 2; w8(r5 + 13, r4);
L_80A07EA: cyc -= 2; ADDS(r0, r5, 0x0u);
L_80A07EC: cyc -= 2; ADDS(r0, r0, 0x68u);
L_80A07EE: cyc -= 2; w8(r0 + 0, r6);
L_80A07F0: cyc -= 2; { u32 ea = r13 & ~3u; r4 = rd32(ea); ea += 4; r5 = rd32(ea); ea += 4; r6 = rd32(ea); ea += 4; pc = rd32(ea) & ~1u; ea += 4; r13 = ea; goto out; }
    pc = 0x80A07F2u; goto out;
bad:
    cpu_fatal("entrada desconocida", pc);
out:
    SAVE(); G.pc = pc; G.cyc = cyc;
}

void rec_8685(void)
{
    REGS();
    switch (pc) {
    case 0x80A07FCu: goto L_80A07FC;
    case 0x80A07FEu: goto L_80A07FE;
    case 0x80A0800u: goto L_80A0800;
    case 0x80A0802u: goto L_80A0802;
    case 0x80A0804u: goto L_80A0804;
    case 0x80A0806u: goto L_80A0806;
    case 0x80A0808u: goto L_80A0808;
    case 0x80A080Au: goto L_80A080A;
    case 0x80A080Cu: goto L_80A080C;
    case 0x80A080Eu: goto L_80A080E;
    case 0x80A0810u: goto L_80A0810;
    case 0x80A0812u: goto L_80A0812;
    case 0x80A0814u: goto L_80A0814;
    case 0x80A0816u: goto L_80A0816;
    case 0x80A0818u: goto L_80A0818;
    case 0x80A081Au: goto L_80A081A;
    case 0x80A081Cu: goto L_80A081C;
    case 0x80A081Eu: goto L_80A081E;
    case 0x80A0820u: goto L_80A0820;
    case 0x80A0822u: goto L_80A0822;
    case 0x80A0824u: goto L_80A0824;
    case 0x80A0826u: goto L_80A0826;
    case 0x80A0828u: goto L_80A0828;
    case 0x80A082Au: goto L_80A082A;
    case 0x80A082Cu: goto L_80A082C;
    case 0x80A082Eu: goto L_80A082E;
    case 0x80A0830u: goto L_80A0830;
    case 0x80A0832u: goto L_80A0832;
    case 0x80A0834u: goto L_80A0834;
    case 0x80A0836u: goto L_80A0836;
    case 0x80A0838u: goto L_80A0838;
    case 0x80A083Au: goto L_80A083A;
    case 0x80A083Cu: goto L_80A083C;
    default: goto bad;
    }
L_80A07FC: cyc -= 2; { r13 -= 12; u32 ea = r13 & ~3u; w32(ea, r4); ea += 4; w32(ea, r5); ea += 4; w32(ea, r14); ea += 4; }
L_80A07FE: cyc -= 2; ADDS(r5, r0, 0x0u);
L_80A0800: cyc -= 2; r14 = 0x80A0804u;
L_80A0802: cyc -= 2; { u32 t = r14 + 504; r14 = 0x80A0805u; pc = t & ~1u; goto out; }
L_80A0804: cyc -= 2; ADDS(r1, r0, 0x0u);
L_80A0806: cyc -= 2; CMP(r1, 0x0u);
L_80A0808: cyc -= 2; if (fz) { pc = 0x80A0844u; goto out; }
L_80A080A: cyc -= 2; ADDS(r0, r5, 0x0u);
L_80A080C: cyc -= 2; ADDS(r0, r0, 0x68u);
L_80A080E: cyc -= 2; r0 = rd8(r0 + 0);
L_80A0810: cyc -= 2; CMP(r0, 0x0u);
L_80A0812: cyc -= 2; if (!fz) { pc = 0x80A084Au; goto out; }
L_80A0814: cyc -= 2; r1 = 0x3001160u;
L_80A0816: cyc -= 2; r0 = ldr16(r5 + 46);
L_80A0818: cyc -= 2; r4 = 0x0u; NZ(r4);
L_80A081A: cyc -= 2; w16(r1 + 46, r0);
L_80A081C: cyc -= 2; r0 = ldr16(r5 + 50);
L_80A081E: cyc -= 2; w16(r1 + 50, r0);
L_80A0820: cyc -= 2; r0 = 0x3u; NZ(r0);
L_80A0822: cyc -= 2; r14 = 0x8077826u;
L_80A0824: cyc -= 2; { u32 t = r14 + 3222; r14 = 0x80A0827u; pc = t & ~1u; goto out; }
L_80A0826: cyc -= 2; r14 = 0x807782Au;
L_80A0828: cyc -= 2; { u32 t = r14 + 3402; r14 = 0x80A082Bu; pc = t & ~1u; goto out; }
L_80A082A: cyc -= 2; r14 = 0x805D82Eu;
L_80A082C: cyc -= 2; { u32 t = r14 + 1950; r14 = 0x80A082Fu; pc = t & ~1u; goto out; }
L_80A082E: cyc -= 2; r0 = 0x89u; NZ(r0);
L_80A0830: cyc -= 2; { u32 v = r0; fc = (v >> 31) & 1; r0 = v << 1; NZ(r0); }
L_80A0832: cyc -= 2; r14 = 0x80A2836u;
L_80A0834: cyc -= 2; { u32 t = r14 + 586; r14 = 0x80A0837u; pc = t & ~1u; goto out; }
L_80A0836: cyc -= 2; r0 = 0x2u; NZ(r0);
L_80A0838: cyc -= 2; w8(r5 + 12, r0);
L_80A083A: cyc -= 2; w8(r5 + 13, r4);
L_80A083C: cyc -= 2; { pc = 0x80A084Au; goto out; }
    pc = 0x80A083Eu; goto out;
bad:
    cpu_fatal("entrada desconocida", pc);
out:
    SAVE(); G.pc = pc; G.cyc = cyc;
}

void rec_8686(void)
{
    REGS();
    switch (pc) {
    case 0x80A0844u: goto L_80A0844;
    case 0x80A0846u: goto L_80A0846;
    case 0x80A0848u: goto L_80A0848;
    case 0x80A084Au: goto L_80A084A;
    case 0x80A084Cu: goto L_80A084C;
    case 0x80A084Eu: goto L_80A084E;
    case 0x80A0850u: goto L_80A0850;
    case 0x80A0852u: goto L_80A0852;
    case 0x80A0854u: goto L_80A0854;
    case 0x80A0856u: goto L_80A0856;
    case 0x80A0858u: goto L_80A0858;
    case 0x80A085Au: goto L_80A085A;
    case 0x80A085Cu: goto L_80A085C;
    case 0x80A085Eu: goto L_80A085E;
    case 0x80A0860u: goto L_80A0860;
    case 0x80A0862u: goto L_80A0862;
    case 0x80A0864u: goto L_80A0864;
    case 0x80A0866u: goto L_80A0866;
    case 0x80A0868u: goto L_80A0868;
    case 0x80A086Au: goto L_80A086A;
    case 0x80A086Cu: goto L_80A086C;
    case 0x80A086Eu: goto L_80A086E;
    case 0x80A0870u: goto L_80A0870;
    case 0x80A0872u: goto L_80A0872;
    case 0x80A0874u: goto L_80A0874;
    case 0x80A0876u: goto L_80A0876;
    case 0x80A0878u: goto L_80A0878;
    case 0x80A087Au: goto L_80A087A;
    case 0x80A087Cu: goto L_80A087C;
    case 0x80A087Eu: goto L_80A087E;
    case 0x80A0880u: goto L_80A0880;
    case 0x80A0882u: goto L_80A0882;
    case 0x80A0884u: goto L_80A0884;
    case 0x80A0886u: goto L_80A0886;
    case 0x80A0888u: goto L_80A0888;
    case 0x80A088Au: goto L_80A088A;
    case 0x80A088Cu: goto L_80A088C;
    case 0x80A088Eu: goto L_80A088E;
    case 0x80A0890u: goto L_80A0890;
    case 0x80A0892u: goto L_80A0892;
    case 0x80A0894u: goto L_80A0894;
    case 0x80A0896u: goto L_80A0896;
    case 0x80A0898u: goto L_80A0898;
    case 0x80A089Au: goto L_80A089A;
    case 0x80A089Cu: goto L_80A089C;
    case 0x80A089Eu: goto L_80A089E;
    case 0x80A08A0u: goto L_80A08A0;
    case 0x80A08A2u: goto L_80A08A2;
    case 0x80A08A4u: goto L_80A08A4;
    case 0x80A08A6u: goto L_80A08A6;
    case 0x80A08A8u: goto L_80A08A8;
    default: goto bad;
    }
L_80A0844: cyc -= 2; ADDS(r0, r5, 0x0u);
L_80A0846: cyc -= 2; ADDS(r0, r0, 0x68u);
L_80A0848: cyc -= 2; w8(r0 + 0, r1);
L_80A084A: cyc -= 2; { u32 ea = r13 & ~3u; r4 = rd32(ea); ea += 4; r5 = rd32(ea); ea += 4; pc = rd32(ea) & ~1u; ea += 4; r13 = ea; goto out; }
L_80A084C: cyc -= 2; { r13 -= 4; u32 ea = r13 & ~3u; w32(ea, r14); ea += 4; }
L_80A084E: cyc -= 2; ADDS(r1, r0, 0x0u);
L_80A0850: cyc -= 2; r2 = rd8(r1 + 13);
L_80A0852: cyc -= 2; CMP(r2, 0x1u);
L_80A0854: cyc -= 2; if (fz) goto L_80A0876;
L_80A0856: cyc -= 2; CMP(r2, 0x1u);
L_80A0858: cyc -= 2; if (!fz && fn == fv) goto L_80A0860;
L_80A085A: cyc -= 2; CMP(r2, 0x0u);
L_80A085C: cyc -= 2; if (fz) goto L_80A086A;
L_80A085E: cyc -= 2; { pc = 0x80A08D4u; goto out; }
L_80A0860: cyc -= 2; CMP(r2, 0x2u);
L_80A0862: cyc -= 2; if (fz) goto L_80A0884;
L_80A0864: cyc -= 2; CMP(r2, 0x3u);
L_80A0866: cyc -= 2; if (fz) { pc = 0x80A08B0u; goto out; }
L_80A0868: cyc -= 2; { pc = 0x80A08D4u; goto out; }
L_80A086A: cyc -= 2; r0 = 0x1Eu; NZ(r0);
L_80A086C: cyc -= 2; w8(r1 + 14, r0);
L_80A086E: cyc -= 2; r0 = rd8(r1 + 13);
L_80A0870: cyc -= 2; ADDS(r0, r0, 0x1u);
L_80A0872: cyc -= 2; w8(r1 + 13, r0);
L_80A0874: cyc -= 2; { pc = 0x80A0910u; goto out; }
L_80A0876: cyc -= 2; r0 = rd8(r1 + 14);
L_80A0878: cyc -= 2; SUBS(r0, r0, 0x1u);
L_80A087A: cyc -= 2; w8(r1 + 14, r0);
L_80A087C: cyc -= 2; { u32 v = r0; fc = (v >> 8) & 1; r0 = v << 24; NZ(r0); }
L_80A087E: cyc -= 2; CMP(r0, 0x0u);
L_80A0880: cyc -= 2; if (!fz) { pc = 0x80A0910u; goto out; }
L_80A0882: cyc -= 2; { pc = 0x80A08BCu; goto out; }
L_80A0884: cyc -= 2; r0 = rd8(r1 + 14);
L_80A0886: cyc -= 2; SUBS(r0, r0, 0x1u);
L_80A0888: cyc -= 2; w8(r1 + 14, r0);
L_80A088A: cyc -= 2; { u32 v = r0; fc = (v >> 8) & 1; r0 = v << 24; NZ(r0); }
L_80A088C: cyc -= 2; CMP(r0, 0x0u);
L_80A088E: cyc -= 2; if (!fz) goto L_80A08A2;
L_80A0890: cyc -= 2; r0 = rd8(r1 + 13);
L_80A0892: cyc -= 2; ADDS(r0, r0, 0x1u);
L_80A0894: cyc -= 2; w8(r1 + 13, r0);
L_80A0896: cyc -= 2; r0 = 0x1Eu; NZ(r0);
L_80A0898: cyc -= 2; w8(r1 + 14, r0);
L_80A089A: cyc -= 2; ADDS(r0, r0, 0xF5u);
L_80A089C: cyc -= 2; r14 = 0x80A28A0u;
L_80A089E: cyc -= 2; { u32 t = r14 + 480; r14 = 0x80A08A1u; pc = t & ~1u; goto out; }
L_80A08A0: cyc -= 2; { pc = 0x80A0910u; goto out; }
L_80A08A2: cyc -= 2; r0 = 0x30010A0u;
L_80A08A4: cyc -= 2; r0 = ldr32(r0 + 0);
L_80A08A6: cyc -= 2; r1 = 0x7u; NZ(r1);
L_80A08A8: cyc -= 2; { pc = 0x80A08FEu; goto out; }
    pc = 0x80A08AAu; goto out;
bad:
    cpu_fatal("entrada desconocida", pc);
out:
    SAVE(); G.pc = pc; G.cyc = cyc;
}

void rec_8687(void)
{
    REGS();
    switch (pc) {
    case 0x80A08B0u: goto L_80A08B0;
    case 0x80A08B2u: goto L_80A08B2;
    case 0x80A08B4u: goto L_80A08B4;
    case 0x80A08B6u: goto L_80A08B6;
    case 0x80A08B8u: goto L_80A08B8;
    case 0x80A08BAu: goto L_80A08BA;
    case 0x80A08BCu: goto L_80A08BC;
    case 0x80A08BEu: goto L_80A08BE;
    case 0x80A08C0u: goto L_80A08C0;
    case 0x80A08C2u: goto L_80A08C2;
    case 0x80A08C4u: goto L_80A08C4;
    case 0x80A08C6u: goto L_80A08C6;
    case 0x80A08C8u: goto L_80A08C8;
    case 0x80A08CAu: goto L_80A08CA;
    case 0x80A08CCu: goto L_80A08CC;
    case 0x80A08CEu: goto L_80A08CE;
    default: goto bad;
    }
L_80A08B0: cyc -= 2; r0 = rd8(r1 + 14);
L_80A08B2: cyc -= 2; SUBS(r0, r0, 0x1u);
L_80A08B4: cyc -= 2; w8(r1 + 14, r0);
L_80A08B6: cyc -= 2; { u32 v = r0; fc = (v >> 8) & 1; r0 = v << 24; NZ(r0); }
L_80A08B8: cyc -= 2; CMP(r0, 0x0u);
L_80A08BA: cyc -= 2; if (!fz) goto L_80A08C8;
L_80A08BC: cyc -= 2; r0 = rd8(r1 + 13);
L_80A08BE: cyc -= 2; ADDS(r0, r0, 0x1u);
L_80A08C0: cyc -= 2; w8(r1 + 13, r0);
L_80A08C2: cyc -= 2; r0 = 0x1Eu; NZ(r0);
L_80A08C4: cyc -= 2; w8(r1 + 14, r0);
L_80A08C6: cyc -= 2; { pc = 0x80A0910u; goto out; }
L_80A08C8: cyc -= 2; r0 = 0x30010A0u;
L_80A08CA: cyc -= 2; r0 = ldr32(r0 + 0);
L_80A08CC: cyc -= 2; r0 &= r2; NZ(r0);
L_80A08CE: cyc -= 2; { pc = 0x80A0900u; goto out; }
    pc = 0x80A08D0u; goto out;
bad:
    cpu_fatal("entrada desconocida", pc);
out:
    SAVE(); G.pc = pc; G.cyc = cyc;
}

void rec_8688(void)
{
    REGS();
    switch (pc) {
    case 0x80A08D4u: goto L_80A08D4;
    case 0x80A08D6u: goto L_80A08D6;
    case 0x80A08D8u: goto L_80A08D8;
    case 0x80A08DAu: goto L_80A08DA;
    case 0x80A08DCu: goto L_80A08DC;
    case 0x80A08DEu: goto L_80A08DE;
    case 0x80A08E0u: goto L_80A08E0;
    case 0x80A08E2u: goto L_80A08E2;
    case 0x80A08E4u: goto L_80A08E4;
    case 0x80A08E6u: goto L_80A08E6;
    case 0x80A08E8u: goto L_80A08E8;
    case 0x80A08EAu: goto L_80A08EA;
    case 0x80A08ECu: goto L_80A08EC;
    case 0x80A08EEu: goto L_80A08EE;
    case 0x80A08F0u: goto L_80A08F0;
    default: goto bad;
    }
L_80A08D4: cyc -= 2; r0 = rd8(r1 + 14);
L_80A08D6: cyc -= 2; SUBS(r0, r0, 0x1u);
L_80A08D8: cyc -= 2; w8(r1 + 14, r0);
L_80A08DA: cyc -= 2; { u32 v = r0; fc = (v >> 8) & 1; r0 = v << 24; NZ(r0); }
L_80A08DC: cyc -= 2; CMP(r0, 0x0u);
L_80A08DE: cyc -= 2; if (!fz) { pc = 0x80A08F8u; goto out; }
L_80A08E0: cyc -= 2; r1 = rd8(r1 + 11);
L_80A08E2: cyc -= 2; { u32 v = r1; fc = (v >> 30) & 1; r0 = v << 2; NZ(r0); }
L_80A08E4: cyc -= 2; ADDS(r0, r0, r1);
L_80A08E6: cyc -= 2; { u32 v = r0; fc = (v >> 30) & 1; r0 = v << 2; NZ(r0); }
L_80A08E8: cyc -= 2; r1 = 0x813A4D8u;
L_80A08EA: cyc -= 2; ADDS(r0, r0, r1);
L_80A08EC: cyc -= 2; r14 = 0x807F8F0u;
L_80A08EE: cyc -= 2; { u32 t = r14 + 2352; r14 = 0x80A08F1u; pc = t & ~1u; goto out; }
L_80A08F0: cyc -= 2; { pc = 0x80A0910u; goto out; }
    pc = 0x80A08F2u; goto out;
bad:
    cpu_fatal("entrada desconocida", pc);
out:
    SAVE(); G.pc = pc; G.cyc = cyc;
}

void rec_8689(void)
{
    REGS();
    switch (pc) {
    case 0x80A08F8u: goto L_80A08F8;
    case 0x80A08FAu: goto L_80A08FA;
    case 0x80A08FCu: goto L_80A08FC;
    case 0x80A08FEu: goto L_80A08FE;
    case 0x80A0900u: goto L_80A0900;
    case 0x80A0902u: goto L_80A0902;
    case 0x80A0904u: goto L_80A0904;
    case 0x80A0906u: goto L_80A0906;
    case 0x80A0908u: goto L_80A0908;
    case 0x80A090Au: goto L_80A090A;
    case 0x80A090Cu: goto L_80A090C;
    case 0x80A090Eu: goto L_80A090E;
    case 0x80A0910u: goto L_80A0910;
    default: goto bad;
    }
L_80A08F8: cyc -= 2; r0 = 0x30010A0u;
L_80A08FA: cyc -= 2; r0 = ldr32(r0 + 0);
L_80A08FC: cyc -= 2; r1 = 0x1u; NZ(r1);
L_80A08FE: cyc -= 2; r0 &= r1; NZ(r0);
L_80A0900: cyc -= 2; CMP(r0, 0x0u);
L_80A0902: cyc -= 2; if (!fz) goto L_80A0910;
L_80A0904: cyc -= 2; r0 = 0x3001160u;
L_80A0906: cyc -= 2; r1 = rd8(r0 + 20);
L_80A0908: cyc -= 2; ADDS(r1, r1, 0x2u);
L_80A090A: cyc -= 2; r2 = 0x6u; NZ(r2);
L_80A090C: cyc -= 2; r1 &= r2; NZ(r1);
L_80A090E: cyc -= 2; w8(r0 + 20, r1);
L_80A0910: cyc -= 2; { u32 ea = r13 & ~3u; pc = rd32(ea) & ~1u; ea += 4; r13 = ea; goto out; }
    pc = 0x80A0912u; goto out;
bad:
    cpu_fatal("entrada desconocida", pc);
out:
    SAVE(); G.pc = pc; G.cyc = cyc;
}

void rec_8690(void)
{
    REGS();
    switch (pc) {
    case 0x80A091Cu: goto L_80A091C;
    case 0x80A091Eu: goto L_80A091E;
    case 0x80A0920u: goto L_80A0920;
    case 0x80A0922u: goto L_80A0922;
    case 0x80A0924u: goto L_80A0924;
    case 0x80A0926u: goto L_80A0926;
    case 0x80A0928u: goto L_80A0928;
    case 0x80A092Au: goto L_80A092A;
    case 0x80A092Cu: goto L_80A092C;
    case 0x80A092Eu: goto L_80A092E;
    case 0x80A0930u: goto L_80A0930;
    case 0x80A0932u: goto L_80A0932;
    case 0x80A0934u: goto L_80A0934;
    case 0x80A0936u: goto L_80A0936;
    case 0x80A0938u: goto L_80A0938;
    case 0x80A093Au: goto L_80A093A;
    case 0x80A093Cu: goto L_80A093C;
    case 0x80A093Eu: goto L_80A093E;
    case 0x80A0940u: goto L_80A0940;
    case 0x80A0942u: goto L_80A0942;
    case 0x80A0944u: goto L_80A0944;
    case 0x80A0946u: goto L_80A0946;
    case 0x80A0948u: goto L_80A0948;
    case 0x80A094Au: goto L_80A094A;
    case 0x80A094Cu: goto L_80A094C;
    case 0x80A094Eu: goto L_80A094E;
    case 0x80A0950u: goto L_80A0950;
    case 0x80A0952u: goto L_80A0952;
    case 0x80A0954u: goto L_80A0954;
    case 0x80A0956u: goto L_80A0956;
    case 0x80A0958u: goto L_80A0958;
    case 0x80A095Au: goto L_80A095A;
    default: goto bad;
    }
L_80A091C: cyc -= 2; { r13 -= 8; u32 ea = r13 & ~3u; w32(ea, r4); ea += 4; w32(ea, r14); ea += 4; }
L_80A091E: cyc -= 2; ADDS(r2, r0, 0x0u);
L_80A0920: cyc -= 2; r1 = rd8(r2 + 13);
L_80A0922: cyc -= 2; CMP(r1, 0x1u);
L_80A0924: cyc -= 2; if (fz) goto L_80A094A;
L_80A0926: cyc -= 2; CMP(r1, 0x1u);
L_80A0928: cyc -= 2; if (!fz && fn == fv) goto L_80A0930;
L_80A092A: cyc -= 2; CMP(r1, 0x0u);
L_80A092C: cyc -= 2; if (fz) goto L_80A093A;
L_80A092E: cyc -= 2; { pc = 0x80A09BCu; goto out; }
L_80A0930: cyc -= 2; CMP(r1, 0x2u);
L_80A0932: cyc -= 2; if (fz) { pc = 0x80A0960u; goto out; }
L_80A0934: cyc -= 2; CMP(r1, 0x3u);
L_80A0936: cyc -= 2; if (fz) { pc = 0x80A0984u; goto out; }
L_80A0938: cyc -= 2; { pc = 0x80A09BCu; goto out; }
L_80A093A: cyc -= 2; r0 = 0x1u; NZ(r0);
L_80A093C: cyc -= 2; w8(r2 + 13, r0);
L_80A093E: cyc -= 2; r0 = 0x1Eu; NZ(r0);
L_80A0940: cyc -= 2; w8(r2 + 14, r0);
L_80A0942: cyc -= 2; ADDS(r0, r0, 0xF6u);
L_80A0944: cyc -= 2; r14 = 0x80A2948u;
L_80A0946: cyc -= 2; { u32 t = r14 + 312; r14 = 0x80A0949u; pc = t & ~1u; goto out; }
L_80A0948: cyc -= 2; { pc = 0x80A09F6u; goto out; }
L_80A094A: cyc -= 2; r0 = rd8(r2 + 14);
L_80A094C: cyc -= 2; SUBS(r0, r0, 0x1u);
L_80A094E: cyc -= 2; w8(r2 + 14, r0);
L_80A0950: cyc -= 2; { u32 v = r0; fc = (v >> 8) & 1; r0 = v << 24; NZ(r0); }
L_80A0952: cyc -= 2; CMP(r0, 0x0u);
L_80A0954: cyc -= 2; if (fz) { pc = 0x80A096Cu; goto out; }
L_80A0956: cyc -= 2; r0 = 0x30010A0u;
L_80A0958: cyc -= 2; r0 = ldr32(r0 + 0);
L_80A095A: cyc -= 2; { pc = 0x80A099Eu; goto out; }
    pc = 0x80A095Cu; goto out;
bad:
    cpu_fatal("entrada desconocida", pc);
out:
    SAVE(); G.pc = pc; G.cyc = cyc;
}

void rec_8691(void)
{
    REGS();
    switch (pc) {
    case 0x80A0960u: goto L_80A0960;
    case 0x80A0962u: goto L_80A0962;
    case 0x80A0964u: goto L_80A0964;
    case 0x80A0966u: goto L_80A0966;
    case 0x80A0968u: goto L_80A0968;
    case 0x80A096Au: goto L_80A096A;
    case 0x80A096Cu: goto L_80A096C;
    case 0x80A096Eu: goto L_80A096E;
    case 0x80A0970u: goto L_80A0970;
    case 0x80A0972u: goto L_80A0972;
    case 0x80A0974u: goto L_80A0974;
    case 0x80A0976u: goto L_80A0976;
    case 0x80A0978u: goto L_80A0978;
    case 0x80A097Au: goto L_80A097A;
    case 0x80A097Cu: goto L_80A097C;
    case 0x80A097Eu: goto L_80A097E;
    default: goto bad;
    }
L_80A0960: cyc -= 2; r0 = rd8(r2 + 14);
L_80A0962: cyc -= 2; SUBS(r0, r0, 0x1u);
L_80A0964: cyc -= 2; w8(r2 + 14, r0);
L_80A0966: cyc -= 2; { u32 v = r0; fc = (v >> 8) & 1; r0 = v << 24; NZ(r0); }
L_80A0968: cyc -= 2; CMP(r0, 0x0u);
L_80A096A: cyc -= 2; if (!fz) goto L_80A0978;
L_80A096C: cyc -= 2; r0 = rd8(r2 + 13);
L_80A096E: cyc -= 2; ADDS(r0, r0, 0x1u);
L_80A0970: cyc -= 2; w8(r2 + 13, r0);
L_80A0972: cyc -= 2; r0 = 0x1Eu; NZ(r0);
L_80A0974: cyc -= 2; w8(r2 + 14, r0);
L_80A0976: cyc -= 2; { pc = 0x80A09F6u; goto out; }
L_80A0978: cyc -= 2; r0 = 0x30010A0u;
L_80A097A: cyc -= 2; r0 = ldr32(r0 + 0);
L_80A097C: cyc -= 2; r1 = 0x3u; NZ(r1);
L_80A097E: cyc -= 2; { pc = 0x80A099Eu; goto out; }
    pc = 0x80A0980u; goto out;
bad:
    cpu_fatal("entrada desconocida", pc);
out:
    SAVE(); G.pc = pc; G.cyc = cyc;
}

void rec_8692(void)
{
    REGS();
    switch (pc) {
    case 0x80A0984u: goto L_80A0984;
    case 0x80A0986u: goto L_80A0986;
    case 0x80A0988u: goto L_80A0988;
    case 0x80A098Au: goto L_80A098A;
    case 0x80A098Cu: goto L_80A098C;
    case 0x80A098Eu: goto L_80A098E;
    case 0x80A0990u: goto L_80A0990;
    case 0x80A0992u: goto L_80A0992;
    case 0x80A0994u: goto L_80A0994;
    case 0x80A0996u: goto L_80A0996;
    case 0x80A0998u: goto L_80A0998;
    case 0x80A099Au: goto L_80A099A;
    case 0x80A099Cu: goto L_80A099C;
    case 0x80A099Eu: goto L_80A099E;
    case 0x80A09A0u: goto L_80A09A0;
    case 0x80A09A2u: goto L_80A09A2;
    case 0x80A09A4u: goto L_80A09A4;
    case 0x80A09A6u: goto L_80A09A6;
    case 0x80A09A8u: goto L_80A09A8;
    case 0x80A09AAu: goto L_80A09AA;
    case 0x80A09ACu: goto L_80A09AC;
    case 0x80A09AEu: goto L_80A09AE;
    case 0x80A09B0u: goto L_80A09B0;
    default: goto bad;
    }
L_80A0984: cyc -= 2; r0 = rd8(r2 + 14);
L_80A0986: cyc -= 2; SUBS(r0, r0, 0x1u);
L_80A0988: cyc -= 2; w8(r2 + 14, r0);
L_80A098A: cyc -= 2; { u32 v = r0; fc = (v >> 8) & 1; r0 = v << 24; NZ(r0); }
L_80A098C: cyc -= 2; CMP(r0, 0x0u);
L_80A098E: cyc -= 2; if (!fz) goto L_80A0998;
L_80A0990: cyc -= 2; r0 = rd8(r2 + 13);
L_80A0992: cyc -= 2; ADDS(r0, r0, 0x1u);
L_80A0994: cyc -= 2; w8(r2 + 13, r0);
L_80A0996: cyc -= 2; { pc = 0x80A09F6u; goto out; }
L_80A0998: cyc -= 2; r0 = 0x30010A0u;
L_80A099A: cyc -= 2; r0 = ldr32(r0 + 0);
L_80A099C: cyc -= 2; r1 = 0x7u; NZ(r1);
L_80A099E: cyc -= 2; r0 &= r1; NZ(r0);
L_80A09A0: cyc -= 2; CMP(r0, 0x0u);
L_80A09A2: cyc -= 2; if (!fz) { pc = 0x80A09F6u; goto out; }
L_80A09A4: cyc -= 2; r0 = 0x3001160u;
L_80A09A6: cyc -= 2; r1 = rd8(r0 + 20);
L_80A09A8: cyc -= 2; ADDS(r1, r1, 0x2u);
L_80A09AA: cyc -= 2; r2 = 0x6u; NZ(r2);
L_80A09AC: cyc -= 2; r1 &= r2; NZ(r1);
L_80A09AE: cyc -= 2; w8(r0 + 20, r1);
L_80A09B0: cyc -= 2; { pc = 0x80A09F6u; goto out; }
    pc = 0x80A09B2u; goto out;
bad:
    cpu_fatal("entrada desconocida", pc);
out:
    SAVE(); G.pc = pc; G.cyc = cyc;
}

void rec_8693(void)
{
    REGS();
    switch (pc) {
    case 0x80A09BCu: goto L_80A09BC;
    case 0x80A09BEu: goto L_80A09BE;
    case 0x80A09C0u: goto L_80A09C0;
    case 0x80A09C2u: goto L_80A09C2;
    case 0x80A09C4u: goto L_80A09C4;
    case 0x80A09C6u: goto L_80A09C6;
    case 0x80A09C8u: goto L_80A09C8;
    case 0x80A09CAu: goto L_80A09CA;
    case 0x80A09CCu: goto L_80A09CC;
    case 0x80A09CEu: goto L_80A09CE;
    case 0x80A09D0u: goto L_80A09D0;
    case 0x80A09D2u: goto L_80A09D2;
    case 0x80A09D4u: goto L_80A09D4;
    case 0x80A09D6u: goto L_80A09D6;
    case 0x80A09D8u: goto L_80A09D8;
    default: goto bad;
    }
L_80A09BC: cyc -= 2; r4 = 0x3001160u;
L_80A09BE: cyc -= 2; r3 = rd8(r4 + 20);
L_80A09C0: cyc -= 2; CMP(r3, 0x4u);
L_80A09C2: cyc -= 2; if (fz) { pc = 0x80A09E4u; goto out; }
L_80A09C4: cyc -= 2; r0 = 0x30010A0u;
L_80A09C6: cyc -= 2; r0 = ldr32(r0 + 0);
L_80A09C8: cyc -= 2; r1 = 0x7u; NZ(r1);
L_80A09CA: cyc -= 2; r0 &= r1; NZ(r0);
L_80A09CC: cyc -= 2; CMP(r0, 0x0u);
L_80A09CE: cyc -= 2; if (!fz) { pc = 0x80A09F6u; goto out; }
L_80A09D0: cyc -= 2; ADDS(r0, r3, 0x2u);
L_80A09D2: cyc -= 2; r1 = 0x6u; NZ(r1);
L_80A09D4: cyc -= 2; r0 &= r1; NZ(r0);
L_80A09D6: cyc -= 2; w8(r4 + 20, r0);
L_80A09D8: cyc -= 2; { pc = 0x80A09F6u; goto out; }
    pc = 0x80A09DAu; goto out;
bad:
    cpu_fatal("entrada desconocida", pc);
out:
    SAVE(); G.pc = pc; G.cyc = cyc;
}

void rec_8694(void)
{
    REGS();
    switch (pc) {
    case 0x80A09E4u: goto L_80A09E4;
    case 0x80A09E6u: goto L_80A09E6;
    case 0x80A09E8u: goto L_80A09E8;
    case 0x80A09EAu: goto L_80A09EA;
    case 0x80A09ECu: goto L_80A09EC;
    case 0x80A09EEu: goto L_80A09EE;
    case 0x80A09F0u: goto L_80A09F0;
    case 0x80A09F2u: goto L_80A09F2;
    case 0x80A09F4u: goto L_80A09F4;
    case 0x80A09F6u: goto L_80A09F6;
    default: goto bad;
    }
L_80A09E4: cyc -= 2; r0 = 0x0u; NZ(r0);
L_80A09E6: cyc -= 2; r1 = 0x1u; NZ(r1);
L_80A09E8: cyc -= 2; w8(r2 + 12, r1);
L_80A09EA: cyc -= 2; w8(r2 + 13, r0);
L_80A09EC: cyc -= 2; r0 = 0x3003F80u;
L_80A09EE: cyc -= 2; ADDS(r0, r0, 0x8Bu);
L_80A09F0: cyc -= 2; w8(r0 + 0, r1);
L_80A09F2: cyc -= 2; r14 = 0x805D9F6u;
L_80A09F4: cyc -= 2; { u32 t = r14 + 1526; r14 = 0x80A09F7u; pc = t & ~1u; goto out; }
L_80A09F6: cyc -= 2; { u32 ea = r13 & ~3u; r4 = rd32(ea); ea += 4; pc = rd32(ea) & ~1u; ea += 4; r13 = ea; goto out; }
    pc = 0x80A09F8u; goto out;
bad:
    cpu_fatal("entrada desconocida", pc);
out:
    SAVE(); G.pc = pc; G.cyc = cyc;
}

void rec_8695(void)
{
    REGS();
    switch (pc) {
    case 0x80A09FCu: goto L_80A09FC;
    case 0x80A09FEu: goto L_80A09FE;
    case 0x80A0A00u: goto L_80A0A00;
    case 0x80A0A02u: goto L_80A0A02;
    case 0x80A0A04u: goto L_80A0A04;
    case 0x80A0A06u: goto L_80A0A06;
    case 0x80A0A08u: goto L_80A0A08;
    case 0x80A0A0Au: goto L_80A0A0A;
    case 0x80A0A0Cu: goto L_80A0A0C;
    case 0x80A0A0Eu: goto L_80A0A0E;
    case 0x80A0A10u: goto L_80A0A10;
    default: goto bad;
    }
L_80A09FC: cyc -= 2; { r13 -= 4; u32 ea = r13 & ~3u; w32(ea, r14); ea += 4; }
L_80A09FE: cyc -= 2; ADDS(r1, r0, 0x0u);
L_80A0A00: cyc -= 2; r0 = 0x3001160u;
L_80A0A02: cyc -= 2; r2 = 0x36u; NZ(r2);
L_80A0A04: cyc -= 2; r0 = ldrsh(r0 + r2);
L_80A0A06: cyc -= 2; CMP(r0, 0x0u);
L_80A0A08: cyc -= 2; if (!fz) { pc = 0x80A0A18u; goto out; }
L_80A0A0A: cyc -= 2; ADDS(r0, r1, 0x0u);
L_80A0A0C: cyc -= 2; r14 = 0x8016A10u;
L_80A0A0E: cyc -= 2; { u32 t = r14 + 3704; r14 = 0x80A0A11u; pc = t & ~1u; goto out; }
L_80A0A10: cyc -= 2; { pc = 0x80A0A1Au; goto out; }
    pc = 0x80A0A12u; goto out;
bad:
    cpu_fatal("entrada desconocida", pc);
out:
    SAVE(); G.pc = pc; G.cyc = cyc;
}

void rec_8696(void)
{
    REGS();
    switch (pc) {
    case 0x80A0A18u: goto L_80A0A18;
    case 0x80A0A1Au: goto L_80A0A1A;
    case 0x80A0A1Cu: goto L_80A0A1C;
    case 0x80A0A1Eu: goto L_80A0A1E;
    case 0x80A0A20u: goto L_80A0A20;
    case 0x80A0A22u: goto L_80A0A22;
    case 0x80A0A24u: goto L_80A0A24;
    case 0x80A0A26u: goto L_80A0A26;
    case 0x80A0A28u: goto L_80A0A28;
    case 0x80A0A2Au: goto L_80A0A2A;
    case 0x80A0A2Cu: goto L_80A0A2C;
    case 0x80A0A2Eu: goto L_80A0A2E;
    case 0x80A0A30u: goto L_80A0A30;
    case 0x80A0A32u: goto L_80A0A32;
    case 0x80A0A34u: goto L_80A0A34;
    case 0x80A0A36u: goto L_80A0A36;
    case 0x80A0A38u: goto L_80A0A38;
    case 0x80A0A3Au: goto L_80A0A3A;
    case 0x80A0A3Cu: goto L_80A0A3C;
    case 0x80A0A3Eu: goto L_80A0A3E;
    case 0x80A0A40u: goto L_80A0A40;
    case 0x80A0A42u: goto L_80A0A42;
    case 0x80A0A44u: goto L_80A0A44;
    case 0x80A0A46u: goto L_80A0A46;
    case 0x80A0A48u: goto L_80A0A48;
    case 0x80A0A4Au: goto L_80A0A4A;
    case 0x80A0A4Cu: goto L_80A0A4C;
    case 0x80A0A4Eu: goto L_80A0A4E;
    case 0x80A0A50u: goto L_80A0A50;
    case 0x80A0A52u: goto L_80A0A52;
    case 0x80A0A54u: goto L_80A0A54;
    case 0x80A0A56u: goto L_80A0A56;
    case 0x80A0A58u: goto L_80A0A58;
    case 0x80A0A5Au: goto L_80A0A5A;
    case 0x80A0A5Cu: goto L_80A0A5C;
    case 0x80A0A5Eu: goto L_80A0A5E;
    case 0x80A0A60u: goto L_80A0A60;
    case 0x80A0A62u: goto L_80A0A62;
    case 0x80A0A64u: goto L_80A0A64;
    case 0x80A0A66u: goto L_80A0A66;
    case 0x80A0A68u: goto L_80A0A68;
    case 0x80A0A6Au: goto L_80A0A6A;
    case 0x80A0A6Cu: goto L_80A0A6C;
    case 0x80A0A6Eu: goto L_80A0A6E;
    case 0x80A0A70u: goto L_80A0A70;
    case 0x80A0A72u: goto L_80A0A72;
    case 0x80A0A74u: goto L_80A0A74;
    case 0x80A0A76u: goto L_80A0A76;
    case 0x80A0A78u: goto L_80A0A78;
    case 0x80A0A7Au: goto L_80A0A7A;
    case 0x80A0A7Cu: goto L_80A0A7C;
    case 0x80A0A7Eu: goto L_80A0A7E;
    case 0x80A0A80u: goto L_80A0A80;
    case 0x80A0A82u: goto L_80A0A82;
    case 0x80A0A84u: goto L_80A0A84;
    case 0x80A0A86u: goto L_80A0A86;
    case 0x80A0A88u: goto L_80A0A88;
    case 0x80A0A8Au: goto L_80A0A8A;
    case 0x80A0A8Cu: goto L_80A0A8C;
    case 0x80A0A8Eu: goto L_80A0A8E;
    case 0x80A0A90u: goto L_80A0A90;
    case 0x80A0A92u: goto L_80A0A92;
    case 0x80A0A94u: goto L_80A0A94;
    case 0x80A0A96u: goto L_80A0A96;
    case 0x80A0A98u: goto L_80A0A98;
    case 0x80A0A9Au: goto L_80A0A9A;
    case 0x80A0A9Cu: goto L_80A0A9C;
    case 0x80A0A9Eu: goto L_80A0A9E;
    case 0x80A0AA0u: goto L_80A0AA0;
    case 0x80A0AA2u: goto L_80A0AA2;
    case 0x80A0AA4u: goto L_80A0AA4;
    default: goto bad;
    }
L_80A0A18: cyc -= 2; r0 = 0x0u; NZ(r0);
L_80A0A1A: cyc -= 2; { u32 ea = r13 & ~3u; pc = rd32(ea) & ~1u; ea += 4; r13 = ea; goto out; }
L_80A0A1C: cyc -= 2; { r13 -= 4; u32 ea = r13 & ~3u; w32(ea, r14); ea += 4; }
L_80A0A1E: cyc -= 2; ADDS(r2, r0, 0x0u);
L_80A0A20: cyc -= 2; ADDS(r1, r2, 0x0u);
L_80A0A22: cyc -= 2; ADDS(r1, r1, 0x59u);
L_80A0A24: cyc -= 2; r0 = rd8(r1 + 0);
L_80A0A26: cyc -= 2; SUBS(r0, r0, 0x1u);
L_80A0A28: cyc -= 2; w8(r1 + 0, r0);
L_80A0A2A: cyc -= 2; { u32 v = r0; fc = (v >> 8) & 1; r0 = v << 24; NZ(r0); }
L_80A0A2C: cyc -= 2; CMP(r0, 0x0u);
L_80A0A2E: cyc -= 2; if (!fz) goto L_80A0A3E;
L_80A0A30: cyc -= 2; r0 = 0x8u; NZ(r0);
L_80A0A32: cyc -= 2; w8(r1 + 0, r0);
L_80A0A34: cyc -= 2; r0 = rd8(r2 + 30);
L_80A0A36: cyc -= 2; ADDS(r0, r0, 0x1u);
L_80A0A38: cyc -= 2; r1 = 0x3u; NZ(r1);
L_80A0A3A: cyc -= 2; r0 &= r1; NZ(r0);
L_80A0A3C: cyc -= 2; w8(r2 + 30, r0);
L_80A0A3E: cyc -= 2; { u32 ea = r13 & ~3u; pc = rd32(ea) & ~1u; ea += 4; r13 = ea; goto out; }
L_80A0A40: cyc -= 2; { r13 -= 12; u32 ea = r13 & ~3u; w32(ea, r4); ea += 4; w32(ea, r5); ea += 4; w32(ea, r14); ea += 4; }
L_80A0A42: cyc -= 2; ADDS(r4, r0, 0x0u);
L_80A0A44: cyc -= 2; r0 = rd8(r4 + 12);
L_80A0A46: cyc -= 2; ADDS(r5, r0, 0x0u);
L_80A0A48: cyc -= 2; CMP(r5, 0x0u);
L_80A0A4A: cyc -= 2; if (!fz) goto L_80A0A9C;
L_80A0A4C: cyc -= 2; ADDS(r0, r0, 0x1u);
L_80A0A4E: cyc -= 2; w8(r4 + 12, r0);
L_80A0A50: cyc -= 2; r14 = 0x80A0A54u;
L_80A0A52: cyc -= 2; { u32 t = r14 + 764; r14 = 0x80A0A55u; pc = t & ~1u; goto out; }
L_80A0A54: cyc -= 2; { u32 v = r0; fc = (v >> 30) & 1; r0 = v << 2; NZ(r0); }
L_80A0A56: cyc -= 2; r1 = 0x8124368u;
L_80A0A58: cyc -= 2; ADDS(r0, r0, r1);
L_80A0A5A: cyc -= 2; r2 = ldr16(r0 + 0);
L_80A0A5C: cyc -= 2; { u32 v = r2; fc = (v >> 28) & 1; r1 = v << 4; NZ(r1); }
L_80A0A5E: cyc -= 2; SUBS(r1, r1, r2);
L_80A0A60: cyc -= 2; { u32 v = r1; fc = (v >> 30) & 1; r1 = v << 2; NZ(r1); }
L_80A0A62: cyc -= 2; ADDS(r2, r4, 0x0u);
L_80A0A64: cyc -= 2; ADDS(r2, r2, 0x68u);
L_80A0A66: cyc -= 2; w16(r2 + 0, r1);
L_80A0A68: cyc -= 2; ADDS(r1, r4, 0x0u);
L_80A0A6A: cyc -= 2; ADDS(r1, r1, 0x6Au);
L_80A0A6C: cyc -= 2; w16(r1 + 0, r5);
L_80A0A6E: cyc -= 2; r1 = ldr16(r0 + 2);
L_80A0A70: cyc -= 2; ADDS(r0, r4, 0x0u);
L_80A0A72: cyc -= 2; ADDS(r0, r0, 0x6Cu);
L_80A0A74: cyc -= 2; w16(r0 + 0, r1);
L_80A0A76: cyc -= 2; ADDS(r1, r4, 0x0u);
L_80A0A78: cyc -= 2; ADDS(r1, r1, 0x6Eu);
L_80A0A7A: cyc -= 2; r0 = 0x1u; NZ(r0);
L_80A0A7C: cyc -= 2; w16(r1 + 0, r0);
L_80A0A7E: cyc -= 2; ADDS(r0, r4, 0x0u);
L_80A0A80: cyc -= 2; ADDS(r0, r0, 0x70u);
L_80A0A82: cyc -= 2; r2 = 0x0u; NZ(r2);
L_80A0A84: cyc -= 2; r1 = 0x9u; NZ(r1);
L_80A0A86: cyc -= 2; w8(r0 + 0, r2);
L_80A0A88: cyc -= 2; ADDS(r0, r0, 0x1u);
L_80A0A8A: cyc -= 2; SUBS(r1, r1, 0x1u);
L_80A0A8C: cyc -= 2; CMP(r1, 0x0u);
L_80A0A8E: cyc -= 2; if (fn == fv) { if (cyc <= 0) { pc = 0x80A0A86u; goto out; } goto L_80A0A86; }
L_80A0A90: cyc -= 2; ADDS(r0, r4, 0x0u);
L_80A0A92: cyc -= 2; r14 = 0x807CA96u;
L_80A0A94: cyc -= 2; { u32 t = r14 + 3314; r14 = 0x80A0A97u; pc = t & ~1u; goto out; }
L_80A0A96: cyc -= 2; ADDS(r0, r4, 0x0u);
L_80A0A98: cyc -= 2; r14 = 0x806DA9Cu;
L_80A0A9A: cyc -= 2; { u32 t = r14 + 3012; r14 = 0x80A0A9Du; pc = t & ~1u; goto out; }
L_80A0A9C: cyc -= 2; ADDS(r0, r4, 0x0u);
L_80A0A9E: cyc -= 2; r1 = 0x0u; NZ(r1);
L_80A0AA0: cyc -= 2; r14 = 0x807CAA4u;
L_80A0AA2: cyc -= 2; { u32 t = r14 + 3348; r14 = 0x80A0AA5u; pc = t & ~1u; goto out; }
L_80A0AA4: cyc -= 2; { u32 ea = r13 & ~3u; r4 = rd32(ea); ea += 4; r5 = rd32(ea); ea += 4; pc = rd32(ea) & ~1u; ea += 4; r13 = ea; goto out; }
    pc = 0x80A0AA6u; goto out;
bad:
    cpu_fatal("entrada desconocida", pc);
out:
    SAVE(); G.pc = pc; G.cyc = cyc;
}

void rec_8697(void)
{
    REGS();
    switch (pc) {
    case 0x80A0AACu: goto L_80A0AAC;
    case 0x80A0AAEu: goto L_80A0AAE;
    case 0x80A0AB0u: goto L_80A0AB0;
    case 0x80A0AB2u: goto L_80A0AB2;
    case 0x80A0AB4u: goto L_80A0AB4;
    case 0x80A0AB6u: goto L_80A0AB6;
    case 0x80A0AB8u: goto L_80A0AB8;
    case 0x80A0ABAu: goto L_80A0ABA;
    case 0x80A0ABCu: goto L_80A0ABC;
    case 0x80A0ABEu: goto L_80A0ABE;
    case 0x80A0AC0u: goto L_80A0AC0;
    case 0x80A0AC2u: goto L_80A0AC2;
    case 0x80A0AC4u: goto L_80A0AC4;
    case 0x80A0AC6u: goto L_80A0AC6;
    case 0x80A0AC8u: goto L_80A0AC8;
    case 0x80A0ACAu: goto L_80A0ACA;
    case 0x80A0ACCu: goto L_80A0ACC;
    case 0x80A0ACEu: goto L_80A0ACE;
    case 0x80A0AD0u: goto L_80A0AD0;
    case 0x80A0AD2u: goto L_80A0AD2;
    case 0x80A0AD4u: goto L_80A0AD4;
    case 0x80A0AD6u: goto L_80A0AD6;
    case 0x80A0AD8u: goto L_80A0AD8;
    case 0x80A0ADAu: goto L_80A0ADA;
    case 0x80A0ADCu: goto L_80A0ADC;
    case 0x80A0ADEu: goto L_80A0ADE;
    case 0x80A0AE0u: goto L_80A0AE0;
    case 0x80A0AE2u: goto L_80A0AE2;
    case 0x80A0AE4u: goto L_80A0AE4;
    case 0x80A0AE6u: goto L_80A0AE6;
    case 0x80A0AE8u: goto L_80A0AE8;
    case 0x80A0AEAu: goto L_80A0AEA;
    case 0x80A0AECu: goto L_80A0AEC;
    case 0x80A0AEEu: goto L_80A0AEE;
    case 0x80A0AF0u: goto L_80A0AF0;
    case 0x80A0AF2u: goto L_80A0AF2;
    case 0x80A0AF4u: goto L_80A0AF4;
    case 0x80A0AF6u: goto L_80A0AF6;
    case 0x80A0AF8u: goto L_80A0AF8;
    case 0x80A0AFAu: goto L_80A0AFA;
    case 0x80A0AFCu: goto L_80A0AFC;
    case 0x80A0AFEu: goto L_80A0AFE;
    case 0x80A0B00u: goto L_80A0B00;
    case 0x80A0B02u: goto L_80A0B02;
    case 0x80A0B04u: goto L_80A0B04;
    case 0x80A0B06u: goto L_80A0B06;
    case 0x80A0B08u: goto L_80A0B08;
    case 0x80A0B0Au: goto L_80A0B0A;
    case 0x80A0B0Cu: goto L_80A0B0C;
    case 0x80A0B0Eu: goto L_80A0B0E;
    case 0x80A0B10u: goto L_80A0B10;
    case 0x80A0B12u: goto L_80A0B12;
    case 0x80A0B14u: goto L_80A0B14;
    case 0x80A0B16u: goto L_80A0B16;
    case 0x80A0B18u: goto L_80A0B18;
    case 0x80A0B1Au: goto L_80A0B1A;
    case 0x80A0B1Cu: goto L_80A0B1C;
    case 0x80A0B1Eu: goto L_80A0B1E;
    case 0x80A0B20u: goto L_80A0B20;
    case 0x80A0B22u: goto L_80A0B22;
    case 0x80A0B24u: goto L_80A0B24;
    case 0x80A0B26u: goto L_80A0B26;
    case 0x80A0B28u: goto L_80A0B28;
    case 0x80A0B2Au: goto L_80A0B2A;
    case 0x80A0B2Cu: goto L_80A0B2C;
    case 0x80A0B2Eu: goto L_80A0B2E;
    case 0x80A0B30u: goto L_80A0B30;
    case 0x80A0B32u: goto L_80A0B32;
    default: goto bad;
    }
L_80A0AAC: cyc -= 2; { r13 -= 20; u32 ea = r13 & ~3u; w32(ea, r4); ea += 4; w32(ea, r5); ea += 4; w32(ea, r6); ea += 4; w32(ea, r7); ea += 4; w32(ea, r14); ea += 4; }
L_80A0AAE: cyc -= 2; r7 = r10;
L_80A0AB0: cyc -= 2; r6 = r9;
L_80A0AB2: cyc -= 2; r5 = r8_;
L_80A0AB4: cyc -= 2; { r13 -= 12; u32 ea = r13 & ~3u; w32(ea, r5); ea += 4; w32(ea, r6); ea += 4; w32(ea, r7); ea += 4; }
L_80A0AB6: cyc -= 2; r13 -= 8;
L_80A0AB8: cyc -= 2; r9 = r0;
L_80A0ABA: cyc -= 2; r6 = 0x0u; NZ(r6);
L_80A0ABC: cyc -= 2; r0 = ldr32(r0 + 100);
L_80A0ABE: cyc -= 2; w32(r13 + 4, r0);
L_80A0AC0: cyc -= 2; r4 = r9;
L_80A0AC2: cyc -= 2; ADDS(r4, r4, 0x70u);
L_80A0AC4: cyc -= 2; r0 = 0x3000BF0u;
L_80A0AC6: cyc -= 2; r2 = 0xD8u; NZ(r2);
L_80A0AC8: cyc -= 2; { u32 v = r2; fc = (v >> 30) & 1; r2 = v << 2; NZ(r2); }
L_80A0ACA: cyc -= 2; ADDS(r1, r2, 0x0u);
L_80A0ACC: cyc -= 2; r3 = ldr16(r0 + 6);
L_80A0ACE: cyc -= 2; ADDS(r1, r1, r3);
L_80A0AD0: cyc -= 2; r7 = 0xD4u; NZ(r7);
L_80A0AD2: cyc -= 2; { u32 v = r7; fc = (v >> 30) & 1; r7 = v << 2; NZ(r7); }
L_80A0AD4: cyc -= 2; ADDS(r2, r7, 0x0u);
L_80A0AD6: cyc -= 2; r0 = ldr16(r0 + 8);
L_80A0AD8: cyc -= 2; ADDS(r2, r2, r0);
L_80A0ADA: cyc -= 2; { u32 v = r1; fc = (v >> 16) & 1; r1 = v << 16; NZ(r1); }
L_80A0ADC: cyc -= 2; { u32 v = r1; fc = (v >> 15) & 1; r1 = (u32)((s32)v >> 16); NZ(r1); }
L_80A0ADE: cyc -= 2; r8_ = r1;
L_80A0AE0: cyc -= 2; { u32 v = r2; fc = (v >> 16) & 1; r2 = v << 16; NZ(r2); }
L_80A0AE2: cyc -= 2; { u32 v = r2; fc = (v >> 15) & 1; r3 = (u32)((s32)v >> 16); NZ(r3); }
L_80A0AE4: cyc -= 2; r0 = 0x9u; NZ(r0);
L_80A0AE6: cyc -= 2; r10 = r0;
L_80A0AE8: cyc -= 2; r1 = 0x1u; NZ(r1);
L_80A0AEA: cyc -= 2; SUBS(r1, 0u, r1);
L_80A0AEC: cyc -= 2; ADDS(r5, r1, 0x0u);
L_80A0AEE: cyc -= 2; r7 = ldr32(r13 + 4);
L_80A0AF0: cyc -= 2; r2 = ldr32(r7 + 0);
L_80A0AF2: cyc -= 2; r0 = 0x0u; NZ(r0);
L_80A0AF4: cyc -= 2; r0 = ldrsb(r4 + r0);
L_80A0AF6: cyc -= 2; CMP(r0, 0x0u);
L_80A0AF8: cyc -= 2; if (!fz) { pc = 0x80A0B3Cu; goto out; }
L_80A0AFA: cyc -= 2; r0 = ldr32(r2 + 4);
L_80A0AFC: cyc -= 2; CMP(r0, 0x0u);
L_80A0AFE: cyc -= 2; if (fz) { pc = 0x80A0B68u; goto out; }
L_80A0B00: cyc -= 2; CMP(r2, 0x0u);
L_80A0B02: cyc -= 2; if (fz) { pc = 0x80A0B68u; goto out; }
L_80A0B04: cyc -= 2; r1 = 0x2Eu; NZ(r1);
L_80A0B06: cyc -= 2; r0 = ldrsh(r2 + r1);
L_80A0B08: cyc -= 2; CMP(r8_, r0);
L_80A0B0A: cyc -= 2; if (!fz && fn == fv) { pc = 0x80A0B6Au; goto out; }
L_80A0B0C: cyc -= 2; r7 = 0x32u; NZ(r7);
L_80A0B0E: cyc -= 2; r0 = ldrsh(r2 + r7);
L_80A0B10: cyc -= 2; CMP(r3, r0);
L_80A0B12: cyc -= 2; if (!fz && fn == fv) { pc = 0x80A0B6Au; goto out; }
L_80A0B14: cyc -= 2; r0 = rd8(r2 + 10);
L_80A0B16: cyc -= 2; ADDS(r0, r0, 0x1u);
L_80A0B18: cyc -= 2; w8(r4 + 0, r0);
L_80A0B1A: cyc -= 2; r0 = 0x1u; NZ(r0);
L_80A0B1C: cyc -= 2; w8(r2 + 11, r0);
L_80A0B1E: cyc -= 2; ADDS(r6, r6, 0x1u);
L_80A0B20: cyc -= 2; r1 = 0x8124610u;
L_80A0B22: cyc -= 2; r0 = rd8(r2 + 10);
L_80A0B24: cyc -= 2; { u32 v = r0; fc = (v >> 31) & 1; r0 = v << 1; NZ(r0); }
L_80A0B26: cyc -= 2; ADDS(r0, r0, r1);
L_80A0B28: cyc -= 2; r0 = ldr16(r0 + 0);
L_80A0B2A: cyc -= 2; w32(r13 + 0, r3);
L_80A0B2C: cyc -= 2; r14 = 0x80A1B30u;
L_80A0B2E: cyc -= 2; { u32 t = r14 + 3920; r14 = 0x80A0B31u; pc = t & ~1u; goto out; }
L_80A0B30: cyc -= 2; r3 = ldr32(r13 + 0);
L_80A0B32: cyc -= 2; { pc = 0x80A0B6Au; goto out; }
    pc = 0x80A0B34u; goto out;
bad:
    cpu_fatal("entrada desconocida", pc);
out:
    SAVE(); G.pc = pc; G.cyc = cyc;
}

void rec_8698(void)
{
    REGS();
    switch (pc) {
    case 0x80A0B3Cu: goto L_80A0B3C;
    case 0x80A0B3Eu: goto L_80A0B3E;
    case 0x80A0B40u: goto L_80A0B40;
    case 0x80A0B42u: goto L_80A0B42;
    case 0x80A0B44u: goto L_80A0B44;
    case 0x80A0B46u: goto L_80A0B46;
    case 0x80A0B48u: goto L_80A0B48;
    case 0x80A0B4Au: goto L_80A0B4A;
    case 0x80A0B4Cu: goto L_80A0B4C;
    case 0x80A0B4Eu: goto L_80A0B4E;
    case 0x80A0B50u: goto L_80A0B50;
    case 0x80A0B52u: goto L_80A0B52;
    case 0x80A0B54u: goto L_80A0B54;
    case 0x80A0B56u: goto L_80A0B56;
    case 0x80A0B58u: goto L_80A0B58;
    case 0x80A0B5Au: goto L_80A0B5A;
    case 0x80A0B5Cu: goto L_80A0B5C;
    case 0x80A0B5Eu: goto L_80A0B5E;
    case 0x80A0B60u: goto L_80A0B60;
    case 0x80A0B62u: goto L_80A0B62;
    case 0x80A0B64u: goto L_80A0B64;
    case 0x80A0B66u: goto L_80A0B66;
    case 0x80A0B68u: goto L_80A0B68;
    case 0x80A0B6Au: goto L_80A0B6A;
    case 0x80A0B6Cu: goto L_80A0B6C;
    case 0x80A0B6Eu: goto L_80A0B6E;
    case 0x80A0B70u: goto L_80A0B70;
    case 0x80A0B72u: goto L_80A0B72;
    case 0x80A0B74u: goto L_80A0B74;
    case 0x80A0B76u: goto L_80A0B76;
    case 0x80A0B78u: goto L_80A0B78;
    case 0x80A0B7Au: goto L_80A0B7A;
    case 0x80A0B7Cu: goto L_80A0B7C;
    case 0x80A0B7Eu: goto L_80A0B7E;
    case 0x80A0B80u: goto L_80A0B80;
    case 0x80A0B82u: goto L_80A0B82;
    case 0x80A0B84u: goto L_80A0B84;
    case 0x80A0B86u: goto L_80A0B86;
    case 0x80A0B88u: goto L_80A0B88;
    case 0x80A0B8Au: goto L_80A0B8A;
    case 0x80A0B8Cu: goto L_80A0B8C;
    case 0x80A0B8Eu: goto L_80A0B8E;
    case 0x80A0B90u: goto L_80A0B90;
    case 0x80A0B92u: goto L_80A0B92;
    case 0x80A0B94u: goto L_80A0B94;
    case 0x80A0B96u: goto L_80A0B96;
    case 0x80A0B98u: goto L_80A0B98;
    case 0x80A0B9Au: goto L_80A0B9A;
    case 0x80A0B9Cu: goto L_80A0B9C;
    case 0x80A0B9Eu: goto L_80A0B9E;
    case 0x80A0BA0u: goto L_80A0BA0;
    case 0x80A0BA2u: goto L_80A0BA2;
    case 0x80A0BA4u: goto L_80A0BA4;
    case 0x80A0BA6u: goto L_80A0BA6;
    default: goto bad;
    }
L_80A0B3C: cyc -= 2; CMP(r0, 0x0u);
L_80A0B3E: cyc -= 2; if (fz || fn != fv) goto L_80A0B6A;
L_80A0B40: cyc -= 2; ADDS(r6, r6, 0x1u);
L_80A0B42: cyc -= 2; r0 = ldr32(r2 + 4);
L_80A0B44: cyc -= 2; CMP(r0, 0x0u);
L_80A0B46: cyc -= 2; if (fz) goto L_80A0B68;
L_80A0B48: cyc -= 2; CMP(r2, 0x0u);
L_80A0B4A: cyc -= 2; if (fz) goto L_80A0B68;
L_80A0B4C: cyc -= 2; r1 = r8_;
L_80A0B4E: cyc -= 2; ADDS(r1, r1, 0x4u);
L_80A0B50: cyc -= 2; r7 = 0x2Eu; NZ(r7);
L_80A0B52: cyc -= 2; r0 = ldrsh(r2 + r7);
L_80A0B54: cyc -= 2; CMP(r1, r0);
L_80A0B56: cyc -= 2; if (fz || fn != fv) goto L_80A0B5A;
L_80A0B58: cyc -= 2; w16(r2 + 46, r1);
L_80A0B5A: cyc -= 2; ADDS(r1, r3, 0x4u);
L_80A0B5C: cyc -= 2; r7 = 0x32u; NZ(r7);
L_80A0B5E: cyc -= 2; r0 = ldrsh(r2 + r7);
L_80A0B60: cyc -= 2; CMP(r1, r0);
L_80A0B62: cyc -= 2; if (fz || fn != fv) goto L_80A0B6A;
L_80A0B64: cyc -= 2; w16(r2 + 50, r1);
L_80A0B66: cyc -= 2; goto L_80A0B6A;
L_80A0B68: cyc -= 2; w8(r4 + 0, r5);
L_80A0B6A: cyc -= 2; r0 = 0x1u; NZ(r0);
L_80A0B6C: cyc -= 2; SUBS(r0, 0u, r0);
L_80A0B6E: cyc -= 2; r10 = r10 + r0;
L_80A0B70: cyc -= 2; ADDS(r4, r4, 0x1u);
L_80A0B72: cyc -= 2; r1 = ldr32(r13 + 4);
L_80A0B74: cyc -= 2; ADDS(r1, r1, 0x4u);
L_80A0B76: cyc -= 2; w32(r13 + 4, r1);
L_80A0B78: cyc -= 2; r2 = r10;
L_80A0B7A: cyc -= 2; CMP(r2, 0x0u);
L_80A0B7C: cyc -= 2; if (fn == fv) { pc = 0x80A0AEEu; goto out; }
L_80A0B7E: cyc -= 2; r0 = r9;
L_80A0B80: cyc -= 2; ADDS(r0, r0, 0x6Au);
L_80A0B82: cyc -= 2; w16(r0 + 0, r6);
L_80A0B84: cyc -= 2; r0 = 0x3003F80u;
L_80A0B86: cyc -= 2; ADDS(r0, r0, 0x27u);
L_80A0B88: cyc -= 2; r1 = 0xFFu; NZ(r1);
L_80A0B8A: cyc -= 2; w8(r0 + 0, r1);
L_80A0B8C: cyc -= 2; r1 = r9;
L_80A0B8E: cyc -= 2; ADDS(r1, r1, 0x68u);
L_80A0B90: cyc -= 2; r0 = ldr16(r1 + 0);
L_80A0B92: cyc -= 2; SUBS(r0, r0, 0x1u);
L_80A0B94: cyc -= 2; w16(r1 + 0, r0);
L_80A0B96: cyc -= 2; { u32 v = r0; fc = (v >> 16) & 1; r0 = v << 16; NZ(r0); }
L_80A0B98: cyc -= 2; CMP(r0, 0x0u);
L_80A0B9A: cyc -= 2; if (!fz && fn == fv) { pc = 0x80A0BACu; goto out; }
L_80A0B9C: cyc -= 2; r0 = 0xE2u; NZ(r0);
L_80A0B9E: cyc -= 2; r14 = 0x80A1BA2u;
L_80A0BA0: cyc -= 2; { u32 t = r14 + 3806; r14 = 0x80A0BA3u; pc = t & ~1u; goto out; }
L_80A0BA2: cyc -= 2; r14 = 0x804FBA6u;
L_80A0BA4: cyc -= 2; { u32 t = r14 + 1050; r14 = 0x80A0BA7u; pc = t & ~1u; goto out; }
L_80A0BA6: cyc -= 2; { pc = 0x80A0BB2u; goto out; }
    pc = 0x80A0BA8u; goto out;
bad:
    cpu_fatal("entrada desconocida", pc);
out:
    SAVE(); G.pc = pc; G.cyc = cyc;
}

void rec_8699(void)
{
    REGS();
    switch (pc) {
    case 0x80A0BACu: goto L_80A0BAC;
    case 0x80A0BAEu: goto L_80A0BAE;
    case 0x80A0BB0u: goto L_80A0BB0;
    case 0x80A0BB2u: goto L_80A0BB2;
    case 0x80A0BB4u: goto L_80A0BB4;
    case 0x80A0BB6u: goto L_80A0BB6;
    case 0x80A0BB8u: goto L_80A0BB8;
    case 0x80A0BBAu: goto L_80A0BBA;
    case 0x80A0BBCu: goto L_80A0BBC;
    default: goto bad;
    }
L_80A0BAC: cyc -= 2; r1 = 0x2033280u;
L_80A0BAE: cyc -= 2; r0 = 0x0u; NZ(r0);
L_80A0BB0: cyc -= 2; w8(r1 + 6, r0);
L_80A0BB2: cyc -= 2; r13 += 8;
L_80A0BB4: cyc -= 2; { u32 ea = r13 & ~3u; r3 = rd32(ea); ea += 4; r4 = rd32(ea); ea += 4; r5 = rd32(ea); ea += 4; r13 = ea; }
L_80A0BB6: cyc -= 2; r8_ = r3;
L_80A0BB8: cyc -= 2; r9 = r4;
L_80A0BBA: cyc -= 2; r10 = r5;
L_80A0BBC: cyc -= 2; { u32 ea = r13 & ~3u; r4 = rd32(ea); ea += 4; r5 = rd32(ea); ea += 4; r6 = rd32(ea); ea += 4; r7 = rd32(ea); ea += 4; pc = rd32(ea) & ~1u; ea += 4; r13 = ea; goto out; }
    pc = 0x80A0BBEu; goto out;
bad:
    cpu_fatal("entrada desconocida", pc);
out:
    SAVE(); G.pc = pc; G.cyc = cyc;
}

void rec_8700(void)
{
    REGS();
    switch (pc) {
    case 0x80A0BC4u: goto L_80A0BC4;
    case 0x80A0BC6u: goto L_80A0BC6;
    case 0x80A0BC8u: goto L_80A0BC8;
    case 0x80A0BCAu: goto L_80A0BCA;
    case 0x80A0BCCu: goto L_80A0BCC;
    case 0x80A0BCEu: goto L_80A0BCE;
    case 0x80A0BD0u: goto L_80A0BD0;
    case 0x80A0BD2u: goto L_80A0BD2;
    case 0x80A0BD4u: goto L_80A0BD4;
    case 0x80A0BD6u: goto L_80A0BD6;
    case 0x80A0BD8u: goto L_80A0BD8;
    case 0x80A0BDAu: goto L_80A0BDA;
    case 0x80A0BDCu: goto L_80A0BDC;
    case 0x80A0BDEu: goto L_80A0BDE;
    case 0x80A0BE0u: goto L_80A0BE0;
    case 0x80A0BE2u: goto L_80A0BE2;
    case 0x80A0BE4u: goto L_80A0BE4;
    case 0x80A0BE6u: goto L_80A0BE6;
    case 0x80A0BE8u: goto L_80A0BE8;
    case 0x80A0BEAu: goto L_80A0BEA;
    case 0x80A0BECu: goto L_80A0BEC;
    default: goto bad;
    }
L_80A0BC4: cyc -= 2; { r13 -= 16; u32 ea = r13 & ~3u; w32(ea, r4); ea += 4; w32(ea, r5); ea += 4; w32(ea, r6); ea += 4; w32(ea, r14); ea += 4; }
L_80A0BC6: cyc -= 2; ADDS(r5, r0, 0x0u);
L_80A0BC8: cyc -= 2; ADDS(r5, r5, 0x70u);
L_80A0BCA: cyc -= 2; r4 = ldr32(r0 + 100);
L_80A0BCC: cyc -= 2; r6 = 0x9u; NZ(r6);
L_80A0BCE: cyc -= 2; r1 = ldr32(r4 + 0);
L_80A0BD0: cyc -= 2; r0 = 0x0u; NZ(r0);
L_80A0BD2: cyc -= 2; r0 = ldrsb(r5 + r0);
L_80A0BD4: cyc -= 2; CMP(r0, 0x0u);
L_80A0BD6: cyc -= 2; if (fn != fv) goto L_80A0BE2;
L_80A0BD8: cyc -= 2; CMP(r1, 0x0u);
L_80A0BDA: cyc -= 2; if (fz) goto L_80A0BE2;
L_80A0BDC: cyc -= 2; ADDS(r0, r1, 0x0u);
L_80A0BDE: cyc -= 2; r14 = 0x805DBE2u;
L_80A0BE0: cyc -= 2; { u32 t = r14 + 1602; r14 = 0x80A0BE3u; pc = t & ~1u; goto out; }
L_80A0BE2: cyc -= 2; SUBS(r6, r6, 0x1u);
L_80A0BE4: cyc -= 2; ADDS(r5, r5, 0x1u);
L_80A0BE6: cyc -= 2; ADDS(r4, r4, 0x4u);
L_80A0BE8: cyc -= 2; CMP(r6, 0x0u);
L_80A0BEA: cyc -= 2; if (fn == fv) { if (cyc <= 0) { pc = 0x80A0BCEu; goto out; } goto L_80A0BCE; }
L_80A0BEC: cyc -= 2; { u32 ea = r13 & ~3u; r4 = rd32(ea); ea += 4; r5 = rd32(ea); ea += 4; r6 = rd32(ea); ea += 4; pc = rd32(ea) & ~1u; ea += 4; r13 = ea; goto out; }
    pc = 0x80A0BEEu; goto out;
bad:
    cpu_fatal("entrada desconocida", pc);
out:
    SAVE(); G.pc = pc; G.cyc = cyc;
}

void rec_8701(void)
{
    REGS();
    switch (pc) {
    case 0x80A0BF0u: goto L_80A0BF0;
    case 0x80A0BF2u: goto L_80A0BF2;
    case 0x80A0BF4u: goto L_80A0BF4;
    case 0x80A0BF6u: goto L_80A0BF6;
    case 0x80A0BF8u: goto L_80A0BF8;
    case 0x80A0BFAu: goto L_80A0BFA;
    case 0x80A0BFCu: goto L_80A0BFC;
    case 0x80A0BFEu: goto L_80A0BFE;
    case 0x80A0C00u: goto L_80A0C00;
    case 0x80A0C02u: goto L_80A0C02;
    case 0x80A0C04u: goto L_80A0C04;
    case 0x80A0C06u: goto L_80A0C06;
    case 0x80A0C08u: goto L_80A0C08;
    case 0x80A0C0Au: goto L_80A0C0A;
    case 0x80A0C0Cu: goto L_80A0C0C;
    case 0x80A0C0Eu: goto L_80A0C0E;
    default: goto bad;
    }
L_80A0BF0: cyc -= 2; { r13 -= 8; u32 ea = r13 & ~3u; w32(ea, r4); ea += 4; w32(ea, r14); ea += 4; }
L_80A0BF2: cyc -= 2; ADDS(r4, r1, 0x0u);
L_80A0BF4: cyc -= 2; ADDS(r1, r0, 0x0u);
L_80A0BF6: cyc -= 2; ADDS(r1, r1, 0x6Au);
L_80A0BF8: cyc -= 2; ADDS(r0, r0, 0x6Cu);
L_80A0BFA: cyc -= 2; r2 = 0x0u; NZ(r2);
L_80A0BFC: cyc -= 2; r1 = ldrsh(r1 + r2);
L_80A0BFE: cyc -= 2; r2 = 0x0u; NZ(r2);
L_80A0C00: cyc -= 2; r0 = ldrsh(r0 + r2);
L_80A0C02: cyc -= 2; CMP(r1, r0);
L_80A0C04: cyc -= 2; if (fn != fv) { pc = 0x80A0C14u; goto out; }
L_80A0C06: cyc -= 2; r0 = 0x300Cu;
L_80A0C08: cyc -= 2; r14 = 0x8055C0Cu;
L_80A0C0A: cyc -= 2; { u32 t = r14 + 748; r14 = 0x80A0C0Du; pc = t & ~1u; goto out; }
L_80A0C0C: cyc -= 2; r0 = 0x1u; NZ(r0);
L_80A0C0E: cyc -= 2; { pc = 0x80A0C1Cu; goto out; }
    pc = 0x80A0C10u; goto out;
bad:
    cpu_fatal("entrada desconocida", pc);
out:
    SAVE(); G.pc = pc; G.cyc = cyc;
}

void rec_8702(void)
{
    REGS();
    switch (pc) {
    case 0x80A0C14u: goto L_80A0C14;
    case 0x80A0C16u: goto L_80A0C16;
    case 0x80A0C18u: goto L_80A0C18;
    case 0x80A0C1Au: goto L_80A0C1A;
    case 0x80A0C1Cu: goto L_80A0C1C;
    case 0x80A0C1Eu: goto L_80A0C1E;
    default: goto bad;
    }
L_80A0C14: cyc -= 2; r0 = 0x3005u;
L_80A0C16: cyc -= 2; r14 = 0x8055C1Au;
L_80A0C18: cyc -= 2; { u32 t = r14 + 734; r14 = 0x80A0C1Bu; pc = t & ~1u; goto out; }
L_80A0C1A: cyc -= 2; r0 = 0x0u; NZ(r0);
L_80A0C1C: cyc -= 2; w32(r4 + 20, r0);
L_80A0C1E: cyc -= 2; { u32 ea = r13 & ~3u; r4 = rd32(ea); ea += 4; pc = rd32(ea) & ~1u; ea += 4; r13 = ea; goto out; }
    pc = 0x80A0C20u; goto out;
bad:
    cpu_fatal("entrada desconocida", pc);
out:
    SAVE(); G.pc = pc; G.cyc = cyc;
}

void rec_8703(void)
{
    REGS();
    switch (pc) {
    case 0x80A0C24u: goto L_80A0C24;
    case 0x80A0C26u: goto L_80A0C26;
    case 0x80A0C28u: goto L_80A0C28;
    case 0x80A0C2Au: goto L_80A0C2A;
    case 0x80A0C2Cu: goto L_80A0C2C;
    case 0x80A0C2Eu: goto L_80A0C2E;
    case 0x80A0C30u: goto L_80A0C30;
    case 0x80A0C32u: goto L_80A0C32;
    case 0x80A0C34u: goto L_80A0C34;
    case 0x80A0C36u: goto L_80A0C36;
    case 0x80A0C38u: goto L_80A0C38;
    case 0x80A0C3Au: goto L_80A0C3A;
    case 0x80A0C3Cu: goto L_80A0C3C;
    case 0x80A0C3Eu: goto L_80A0C3E;
    case 0x80A0C40u: goto L_80A0C40;
    case 0x80A0C42u: goto L_80A0C42;
    default: goto bad;
    }
L_80A0C24: cyc -= 2; { r13 -= 16; u32 ea = r13 & ~3u; w32(ea, r4); ea += 4; w32(ea, r5); ea += 4; w32(ea, r6); ea += 4; w32(ea, r14); ea += 4; }
L_80A0C26: cyc -= 2; ADDS(r5, r0, 0x0u);
L_80A0C28: cyc -= 2; r14 = 0x80A0C2Cu;
L_80A0C2A: cyc -= 2; { u32 t = r14 + 292; r14 = 0x80A0C2Du; pc = t & ~1u; goto out; }
L_80A0C2C: cyc -= 2; { u32 v = r0; fc = (v >> 30) & 1; r0 = v << 2; NZ(r0); }
L_80A0C2E: cyc -= 2; r1 = 0x81245E8u;
L_80A0C30: cyc -= 2; ADDS(r4, r0, r1);
L_80A0C32: cyc -= 2; r6 = 0x0u; NZ(r6);
L_80A0C34: cyc -= 2; r0 = rd8(r4 + 0);
L_80A0C36: cyc -= 2; CMP(r0, 0x5Cu);
L_80A0C38: cyc -= 2; if (fz) { pc = 0x80A0C58u; goto out; }
L_80A0C3A: cyc -= 2; CMP(r0, 0x5Cu);
L_80A0C3C: cyc -= 2; if (!fz && fn == fv) { pc = 0x80A0C48u; goto out; }
L_80A0C3E: cyc -= 2; CMP(r0, 0x3Fu);
L_80A0C40: cyc -= 2; if (fz) { pc = 0x80A0C4Eu; goto out; }
L_80A0C42: cyc -= 2; { pc = 0x80A0C80u; goto out; }
    pc = 0x80A0C44u; goto out;
bad:
    cpu_fatal("entrada desconocida", pc);
out:
    SAVE(); G.pc = pc; G.cyc = cyc;
}

void rec_8704(void)
{
    REGS();
    switch (pc) {
    case 0x80A0C48u: goto L_80A0C48;
    case 0x80A0C4Au: goto L_80A0C4A;
    case 0x80A0C4Cu: goto L_80A0C4C;
    case 0x80A0C4Eu: goto L_80A0C4E;
    case 0x80A0C50u: goto L_80A0C50;
    case 0x80A0C52u: goto L_80A0C52;
    default: goto bad;
    }
L_80A0C48: cyc -= 2; CMP(r0, 0x63u);
L_80A0C4A: cyc -= 2; if (fz) { pc = 0x80A0C6Cu; goto out; }
L_80A0C4C: cyc -= 2; { pc = 0x80A0C80u; goto out; }
L_80A0C4E: cyc -= 2; r0 = 0x2002A40u;
L_80A0C50: cyc -= 2; ADDS(r0, r0, 0xBBu);
L_80A0C52: cyc -= 2; { pc = 0x80A0C60u; goto out; }
    pc = 0x80A0C54u; goto out;
bad:
    cpu_fatal("entrada desconocida", pc);
out:
    SAVE(); G.pc = pc; G.cyc = cyc;
}

void rec_8705(void)
{
    REGS();
    switch (pc) {
    case 0x80A0C58u: goto L_80A0C58;
    case 0x80A0C5Au: goto L_80A0C5A;
    case 0x80A0C5Cu: goto L_80A0C5C;
    case 0x80A0C5Eu: goto L_80A0C5E;
    case 0x80A0C60u: goto L_80A0C60;
    case 0x80A0C62u: goto L_80A0C62;
    case 0x80A0C64u: goto L_80A0C64;
    case 0x80A0C66u: goto L_80A0C66;
    default: goto bad;
    }
L_80A0C58: cyc -= 2; r0 = 0x2002A40u;
L_80A0C5A: cyc -= 2; r1 = 0x8Bu; NZ(r1);
L_80A0C5C: cyc -= 2; { u32 v = r1; fc = (v >> 31) & 1; r1 = v << 1; NZ(r1); }
L_80A0C5E: cyc -= 2; ADDS(r0, r0, r1);
L_80A0C60: cyc -= 2; r0 = rd8(r0 + 0);
L_80A0C62: cyc -= 2; CMP(r0, 0x0u);
L_80A0C64: cyc -= 2; if (fz) { pc = 0x80A0C80u; goto out; }
L_80A0C66: cyc -= 2; { pc = 0x80A0C90u; goto out; }
    pc = 0x80A0C68u; goto out;
bad:
    cpu_fatal("entrada desconocida", pc);
out:
    SAVE(); G.pc = pc; G.cyc = cyc;
}

void rec_8706(void)
{
    REGS();
    switch (pc) {
    case 0x80A0C6Cu: goto L_80A0C6C;
    case 0x80A0C6Eu: goto L_80A0C6E;
    case 0x80A0C70u: goto L_80A0C70;
    case 0x80A0C72u: goto L_80A0C72;
    case 0x80A0C74u: goto L_80A0C74;
    case 0x80A0C76u: goto L_80A0C76;
    case 0x80A0C78u: goto L_80A0C78;
    case 0x80A0C7Au: goto L_80A0C7A;
    case 0x80A0C7Cu: goto L_80A0C7C;
    case 0x80A0C7Eu: goto L_80A0C7E;
    case 0x80A0C80u: goto L_80A0C80;
    case 0x80A0C82u: goto L_80A0C82;
    case 0x80A0C84u: goto L_80A0C84;
    case 0x80A0C86u: goto L_80A0C86;
    case 0x80A0C88u: goto L_80A0C88;
    case 0x80A0C8Au: goto L_80A0C8A;
    case 0x80A0C8Cu: goto L_80A0C8C;
    case 0x80A0C8Eu: goto L_80A0C8E;
    case 0x80A0C90u: goto L_80A0C90;
    case 0x80A0C92u: goto L_80A0C92;
    case 0x80A0C94u: goto L_80A0C94;
    case 0x80A0C96u: goto L_80A0C96;
    case 0x80A0C98u: goto L_80A0C98;
    default: goto bad;
    }
L_80A0C6C: cyc -= 2; r0 = 0x4Fu; NZ(r0);
L_80A0C6E: cyc -= 2; r14 = 0x807BC72u;
L_80A0C70: cyc -= 2; { u32 t = r14 + 2530; r14 = 0x80A0C73u; pc = t & ~1u; goto out; }
L_80A0C72: cyc -= 2; CMP(r0, 0x0u);
L_80A0C74: cyc -= 2; if (!fz) goto L_80A0C7E;
L_80A0C76: cyc -= 2; r0 = 0x4Fu; NZ(r0);
L_80A0C78: cyc -= 2; r14 = 0x807BC7Cu;
L_80A0C7A: cyc -= 2; { u32 t = r14 + 2732; r14 = 0x80A0C7Du; pc = t & ~1u; goto out; }
L_80A0C7C: cyc -= 2; goto L_80A0C80;
L_80A0C7E: cyc -= 2; r6 = 0x1u; NZ(r6);
L_80A0C80: cyc -= 2; CMP(r6, 0x0u);
L_80A0C82: cyc -= 2; if (!fz) goto L_80A0C90;
L_80A0C84: cyc -= 2; r0 = rd8(r4 + 0);
L_80A0C86: cyc -= 2; r1 = rd8(r4 + 1);
L_80A0C88: cyc -= 2; r2 = 0x0u; NZ(r2);
L_80A0C8A: cyc -= 2; r14 = 0x80A6C8Eu;
L_80A0C8C: cyc -= 2; { u32 t = r14 + 1922; r14 = 0x80A0C8Fu; pc = t & ~1u; goto out; }
L_80A0C8E: cyc -= 2; goto L_80A0C98;
L_80A0C90: cyc -= 2; ADDS(r1, r5, 0x0u);
L_80A0C92: cyc -= 2; ADDS(r1, r1, 0x6Eu);
L_80A0C94: cyc -= 2; r0 = 0x2u; NZ(r0);
L_80A0C96: cyc -= 2; w16(r1 + 0, r0);
L_80A0C98: cyc -= 2; { u32 ea = r13 & ~3u; r4 = rd32(ea); ea += 4; r5 = rd32(ea); ea += 4; r6 = rd32(ea); ea += 4; pc = rd32(ea) & ~1u; ea += 4; r13 = ea; goto out; }
    pc = 0x80A0C9Au; goto out;
bad:
    cpu_fatal("entrada desconocida", pc);
out:
    SAVE(); G.pc = pc; G.cyc = cyc;
}

void rec_8707(void)
{
    REGS();
    switch (pc) {
    case 0x80A0C9Cu: goto L_80A0C9C;
    case 0x80A0C9Eu: goto L_80A0C9E;
    case 0x80A0CA0u: goto L_80A0CA0;
    case 0x80A0CA2u: goto L_80A0CA2;
    case 0x80A0CA4u: goto L_80A0CA4;
    case 0x80A0CA6u: goto L_80A0CA6;
    case 0x80A0CA8u: goto L_80A0CA8;
    case 0x80A0CAAu: goto L_80A0CAA;
    case 0x80A0CACu: goto L_80A0CAC;
    case 0x80A0CAEu: goto L_80A0CAE;
    case 0x80A0CB0u: goto L_80A0CB0;
    case 0x80A0CB2u: goto L_80A0CB2;
    case 0x80A0CB4u: goto L_80A0CB4;
    case 0x80A0CB6u: goto L_80A0CB6;
    case 0x80A0CB8u: goto L_80A0CB8;
    case 0x80A0CBAu: goto L_80A0CBA;
    case 0x80A0CBCu: goto L_80A0CBC;
    case 0x80A0CBEu: goto L_80A0CBE;
    case 0x80A0CC0u: goto L_80A0CC0;
    case 0x80A0CC2u: goto L_80A0CC2;
    case 0x80A0CC4u: goto L_80A0CC4;
    case 0x80A0CC6u: goto L_80A0CC6;
    case 0x80A0CC8u: goto L_80A0CC8;
    case 0x80A0CCAu: goto L_80A0CCA;
    case 0x80A0CCCu: goto L_80A0CCC;
    case 0x80A0CCEu: goto L_80A0CCE;
    case 0x80A0CD0u: goto L_80A0CD0;
    case 0x80A0CD2u: goto L_80A0CD2;
    case 0x80A0CD4u: goto L_80A0CD4;
    case 0x80A0CD6u: goto L_80A0CD6;
    default: goto bad;
    }
L_80A0C9C: cyc -= 2; { r13 -= 12; u32 ea = r13 & ~3u; w32(ea, r4); ea += 4; w32(ea, r5); ea += 4; w32(ea, r14); ea += 4; }
L_80A0C9E: cyc -= 2; ADDS(r5, r0, 0x0u);
L_80A0CA0: cyc -= 2; r14 = 0x80A0CA4u;
L_80A0CA2: cyc -= 2; { u32 t = r14 + 172; r14 = 0x80A0CA5u; pc = t & ~1u; goto out; }
L_80A0CA4: cyc -= 2; ADDS(r1, r5, 0x0u);
L_80A0CA6: cyc -= 2; ADDS(r1, r1, 0x70u);
L_80A0CA8: cyc -= 2; r4 = 0x0u; NZ(r4);
L_80A0CAA: cyc -= 2; r3 = 0x8124614u;
L_80A0CAC: cyc -= 2; r2 = 0x9u; NZ(r2);
L_80A0CAE: cyc -= 2; r0 = 0x0u; NZ(r0);
L_80A0CB0: cyc -= 2; r0 = ldrsb(r1 + r0);
L_80A0CB2: cyc -= 2; ADDS(r0, r0, r3);
L_80A0CB4: cyc -= 2; r0 = rd8(r0 + 0);
L_80A0CB6: cyc -= 2; ADDS(r4, r4, r0);
L_80A0CB8: cyc -= 2; ADDS(r1, r1, 0x1u);
L_80A0CBA: cyc -= 2; SUBS(r2, r2, 0x1u);
L_80A0CBC: cyc -= 2; CMP(r2, 0x0u);
L_80A0CBE: cyc -= 2; if (fn == fv) { if (cyc <= 0) { pc = 0x80A0CAEu; goto out; } goto L_80A0CAE; }
L_80A0CC0: cyc -= 2; ADDS(r0, r4, 0x0u);
L_80A0CC2: cyc -= 2; r14 = 0x8051CC6u;
L_80A0CC4: cyc -= 2; { u32 t = r14 + 1570; r14 = 0x80A0CC7u; pc = t & ~1u; goto out; }
L_80A0CC6: cyc -= 2; r0 = 0x3007u;
L_80A0CC8: cyc -= 2; ADDS(r1, r5, 0x0u);
L_80A0CCA: cyc -= 2; r14 = 0x8055CCEu;
L_80A0CCC: cyc -= 2; { u32 t = r14 + 586; r14 = 0x80A0CCFu; pc = t & ~1u; goto out; }
L_80A0CCE: cyc -= 2; r1 = 0x2000050u;
L_80A0CD0: cyc -= 2; { u32 v = r4; fc = (v >> 16) & 1; r0 = v << 16; NZ(r0); }
L_80A0CD2: cyc -= 2; { u32 v = r0; fc = (v >> 15) & 1; r0 = v >> 16; NZ(r0); }
L_80A0CD4: cyc -= 2; w32(r1 + 16, r0);
L_80A0CD6: cyc -= 2; { u32 ea = r13 & ~3u; r4 = rd32(ea); ea += 4; r5 = rd32(ea); ea += 4; pc = rd32(ea) & ~1u; ea += 4; r13 = ea; goto out; }
    pc = 0x80A0CD8u; goto out;
bad:
    cpu_fatal("entrada desconocida", pc);
out:
    SAVE(); G.pc = pc; G.cyc = cyc;
}

void rec_8708(void)
{
    REGS();
    switch (pc) {
    case 0x80A0CE4u: goto L_80A0CE4;
    case 0x80A0CE6u: goto L_80A0CE6;
    case 0x80A0CE8u: goto L_80A0CE8;
    case 0x80A0CEAu: goto L_80A0CEA;
    case 0x80A0CECu: goto L_80A0CEC;
    case 0x80A0CEEu: goto L_80A0CEE;
    case 0x80A0CF0u: goto L_80A0CF0;
    case 0x80A0CF2u: goto L_80A0CF2;
    case 0x80A0CF4u: goto L_80A0CF4;
    case 0x80A0CF6u: goto L_80A0CF6;
    case 0x80A0CF8u: goto L_80A0CF8;
    case 0x80A0CFAu: goto L_80A0CFA;
    case 0x80A0CFCu: goto L_80A0CFC;
    case 0x80A0CFEu: goto L_80A0CFE;
    case 0x80A0D00u: goto L_80A0D00;
    case 0x80A0D02u: goto L_80A0D02;
    case 0x80A0D04u: goto L_80A0D04;
    case 0x80A0D06u: goto L_80A0D06;
    case 0x80A0D08u: goto L_80A0D08;
    case 0x80A0D0Au: goto L_80A0D0A;
    case 0x80A0D0Cu: goto L_80A0D0C;
    case 0x80A0D0Eu: goto L_80A0D0E;
    case 0x80A0D10u: goto L_80A0D10;
    case 0x80A0D12u: goto L_80A0D12;
    case 0x80A0D14u: goto L_80A0D14;
    case 0x80A0D16u: goto L_80A0D16;
    case 0x80A0D18u: goto L_80A0D18;
    case 0x80A0D1Au: goto L_80A0D1A;
    case 0x80A0D1Cu: goto L_80A0D1C;
    case 0x80A0D1Eu: goto L_80A0D1E;
    case 0x80A0D20u: goto L_80A0D20;
    case 0x80A0D22u: goto L_80A0D22;
    case 0x80A0D24u: goto L_80A0D24;
    case 0x80A0D26u: goto L_80A0D26;
    case 0x80A0D28u: goto L_80A0D28;
    case 0x80A0D2Au: goto L_80A0D2A;
    case 0x80A0D2Cu: goto L_80A0D2C;
    case 0x80A0D2Eu: goto L_80A0D2E;
    case 0x80A0D30u: goto L_80A0D30;
    case 0x80A0D32u: goto L_80A0D32;
    case 0x80A0D34u: goto L_80A0D34;
    case 0x80A0D36u: goto L_80A0D36;
    case 0x80A0D38u: goto L_80A0D38;
    case 0x80A0D3Au: goto L_80A0D3A;
    case 0x80A0D3Cu: goto L_80A0D3C;
    case 0x80A0D3Eu: goto L_80A0D3E;
    case 0x80A0D40u: goto L_80A0D40;
    case 0x80A0D42u: goto L_80A0D42;
    case 0x80A0D44u: goto L_80A0D44;
    case 0x80A0D46u: goto L_80A0D46;
    case 0x80A0D48u: goto L_80A0D48;
    case 0x80A0D4Au: goto L_80A0D4A;
    case 0x80A0D4Cu: goto L_80A0D4C;
    default: goto bad;
    }
L_80A0CE4: cyc -= 2; { r13 -= 8; u32 ea = r13 & ~3u; w32(ea, r4); ea += 4; w32(ea, r14); ea += 4; }
L_80A0CE6: cyc -= 2; r14 = 0x80A0CEAu;
L_80A0CE8: cyc -= 2; { u32 t = r14 + 102; r14 = 0x80A0CEBu; pc = t & ~1u; goto out; }
L_80A0CEA: cyc -= 2; ADDS(r4, r0, 0x0u);
L_80A0CEC: cyc -= 2; ADDS(r4, r4, 0x1u);
L_80A0CEE: cyc -= 2; CMP(r4, 0x9u);
L_80A0CF0: cyc -= 2; if (fz || fn != fv) goto L_80A0CF4;
L_80A0CF2: cyc -= 2; r4 = 0x9u; NZ(r4);
L_80A0CF4: cyc -= 2; r0 = 0x1u; NZ(r0);
L_80A0CF6: cyc -= 2; r0 &= r4; NZ(r0);
L_80A0CF8: cyc -= 2; CMP(r0, 0x0u);
L_80A0CFA: cyc -= 2; if (fz) goto L_80A0D04;
L_80A0CFC: cyc -= 2; r0 = 0x4Bu; NZ(r0);
L_80A0CFE: cyc -= 2; r14 = 0x807BD02u;
L_80A0D00: cyc -= 2; { u32 t = r14 + 2598; r14 = 0x80A0D03u; pc = t & ~1u; goto out; }
L_80A0D02: cyc -= 2; goto L_80A0D0A;
L_80A0D04: cyc -= 2; r0 = 0x4Bu; NZ(r0);
L_80A0D06: cyc -= 2; r14 = 0x807BD0Au;
L_80A0D08: cyc -= 2; { u32 t = r14 + 2714; r14 = 0x80A0D0Bu; pc = t & ~1u; goto out; }
L_80A0D0A: cyc -= 2; r0 = 0x2u; NZ(r0);
L_80A0D0C: cyc -= 2; r0 &= r4; NZ(r0);
L_80A0D0E: cyc -= 2; CMP(r0, 0x0u);
L_80A0D10: cyc -= 2; if (fz) goto L_80A0D1A;
L_80A0D12: cyc -= 2; r0 = 0x4Cu; NZ(r0);
L_80A0D14: cyc -= 2; r14 = 0x807BD18u;
L_80A0D16: cyc -= 2; { u32 t = r14 + 2576; r14 = 0x80A0D19u; pc = t & ~1u; goto out; }
L_80A0D18: cyc -= 2; goto L_80A0D20;
L_80A0D1A: cyc -= 2; r0 = 0x4Cu; NZ(r0);
L_80A0D1C: cyc -= 2; r14 = 0x807BD20u;
L_80A0D1E: cyc -= 2; { u32 t = r14 + 2692; r14 = 0x80A0D21u; pc = t & ~1u; goto out; }
L_80A0D20: cyc -= 2; r0 = 0x4u; NZ(r0);
L_80A0D22: cyc -= 2; r0 &= r4; NZ(r0);
L_80A0D24: cyc -= 2; CMP(r0, 0x0u);
L_80A0D26: cyc -= 2; if (fz) goto L_80A0D30;
L_80A0D28: cyc -= 2; r0 = 0x4Du; NZ(r0);
L_80A0D2A: cyc -= 2; r14 = 0x807BD2Eu;
L_80A0D2C: cyc -= 2; { u32 t = r14 + 2554; r14 = 0x80A0D2Fu; pc = t & ~1u; goto out; }
L_80A0D2E: cyc -= 2; goto L_80A0D36;
L_80A0D30: cyc -= 2; r0 = 0x4Du; NZ(r0);
L_80A0D32: cyc -= 2; r14 = 0x807BD36u;
L_80A0D34: cyc -= 2; { u32 t = r14 + 2670; r14 = 0x80A0D37u; pc = t & ~1u; goto out; }
L_80A0D36: cyc -= 2; r0 = 0x8u; NZ(r0);
L_80A0D38: cyc -= 2; r0 &= r4; NZ(r0);
L_80A0D3A: cyc -= 2; CMP(r0, 0x0u);
L_80A0D3C: cyc -= 2; if (fz) goto L_80A0D46;
L_80A0D3E: cyc -= 2; r0 = 0x4Eu; NZ(r0);
L_80A0D40: cyc -= 2; r14 = 0x807BD44u;
L_80A0D42: cyc -= 2; { u32 t = r14 + 2532; r14 = 0x80A0D45u; pc = t & ~1u; goto out; }
L_80A0D44: cyc -= 2; goto L_80A0D4C;
L_80A0D46: cyc -= 2; r0 = 0x4Eu; NZ(r0);
L_80A0D48: cyc -= 2; r14 = 0x807BD4Cu;
L_80A0D4A: cyc -= 2; { u32 t = r14 + 2648; r14 = 0x80A0D4Du; pc = t & ~1u; goto out; }
L_80A0D4C: cyc -= 2; { u32 ea = r13 & ~3u; r4 = rd32(ea); ea += 4; pc = rd32(ea) & ~1u; ea += 4; r13 = ea; goto out; }
    pc = 0x80A0D4Eu; goto out;
bad:
    cpu_fatal("entrada desconocida", pc);
out:
    SAVE(); G.pc = pc; G.cyc = cyc;
}

void rec_8709(void)
{
    REGS();
    switch (pc) {
    case 0x80A0D50u: goto L_80A0D50;
    case 0x80A0D52u: goto L_80A0D52;
    case 0x80A0D54u: goto L_80A0D54;
    case 0x80A0D56u: goto L_80A0D56;
    case 0x80A0D58u: goto L_80A0D58;
    case 0x80A0D5Au: goto L_80A0D5A;
    case 0x80A0D5Cu: goto L_80A0D5C;
    case 0x80A0D5Eu: goto L_80A0D5E;
    case 0x80A0D60u: goto L_80A0D60;
    case 0x80A0D62u: goto L_80A0D62;
    case 0x80A0D64u: goto L_80A0D64;
    case 0x80A0D66u: goto L_80A0D66;
    case 0x80A0D68u: goto L_80A0D68;
    case 0x80A0D6Au: goto L_80A0D6A;
    case 0x80A0D6Cu: goto L_80A0D6C;
    case 0x80A0D6Eu: goto L_80A0D6E;
    case 0x80A0D70u: goto L_80A0D70;
    case 0x80A0D72u: goto L_80A0D72;
    case 0x80A0D74u: goto L_80A0D74;
    case 0x80A0D76u: goto L_80A0D76;
    case 0x80A0D78u: goto L_80A0D78;
    case 0x80A0D7Au: goto L_80A0D7A;
    case 0x80A0D7Cu: goto L_80A0D7C;
    case 0x80A0D7Eu: goto L_80A0D7E;
    case 0x80A0D80u: goto L_80A0D80;
    case 0x80A0D82u: goto L_80A0D82;
    case 0x80A0D84u: goto L_80A0D84;
    case 0x80A0D86u: goto L_80A0D86;
    case 0x80A0D88u: goto L_80A0D88;
    case 0x80A0D8Au: goto L_80A0D8A;
    default: goto bad;
    }
L_80A0D50: cyc -= 2; { r13 -= 8; u32 ea = r13 & ~3u; w32(ea, r4); ea += 4; w32(ea, r14); ea += 4; }
L_80A0D52: cyc -= 2; r0 = 0x4Bu; NZ(r0);
L_80A0D54: cyc -= 2; r14 = 0x807BD58u;
L_80A0D56: cyc -= 2; { u32 t = r14 + 2300; r14 = 0x80A0D59u; pc = t & ~1u; goto out; }
L_80A0D58: cyc -= 2; SUBS(r1, 0u, r0);
L_80A0D5A: cyc -= 2; r1 |= r0; NZ(r1);
L_80A0D5C: cyc -= 2; { u32 v = r1; fc = (v >> 30) & 1; r4 = v >> 31; NZ(r4); }
L_80A0D5E: cyc -= 2; r0 = 0x4Cu; NZ(r0);
L_80A0D60: cyc -= 2; r14 = 0x807BD64u;
L_80A0D62: cyc -= 2; { u32 t = r14 + 2288; r14 = 0x80A0D65u; pc = t & ~1u; goto out; }
L_80A0D64: cyc -= 2; CMP(r0, 0x0u);
L_80A0D66: cyc -= 2; if (fz) goto L_80A0D6C;
L_80A0D68: cyc -= 2; r0 = 0x2u; NZ(r0);
L_80A0D6A: cyc -= 2; r4 |= r0; NZ(r4);
L_80A0D6C: cyc -= 2; r0 = 0x4Du; NZ(r0);
L_80A0D6E: cyc -= 2; r14 = 0x807BD72u;
L_80A0D70: cyc -= 2; { u32 t = r14 + 2274; r14 = 0x80A0D73u; pc = t & ~1u; goto out; }
L_80A0D72: cyc -= 2; CMP(r0, 0x0u);
L_80A0D74: cyc -= 2; if (fz) goto L_80A0D7A;
L_80A0D76: cyc -= 2; r0 = 0x4u; NZ(r0);
L_80A0D78: cyc -= 2; r4 |= r0; NZ(r4);
L_80A0D7A: cyc -= 2; r0 = 0x4Eu; NZ(r0);
L_80A0D7C: cyc -= 2; r14 = 0x807BD80u;
L_80A0D7E: cyc -= 2; { u32 t = r14 + 2260; r14 = 0x80A0D81u; pc = t & ~1u; goto out; }
L_80A0D80: cyc -= 2; CMP(r0, 0x0u);
L_80A0D82: cyc -= 2; if (fz) goto L_80A0D88;
L_80A0D84: cyc -= 2; r0 = 0x8u; NZ(r0);
L_80A0D86: cyc -= 2; r4 |= r0; NZ(r4);
L_80A0D88: cyc -= 2; ADDS(r0, r4, 0x0u);
L_80A0D8A: cyc -= 2; { u32 ea = r13 & ~3u; r4 = rd32(ea); ea += 4; pc = rd32(ea) & ~1u; ea += 4; r13 = ea; goto out; }
    pc = 0x80A0D8Cu; goto out;
bad:
    cpu_fatal("entrada desconocida", pc);
out:
    SAVE(); G.pc = pc; G.cyc = cyc;
}

void rec_8710(void)
{
    REGS();
    switch (pc) {
    case 0x80A0D8Cu: goto L_80A0D8C;
    case 0x80A0D8Eu: goto L_80A0D8E;
    case 0x80A0D90u: goto L_80A0D90;
    case 0x80A0D92u: goto L_80A0D92;
    case 0x80A0D94u: goto L_80A0D94;
    case 0x80A0D96u: goto L_80A0D96;
    case 0x80A0D98u: goto L_80A0D98;
    case 0x80A0D9Au: goto L_80A0D9A;
    case 0x80A0D9Cu: goto L_80A0D9C;
    case 0x80A0D9Eu: goto L_80A0D9E;
    case 0x80A0DA0u: goto L_80A0DA0;
    case 0x80A0DA2u: goto L_80A0DA2;
    case 0x80A0DA4u: goto L_80A0DA4;
    case 0x80A0DA6u: goto L_80A0DA6;
    case 0x80A0DA8u: goto L_80A0DA8;
    case 0x80A0DAAu: goto L_80A0DAA;
    case 0x80A0DACu: goto L_80A0DAC;
    case 0x80A0DAEu: goto L_80A0DAE;
    case 0x80A0DB0u: goto L_80A0DB0;
    case 0x80A0DB2u: goto L_80A0DB2;
    case 0x80A0DB4u: goto L_80A0DB4;
    case 0x80A0DB6u: goto L_80A0DB6;
    case 0x80A0DB8u: goto L_80A0DB8;
    case 0x80A0DBAu: goto L_80A0DBA;
    case 0x80A0DBCu: goto L_80A0DBC;
    case 0x80A0DBEu: goto L_80A0DBE;
    case 0x80A0DC0u: goto L_80A0DC0;
    case 0x80A0DC2u: goto L_80A0DC2;
    case 0x80A0DC4u: goto L_80A0DC4;
    case 0x80A0DC6u: goto L_80A0DC6;
    case 0x80A0DC8u: goto L_80A0DC8;
    case 0x80A0DCAu: goto L_80A0DCA;
    case 0x80A0DCCu: goto L_80A0DCC;
    case 0x80A0DCEu: goto L_80A0DCE;
    case 0x80A0DD0u: goto L_80A0DD0;
    case 0x80A0DD2u: goto L_80A0DD2;
    case 0x80A0DD4u: goto L_80A0DD4;
    case 0x80A0DD6u: goto L_80A0DD6;
    case 0x80A0DD8u: goto L_80A0DD8;
    case 0x80A0DDAu: goto L_80A0DDA;
    case 0x80A0DDCu: goto L_80A0DDC;
    case 0x80A0DDEu: goto L_80A0DDE;
    case 0x80A0DE0u: goto L_80A0DE0;
    case 0x80A0DE2u: goto L_80A0DE2;
    case 0x80A0DE4u: goto L_80A0DE4;
    case 0x80A0DE6u: goto L_80A0DE6;
    case 0x80A0DE8u: goto L_80A0DE8;
    case 0x80A0DEAu: goto L_80A0DEA;
    case 0x80A0DECu: goto L_80A0DEC;
    case 0x80A0DEEu: goto L_80A0DEE;
    default: goto bad;
    }
L_80A0D8C: cyc -= 2; { r13 -= 20; u32 ea = r13 & ~3u; w32(ea, r4); ea += 4; w32(ea, r5); ea += 4; w32(ea, r6); ea += 4; w32(ea, r7); ea += 4; w32(ea, r14); ea += 4; }
L_80A0D8E: cyc -= 2; r7 = r9;
L_80A0D90: cyc -= 2; r6 = r8_;
L_80A0D92: cyc -= 2; { r13 -= 8; u32 ea = r13 & ~3u; w32(ea, r6); ea += 4; w32(ea, r7); ea += 4; }
L_80A0D94: cyc -= 2; r8_ = r1;
L_80A0D96: cyc -= 2; r0 = 0x0u; NZ(r0);
L_80A0D98: cyc -= 2; w32(r1 + 20, r0);
L_80A0D9A: cyc -= 2; r0 = 0xB9u; NZ(r0);
L_80A0D9C: cyc -= 2; r1 = 0x0u; NZ(r1);
L_80A0D9E: cyc -= 2; r2 = 0x0u; NZ(r2);
L_80A0DA0: cyc -= 2; r14 = 0x80A1DA4u;
L_80A0DA2: cyc -= 2; { u32 t = r14 + 984; r14 = 0x80A0DA5u; pc = t & ~1u; goto out; }
L_80A0DA4: cyc -= 2; ADDS(r4, r0, 0x0u);
L_80A0DA6: cyc -= 2; CMP(r4, 0x0u);
L_80A0DA8: cyc -= 2; if (fz) { pc = 0x80A0E3Au; goto out; }
L_80A0DAA: cyc -= 2; r0 = 0x28u; NZ(r0);
L_80A0DAC: cyc -= 2; r14 = 0x801CDB0u;
L_80A0DAE: cyc -= 2; { u32 t = r14 + 2920; r14 = 0x80A0DB1u; pc = t & ~1u; goto out; }
L_80A0DB0: cyc -= 2; w32(r4 + 100, r0);
L_80A0DB2: cyc -= 2; CMP(r0, 0x0u);
L_80A0DB4: cyc -= 2; if (!fz) goto L_80A0DBE;
L_80A0DB6: cyc -= 2; ADDS(r0, r4, 0x0u);
L_80A0DB8: cyc -= 2; r14 = 0x805DDBCu;
L_80A0DBA: cyc -= 2; { u32 t = r14 + 1128; r14 = 0x80A0DBDu; pc = t & ~1u; goto out; }
L_80A0DBC: cyc -= 2; { pc = 0x80A0E3Au; goto out; }
L_80A0DBE: cyc -= 2; r0 = r8_;
L_80A0DC0: cyc -= 2; r1 = ldr32(r0 + 4);
L_80A0DC2: cyc -= 2; ADDS(r0, r4, 0x0u);
L_80A0DC4: cyc -= 2; r14 = 0x807CDC8u;
L_80A0DC6: cyc -= 2; { u32 t = r14 + 1836; r14 = 0x80A0DC9u; pc = t & ~1u; goto out; }
L_80A0DC8: cyc -= 2; ADDS(r1, r4, 0x0u);
L_80A0DCA: cyc -= 2; ADDS(r1, r1, 0x84u);
L_80A0DCC: cyc -= 2; w32(r1 + 0, r0);
L_80A0DCE: cyc -= 2; r14 = 0x809FDD2u;
L_80A0DD0: cyc -= 2; { u32 t = r14 + 3966; r14 = 0x80A0DD3u; pc = t & ~1u; goto out; }
L_80A0DD2: cyc -= 2; { u32 v = r0; fc = (v >> 28) & 1; r1 = v << 4; NZ(r1); }
L_80A0DD4: cyc -= 2; SUBS(r1, r1, r0);
L_80A0DD6: cyc -= 2; { u32 v = r1; fc = (v >> 30) & 1; r1 = v << 2; NZ(r1); }
L_80A0DD8: cyc -= 2; r0 = 0x8124390u;
L_80A0DDA: cyc -= 2; ADDS(r5, r1, r0);
L_80A0DDC: cyc -= 2; r4 = ldr32(r4 + 100);
L_80A0DDE: cyc -= 2; r9 = r4;
L_80A0DE0: cyc -= 2; r7 = 0x3000BF0u;
L_80A0DE2: cyc -= 2; r6 = 0x9u; NZ(r6);
L_80A0DE4: cyc -= 2; r1 = 0x0u; NZ(r1);
L_80A0DE6: cyc -= 2; r0 = ldrsh(r5 + r1);
L_80A0DE8: cyc -= 2; CMP(r0, 0x0u);
L_80A0DEA: cyc -= 2; if (!fz && fn == fv) { pc = 0x80A0DF8u; goto out; }
L_80A0DEC: cyc -= 2; r4 = 0x0u; NZ(r4);
L_80A0DEE: cyc -= 2; { pc = 0x80A0E22u; goto out; }
    pc = 0x80A0DF0u; goto out;
bad:
    cpu_fatal("entrada desconocida", pc);
out:
    SAVE(); G.pc = pc; G.cyc = cyc;
}

void rec_8711(void)
{
    REGS();
    switch (pc) {
    case 0x80A0DF8u: goto L_80A0DF8;
    case 0x80A0DFAu: goto L_80A0DFA;
    case 0x80A0DFCu: goto L_80A0DFC;
    case 0x80A0DFEu: goto L_80A0DFE;
    case 0x80A0E00u: goto L_80A0E00;
    case 0x80A0E02u: goto L_80A0E02;
    case 0x80A0E04u: goto L_80A0E04;
    case 0x80A0E06u: goto L_80A0E06;
    case 0x80A0E08u: goto L_80A0E08;
    case 0x80A0E0Au: goto L_80A0E0A;
    case 0x80A0E0Cu: goto L_80A0E0C;
    case 0x80A0E0Eu: goto L_80A0E0E;
    case 0x80A0E10u: goto L_80A0E10;
    case 0x80A0E12u: goto L_80A0E12;
    case 0x80A0E14u: goto L_80A0E14;
    case 0x80A0E16u: goto L_80A0E16;
    case 0x80A0E18u: goto L_80A0E18;
    case 0x80A0E1Au: goto L_80A0E1A;
    case 0x80A0E1Cu: goto L_80A0E1C;
    case 0x80A0E1Eu: goto L_80A0E1E;
    case 0x80A0E20u: goto L_80A0E20;
    case 0x80A0E22u: goto L_80A0E22;
    case 0x80A0E24u: goto L_80A0E24;
    case 0x80A0E26u: goto L_80A0E26;
    case 0x80A0E28u: goto L_80A0E28;
    case 0x80A0E2Au: goto L_80A0E2A;
    case 0x80A0E2Cu: goto L_80A0E2C;
    case 0x80A0E2Eu: goto L_80A0E2E;
    case 0x80A0E30u: goto L_80A0E30;
    case 0x80A0E32u: goto L_80A0E32;
    case 0x80A0E34u: goto L_80A0E34;
    case 0x80A0E36u: goto L_80A0E36;
    case 0x80A0E38u: goto L_80A0E38;
    case 0x80A0E3Au: goto L_80A0E3A;
    case 0x80A0E3Cu: goto L_80A0E3C;
    case 0x80A0E3Eu: goto L_80A0E3E;
    case 0x80A0E40u: goto L_80A0E40;
    default: goto bad;
    }
L_80A0DF8: cyc -= 2; r0 = 0x0u; NZ(r0);
L_80A0DFA: cyc -= 2; r1 = ldrsh(r5 + r0);
L_80A0DFC: cyc -= 2; SUBS(r1, r1, 0x1u);
L_80A0DFE: cyc -= 2; r0 = 0x41u; NZ(r0);
L_80A0E00: cyc -= 2; r14 = 0x8049E04u;
L_80A0E02: cyc -= 2; { u32 t = r14 + 2424; r14 = 0x80A0E05u; pc = t & ~1u; goto out; }
L_80A0E04: cyc -= 2; ADDS(r4, r0, 0x0u);
L_80A0E06: cyc -= 2; CMP(r4, 0x0u);
L_80A0E08: cyc -= 2; if (fz) goto L_80A0E22;
L_80A0E0A: cyc -= 2; r0 = ldr16(r5 + 2);
L_80A0E0C: cyc -= 2; r1 = ldr16(r7 + 6);
L_80A0E0E: cyc -= 2; ADDS(r0, r0, r1);
L_80A0E10: cyc -= 2; w16(r4 + 46, r0);
L_80A0E12: cyc -= 2; r0 = ldr16(r5 + 4);
L_80A0E14: cyc -= 2; r1 = ldr16(r7 + 8);
L_80A0E16: cyc -= 2; ADDS(r0, r0, r1);
L_80A0E18: cyc -= 2; w16(r4 + 50, r0);
L_80A0E1A: cyc -= 2; ADDS(r1, r4, 0x0u);
L_80A0E1C: cyc -= 2; ADDS(r1, r1, 0x38u);
L_80A0E1E: cyc -= 2; r0 = 0x1u; NZ(r0);
L_80A0E20: cyc -= 2; w8(r1 + 0, r0);
L_80A0E22: cyc -= 2; r0 = r9;
L_80A0E24: cyc -= 2; ADDS(r0, r0, 0x4u);
L_80A0E26: cyc -= 2; r9 = r0;
L_80A0E28: cyc -= 2; SUBS(r0, r0, 0x4u);
L_80A0E2A: cyc -= 2; { u32 base = r0, ea = base & ~3u, nb = base + 4; w32(ea, r4); ea += 4; r0 = nb; }
L_80A0E2C: cyc -= 2; SUBS(r6, r6, 0x1u);
L_80A0E2E: cyc -= 2; ADDS(r5, r5, 0x6u);
L_80A0E30: cyc -= 2; CMP(r6, 0x0u);
L_80A0E32: cyc -= 2; if (fn == fv) { pc = 0x80A0DE4u; goto out; }
L_80A0E34: cyc -= 2; r0 = 0x1u; NZ(r0);
L_80A0E36: cyc -= 2; r1 = r8_;
L_80A0E38: cyc -= 2; w32(r1 + 20, r0);
L_80A0E3A: cyc -= 2; { u32 ea = r13 & ~3u; r3 = rd32(ea); ea += 4; r4 = rd32(ea); ea += 4; r13 = ea; }
L_80A0E3C: cyc -= 2; r8_ = r3;
L_80A0E3E: cyc -= 2; r9 = r4;
L_80A0E40: cyc -= 2; { u32 ea = r13 & ~3u; r4 = rd32(ea); ea += 4; r5 = rd32(ea); ea += 4; r6 = rd32(ea); ea += 4; r7 = rd32(ea); ea += 4; pc = rd32(ea) & ~1u; ea += 4; r13 = ea; goto out; }
    pc = 0x80A0E42u; goto out;
bad:
    cpu_fatal("entrada desconocida", pc);
out:
    SAVE(); G.pc = pc; G.cyc = cyc;
}

void rec_8712(void)
{
    REGS();
    switch (pc) {
    case 0x80A0E44u: goto L_80A0E44;
    case 0x80A0E46u: goto L_80A0E46;
    case 0x80A0E48u: goto L_80A0E48;
    case 0x80A0E4Au: goto L_80A0E4A;
    case 0x80A0E4Cu: goto L_80A0E4C;
    case 0x80A0E4Eu: goto L_80A0E4E;
    case 0x80A0E50u: goto L_80A0E50;
    case 0x80A0E52u: goto L_80A0E52;
    case 0x80A0E54u: goto L_80A0E54;
    case 0x80A0E56u: goto L_80A0E56;
    case 0x80A0E58u: goto L_80A0E58;
    case 0x80A0E5Au: goto L_80A0E5A;
    case 0x80A0E5Cu: goto L_80A0E5C;
    case 0x80A0E5Eu: goto L_80A0E5E;
    case 0x80A0E60u: goto L_80A0E60;
    case 0x80A0E62u: goto L_80A0E62;
    case 0x80A0E64u: goto L_80A0E64;
    case 0x80A0E66u: goto L_80A0E66;
    case 0x80A0E68u: goto L_80A0E68;
    case 0x80A0E6Au: goto L_80A0E6A;
    case 0x80A0E6Cu: goto L_80A0E6C;
    case 0x80A0E6Eu: goto L_80A0E6E;
    case 0x80A0E70u: goto L_80A0E70;
    case 0x80A0E72u: goto L_80A0E72;
    case 0x80A0E74u: goto L_80A0E74;
    case 0x80A0E76u: goto L_80A0E76;
    default: goto bad;
    }
L_80A0E44: cyc -= 2; { r13 -= 8; u32 ea = r13 & ~3u; w32(ea, r4); ea += 4; w32(ea, r14); ea += 4; }
L_80A0E46: cyc -= 2; r4 = 0x3002u;
L_80A0E48: cyc -= 2; r0 = 0x1u; NZ(r0);
L_80A0E4A: cyc -= 2; r14 = 0x807BE4Eu;
L_80A0E4C: cyc -= 2; { u32 t = r14 + 2066; r14 = 0x80A0E4Fu; pc = t & ~1u; goto out; }
L_80A0E4E: cyc -= 2; CMP(r0, 0x0u);
L_80A0E50: cyc -= 2; if (fz) goto L_80A0E54;
L_80A0E52: cyc -= 2; ADDS(r4, r4, 0x4u);
L_80A0E54: cyc -= 2; ADDS(r0, r4, 0x0u);
L_80A0E56: cyc -= 2; r14 = 0x8055E5Au;
L_80A0E58: cyc -= 2; { u32 t = r14 + 158; r14 = 0x80A0E5Bu; pc = t & ~1u; goto out; }
L_80A0E5A: cyc -= 2; r4 = 0x2000050u;
L_80A0E5C: cyc -= 2; r1 = 0x0u; NZ(r1);
L_80A0E5E: cyc -= 2; r0 = 0x1u; NZ(r0);
L_80A0E60: cyc -= 2; w8(r4 + 6, r0);
L_80A0E62: cyc -= 2; w8(r4 + 7, r1);
L_80A0E64: cyc -= 2; r14 = 0x809FE68u;
L_80A0E66: cyc -= 2; { u32 t = r14 + 3816; r14 = 0x80A0E69u; pc = t & ~1u; goto out; }
L_80A0E68: cyc -= 2; { u32 v = r0; fc = (v >> 30) & 1; r0 = v << 2; NZ(r0); }
L_80A0E6A: cyc -= 2; r1 = 0x8124368u;
L_80A0E6C: cyc -= 2; ADDS(r0, r0, r1);
L_80A0E6E: cyc -= 2; r1 = ldr16(r0 + 0);
L_80A0E70: cyc -= 2; w32(r4 + 16, r1);
L_80A0E72: cyc -= 2; r0 = ldr16(r0 + 2);
L_80A0E74: cyc -= 2; w32(r4 + 20, r0);
L_80A0E76: cyc -= 2; { u32 ea = r13 & ~3u; r4 = rd32(ea); ea += 4; pc = rd32(ea) & ~1u; ea += 4; r13 = ea; goto out; }
    pc = 0x80A0E78u; goto out;
bad:
    cpu_fatal("entrada desconocida", pc);
out:
    SAVE(); G.pc = pc; G.cyc = cyc;
}

void rec_8713(void)
{
    REGS();
    switch (pc) {
    case 0x80A0E84u: goto L_80A0E84;
    case 0x80A0E86u: goto L_80A0E86;
    case 0x80A0E88u: goto L_80A0E88;
    case 0x80A0E8Au: goto L_80A0E8A;
    case 0x80A0E8Cu: goto L_80A0E8C;
    case 0x80A0E8Eu: goto L_80A0E8E;
    case 0x80A0E90u: goto L_80A0E90;
    case 0x80A0E92u: goto L_80A0E92;
    case 0x80A0E94u: goto L_80A0E94;
    case 0x80A0E96u: goto L_80A0E96;
    case 0x80A0E98u: goto L_80A0E98;
    case 0x80A0E9Au: goto L_80A0E9A;
    case 0x80A0E9Cu: goto L_80A0E9C;
    case 0x80A0E9Eu: goto L_80A0E9E;
    case 0x80A0EA0u: goto L_80A0EA0;
    case 0x80A0EA2u: goto L_80A0EA2;
    case 0x80A0EA4u: goto L_80A0EA4;
    case 0x80A0EA6u: goto L_80A0EA6;
    case 0x80A0EA8u: goto L_80A0EA8;
    case 0x80A0EAAu: goto L_80A0EAA;
    case 0x80A0EACu: goto L_80A0EAC;
    case 0x80A0EAEu: goto L_80A0EAE;
    case 0x80A0EB0u: goto L_80A0EB0;
    case 0x80A0EB2u: goto L_80A0EB2;
    case 0x80A0EB4u: goto L_80A0EB4;
    case 0x80A0EB6u: goto L_80A0EB6;
    case 0x80A0EB8u: goto L_80A0EB8;
    case 0x80A0EBAu: goto L_80A0EBA;
    case 0x80A0EBCu: goto L_80A0EBC;
    default: goto bad;
    }
L_80A0E84: cyc -= 2; { r13 -= 8; u32 ea = r13 & ~3u; w32(ea, r4); ea += 4; w32(ea, r14); ea += 4; }
L_80A0E86: cyc -= 2; r4 = 0x407Fu;
L_80A0E88: cyc -= 2; r1 = 0xD36u;
L_80A0E8A: cyc -= 2; ADDS(r0, r4, 0x0u);
L_80A0E8C: cyc -= 2; r2 = 0x1u; NZ(r2);
L_80A0E8E: cyc -= 2; r14 = 0x8079E92u;
L_80A0E90: cyc -= 2; { u32 t = r14 + 3750; r14 = 0x80A0E93u; pc = t & ~1u; goto out; }
L_80A0E92: cyc -= 2; r1 = 0xD37u;
L_80A0E94: cyc -= 2; ADDS(r0, r4, 0x0u);
L_80A0E96: cyc -= 2; r2 = 0x1u; NZ(r2);
L_80A0E98: cyc -= 2; r14 = 0x8079E9Cu;
L_80A0E9A: cyc -= 2; { u32 t = r14 + 3740; r14 = 0x80A0E9Du; pc = t & ~1u; goto out; }
L_80A0E9C: cyc -= 2; r1 = 0xD38u;
L_80A0E9E: cyc -= 2; ADDS(r0, r4, 0x0u);
L_80A0EA0: cyc -= 2; r2 = 0x1u; NZ(r2);
L_80A0EA2: cyc -= 2; r14 = 0x8079EA6u;
L_80A0EA4: cyc -= 2; { u32 t = r14 + 3730; r14 = 0x80A0EA7u; pc = t & ~1u; goto out; }
L_80A0EA6: cyc -= 2; SUBS(r4, r4, 0x1u);
L_80A0EA8: cyc -= 2; r1 = 0xD75u;
L_80A0EAA: cyc -= 2; ADDS(r0, r4, 0x0u);
L_80A0EAC: cyc -= 2; r2 = 0x1u; NZ(r2);
L_80A0EAE: cyc -= 2; r14 = 0x8079EB2u;
L_80A0EB0: cyc -= 2; { u32 t = r14 + 3718; r14 = 0x80A0EB3u; pc = t & ~1u; goto out; }
L_80A0EB2: cyc -= 2; r1 = 0xE75u;
L_80A0EB4: cyc -= 2; ADDS(r0, r4, 0x0u);
L_80A0EB6: cyc -= 2; r2 = 0x1u; NZ(r2);
L_80A0EB8: cyc -= 2; r14 = 0x8079EBCu;
L_80A0EBA: cyc -= 2; { u32 t = r14 + 3708; r14 = 0x80A0EBDu; pc = t & ~1u; goto out; }
L_80A0EBC: cyc -= 2; { u32 ea = r13 & ~3u; r4 = rd32(ea); ea += 4; pc = rd32(ea) & ~1u; ea += 4; r13 = ea; goto out; }
    pc = 0x80A0EBEu; goto out;
bad:
    cpu_fatal("entrada desconocida", pc);
out:
    SAVE(); G.pc = pc; G.cyc = cyc;
}

void rec_8714(void)
{
    REGS();
    switch (pc) {
    case 0x80A0ED8u: goto L_80A0ED8;
    case 0x80A0EDAu: goto L_80A0EDA;
    case 0x80A0EDCu: goto L_80A0EDC;
    case 0x80A0EDEu: goto L_80A0EDE;
    case 0x80A0EE0u: goto L_80A0EE0;
    case 0x80A0EE2u: goto L_80A0EE2;
    case 0x80A0EE4u: goto L_80A0EE4;
    case 0x80A0EE6u: goto L_80A0EE6;
    case 0x80A0EE8u: goto L_80A0EE8;
    case 0x80A0EEAu: goto L_80A0EEA;
    case 0x80A0EECu: goto L_80A0EEC;
    case 0x80A0EEEu: goto L_80A0EEE;
    case 0x80A0EF0u: goto L_80A0EF0;
    case 0x80A0EF2u: goto L_80A0EF2;
    case 0x80A0EF4u: goto L_80A0EF4;
    case 0x80A0EF6u: goto L_80A0EF6;
    case 0x80A0EF8u: goto L_80A0EF8;
    case 0x80A0EFAu: goto L_80A0EFA;
    case 0x80A0EFCu: goto L_80A0EFC;
    case 0x80A0EFEu: goto L_80A0EFE;
    case 0x80A0F00u: goto L_80A0F00;
    case 0x80A0F02u: goto L_80A0F02;
    default: goto bad;
    }
L_80A0ED8: cyc -= 2; { r13 -= 4; u32 ea = r13 & ~3u; w32(ea, r14); ea += 4; }
L_80A0EDA: cyc -= 2; r0 = 0xD36u;
L_80A0EDC: cyc -= 2; r1 = 0x1u; NZ(r1);
L_80A0EDE: cyc -= 2; r14 = 0x807AEE2u;
L_80A0EE0: cyc -= 2; { u32 t = r14 + 1486; r14 = 0x80A0EE3u; pc = t & ~1u; goto out; }
L_80A0EE2: cyc -= 2; r0 = 0xD37u;
L_80A0EE4: cyc -= 2; r1 = 0x1u; NZ(r1);
L_80A0EE6: cyc -= 2; r14 = 0x807AEEAu;
L_80A0EE8: cyc -= 2; { u32 t = r14 + 1478; r14 = 0x80A0EEBu; pc = t & ~1u; goto out; }
L_80A0EEA: cyc -= 2; r0 = 0xD38u;
L_80A0EEC: cyc -= 2; r1 = 0x1u; NZ(r1);
L_80A0EEE: cyc -= 2; r14 = 0x807AEF2u;
L_80A0EF0: cyc -= 2; { u32 t = r14 + 1470; r14 = 0x80A0EF3u; pc = t & ~1u; goto out; }
L_80A0EF2: cyc -= 2; r0 = 0xD75u;
L_80A0EF4: cyc -= 2; r1 = 0x1u; NZ(r1);
L_80A0EF6: cyc -= 2; r14 = 0x807AEFAu;
L_80A0EF8: cyc -= 2; { u32 t = r14 + 1462; r14 = 0x80A0EFBu; pc = t & ~1u; goto out; }
L_80A0EFA: cyc -= 2; r0 = 0xE75u;
L_80A0EFC: cyc -= 2; r1 = 0x1u; NZ(r1);
L_80A0EFE: cyc -= 2; r14 = 0x807AF02u;
L_80A0F00: cyc -= 2; { u32 t = r14 + 1454; r14 = 0x80A0F03u; pc = t & ~1u; goto out; }
L_80A0F02: cyc -= 2; { u32 ea = r13 & ~3u; pc = rd32(ea) & ~1u; ea += 4; r13 = ea; goto out; }
    pc = 0x80A0F04u; goto out;
bad:
    cpu_fatal("entrada desconocida", pc);
out:
    SAVE(); G.pc = pc; G.cyc = cyc;
}

void rec_8715(void)
{
    REGS();
    switch (pc) {
    case 0x80A0F18u: goto L_80A0F18;
    case 0x80A0F1Au: goto L_80A0F1A;
    case 0x80A0F1Cu: goto L_80A0F1C;
    case 0x80A0F1Eu: goto L_80A0F1E;
    case 0x80A0F20u: goto L_80A0F20;
    case 0x80A0F22u: goto L_80A0F22;
    case 0x80A0F24u: goto L_80A0F24;
    case 0x80A0F26u: goto L_80A0F26;
    case 0x80A0F28u: goto L_80A0F28;
    case 0x80A0F2Au: goto L_80A0F2A;
    case 0x80A0F2Cu: goto L_80A0F2C;
    case 0x80A0F2Eu: goto L_80A0F2E;
    case 0x80A0F30u: goto L_80A0F30;
    case 0x80A0F32u: goto L_80A0F32;
    case 0x80A0F34u: goto L_80A0F34;
    case 0x80A0F36u: goto L_80A0F36;
    case 0x80A0F38u: goto L_80A0F38;
    default: goto bad;
    }
L_80A0F18: cyc -= 2; { r13 -= 8; u32 ea = r13 & ~3u; w32(ea, r4); ea += 4; w32(ea, r14); ea += 4; }
L_80A0F1A: cyc -= 2; ADDS(r4, r0, 0x0u);
L_80A0F1C: cyc -= 2; r1 = 0x8124618u;
L_80A0F1E: cyc -= 2; r0 = rd8(r4 + 12);
L_80A0F20: cyc -= 2; { u32 v = r0; fc = (v >> 30) & 1; r0 = v << 2; NZ(r0); }
L_80A0F22: cyc -= 2; ADDS(r0, r0, r1);
L_80A0F24: cyc -= 2; r1 = ldr32(r0 + 0);
L_80A0F26: cyc -= 2; ADDS(r0, r4, 0x0u);
L_80A0F28: cyc -= 2; r14 = 0x8000F2Cu;
L_80A0F2A: cyc -= 2; { u32 t = r14 + 16; r14 = 0x80A0F2Du; pc = t & ~1u; goto out; }
L_80A0F2C: cyc -= 2; ADDS(r0, r4, 0x0u);
L_80A0F2E: cyc -= 2; r14 = 0x80A0F32u;
L_80A0F30: cyc -= 2; { u32 t = r14 + 1718; r14 = 0x80A0F33u; pc = t & ~1u; goto out; }
L_80A0F32: cyc -= 2; ADDS(r0, r4, 0x0u);
L_80A0F34: cyc -= 2; r14 = 0x80A0F38u;
L_80A0F36: cyc -= 2; { u32 t = r14 + 1408; r14 = 0x80A0F39u; pc = t & ~1u; goto out; }
L_80A0F38: cyc -= 2; { u32 ea = r13 & ~3u; r4 = rd32(ea); ea += 4; pc = rd32(ea) & ~1u; ea += 4; r13 = ea; goto out; }
    pc = 0x80A0F3Au; goto out;
bad:
    cpu_fatal("entrada desconocida", pc);
out:
    SAVE(); G.pc = pc; G.cyc = cyc;
}

void rec_8716(void)
{
    REGS();
    switch (pc) {
    case 0x80A0F40u: goto L_80A0F40;
    case 0x80A0F42u: goto L_80A0F42;
    case 0x80A0F44u: goto L_80A0F44;
    case 0x80A0F46u: goto L_80A0F46;
    case 0x80A0F48u: goto L_80A0F48;
    case 0x80A0F4Au: goto L_80A0F4A;
    case 0x80A0F4Cu: goto L_80A0F4C;
    case 0x80A0F4Eu: goto L_80A0F4E;
    case 0x80A0F50u: goto L_80A0F50;
    case 0x80A0F52u: goto L_80A0F52;
    case 0x80A0F54u: goto L_80A0F54;
    case 0x80A0F56u: goto L_80A0F56;
    case 0x80A0F58u: goto L_80A0F58;
    case 0x80A0F5Au: goto L_80A0F5A;
    case 0x80A0F5Cu: goto L_80A0F5C;
    case 0x80A0F5Eu: goto L_80A0F5E;
    case 0x80A0F60u: goto L_80A0F60;
    case 0x80A0F62u: goto L_80A0F62;
    case 0x80A0F64u: goto L_80A0F64;
    case 0x80A0F66u: goto L_80A0F66;
    case 0x80A0F68u: goto L_80A0F68;
    case 0x80A0F6Au: goto L_80A0F6A;
    case 0x80A0F6Cu: goto L_80A0F6C;
    case 0x80A0F6Eu: goto L_80A0F6E;
    case 0x80A0F70u: goto L_80A0F70;
    case 0x80A0F72u: goto L_80A0F72;
    case 0x80A0F74u: goto L_80A0F74;
    case 0x80A0F76u: goto L_80A0F76;
    case 0x80A0F78u: goto L_80A0F78;
    case 0x80A0F7Au: goto L_80A0F7A;
    case 0x80A0F7Cu: goto L_80A0F7C;
    case 0x80A0F7Eu: goto L_80A0F7E;
    case 0x80A0F80u: goto L_80A0F80;
    case 0x80A0F82u: goto L_80A0F82;
    case 0x80A0F84u: goto L_80A0F84;
    case 0x80A0F86u: goto L_80A0F86;
    case 0x80A0F88u: goto L_80A0F88;
    case 0x80A0F8Au: goto L_80A0F8A;
    case 0x80A0F8Cu: goto L_80A0F8C;
    case 0x80A0F8Eu: goto L_80A0F8E;
    case 0x80A0F90u: goto L_80A0F90;
    case 0x80A0F92u: goto L_80A0F92;
    case 0x80A0F94u: goto L_80A0F94;
    case 0x80A0F96u: goto L_80A0F96;
    case 0x80A0F98u: goto L_80A0F98;
    case 0x80A0F9Au: goto L_80A0F9A;
    case 0x80A0F9Cu: goto L_80A0F9C;
    case 0x80A0F9Eu: goto L_80A0F9E;
    case 0x80A0FA0u: goto L_80A0FA0;
    case 0x80A0FA2u: goto L_80A0FA2;
    case 0x80A0FA4u: goto L_80A0FA4;
    case 0x80A0FA6u: goto L_80A0FA6;
    case 0x80A0FA8u: goto L_80A0FA8;
    case 0x80A0FAAu: goto L_80A0FAA;
    case 0x80A0FACu: goto L_80A0FAC;
    case 0x80A0FAEu: goto L_80A0FAE;
    case 0x80A0FB0u: goto L_80A0FB0;
    case 0x80A0FB2u: goto L_80A0FB2;
    case 0x80A0FB4u: goto L_80A0FB4;
    case 0x80A0FB6u: goto L_80A0FB6;
    case 0x80A0FB8u: goto L_80A0FB8;
    case 0x80A0FBAu: goto L_80A0FBA;
    case 0x80A0FBCu: goto L_80A0FBC;
    case 0x80A0FBEu: goto L_80A0FBE;
    case 0x80A0FC0u: goto L_80A0FC0;
    case 0x80A0FC2u: goto L_80A0FC2;
    case 0x80A0FC4u: goto L_80A0FC4;
    case 0x80A0FC6u: goto L_80A0FC6;
    case 0x80A0FC8u: goto L_80A0FC8;
    case 0x80A0FCAu: goto L_80A0FCA;
    case 0x80A0FCCu: goto L_80A0FCC;
    case 0x80A0FCEu: goto L_80A0FCE;
    case 0x80A0FD0u: goto L_80A0FD0;
    case 0x80A0FD2u: goto L_80A0FD2;
    case 0x80A0FD4u: goto L_80A0FD4;
    case 0x80A0FD6u: goto L_80A0FD6;
    case 0x80A0FD8u: goto L_80A0FD8;
    case 0x80A0FDAu: goto L_80A0FDA;
    case 0x80A0FDCu: goto L_80A0FDC;
    case 0x80A0FDEu: goto L_80A0FDE;
    case 0x80A0FE0u: goto L_80A0FE0;
    case 0x80A0FE2u: goto L_80A0FE2;
    case 0x80A0FE4u: goto L_80A0FE4;
    case 0x80A0FE6u: goto L_80A0FE6;
    case 0x80A0FE8u: goto L_80A0FE8;
    case 0x80A0FEAu: goto L_80A0FEA;
    case 0x80A0FECu: goto L_80A0FEC;
    case 0x80A0FEEu: goto L_80A0FEE;
    case 0x80A0FF0u: goto L_80A0FF0;
    case 0x80A0FF2u: goto L_80A0FF2;
    case 0x80A0FF4u: goto L_80A0FF4;
    case 0x80A0FF6u: goto L_80A0FF6;
    case 0x80A0FF8u: goto L_80A0FF8;
    case 0x80A0FFAu: goto L_80A0FFA;
    case 0x80A0FFCu: goto L_80A0FFC;
    case 0x80A0FFEu: goto L_80A0FFE;
    case 0x80A1000u: goto L_80A1000;
    case 0x80A1002u: goto L_80A1002;
    case 0x80A1004u: goto L_80A1004;
    case 0x80A1006u: goto L_80A1006;
    case 0x80A1008u: goto L_80A1008;
    case 0x80A100Au: goto L_80A100A;
    case 0x80A100Cu: goto L_80A100C;
    case 0x80A100Eu: goto L_80A100E;
    case 0x80A1010u: goto L_80A1010;
    case 0x80A1012u: goto L_80A1012;
    case 0x80A1014u: goto L_80A1014;
    case 0x80A1016u: goto L_80A1016;
    case 0x80A1018u: goto L_80A1018;
    case 0x80A101Au: goto L_80A101A;
    case 0x80A101Cu: goto L_80A101C;
    case 0x80A101Eu: goto L_80A101E;
    case 0x80A1020u: goto L_80A1020;
    case 0x80A1022u: goto L_80A1022;
    case 0x80A1024u: goto L_80A1024;
    case 0x80A1026u: goto L_80A1026;
    case 0x80A1028u: goto L_80A1028;
    case 0x80A102Au: goto L_80A102A;
    case 0x80A102Cu: goto L_80A102C;
    case 0x80A102Eu: goto L_80A102E;
    case 0x80A1030u: goto L_80A1030;
    case 0x80A1032u: goto L_80A1032;
    case 0x80A1034u: goto L_80A1034;
    case 0x80A1036u: goto L_80A1036;
    case 0x80A1038u: goto L_80A1038;
    case 0x80A103Au: goto L_80A103A;
    case 0x80A103Cu: goto L_80A103C;
    case 0x80A103Eu: goto L_80A103E;
    case 0x80A1040u: goto L_80A1040;
    case 0x80A1042u: goto L_80A1042;
    case 0x80A1044u: goto L_80A1044;
    case 0x80A1046u: goto L_80A1046;
    case 0x80A1048u: goto L_80A1048;
    case 0x80A104Au: goto L_80A104A;
    case 0x80A104Cu: goto L_80A104C;
    default: goto bad;
    }
L_80A0F40: cyc -= 2; { r13 -= 20; u32 ea = r13 & ~3u; w32(ea, r4); ea += 4; w32(ea, r5); ea += 4; w32(ea, r6); ea += 4; w32(ea, r7); ea += 4; w32(ea, r14); ea += 4; }
L_80A0F42: cyc -= 2; r7 = r10;
L_80A0F44: cyc -= 2; r6 = r9;
L_80A0F46: cyc -= 2; r5 = r8_;
L_80A0F48: cyc -= 2; { r13 -= 12; u32 ea = r13 & ~3u; w32(ea, r5); ea += 4; w32(ea, r6); ea += 4; w32(ea, r7); ea += 4; }
L_80A0F4A: cyc -= 2; r10 = r0;
L_80A0F4C: cyc -= 2; r0 = 0x7Bu; NZ(r0);
L_80A0F4E: cyc -= 2; r14 = 0x807BF52u;
L_80A0F50: cyc -= 2; { u32 t = r14 + 1718; r14 = 0x80A0F53u; pc = t & ~1u; goto out; }
L_80A0F52: cyc -= 2; CMP(r0, 0x0u);
L_80A0F54: cyc -= 2; if (fz) goto L_80A0F5A;
L_80A0F56: cyc -= 2; r14 = 0x805DF5Au;
L_80A0F58: cyc -= 2; { u32 t = r14 + 686; r14 = 0x80A0F5Bu; pc = t & ~1u; goto out; }
L_80A0F5A: cyc -= 2; r0 = 0x3003DBCu;
L_80A0F5C: cyc -= 2; r0 = rd8(r0 + 0);
L_80A0F5E: cyc -= 2; CMP(r0, 0x45u);
L_80A0F60: cyc -= 2; if (fc && !fz) goto L_80A1044;
L_80A0F62: cyc -= 2; r0 = 0x40u; NZ(r0);
L_80A0F64: cyc -= 2; r14 = 0x801CF68u;
L_80A0F66: cyc -= 2; { u32 t = r14 + 2480; r14 = 0x80A0F69u; pc = t & ~1u; goto out; }
L_80A0F68: cyc -= 2; ADDS(r7, r0, 0x0u);
L_80A0F6A: cyc -= 2; CMP(r7, 0x0u);
L_80A0F6C: cyc -= 2; if (fz) goto L_80A1044;
L_80A0F6E: cyc -= 2; r6 = 0x0u; NZ(r6);
L_80A0F70: cyc -= 2; r0 = 0x1u; NZ(r0);
L_80A0F72: cyc -= 2; r9 = r0;
L_80A0F74: cyc -= 2; r2 = r9;
L_80A0F76: cyc -= 2; r1 = r10;
L_80A0F78: cyc -= 2; w8(r1 + 12, r2);
L_80A0F7A: cyc -= 2; w32(r1 + 100, r7);
L_80A0F7C: cyc -= 2; ADDS(r1, r1, 0x6Eu);
L_80A0F7E: cyc -= 2; r3 = 0x0u; NZ(r3);
L_80A0F80: cyc -= 2; r8_ = r3;
L_80A0F82: cyc -= 2; r0 = 0x96u; NZ(r0);
L_80A0F84: cyc -= 2; { u32 v = r0; fc = (v >> 30) & 1; r0 = v << 2; NZ(r0); }
L_80A0F86: cyc -= 2; w16(r1 + 0, r0);
L_80A0F88: cyc -= 2; r0 = r10;
L_80A0F8A: cyc -= 2; ADDS(r0, r0, 0x6Cu);
L_80A0F8C: cyc -= 2; w16(r0 + 0, r6);
L_80A0F8E: cyc -= 2; r0 = r10;
L_80A0F90: cyc -= 2; w32(r7 + 0, r0);
L_80A0F92: cyc -= 2; r0 = 0x5Cu; NZ(r0);
L_80A0F94: cyc -= 2; r1 = 0x0u; NZ(r1);
L_80A0F96: cyc -= 2; r14 = 0x8049F9Au;
L_80A0F98: cyc -= 2; { u32 t = r14 + 2018; r14 = 0x80A0F9Bu; pc = t & ~1u; goto out; }
L_80A0F9A: cyc -= 2; ADDS(r1, r0, 0x0u);
L_80A0F9C: cyc -= 2; w32(r1 + 100, r7);
L_80A0F9E: cyc -= 2; w32(r7 + 4, r1);
L_80A0FA0: cyc -= 2; r0 = 0x5Du; NZ(r0);
L_80A0FA2: cyc -= 2; r1 = 0x0u; NZ(r1);
L_80A0FA4: cyc -= 2; r14 = 0x8049FA8u;
L_80A0FA6: cyc -= 2; { u32 t = r14 + 2004; r14 = 0x80A0FA9u; pc = t & ~1u; goto out; }
L_80A0FA8: cyc -= 2; ADDS(r1, r0, 0x0u);
L_80A0FAA: cyc -= 2; r4 = 0x3000BF0u;
L_80A0FAC: cyc -= 2; r2 = 0x80u; NZ(r2);
L_80A0FAE: cyc -= 2; { u32 v = r2; fc = (v >> 30) & 1; r2 = v << 2; NZ(r2); }
L_80A0FB0: cyc -= 2; ADDS(r5, r2, 0x0u);
L_80A0FB2: cyc -= 2; r3 = ldr16(r4 + 6);
L_80A0FB4: cyc -= 2; ADDS(r0, r5, r3);
L_80A0FB6: cyc -= 2; w16(r1 + 46, r0);
L_80A0FB8: cyc -= 2; r2 = 0xE0u; NZ(r2);
L_80A0FBA: cyc -= 2; { u32 v = r2; fc = (v >> 30) & 1; r2 = v << 2; NZ(r2); }
L_80A0FBC: cyc -= 2; ADDS(r0, r2, 0x0u);
L_80A0FBE: cyc -= 2; r3 = ldr16(r4 + 8);
L_80A0FC0: cyc -= 2; ADDS(r0, r0, r3);
L_80A0FC2: cyc -= 2; w16(r1 + 50, r0);
L_80A0FC4: cyc -= 2; w32(r1 + 100, r7);
L_80A0FC6: cyc -= 2; w32(r7 + 8, r1);
L_80A0FC8: cyc -= 2; r0 = 0x5Du; NZ(r0);
L_80A0FCA: cyc -= 2; r1 = 0x1u; NZ(r1);
L_80A0FCC: cyc -= 2; r14 = 0x8049FD0u;
L_80A0FCE: cyc -= 2; { u32 t = r14 + 1964; r14 = 0x80A0FD1u; pc = t & ~1u; goto out; }
L_80A0FD0: cyc -= 2; ADDS(r1, r0, 0x0u);
L_80A0FD2: cyc -= 2; r2 = 0x98u; NZ(r2);
L_80A0FD4: cyc -= 2; { u32 v = r2; fc = (v >> 30) & 1; r2 = v << 2; NZ(r2); }
L_80A0FD6: cyc -= 2; ADDS(r0, r2, 0x0u);
L_80A0FD8: cyc -= 2; r3 = ldr16(r4 + 6);
L_80A0FDA: cyc -= 2; ADDS(r0, r0, r3);
L_80A0FDC: cyc -= 2; w16(r1 + 46, r0);
L_80A0FDE: cyc -= 2; r2 = 0xD8u; NZ(r2);
L_80A0FE0: cyc -= 2; { u32 v = r2; fc = (v >> 30) & 1; r2 = v << 2; NZ(r2); }
L_80A0FE2: cyc -= 2; ADDS(r0, r2, 0x0u);
L_80A0FE4: cyc -= 2; r3 = ldr16(r4 + 8);
L_80A0FE6: cyc -= 2; ADDS(r0, r0, r3);
L_80A0FE8: cyc -= 2; w16(r1 + 50, r0);
L_80A0FEA: cyc -= 2; w32(r1 + 100, r7);
L_80A0FEC: cyc -= 2; w32(r7 + 12, r1);
L_80A0FEE: cyc -= 2; r2 = 0x3000F50u;
L_80A0FF0: cyc -= 2; r0 = 0x1E07u;
L_80A0FF2: cyc -= 2; w16(r2 + 44, r0);
L_80A0FF4: cyc -= 2; r0 = ldr16(r2 + 0);
L_80A0FF6: cyc -= 2; r3 = 0x80u; NZ(r3);
L_80A0FF8: cyc -= 2; { u32 v = r3; fc = (v >> 28) & 1; r3 = v << 4; NZ(r3); }
L_80A0FFA: cyc -= 2; ADDS(r1, r3, 0x0u);
L_80A0FFC: cyc -= 2; r0 |= r1; NZ(r0);
L_80A0FFE: cyc -= 2; w16(r2 + 0, r0);
L_80A1000: cyc -= 2; r0 = r10;
L_80A1002: cyc -= 2; ADDS(r0, r0, 0x70u);
L_80A1004: cyc -= 2; w16(r0 + 0, r6);
L_80A1006: cyc -= 2; ADDS(r0, r0, 0x2u);
L_80A1008: cyc -= 2; w16(r0 + 0, r6);
L_80A100A: cyc -= 2; ADDS(r0, r0, 0x2u);
L_80A100C: cyc -= 2; r1 = r8_;
L_80A100E: cyc -= 2; w8(r0 + 0, r1);
L_80A1010: cyc -= 2; ADDS(r0, r0, 0x6u);
L_80A1012: cyc -= 2; w8(r0 + 0, r1);
L_80A1014: cyc -= 2; SUBS(r0, r0, 0x4u);
L_80A1016: cyc -= 2; r1 = 0xC0u; NZ(r1);
L_80A1018: cyc -= 2; w16(r0 + 0, r1);
L_80A101A: cyc -= 2; ADDS(r0, r0, 0x2u);
L_80A101C: cyc -= 2; w16(r0 + 0, r1);
L_80A101E: cyc -= 2; r0 = 0x30010A0u;
L_80A1020: cyc -= 2; ADDS(r0, r0, 0x39u);
L_80A1022: cyc -= 2; r2 = r9;
L_80A1024: cyc -= 2; w8(r0 + 0, r2);
L_80A1026: cyc -= 2; r2 = 0x3003F80u;
L_80A1028: cyc -= 2; r0 = ldr32(r2 + 48);
L_80A102A: cyc -= 2; r1 = 0x80u; NZ(r1);
L_80A102C: cyc -= 2; { u32 v = r1; fc = (v >> 22) & 1; r1 = v << 10; NZ(r1); }
L_80A102E: cyc -= 2; r0 |= r1; NZ(r0);
L_80A1030: cyc -= 2; w32(r2 + 48, r0);
L_80A1032: cyc -= 2; r3 = ldr16(r4 + 6);
L_80A1034: cyc -= 2; ADDS(r5, r5, r3);
L_80A1036: cyc -= 2; w16(r2 + 22, r5);
L_80A1038: cyc -= 2; r1 = 0x84u; NZ(r1);
L_80A103A: cyc -= 2; { u32 v = r1; fc = (v >> 30) & 1; r1 = v << 2; NZ(r1); }
L_80A103C: cyc -= 2; ADDS(r0, r1, 0x0u);
L_80A103E: cyc -= 2; r4 = ldr16(r4 + 8);
L_80A1040: cyc -= 2; ADDS(r0, r0, r4);
L_80A1042: cyc -= 2; w16(r2 + 24, r0);
L_80A1044: cyc -= 2; { u32 ea = r13 & ~3u; r3 = rd32(ea); ea += 4; r4 = rd32(ea); ea += 4; r5 = rd32(ea); ea += 4; r13 = ea; }
L_80A1046: cyc -= 2; r8_ = r3;
L_80A1048: cyc -= 2; r9 = r4;
L_80A104A: cyc -= 2; r10 = r5;
L_80A104C: cyc -= 2; { u32 ea = r13 & ~3u; r4 = rd32(ea); ea += 4; r5 = rd32(ea); ea += 4; r6 = rd32(ea); ea += 4; r7 = rd32(ea); ea += 4; pc = rd32(ea) & ~1u; ea += 4; r13 = ea; goto out; }
    pc = 0x80A104Eu; goto out;
bad:
    cpu_fatal("entrada desconocida", pc);
out:
    SAVE(); G.pc = pc; G.cyc = cyc;
}

void rec_8717(void)
{
    REGS();
    switch (pc) {
    case 0x80A1068u: goto L_80A1068;
    case 0x80A106Au: goto L_80A106A;
    case 0x80A106Cu: goto L_80A106C;
    case 0x80A106Eu: goto L_80A106E;
    case 0x80A1070u: goto L_80A1070;
    case 0x80A1072u: goto L_80A1072;
    case 0x80A1074u: goto L_80A1074;
    case 0x80A1076u: goto L_80A1076;
    case 0x80A1078u: goto L_80A1078;
    case 0x80A107Au: goto L_80A107A;
    case 0x80A107Cu: goto L_80A107C;
    case 0x80A107Eu: goto L_80A107E;
    case 0x80A1080u: goto L_80A1080;
    case 0x80A1082u: goto L_80A1082;
    case 0x80A1084u: goto L_80A1084;
    case 0x80A1086u: goto L_80A1086;
    case 0x80A1088u: goto L_80A1088;
    case 0x80A108Au: goto L_80A108A;
    case 0x80A108Cu: goto L_80A108C;
    case 0x80A108Eu: goto L_80A108E;
    case 0x80A1090u: goto L_80A1090;
    case 0x80A1092u: goto L_80A1092;
    case 0x80A1094u: goto L_80A1094;
    case 0x80A1096u: goto L_80A1096;
    case 0x80A1098u: goto L_80A1098;
    case 0x80A109Au: goto L_80A109A;
    case 0x80A109Cu: goto L_80A109C;
    case 0x80A109Eu: goto L_80A109E;
    case 0x80A10A0u: goto L_80A10A0;
    case 0x80A10A2u: goto L_80A10A2;
    case 0x80A10A4u: goto L_80A10A4;
    case 0x80A10A6u: goto L_80A10A6;
    case 0x80A10A8u: goto L_80A10A8;
    case 0x80A10AAu: goto L_80A10AA;
    case 0x80A10ACu: goto L_80A10AC;
    default: goto bad;
    }
L_80A1068: cyc -= 2; { r13 -= 4; u32 ea = r13 & ~3u; w32(ea, r14); ea += 4; }
L_80A106A: cyc -= 2; ADDS(r3, r0, 0x0u);
L_80A106C: cyc -= 2; ADDS(r1, r3, 0x0u);
L_80A106E: cyc -= 2; ADDS(r1, r1, 0x6Eu);
L_80A1070: cyc -= 2; r0 = ldr16(r1 + 0);
L_80A1072: cyc -= 2; SUBS(r0, r0, 0x1u);
L_80A1074: cyc -= 2; w16(r1 + 0, r0);
L_80A1076: cyc -= 2; { u32 v = r0; fc = (v >> 16) & 1; r0 = v << 16; NZ(r0); }
L_80A1078: cyc -= 2; CMP(r0, 0x0u);
L_80A107A: cyc -= 2; if (!fz) goto L_80A1090;
L_80A107C: cyc -= 2; r0 = 0x2u; NZ(r0);
L_80A107E: cyc -= 2; w8(r3 + 12, r0);
L_80A1080: cyc -= 2; SUBS(r1, r1, 0x2u);
L_80A1082: cyc -= 2; r2 = 0x8u; NZ(r2);
L_80A1084: cyc -= 2; r0 = 0x8u; NZ(r0);
L_80A1086: cyc -= 2; w16(r1 + 0, r0);
L_80A1088: cyc -= 2; r0 = ldr32(r3 + 100);
L_80A108A: cyc -= 2; r0 = ldr32(r0 + 4);
L_80A108C: cyc -= 2; ADDS(r0, r0, 0x45u);
L_80A108E: cyc -= 2; w8(r0 + 0, r2);
L_80A1090: cyc -= 2; r2 = 0x3003F80u;
L_80A1092: cyc -= 2; r1 = 0x3000BF0u;
L_80A1094: cyc -= 2; r3 = 0x80u; NZ(r3);
L_80A1096: cyc -= 2; { u32 v = r3; fc = (v >> 30) & 1; r3 = v << 2; NZ(r3); }
L_80A1098: cyc -= 2; ADDS(r0, r3, 0x0u);
L_80A109A: cyc -= 2; r3 = ldr16(r1 + 6);
L_80A109C: cyc -= 2; ADDS(r0, r0, r3);
L_80A109E: cyc -= 2; w16(r2 + 22, r0);
L_80A10A0: cyc -= 2; r3 = 0x84u; NZ(r3);
L_80A10A2: cyc -= 2; { u32 v = r3; fc = (v >> 30) & 1; r3 = v << 2; NZ(r3); }
L_80A10A4: cyc -= 2; ADDS(r0, r3, 0x0u);
L_80A10A6: cyc -= 2; r1 = ldr16(r1 + 8);
L_80A10A8: cyc -= 2; ADDS(r0, r0, r1);
L_80A10AA: cyc -= 2; w16(r2 + 24, r0);
L_80A10AC: cyc -= 2; { u32 ea = r13 & ~3u; pc = rd32(ea) & ~1u; ea += 4; r13 = ea; goto out; }
    pc = 0x80A10AEu; goto out;
bad:
    cpu_fatal("entrada desconocida", pc);
out:
    SAVE(); G.pc = pc; G.cyc = cyc;
}

void rec_8718(void)
{
    REGS();
    switch (pc) {
    case 0x80A10B8u: goto L_80A10B8;
    case 0x80A10BAu: goto L_80A10BA;
    case 0x80A10BCu: goto L_80A10BC;
    case 0x80A10BEu: goto L_80A10BE;
    case 0x80A10C0u: goto L_80A10C0;
    case 0x80A10C2u: goto L_80A10C2;
    case 0x80A10C4u: goto L_80A10C4;
    case 0x80A10C6u: goto L_80A10C6;
    case 0x80A10C8u: goto L_80A10C8;
    case 0x80A10CAu: goto L_80A10CA;
    case 0x80A10CCu: goto L_80A10CC;
    case 0x80A10CEu: goto L_80A10CE;
    case 0x80A10D0u: goto L_80A10D0;
    case 0x80A10D2u: goto L_80A10D2;
    case 0x80A10D4u: goto L_80A10D4;
    case 0x80A10D6u: goto L_80A10D6;
    case 0x80A10D8u: goto L_80A10D8;
    case 0x80A10DAu: goto L_80A10DA;
    case 0x80A10DCu: goto L_80A10DC;
    case 0x80A10DEu: goto L_80A10DE;
    case 0x80A10E0u: goto L_80A10E0;
    case 0x80A10E2u: goto L_80A10E2;
    case 0x80A10E4u: goto L_80A10E4;
    case 0x80A10E6u: goto L_80A10E6;
    case 0x80A10E8u: goto L_80A10E8;
    case 0x80A10EAu: goto L_80A10EA;
    case 0x80A10ECu: goto L_80A10EC;
    case 0x80A10EEu: goto L_80A10EE;
    case 0x80A10F0u: goto L_80A10F0;
    case 0x80A10F2u: goto L_80A10F2;
    case 0x80A10F4u: goto L_80A10F4;
    case 0x80A10F6u: goto L_80A10F6;
    case 0x80A10F8u: goto L_80A10F8;
    case 0x80A10FAu: goto L_80A10FA;
    case 0x80A10FCu: goto L_80A10FC;
    case 0x80A10FEu: goto L_80A10FE;
    case 0x80A1100u: goto L_80A1100;
    case 0x80A1102u: goto L_80A1102;
    case 0x80A1104u: goto L_80A1104;
    case 0x80A1106u: goto L_80A1106;
    case 0x80A1108u: goto L_80A1108;
    case 0x80A110Au: goto L_80A110A;
    case 0x80A110Cu: goto L_80A110C;
    case 0x80A110Eu: goto L_80A110E;
    case 0x80A1110u: goto L_80A1110;
    case 0x80A1112u: goto L_80A1112;
    case 0x80A1114u: goto L_80A1114;
    case 0x80A1116u: goto L_80A1116;
    case 0x80A1118u: goto L_80A1118;
    case 0x80A111Au: goto L_80A111A;
    case 0x80A111Cu: goto L_80A111C;
    case 0x80A111Eu: goto L_80A111E;
    default: goto bad;
    }
L_80A10B8: cyc -= 2; { r13 -= 4; u32 ea = r13 & ~3u; w32(ea, r14); ea += 4; }
L_80A10BA: cyc -= 2; ADDS(r3, r0, 0x0u);
L_80A10BC: cyc -= 2; r0 = ldr32(r3 + 100);
L_80A10BE: cyc -= 2; r0 = ldr32(r0 + 4);
L_80A10C0: cyc -= 2; ADDS(r0, r0, 0x45u);
L_80A10C2: cyc -= 2; r0 = rd8(r0 + 0);
L_80A10C4: cyc -= 2; CMP(r0, 0x0u);
L_80A10C6: cyc -= 2; if (!fz) goto L_80A1102;
L_80A10C8: cyc -= 2; r0 = 0x3u; NZ(r0);
L_80A10CA: cyc -= 2; w8(r3 + 12, r0);
L_80A10CC: cyc -= 2; r0 = 0x23u; NZ(r0);
L_80A10CE: cyc -= 2; w8(r3 + 14, r0);
L_80A10D0: cyc -= 2; ADDS(r1, r3, 0x0u);
L_80A10D2: cyc -= 2; ADDS(r1, r1, 0x6Cu);
L_80A10D4: cyc -= 2; r2 = 0x1u; NZ(r2);
L_80A10D6: cyc -= 2; r0 = 0x1u; NZ(r0);
L_80A10D8: cyc -= 2; w16(r1 + 0, r0);
L_80A10DA: cyc -= 2; ADDS(r1, r1, 0xCu);
L_80A10DC: cyc -= 2; r0 = 0x80u; NZ(r0);
L_80A10DE: cyc -= 2; { u32 v = r0; fc = (v >> 29) & 1; r0 = v << 3; NZ(r0); }
L_80A10E0: cyc -= 2; w16(r1 + 0, r0);
L_80A10E2: cyc -= 2; ADDS(r0, r3, 0x0u);
L_80A10E4: cyc -= 2; ADDS(r0, r0, 0x7Bu);
L_80A10E6: cyc -= 2; w8(r0 + 0, r2);
L_80A10E8: cyc -= 2; r0 = ldr32(r3 + 100);
L_80A10EA: cyc -= 2; r0 = ldr32(r0 + 8);
L_80A10EC: cyc -= 2; ADDS(r0, r0, 0x45u);
L_80A10EE: cyc -= 2; r1 = 0xCu; NZ(r1);
L_80A10F0: cyc -= 2; w8(r0 + 0, r1);
L_80A10F2: cyc -= 2; r0 = 0x94u; NZ(r0);
L_80A10F4: cyc -= 2; { u32 v = r0; fc = (v >> 31) & 1; r0 = v << 1; NZ(r0); }
L_80A10F6: cyc -= 2; r14 = 0x80A20FAu;
L_80A10F8: cyc -= 2; { u32 t = r14 + 2438; r14 = 0x80A10FBu; pc = t & ~1u; goto out; }
L_80A10FA: cyc -= 2; r0 = 0x96u; NZ(r0);
L_80A10FC: cyc -= 2; r1 = 0x1u; NZ(r1);
L_80A10FE: cyc -= 2; r14 = 0x8080102u;
L_80A1100: cyc -= 2; { u32 t = r14 + 578; r14 = 0x80A1103u; pc = t & ~1u; goto out; }
L_80A1102: cyc -= 2; r2 = 0x3003F80u;
L_80A1104: cyc -= 2; r1 = 0x3000BF0u;
L_80A1106: cyc -= 2; r3 = 0x80u; NZ(r3);
L_80A1108: cyc -= 2; { u32 v = r3; fc = (v >> 30) & 1; r3 = v << 2; NZ(r3); }
L_80A110A: cyc -= 2; ADDS(r0, r3, 0x0u);
L_80A110C: cyc -= 2; r3 = ldr16(r1 + 6);
L_80A110E: cyc -= 2; ADDS(r0, r0, r3);
L_80A1110: cyc -= 2; w16(r2 + 22, r0);
L_80A1112: cyc -= 2; r3 = 0x84u; NZ(r3);
L_80A1114: cyc -= 2; { u32 v = r3; fc = (v >> 30) & 1; r3 = v << 2; NZ(r3); }
L_80A1116: cyc -= 2; ADDS(r0, r3, 0x0u);
L_80A1118: cyc -= 2; r1 = ldr16(r1 + 8);
L_80A111A: cyc -= 2; ADDS(r0, r0, r1);
L_80A111C: cyc -= 2; w16(r2 + 24, r0);
L_80A111E: cyc -= 2; { u32 ea = r13 & ~3u; pc = rd32(ea) & ~1u; ea += 4; r13 = ea; goto out; }
    pc = 0x80A1120u; goto out;
bad:
    cpu_fatal("entrada desconocida", pc);
out:
    SAVE(); G.pc = pc; G.cyc = cyc;
}

void rec_8719(void)
{
    REGS();
    switch (pc) {
    case 0x80A1128u: goto L_80A1128;
    case 0x80A112Au: goto L_80A112A;
    case 0x80A112Cu: goto L_80A112C;
    case 0x80A112Eu: goto L_80A112E;
    case 0x80A1130u: goto L_80A1130;
    case 0x80A1132u: goto L_80A1132;
    case 0x80A1134u: goto L_80A1134;
    case 0x80A1136u: goto L_80A1136;
    case 0x80A1138u: goto L_80A1138;
    case 0x80A113Au: goto L_80A113A;
    case 0x80A113Cu: goto L_80A113C;
    case 0x80A113Eu: goto L_80A113E;
    case 0x80A1140u: goto L_80A1140;
    case 0x80A1142u: goto L_80A1142;
    case 0x80A1144u: goto L_80A1144;
    case 0x80A1146u: goto L_80A1146;
    case 0x80A1148u: goto L_80A1148;
    case 0x80A114Au: goto L_80A114A;
    case 0x80A114Cu: goto L_80A114C;
    case 0x80A114Eu: goto L_80A114E;
    case 0x80A1150u: goto L_80A1150;
    case 0x80A1152u: goto L_80A1152;
    case 0x80A1154u: goto L_80A1154;
    case 0x80A1156u: goto L_80A1156;
    case 0x80A1158u: goto L_80A1158;
    case 0x80A115Au: goto L_80A115A;
    case 0x80A115Cu: goto L_80A115C;
    case 0x80A115Eu: goto L_80A115E;
    case 0x80A1160u: goto L_80A1160;
    case 0x80A1162u: goto L_80A1162;
    case 0x80A1164u: goto L_80A1164;
    case 0x80A1166u: goto L_80A1166;
    case 0x80A1168u: goto L_80A1168;
    case 0x80A116Au: goto L_80A116A;
    case 0x80A116Cu: goto L_80A116C;
    case 0x80A116Eu: goto L_80A116E;
    case 0x80A1170u: goto L_80A1170;
    case 0x80A1172u: goto L_80A1172;
    case 0x80A1174u: goto L_80A1174;
    case 0x80A1176u: goto L_80A1176;
    case 0x80A1178u: goto L_80A1178;
    case 0x80A117Au: goto L_80A117A;
    case 0x80A117Cu: goto L_80A117C;
    case 0x80A117Eu: goto L_80A117E;
    case 0x80A1180u: goto L_80A1180;
    case 0x80A1182u: goto L_80A1182;
    case 0x80A1184u: goto L_80A1184;
    case 0x80A1186u: goto L_80A1186;
    case 0x80A1188u: goto L_80A1188;
    case 0x80A118Au: goto L_80A118A;
    case 0x80A118Cu: goto L_80A118C;
    case 0x80A118Eu: goto L_80A118E;
    default: goto bad;
    }
L_80A1128: cyc -= 2; { r13 -= 8; u32 ea = r13 & ~3u; w32(ea, r4); ea += 4; w32(ea, r14); ea += 4; }
L_80A112A: cyc -= 2; ADDS(r4, r0, 0x0u);
L_80A112C: cyc -= 2; r14 = 0x80A1130u;
L_80A112E: cyc -= 2; { u32 t = r14 + 1756; r14 = 0x80A1131u; pc = t & ~1u; goto out; }
L_80A1130: cyc -= 2; r3 = ldr32(r4 + 100);
L_80A1132: cyc -= 2; r2 = ldr32(r3 + 8);
L_80A1134: cyc -= 2; ADDS(r0, r2, 0x0u);
L_80A1136: cyc -= 2; ADDS(r0, r0, 0x45u);
L_80A1138: cyc -= 2; r0 = rd8(r0 + 0);
L_80A113A: cyc -= 2; CMP(r0, 0x0u);
L_80A113C: cyc -= 2; if (!fz) { pc = 0x80A1198u; goto out; }
L_80A113E: cyc -= 2; ADDS(r0, r4, 0x0u);
L_80A1140: cyc -= 2; ADDS(r1, r2, 0x0u);
L_80A1142: cyc -= 2; r14 = 0x80A1146u;
L_80A1144: cyc -= 2; { u32 t = r14 + 1934; r14 = 0x80A1147u; pc = t & ~1u; goto out; }
L_80A1146: cyc -= 2; CMP(r0, 0x0u);
L_80A1148: cyc -= 2; if (fz) goto L_80A1172;
L_80A114A: cyc -= 2; r0 = 0x4u; NZ(r0);
L_80A114C: cyc -= 2; w8(r4 + 12, r0);
L_80A114E: cyc -= 2; ADDS(r1, r4, 0x0u);
L_80A1150: cyc -= 2; ADDS(r1, r1, 0x6Cu);
L_80A1152: cyc -= 2; r0 = 0x10u; NZ(r0);
L_80A1154: cyc -= 2; w16(r1 + 0, r0);
L_80A1156: cyc -= 2; ADDS(r1, r1, 0xCu);
L_80A1158: cyc -= 2; r0 = 0xC0u; NZ(r0);
L_80A115A: cyc -= 2; w16(r1 + 0, r0);
L_80A115C: cyc -= 2; r0 = ldr32(r4 + 100);
L_80A115E: cyc -= 2; r0 = ldr32(r0 + 4);
L_80A1160: cyc -= 2; r1 = rd8(r0 + 20);
L_80A1162: cyc -= 2; ADDS(r0, r4, 0x0u);
L_80A1164: cyc -= 2; r14 = 0x80A1168u;
L_80A1166: cyc -= 2; { u32 t = r14 + 1060; r14 = 0x80A1169u; pc = t & ~1u; goto out; }
L_80A1168: cyc -= 2; r0 = ldr32(r4 + 100);
L_80A116A: cyc -= 2; r0 = ldr32(r0 + 4);
L_80A116C: cyc -= 2; ADDS(r0, r0, 0x45u);
L_80A116E: cyc -= 2; r1 = 0x18u; NZ(r1);
L_80A1170: cyc -= 2; w8(r0 + 0, r1);
L_80A1172: cyc -= 2; r2 = 0x3003F80u;
L_80A1174: cyc -= 2; r1 = 0x3000BF0u;
L_80A1176: cyc -= 2; r3 = 0x80u; NZ(r3);
L_80A1178: cyc -= 2; { u32 v = r3; fc = (v >> 30) & 1; r3 = v << 2; NZ(r3); }
L_80A117A: cyc -= 2; ADDS(r0, r3, 0x0u);
L_80A117C: cyc -= 2; r3 = ldr16(r1 + 6);
L_80A117E: cyc -= 2; ADDS(r0, r0, r3);
L_80A1180: cyc -= 2; w16(r2 + 22, r0);
L_80A1182: cyc -= 2; r3 = 0x84u; NZ(r3);
L_80A1184: cyc -= 2; { u32 v = r3; fc = (v >> 30) & 1; r3 = v << 2; NZ(r3); }
L_80A1186: cyc -= 2; ADDS(r0, r3, 0x0u);
L_80A1188: cyc -= 2; r1 = ldr16(r1 + 8);
L_80A118A: cyc -= 2; ADDS(r0, r0, r1);
L_80A118C: cyc -= 2; w16(r2 + 24, r0);
L_80A118E: cyc -= 2; { pc = 0x80A11A4u; goto out; }
    pc = 0x80A1190u; goto out;
bad:
    cpu_fatal("entrada desconocida", pc);
out:
    SAVE(); G.pc = pc; G.cyc = cyc;
}

void rec_8720(void)
{
    REGS();
    switch (pc) {
    case 0x80A1198u: goto L_80A1198;
    case 0x80A119Au: goto L_80A119A;
    case 0x80A119Cu: goto L_80A119C;
    case 0x80A119Eu: goto L_80A119E;
    case 0x80A11A0u: goto L_80A11A0;
    case 0x80A11A2u: goto L_80A11A2;
    case 0x80A11A4u: goto L_80A11A4;
    default: goto bad;
    }
L_80A1198: cyc -= 2; r1 = 0x3003F80u;
L_80A119A: cyc -= 2; r0 = ldr16(r2 + 46);
L_80A119C: cyc -= 2; w16(r1 + 22, r0);
L_80A119E: cyc -= 2; r0 = ldr32(r3 + 8);
L_80A11A0: cyc -= 2; r0 = ldr16(r0 + 50);
L_80A11A2: cyc -= 2; w16(r1 + 24, r0);
L_80A11A4: cyc -= 2; { u32 ea = r13 & ~3u; r4 = rd32(ea); ea += 4; pc = rd32(ea) & ~1u; ea += 4; r13 = ea; goto out; }
    pc = 0x80A11A6u; goto out;
bad:
    cpu_fatal("entrada desconocida", pc);
out:
    SAVE(); G.pc = pc; G.cyc = cyc;
}

void rec_8721(void)
{
    REGS();
    switch (pc) {
    case 0x80A11ACu: goto L_80A11AC;
    case 0x80A11AEu: goto L_80A11AE;
    case 0x80A11B0u: goto L_80A11B0;
    case 0x80A11B2u: goto L_80A11B2;
    case 0x80A11B4u: goto L_80A11B4;
    case 0x80A11B6u: goto L_80A11B6;
    case 0x80A11B8u: goto L_80A11B8;
    case 0x80A11BAu: goto L_80A11BA;
    case 0x80A11BCu: goto L_80A11BC;
    case 0x80A11BEu: goto L_80A11BE;
    case 0x80A11C0u: goto L_80A11C0;
    case 0x80A11C2u: goto L_80A11C2;
    case 0x80A11C4u: goto L_80A11C4;
    case 0x80A11C6u: goto L_80A11C6;
    case 0x80A11C8u: goto L_80A11C8;
    case 0x80A11CAu: goto L_80A11CA;
    case 0x80A11CCu: goto L_80A11CC;
    case 0x80A11CEu: goto L_80A11CE;
    case 0x80A11D0u: goto L_80A11D0;
    case 0x80A11D2u: goto L_80A11D2;
    case 0x80A11D4u: goto L_80A11D4;
    case 0x80A11D6u: goto L_80A11D6;
    case 0x80A11D8u: goto L_80A11D8;
    case 0x80A11DAu: goto L_80A11DA;
    case 0x80A11DCu: goto L_80A11DC;
    case 0x80A11DEu: goto L_80A11DE;
    case 0x80A11E0u: goto L_80A11E0;
    case 0x80A11E2u: goto L_80A11E2;
    case 0x80A11E4u: goto L_80A11E4;
    case 0x80A11E6u: goto L_80A11E6;
    case 0x80A11E8u: goto L_80A11E8;
    case 0x80A11EAu: goto L_80A11EA;
    case 0x80A11ECu: goto L_80A11EC;
    case 0x80A11EEu: goto L_80A11EE;
    case 0x80A11F0u: goto L_80A11F0;
    case 0x80A11F2u: goto L_80A11F2;
    case 0x80A11F4u: goto L_80A11F4;
    case 0x80A11F6u: goto L_80A11F6;
    case 0x80A11F8u: goto L_80A11F8;
    case 0x80A11FAu: goto L_80A11FA;
    case 0x80A11FCu: goto L_80A11FC;
    case 0x80A11FEu: goto L_80A11FE;
    case 0x80A1200u: goto L_80A1200;
    case 0x80A1202u: goto L_80A1202;
    case 0x80A1204u: goto L_80A1204;
    case 0x80A1206u: goto L_80A1206;
    case 0x80A1208u: goto L_80A1208;
    case 0x80A120Au: goto L_80A120A;
    case 0x80A120Cu: goto L_80A120C;
    case 0x80A120Eu: goto L_80A120E;
    default: goto bad;
    }
L_80A11AC: cyc -= 2; { r13 -= 4; u32 ea = r13 & ~3u; w32(ea, r14); ea += 4; }
L_80A11AE: cyc -= 2; ADDS(r2, r0, 0x0u);
L_80A11B0: cyc -= 2; r1 = ldr32(r2 + 100);
L_80A11B2: cyc -= 2; r0 = ldr32(r1 + 4);
L_80A11B4: cyc -= 2; ADDS(r0, r0, 0x45u);
L_80A11B6: cyc -= 2; r0 = rd8(r0 + 0);
L_80A11B8: cyc -= 2; CMP(r0, 0x0u);
L_80A11BA: cyc -= 2; if (!fz) goto L_80A11F2;
L_80A11BC: cyc -= 2; r0 = ldr32(r1 + 8);
L_80A11BE: cyc -= 2; ADDS(r0, r0, 0x45u);
L_80A11C0: cyc -= 2; r1 = 0xCu; NZ(r1);
L_80A11C2: cyc -= 2; w8(r0 + 0, r1);
L_80A11C4: cyc -= 2; r0 = 0x5u; NZ(r0);
L_80A11C6: cyc -= 2; w8(r2 + 12, r0);
L_80A11C8: cyc -= 2; r0 = 0x23u; NZ(r0);
L_80A11CA: cyc -= 2; w8(r2 + 14, r0);
L_80A11CC: cyc -= 2; ADDS(r1, r2, 0x0u);
L_80A11CE: cyc -= 2; ADDS(r1, r1, 0x6Cu);
L_80A11D0: cyc -= 2; r0 = 0x2u; NZ(r0);
L_80A11D2: cyc -= 2; w16(r1 + 0, r0);
L_80A11D4: cyc -= 2; ADDS(r1, r1, 0xCu);
L_80A11D6: cyc -= 2; r0 = 0x80u; NZ(r0);
L_80A11D8: cyc -= 2; { u32 v = r0; fc = (v >> 29) & 1; r0 = v << 3; NZ(r0); }
L_80A11DA: cyc -= 2; w16(r1 + 0, r0);
L_80A11DC: cyc -= 2; ADDS(r1, r1, 0x3u);
L_80A11DE: cyc -= 2; r0 = 0x1u; NZ(r0);
L_80A11E0: cyc -= 2; w8(r1 + 0, r0);
L_80A11E2: cyc -= 2; r0 = 0x94u; NZ(r0);
L_80A11E4: cyc -= 2; { u32 v = r0; fc = (v >> 31) & 1; r0 = v << 1; NZ(r0); }
L_80A11E6: cyc -= 2; r14 = 0x80A21EAu;
L_80A11E8: cyc -= 2; { u32 t = r14 + 2198; r14 = 0x80A11EBu; pc = t & ~1u; goto out; }
L_80A11EA: cyc -= 2; r0 = 0x96u; NZ(r0);
L_80A11EC: cyc -= 2; r1 = 0x1u; NZ(r1);
L_80A11EE: cyc -= 2; r14 = 0x80801F2u;
L_80A11F0: cyc -= 2; { u32 t = r14 + 338; r14 = 0x80A11F3u; pc = t & ~1u; goto out; }
L_80A11F2: cyc -= 2; r2 = 0x3003F80u;
L_80A11F4: cyc -= 2; r1 = 0x3000BF0u;
L_80A11F6: cyc -= 2; r3 = 0x80u; NZ(r3);
L_80A11F8: cyc -= 2; { u32 v = r3; fc = (v >> 30) & 1; r3 = v << 2; NZ(r3); }
L_80A11FA: cyc -= 2; ADDS(r0, r3, 0x0u);
L_80A11FC: cyc -= 2; r3 = ldr16(r1 + 6);
L_80A11FE: cyc -= 2; ADDS(r0, r0, r3);
L_80A1200: cyc -= 2; w16(r2 + 22, r0);
L_80A1202: cyc -= 2; r3 = 0x84u; NZ(r3);
L_80A1204: cyc -= 2; { u32 v = r3; fc = (v >> 30) & 1; r3 = v << 2; NZ(r3); }
L_80A1206: cyc -= 2; ADDS(r0, r3, 0x0u);
L_80A1208: cyc -= 2; r1 = ldr16(r1 + 8);
L_80A120A: cyc -= 2; ADDS(r0, r0, r1);
L_80A120C: cyc -= 2; w16(r2 + 24, r0);
L_80A120E: cyc -= 2; { u32 ea = r13 & ~3u; pc = rd32(ea) & ~1u; ea += 4; r13 = ea; goto out; }
    pc = 0x80A1210u; goto out;
bad:
    cpu_fatal("entrada desconocida", pc);
out:
    SAVE(); G.pc = pc; G.cyc = cyc;
}

void rec_8722(void)
{
    REGS();
    switch (pc) {
    case 0x80A1218u: goto L_80A1218;
    case 0x80A121Au: goto L_80A121A;
    case 0x80A121Cu: goto L_80A121C;
    case 0x80A121Eu: goto L_80A121E;
    case 0x80A1220u: goto L_80A1220;
    case 0x80A1222u: goto L_80A1222;
    case 0x80A1224u: goto L_80A1224;
    case 0x80A1226u: goto L_80A1226;
    case 0x80A1228u: goto L_80A1228;
    case 0x80A122Au: goto L_80A122A;
    case 0x80A122Cu: goto L_80A122C;
    case 0x80A122Eu: goto L_80A122E;
    case 0x80A1230u: goto L_80A1230;
    case 0x80A1232u: goto L_80A1232;
    case 0x80A1234u: goto L_80A1234;
    case 0x80A1236u: goto L_80A1236;
    case 0x80A1238u: goto L_80A1238;
    case 0x80A123Au: goto L_80A123A;
    case 0x80A123Cu: goto L_80A123C;
    case 0x80A123Eu: goto L_80A123E;
    case 0x80A1240u: goto L_80A1240;
    case 0x80A1242u: goto L_80A1242;
    case 0x80A1244u: goto L_80A1244;
    case 0x80A1246u: goto L_80A1246;
    case 0x80A1248u: goto L_80A1248;
    case 0x80A124Au: goto L_80A124A;
    case 0x80A124Cu: goto L_80A124C;
    case 0x80A124Eu: goto L_80A124E;
    case 0x80A1250u: goto L_80A1250;
    case 0x80A1252u: goto L_80A1252;
    case 0x80A1254u: goto L_80A1254;
    case 0x80A1256u: goto L_80A1256;
    case 0x80A1258u: goto L_80A1258;
    case 0x80A125Au: goto L_80A125A;
    case 0x80A125Cu: goto L_80A125C;
    case 0x80A125Eu: goto L_80A125E;
    case 0x80A1260u: goto L_80A1260;
    case 0x80A1262u: goto L_80A1262;
    case 0x80A1264u: goto L_80A1264;
    case 0x80A1266u: goto L_80A1266;
    case 0x80A1268u: goto L_80A1268;
    case 0x80A126Au: goto L_80A126A;
    case 0x80A126Cu: goto L_80A126C;
    case 0x80A126Eu: goto L_80A126E;
    case 0x80A1270u: goto L_80A1270;
    case 0x80A1272u: goto L_80A1272;
    case 0x80A1274u: goto L_80A1274;
    case 0x80A1276u: goto L_80A1276;
    case 0x80A1278u: goto L_80A1278;
    case 0x80A127Au: goto L_80A127A;
    case 0x80A127Cu: goto L_80A127C;
    case 0x80A127Eu: goto L_80A127E;
    default: goto bad;
    }
L_80A1218: cyc -= 2; { r13 -= 8; u32 ea = r13 & ~3u; w32(ea, r4); ea += 4; w32(ea, r14); ea += 4; }
L_80A121A: cyc -= 2; ADDS(r4, r0, 0x0u);
L_80A121C: cyc -= 2; r14 = 0x80A1220u;
L_80A121E: cyc -= 2; { u32 t = r14 + 1516; r14 = 0x80A1221u; pc = t & ~1u; goto out; }
L_80A1220: cyc -= 2; r3 = ldr32(r4 + 100);
L_80A1222: cyc -= 2; r2 = ldr32(r3 + 12);
L_80A1224: cyc -= 2; ADDS(r0, r2, 0x0u);
L_80A1226: cyc -= 2; ADDS(r0, r0, 0x45u);
L_80A1228: cyc -= 2; r0 = rd8(r0 + 0);
L_80A122A: cyc -= 2; CMP(r0, 0x0u);
L_80A122C: cyc -= 2; if (!fz) { pc = 0x80A1288u; goto out; }
L_80A122E: cyc -= 2; ADDS(r0, r4, 0x0u);
L_80A1230: cyc -= 2; ADDS(r1, r2, 0x0u);
L_80A1232: cyc -= 2; r14 = 0x80A1236u;
L_80A1234: cyc -= 2; { u32 t = r14 + 1694; r14 = 0x80A1237u; pc = t & ~1u; goto out; }
L_80A1236: cyc -= 2; CMP(r0, 0x0u);
L_80A1238: cyc -= 2; if (fz) goto L_80A1262;
L_80A123A: cyc -= 2; r0 = 0x6u; NZ(r0);
L_80A123C: cyc -= 2; w8(r4 + 12, r0);
L_80A123E: cyc -= 2; ADDS(r1, r4, 0x0u);
L_80A1240: cyc -= 2; ADDS(r1, r1, 0x6Cu);
L_80A1242: cyc -= 2; r0 = 0x20u; NZ(r0);
L_80A1244: cyc -= 2; w16(r1 + 0, r0);
L_80A1246: cyc -= 2; ADDS(r1, r1, 0xCu);
L_80A1248: cyc -= 2; r0 = 0xC0u; NZ(r0);
L_80A124A: cyc -= 2; w16(r1 + 0, r0);
L_80A124C: cyc -= 2; r0 = ldr32(r4 + 100);
L_80A124E: cyc -= 2; r0 = ldr32(r0 + 4);
L_80A1250: cyc -= 2; r1 = rd8(r0 + 20);
L_80A1252: cyc -= 2; ADDS(r0, r4, 0x0u);
L_80A1254: cyc -= 2; r14 = 0x80A1258u;
L_80A1256: cyc -= 2; { u32 t = r14 + 820; r14 = 0x80A1259u; pc = t & ~1u; goto out; }
L_80A1258: cyc -= 2; r0 = ldr32(r4 + 100);
L_80A125A: cyc -= 2; r0 = ldr32(r0 + 4);
L_80A125C: cyc -= 2; ADDS(r0, r0, 0x45u);
L_80A125E: cyc -= 2; r1 = 0x18u; NZ(r1);
L_80A1260: cyc -= 2; w8(r0 + 0, r1);
L_80A1262: cyc -= 2; r2 = 0x3003F80u;
L_80A1264: cyc -= 2; r1 = 0x3000BF0u;
L_80A1266: cyc -= 2; r3 = 0x80u; NZ(r3);
L_80A1268: cyc -= 2; { u32 v = r3; fc = (v >> 30) & 1; r3 = v << 2; NZ(r3); }
L_80A126A: cyc -= 2; ADDS(r0, r3, 0x0u);
L_80A126C: cyc -= 2; r3 = ldr16(r1 + 6);
L_80A126E: cyc -= 2; ADDS(r0, r0, r3);
L_80A1270: cyc -= 2; w16(r2 + 22, r0);
L_80A1272: cyc -= 2; r3 = 0x84u; NZ(r3);
L_80A1274: cyc -= 2; { u32 v = r3; fc = (v >> 30) & 1; r3 = v << 2; NZ(r3); }
L_80A1276: cyc -= 2; ADDS(r0, r3, 0x0u);
L_80A1278: cyc -= 2; r1 = ldr16(r1 + 8);
L_80A127A: cyc -= 2; ADDS(r0, r0, r1);
L_80A127C: cyc -= 2; w16(r2 + 24, r0);
L_80A127E: cyc -= 2; { pc = 0x80A1294u; goto out; }
    pc = 0x80A1280u; goto out;
bad:
    cpu_fatal("entrada desconocida", pc);
out:
    SAVE(); G.pc = pc; G.cyc = cyc;
}

void rec_8723(void)
{
    REGS();
    switch (pc) {
    case 0x80A1288u: goto L_80A1288;
    case 0x80A128Au: goto L_80A128A;
    case 0x80A128Cu: goto L_80A128C;
    case 0x80A128Eu: goto L_80A128E;
    case 0x80A1290u: goto L_80A1290;
    case 0x80A1292u: goto L_80A1292;
    case 0x80A1294u: goto L_80A1294;
    default: goto bad;
    }
L_80A1288: cyc -= 2; r1 = 0x3003F80u;
L_80A128A: cyc -= 2; r0 = ldr16(r2 + 46);
L_80A128C: cyc -= 2; w16(r1 + 22, r0);
L_80A128E: cyc -= 2; r0 = ldr32(r3 + 12);
L_80A1290: cyc -= 2; r0 = ldr16(r0 + 50);
L_80A1292: cyc -= 2; w16(r1 + 24, r0);
L_80A1294: cyc -= 2; { u32 ea = r13 & ~3u; r4 = rd32(ea); ea += 4; pc = rd32(ea) & ~1u; ea += 4; r13 = ea; goto out; }
    pc = 0x80A1296u; goto out;
bad:
    cpu_fatal("entrada desconocida", pc);
out:
    SAVE(); G.pc = pc; G.cyc = cyc;
}

void rec_8724(void)
{
    REGS();
    switch (pc) {
    case 0x80A129Cu: goto L_80A129C;
    case 0x80A129Eu: goto L_80A129E;
    case 0x80A12A0u: goto L_80A12A0;
    case 0x80A12A2u: goto L_80A12A2;
    case 0x80A12A4u: goto L_80A12A4;
    case 0x80A12A6u: goto L_80A12A6;
    case 0x80A12A8u: goto L_80A12A8;
    case 0x80A12AAu: goto L_80A12AA;
    case 0x80A12ACu: goto L_80A12AC;
    case 0x80A12AEu: goto L_80A12AE;
    case 0x80A12B0u: goto L_80A12B0;
    case 0x80A12B2u: goto L_80A12B2;
    case 0x80A12B4u: goto L_80A12B4;
    case 0x80A12B6u: goto L_80A12B6;
    case 0x80A12B8u: goto L_80A12B8;
    case 0x80A12BAu: goto L_80A12BA;
    case 0x80A12BCu: goto L_80A12BC;
    case 0x80A12BEu: goto L_80A12BE;
    case 0x80A12C0u: goto L_80A12C0;
    case 0x80A12C2u: goto L_80A12C2;
    case 0x80A12C4u: goto L_80A12C4;
    case 0x80A12C6u: goto L_80A12C6;
    case 0x80A12C8u: goto L_80A12C8;
    case 0x80A12CAu: goto L_80A12CA;
    case 0x80A12CCu: goto L_80A12CC;
    case 0x80A12CEu: goto L_80A12CE;
    case 0x80A12D0u: goto L_80A12D0;
    case 0x80A12D2u: goto L_80A12D2;
    case 0x80A12D4u: goto L_80A12D4;
    case 0x80A12D6u: goto L_80A12D6;
    case 0x80A12D8u: goto L_80A12D8;
    case 0x80A12DAu: goto L_80A12DA;
    case 0x80A12DCu: goto L_80A12DC;
    case 0x80A12DEu: goto L_80A12DE;
    case 0x80A12E0u: goto L_80A12E0;
    case 0x80A12E2u: goto L_80A12E2;
    case 0x80A12E4u: goto L_80A12E4;
    case 0x80A12E6u: goto L_80A12E6;
    case 0x80A12E8u: goto L_80A12E8;
    case 0x80A12EAu: goto L_80A12EA;
    case 0x80A12ECu: goto L_80A12EC;
    case 0x80A12EEu: goto L_80A12EE;
    case 0x80A12F0u: goto L_80A12F0;
    case 0x80A12F2u: goto L_80A12F2;
    case 0x80A12F4u: goto L_80A12F4;
    case 0x80A12F6u: goto L_80A12F6;
    case 0x80A12F8u: goto L_80A12F8;
    default: goto bad;
    }
L_80A129C: cyc -= 2; { r13 -= 4; u32 ea = r13 & ~3u; w32(ea, r14); ea += 4; }
L_80A129E: cyc -= 2; ADDS(r2, r0, 0x0u);
L_80A12A0: cyc -= 2; r1 = ldr32(r2 + 100);
L_80A12A2: cyc -= 2; r0 = ldr32(r1 + 4);
L_80A12A4: cyc -= 2; ADDS(r0, r0, 0x45u);
L_80A12A6: cyc -= 2; r0 = rd8(r0 + 0);
L_80A12A8: cyc -= 2; CMP(r0, 0x0u);
L_80A12AA: cyc -= 2; if (!fz) goto L_80A12DC;
L_80A12AC: cyc -= 2; r0 = ldr32(r1 + 12);
L_80A12AE: cyc -= 2; ADDS(r0, r0, 0x45u);
L_80A12B0: cyc -= 2; r1 = 0xCu; NZ(r1);
L_80A12B2: cyc -= 2; w8(r0 + 0, r1);
L_80A12B4: cyc -= 2; r0 = 0x7u; NZ(r0);
L_80A12B6: cyc -= 2; w8(r2 + 12, r0);
L_80A12B8: cyc -= 2; r0 = 0x23u; NZ(r0);
L_80A12BA: cyc -= 2; w8(r2 + 14, r0);
L_80A12BC: cyc -= 2; ADDS(r1, r2, 0x0u);
L_80A12BE: cyc -= 2; ADDS(r1, r1, 0x6Cu);
L_80A12C0: cyc -= 2; ADDS(r0, r0, 0xE1u);
L_80A12C2: cyc -= 2; w16(r1 + 0, r0);
L_80A12C4: cyc -= 2; ADDS(r1, r1, 0xCu);
L_80A12C6: cyc -= 2; r0 = 0x80u; NZ(r0);
L_80A12C8: cyc -= 2; { u32 v = r0; fc = (v >> 29) & 1; r0 = v << 3; NZ(r0); }
L_80A12CA: cyc -= 2; w16(r1 + 0, r0);
L_80A12CC: cyc -= 2; r0 = 0x94u; NZ(r0);
L_80A12CE: cyc -= 2; { u32 v = r0; fc = (v >> 31) & 1; r0 = v << 1; NZ(r0); }
L_80A12D0: cyc -= 2; r14 = 0x80A22D4u;
L_80A12D2: cyc -= 2; { u32 t = r14 + 1964; r14 = 0x80A12D5u; pc = t & ~1u; goto out; }
L_80A12D4: cyc -= 2; r0 = 0x96u; NZ(r0);
L_80A12D6: cyc -= 2; r1 = 0x1u; NZ(r1);
L_80A12D8: cyc -= 2; r14 = 0x80802DCu;
L_80A12DA: cyc -= 2; { u32 t = r14 + 104; r14 = 0x80A12DDu; pc = t & ~1u; goto out; }
L_80A12DC: cyc -= 2; r2 = 0x3003F80u;
L_80A12DE: cyc -= 2; r1 = 0x3000BF0u;
L_80A12E0: cyc -= 2; r3 = 0x80u; NZ(r3);
L_80A12E2: cyc -= 2; { u32 v = r3; fc = (v >> 30) & 1; r3 = v << 2; NZ(r3); }
L_80A12E4: cyc -= 2; ADDS(r0, r3, 0x0u);
L_80A12E6: cyc -= 2; r3 = ldr16(r1 + 6);
L_80A12E8: cyc -= 2; ADDS(r0, r0, r3);
L_80A12EA: cyc -= 2; w16(r2 + 22, r0);
L_80A12EC: cyc -= 2; r3 = 0x84u; NZ(r3);
L_80A12EE: cyc -= 2; { u32 v = r3; fc = (v >> 30) & 1; r3 = v << 2; NZ(r3); }
L_80A12F0: cyc -= 2; ADDS(r0, r3, 0x0u);
L_80A12F2: cyc -= 2; r1 = ldr16(r1 + 8);
L_80A12F4: cyc -= 2; ADDS(r0, r0, r1);
L_80A12F6: cyc -= 2; w16(r2 + 24, r0);
L_80A12F8: cyc -= 2; { u32 ea = r13 & ~3u; pc = rd32(ea) & ~1u; ea += 4; r13 = ea; goto out; }
    pc = 0x80A12FAu; goto out;
bad:
    cpu_fatal("entrada desconocida", pc);
out:
    SAVE(); G.pc = pc; G.cyc = cyc;
}

void rec_8725(void)
{
    REGS();
    switch (pc) {
    case 0x80A1304u: goto L_80A1304;
    case 0x80A1306u: goto L_80A1306;
    case 0x80A1308u: goto L_80A1308;
    case 0x80A130Au: goto L_80A130A;
    case 0x80A130Cu: goto L_80A130C;
    case 0x80A130Eu: goto L_80A130E;
    case 0x80A1310u: goto L_80A1310;
    case 0x80A1312u: goto L_80A1312;
    case 0x80A1314u: goto L_80A1314;
    case 0x80A1316u: goto L_80A1316;
    case 0x80A1318u: goto L_80A1318;
    case 0x80A131Au: goto L_80A131A;
    case 0x80A131Cu: goto L_80A131C;
    case 0x80A131Eu: goto L_80A131E;
    case 0x80A1320u: goto L_80A1320;
    case 0x80A1322u: goto L_80A1322;
    case 0x80A1324u: goto L_80A1324;
    case 0x80A1326u: goto L_80A1326;
    case 0x80A1328u: goto L_80A1328;
    case 0x80A132Au: goto L_80A132A;
    case 0x80A132Cu: goto L_80A132C;
    case 0x80A132Eu: goto L_80A132E;
    case 0x80A1330u: goto L_80A1330;
    case 0x80A1332u: goto L_80A1332;
    case 0x80A1334u: goto L_80A1334;
    case 0x80A1336u: goto L_80A1336;
    case 0x80A1338u: goto L_80A1338;
    case 0x80A133Au: goto L_80A133A;
    case 0x80A133Cu: goto L_80A133C;
    case 0x80A133Eu: goto L_80A133E;
    case 0x80A1340u: goto L_80A1340;
    case 0x80A1342u: goto L_80A1342;
    case 0x80A1344u: goto L_80A1344;
    case 0x80A1346u: goto L_80A1346;
    case 0x80A1348u: goto L_80A1348;
    case 0x80A134Au: goto L_80A134A;
    case 0x80A134Cu: goto L_80A134C;
    case 0x80A134Eu: goto L_80A134E;
    case 0x80A1350u: goto L_80A1350;
    case 0x80A1352u: goto L_80A1352;
    case 0x80A1354u: goto L_80A1354;
    case 0x80A1356u: goto L_80A1356;
    case 0x80A1358u: goto L_80A1358;
    case 0x80A135Au: goto L_80A135A;
    case 0x80A135Cu: goto L_80A135C;
    default: goto bad;
    }
L_80A1304: cyc -= 2; { r13 -= 8; u32 ea = r13 & ~3u; w32(ea, r4); ea += 4; w32(ea, r14); ea += 4; }
L_80A1306: cyc -= 2; ADDS(r4, r0, 0x0u);
L_80A1308: cyc -= 2; r14 = 0x80A130Cu;
L_80A130A: cyc -= 2; { u32 t = r14 + 1280; r14 = 0x80A130Du; pc = t & ~1u; goto out; }
L_80A130C: cyc -= 2; r0 = ldr32(r4 + 100);
L_80A130E: cyc -= 2; r1 = ldr32(r0 + 12);
L_80A1310: cyc -= 2; ADDS(r0, r1, 0x0u);
L_80A1312: cyc -= 2; ADDS(r0, r0, 0x45u);
L_80A1314: cyc -= 2; r0 = rd8(r0 + 0);
L_80A1316: cyc -= 2; CMP(r0, 0x0u);
L_80A1318: cyc -= 2; if (!fz) goto L_80A1340;
L_80A131A: cyc -= 2; ADDS(r0, r4, 0x0u);
L_80A131C: cyc -= 2; r14 = 0x80A1320u;
L_80A131E: cyc -= 2; { u32 t = r14 + 1460; r14 = 0x80A1321u; pc = t & ~1u; goto out; }
L_80A1320: cyc -= 2; CMP(r0, 0x0u);
L_80A1322: cyc -= 2; if (fz) goto L_80A1340;
L_80A1324: cyc -= 2; r0 = 0x8u; NZ(r0);
L_80A1326: cyc -= 2; w8(r4 + 12, r0);
L_80A1328: cyc -= 2; ADDS(r1, r4, 0x0u);
L_80A132A: cyc -= 2; ADDS(r1, r1, 0x6Cu);
L_80A132C: cyc -= 2; r0 = 0x40u; NZ(r0);
L_80A132E: cyc -= 2; w16(r1 + 0, r0);
L_80A1330: cyc -= 2; ADDS(r1, r1, 0xCu);
L_80A1332: cyc -= 2; r0 = 0xC0u; NZ(r0);
L_80A1334: cyc -= 2; w16(r1 + 0, r0);
L_80A1336: cyc -= 2; r0 = ldr32(r4 + 100);
L_80A1338: cyc -= 2; r0 = ldr32(r0 + 4);
L_80A133A: cyc -= 2; ADDS(r0, r0, 0x45u);
L_80A133C: cyc -= 2; r1 = 0xCu; NZ(r1);
L_80A133E: cyc -= 2; w8(r0 + 0, r1);
L_80A1340: cyc -= 2; r2 = 0x3003F80u;
L_80A1342: cyc -= 2; r1 = 0x3000BF0u;
L_80A1344: cyc -= 2; r3 = 0x80u; NZ(r3);
L_80A1346: cyc -= 2; { u32 v = r3; fc = (v >> 30) & 1; r3 = v << 2; NZ(r3); }
L_80A1348: cyc -= 2; ADDS(r0, r3, 0x0u);
L_80A134A: cyc -= 2; r3 = ldr16(r1 + 6);
L_80A134C: cyc -= 2; ADDS(r0, r0, r3);
L_80A134E: cyc -= 2; w16(r2 + 22, r0);
L_80A1350: cyc -= 2; r3 = 0x84u; NZ(r3);
L_80A1352: cyc -= 2; { u32 v = r3; fc = (v >> 30) & 1; r3 = v << 2; NZ(r3); }
L_80A1354: cyc -= 2; ADDS(r0, r3, 0x0u);
L_80A1356: cyc -= 2; r1 = ldr16(r1 + 8);
L_80A1358: cyc -= 2; ADDS(r0, r0, r1);
L_80A135A: cyc -= 2; w16(r2 + 24, r0);
L_80A135C: cyc -= 2; { u32 ea = r13 & ~3u; r4 = rd32(ea); ea += 4; pc = rd32(ea) & ~1u; ea += 4; r13 = ea; goto out; }
    pc = 0x80A135Eu; goto out;
bad:
    cpu_fatal("entrada desconocida", pc);
out:
    SAVE(); G.pc = pc; G.cyc = cyc;
}

void rec_8726(void)
{
    REGS();
    switch (pc) {
    case 0x80A1368u: goto L_80A1368;
    case 0x80A136Au: goto L_80A136A;
    case 0x80A136Cu: goto L_80A136C;
    case 0x80A136Eu: goto L_80A136E;
    case 0x80A1370u: goto L_80A1370;
    case 0x80A1372u: goto L_80A1372;
    case 0x80A1374u: goto L_80A1374;
    case 0x80A1376u: goto L_80A1376;
    case 0x80A1378u: goto L_80A1378;
    case 0x80A137Au: goto L_80A137A;
    case 0x80A137Cu: goto L_80A137C;
    case 0x80A137Eu: goto L_80A137E;
    case 0x80A1380u: goto L_80A1380;
    case 0x80A1382u: goto L_80A1382;
    case 0x80A1384u: goto L_80A1384;
    case 0x80A1386u: goto L_80A1386;
    case 0x80A1388u: goto L_80A1388;
    case 0x80A138Au: goto L_80A138A;
    case 0x80A138Cu: goto L_80A138C;
    case 0x80A138Eu: goto L_80A138E;
    case 0x80A1390u: goto L_80A1390;
    case 0x80A1392u: goto L_80A1392;
    case 0x80A1394u: goto L_80A1394;
    case 0x80A1396u: goto L_80A1396;
    case 0x80A1398u: goto L_80A1398;
    case 0x80A139Au: goto L_80A139A;
    case 0x80A139Cu: goto L_80A139C;
    case 0x80A139Eu: goto L_80A139E;
    case 0x80A13A0u: goto L_80A13A0;
    case 0x80A13A2u: goto L_80A13A2;
    case 0x80A13A4u: goto L_80A13A4;
    case 0x80A13A6u: goto L_80A13A6;
    case 0x80A13A8u: goto L_80A13A8;
    case 0x80A13AAu: goto L_80A13AA;
    case 0x80A13ACu: goto L_80A13AC;
    case 0x80A13AEu: goto L_80A13AE;
    case 0x80A13B0u: goto L_80A13B0;
    case 0x80A13B2u: goto L_80A13B2;
    case 0x80A13B4u: goto L_80A13B4;
    case 0x80A13B6u: goto L_80A13B6;
    case 0x80A13B8u: goto L_80A13B8;
    case 0x80A13BAu: goto L_80A13BA;
    case 0x80A13BCu: goto L_80A13BC;
    case 0x80A13BEu: goto L_80A13BE;
    case 0x80A13C0u: goto L_80A13C0;
    case 0x80A13C2u: goto L_80A13C2;
    case 0x80A13C4u: goto L_80A13C4;
    case 0x80A13C6u: goto L_80A13C6;
    case 0x80A13C8u: goto L_80A13C8;
    case 0x80A13CAu: goto L_80A13CA;
    case 0x80A13CCu: goto L_80A13CC;
    case 0x80A13CEu: goto L_80A13CE;
    case 0x80A13D0u: goto L_80A13D0;
    case 0x80A13D2u: goto L_80A13D2;
    case 0x80A13D4u: goto L_80A13D4;
    case 0x80A13D6u: goto L_80A13D6;
    case 0x80A13D8u: goto L_80A13D8;
    case 0x80A13DAu: goto L_80A13DA;
    case 0x80A13DCu: goto L_80A13DC;
    case 0x80A13DEu: goto L_80A13DE;
    case 0x80A13E0u: goto L_80A13E0;
    case 0x80A13E2u: goto L_80A13E2;
    case 0x80A13E4u: goto L_80A13E4;
    case 0x80A13E6u: goto L_80A13E6;
    case 0x80A13E8u: goto L_80A13E8;
    case 0x80A13EAu: goto L_80A13EA;
    case 0x80A13ECu: goto L_80A13EC;
    case 0x80A13EEu: goto L_80A13EE;
    case 0x80A13F0u: goto L_80A13F0;
    case 0x80A13F2u: goto L_80A13F2;
    case 0x80A13F4u: goto L_80A13F4;
    case 0x80A13F6u: goto L_80A13F6;
    case 0x80A13F8u: goto L_80A13F8;
    case 0x80A13FAu: goto L_80A13FA;
    case 0x80A13FCu: goto L_80A13FC;
    case 0x80A13FEu: goto L_80A13FE;
    case 0x80A1400u: goto L_80A1400;
    case 0x80A1402u: goto L_80A1402;
    case 0x80A1404u: goto L_80A1404;
    case 0x80A1406u: goto L_80A1406;
    case 0x80A1408u: goto L_80A1408;
    default: goto bad;
    }
L_80A1368: cyc -= 2; { r13 -= 20; u32 ea = r13 & ~3u; w32(ea, r4); ea += 4; w32(ea, r5); ea += 4; w32(ea, r6); ea += 4; w32(ea, r7); ea += 4; w32(ea, r14); ea += 4; }
L_80A136A: cyc -= 2; ADDS(r4, r0, 0x0u);
L_80A136C: cyc -= 2; r0 = ldr32(r4 + 100);
L_80A136E: cyc -= 2; r0 = ldr32(r0 + 4);
L_80A1370: cyc -= 2; ADDS(r0, r0, 0x45u);
L_80A1372: cyc -= 2; r7 = rd8(r0 + 0);
L_80A1374: cyc -= 2; CMP(r7, 0x0u);
L_80A1376: cyc -= 2; if (!fz) goto L_80A13EC;
L_80A1378: cyc -= 2; ADDS(r5, r4, 0x0u);
L_80A137A: cyc -= 2; ADDS(r5, r5, 0x6Cu);
L_80A137C: cyc -= 2; r0 = ldr16(r5 + 0);
L_80A137E: cyc -= 2; CMP(r0, 0x0u);
L_80A1380: cyc -= 2; if (fz) goto L_80A139C;
L_80A1382: cyc -= 2; r0 = 0x2Du; NZ(r0);
L_80A1384: cyc -= 2; r1 = 0x1u; NZ(r1);
L_80A1386: cyc -= 2; r14 = 0x807F38Au;
L_80A1388: cyc -= 2; { u32 t = r14 + 4026; r14 = 0x80A138Bu; pc = t & ~1u; goto out; }
L_80A138A: cyc -= 2; r0 = 0x94u; NZ(r0);
L_80A138C: cyc -= 2; { u32 v = r0; fc = (v >> 31) & 1; r0 = v << 1; NZ(r0); }
L_80A138E: cyc -= 2; r14 = 0x80A2392u;
L_80A1390: cyc -= 2; { u32 t = r14 + 1774; r14 = 0x80A1393u; pc = t & ~1u; goto out; }
L_80A1392: cyc -= 2; ADDS(r1, r4, 0x0u);
L_80A1394: cyc -= 2; ADDS(r1, r1, 0x78u);
L_80A1396: cyc -= 2; r0 = 0xC0u; NZ(r0);
L_80A1398: cyc -= 2; { u32 v = r0; fc = (v >> 29) & 1; r0 = v << 3; NZ(r0); }
L_80A139A: cyc -= 2; w16(r1 + 0, r0);
L_80A139C: cyc -= 2; r6 = 0x0u; NZ(r6);
L_80A139E: cyc -= 2; w16(r5 + 0, r7);
L_80A13A0: cyc -= 2; r0 = 0x30010A0u;
L_80A13A2: cyc -= 2; ADDS(r0, r0, 0x39u);
L_80A13A4: cyc -= 2; w8(r0 + 0, r6);
L_80A13A6: cyc -= 2; r14 = 0x80793AAu;
L_80A13A8: cyc -= 2; { u32 t = r14 + 1550; r14 = 0x80A13ABu; pc = t & ~1u; goto out; }
L_80A13AA: cyc -= 2; CMP(r0, 0x0u);
L_80A13AC: cyc -= 2; if (fz) goto L_80A13EC;
L_80A13AE: cyc -= 2; r3 = 0x3001160u;
L_80A13B0: cyc -= 2; r1 = 0x36u; NZ(r1);
L_80A13B2: cyc -= 2; r0 = ldrsh(r3 + r1);
L_80A13B4: cyc -= 2; CMP(r0, 0x0u);
L_80A13B6: cyc -= 2; if (!fz) goto L_80A13EC;
L_80A13B8: cyc -= 2; r0 = 0x9u; NZ(r0);
L_80A13BA: cyc -= 2; w8(r4 + 12, r0);
L_80A13BC: cyc -= 2; w8(r4 + 14, r6);
L_80A13BE: cyc -= 2; r0 = 0xF0u; NZ(r0);
L_80A13C0: cyc -= 2; w8(r4 + 15, r0);
L_80A13C2: cyc -= 2; ADDS(r1, r4, 0x0u);
L_80A13C4: cyc -= 2; ADDS(r1, r1, 0x6Eu);
L_80A13C6: cyc -= 2; ADDS(r0, r0, 0xB4u);
L_80A13C8: cyc -= 2; w16(r1 + 0, r0);
L_80A13CA: cyc -= 2; w8(r4 + 21, r6);
L_80A13CC: cyc -= 2; r0 = 0x60u; NZ(r0);
L_80A13CE: cyc -= 2; w16(r4 + 36, r0);
L_80A13D0: cyc -= 2; r2 = 0x3003F80u;
L_80A13D2: cyc -= 2; r0 = ldr32(r2 + 48);
L_80A13D4: cyc -= 2; r1 = 0xFFFDFFFFu;
L_80A13D6: cyc -= 2; r0 &= r1; NZ(r0);
L_80A13D8: cyc -= 2; w32(r2 + 48, r0);
L_80A13DA: cyc -= 2; ADDS(r0, r3, 0x0u);
L_80A13DC: cyc -= 2; ADDS(r1, r4, 0x0u);
L_80A13DE: cyc -= 2; r14 = 0x806F3E2u;
L_80A13E0: cyc -= 2; { u32 t = r14 + 130; r14 = 0x80A13E3u; pc = t & ~1u; goto out; }
L_80A13E2: cyc -= 2; r0 = 0x3000BF0u;
L_80A13E4: cyc -= 2; w32(r0 + 48, r4);
L_80A13E6: cyc -= 2; r0 = 0x2u; NZ(r0);
L_80A13E8: cyc -= 2; r14 = 0x80783ECu;
L_80A13EA: cyc -= 2; { u32 t = r14 + 208; r14 = 0x80A13EDu; pc = t & ~1u; goto out; }
L_80A13EC: cyc -= 2; r2 = 0x3003F80u;
L_80A13EE: cyc -= 2; r1 = 0x3000BF0u;
L_80A13F0: cyc -= 2; r3 = 0x80u; NZ(r3);
L_80A13F2: cyc -= 2; { u32 v = r3; fc = (v >> 30) & 1; r3 = v << 2; NZ(r3); }
L_80A13F4: cyc -= 2; ADDS(r0, r3, 0x0u);
L_80A13F6: cyc -= 2; r3 = ldr16(r1 + 6);
L_80A13F8: cyc -= 2; ADDS(r0, r0, r3);
L_80A13FA: cyc -= 2; w16(r2 + 22, r0);
L_80A13FC: cyc -= 2; r3 = 0x84u; NZ(r3);
L_80A13FE: cyc -= 2; { u32 v = r3; fc = (v >> 30) & 1; r3 = v << 2; NZ(r3); }
L_80A1400: cyc -= 2; ADDS(r0, r3, 0x0u);
L_80A1402: cyc -= 2; r1 = ldr16(r1 + 8);
L_80A1404: cyc -= 2; ADDS(r0, r0, r1);
L_80A1406: cyc -= 2; w16(r2 + 24, r0);
L_80A1408: cyc -= 2; { u32 ea = r13 & ~3u; r4 = rd32(ea); ea += 4; r5 = rd32(ea); ea += 4; r6 = rd32(ea); ea += 4; r7 = rd32(ea); ea += 4; pc = rd32(ea) & ~1u; ea += 4; r13 = ea; goto out; }
    pc = 0x80A140Au; goto out;
bad:
    cpu_fatal("entrada desconocida", pc);
out:
    SAVE(); G.pc = pc; G.cyc = cyc;
}

void rec_8727(void)
{
    REGS();
    switch (pc) {
    case 0x80A1420u: goto L_80A1420;
    case 0x80A1422u: goto L_80A1422;
    case 0x80A1424u: goto L_80A1424;
    case 0x80A1426u: goto L_80A1426;
    case 0x80A1428u: goto L_80A1428;
    case 0x80A142Au: goto L_80A142A;
    case 0x80A142Cu: goto L_80A142C;
    case 0x80A142Eu: goto L_80A142E;
    case 0x80A1430u: goto L_80A1430;
    case 0x80A1432u: goto L_80A1432;
    case 0x80A1434u: goto L_80A1434;
    case 0x80A1436u: goto L_80A1436;
    case 0x80A1438u: goto L_80A1438;
    case 0x80A143Au: goto L_80A143A;
    case 0x80A143Cu: goto L_80A143C;
    case 0x80A143Eu: goto L_80A143E;
    case 0x80A1440u: goto L_80A1440;
    case 0x80A1442u: goto L_80A1442;
    case 0x80A1444u: goto L_80A1444;
    case 0x80A1446u: goto L_80A1446;
    case 0x80A1448u: goto L_80A1448;
    case 0x80A144Au: goto L_80A144A;
    case 0x80A144Cu: goto L_80A144C;
    case 0x80A144Eu: goto L_80A144E;
    case 0x80A1450u: goto L_80A1450;
    case 0x80A1452u: goto L_80A1452;
    case 0x80A1454u: goto L_80A1454;
    default: goto bad;
    }
L_80A1420: cyc -= 2; { r13 -= 8; u32 ea = r13 & ~3u; w32(ea, r4); ea += 4; w32(ea, r14); ea += 4; }
L_80A1422: cyc -= 2; ADDS(r4, r0, 0x0u);
L_80A1424: cyc -= 2; ADDS(r1, r4, 0x0u);
L_80A1426: cyc -= 2; ADDS(r1, r1, 0x6Eu);
L_80A1428: cyc -= 2; r0 = ldr16(r1 + 0);
L_80A142A: cyc -= 2; CMP(r0, 0x0u);
L_80A142C: cyc -= 2; if (!fz) { pc = 0x80A146Eu; goto out; }
L_80A142E: cyc -= 2; ADDS(r0, r4, 0x0u);
L_80A1430: cyc -= 2; r14 = 0x806E434u;
L_80A1432: cyc -= 2; { u32 t = r14 + 3240; r14 = 0x80A1435u; pc = t & ~1u; goto out; }
L_80A1434: cyc -= 2; ADDS(r0, r4, 0x0u);
L_80A1436: cyc -= 2; r14 = 0x80A143Au;
L_80A1438: cyc -= 2; { u32 t = r14 + 566; r14 = 0x80A143Bu; pc = t & ~1u; goto out; }
L_80A143A: cyc -= 2; r0 = rd8(r4 + 15);
L_80A143C: cyc -= 2; SUBS(r1, r0, 0x1u);
L_80A143E: cyc -= 2; w8(r4 + 15, r1);
L_80A1440: cyc -= 2; { u32 v = r1; fc = (v >> 8) & 1; r0 = v << 24; NZ(r0); }
L_80A1442: cyc -= 2; CMP(r0, 0x0u);
L_80A1444: cyc -= 2; if (!fz) { pc = 0x80A145Cu; goto out; }
L_80A1446: cyc -= 2; r0 = 0x7Bu; NZ(r0);
L_80A1448: cyc -= 2; r14 = 0x807C44Cu;
L_80A144A: cyc -= 2; { u32 t = r14 + 672; r14 = 0x80A144Du; pc = t & ~1u; goto out; }
L_80A144C: cyc -= 2; r0 = 0x813A2BCu;
L_80A144E: cyc -= 2; r1 = 0x8u; NZ(r1);
L_80A1450: cyc -= 2; r14 = 0x807F454u;
L_80A1452: cyc -= 2; { u32 t = r14 + 3752; r14 = 0x80A1455u; pc = t & ~1u; goto out; }
L_80A1454: cyc -= 2; { pc = 0x80A14B6u; goto out; }
    pc = 0x80A1456u; goto out;
bad:
    cpu_fatal("entrada desconocida", pc);
out:
    SAVE(); G.pc = pc; G.cyc = cyc;
}

void rec_8728(void)
{
    REGS();
    switch (pc) {
    case 0x80A145Cu: goto L_80A145C;
    case 0x80A145Eu: goto L_80A145E;
    case 0x80A1460u: goto L_80A1460;
    case 0x80A1462u: goto L_80A1462;
    case 0x80A1464u: goto L_80A1464;
    case 0x80A1466u: goto L_80A1466;
    case 0x80A1468u: goto L_80A1468;
    case 0x80A146Au: goto L_80A146A;
    case 0x80A146Cu: goto L_80A146C;
    case 0x80A146Eu: goto L_80A146E;
    case 0x80A1470u: goto L_80A1470;
    case 0x80A1472u: goto L_80A1472;
    case 0x80A1474u: goto L_80A1474;
    case 0x80A1476u: goto L_80A1476;
    case 0x80A1478u: goto L_80A1478;
    case 0x80A147Au: goto L_80A147A;
    case 0x80A147Cu: goto L_80A147C;
    case 0x80A147Eu: goto L_80A147E;
    case 0x80A1480u: goto L_80A1480;
    case 0x80A1482u: goto L_80A1482;
    case 0x80A1484u: goto L_80A1484;
    case 0x80A1486u: goto L_80A1486;
    case 0x80A1488u: goto L_80A1488;
    case 0x80A148Au: goto L_80A148A;
    case 0x80A148Cu: goto L_80A148C;
    case 0x80A148Eu: goto L_80A148E;
    case 0x80A1490u: goto L_80A1490;
    case 0x80A1492u: goto L_80A1492;
    case 0x80A1494u: goto L_80A1494;
    case 0x80A1496u: goto L_80A1496;
    case 0x80A1498u: goto L_80A1498;
    case 0x80A149Au: goto L_80A149A;
    case 0x80A149Cu: goto L_80A149C;
    case 0x80A149Eu: goto L_80A149E;
    case 0x80A14A0u: goto L_80A14A0;
    case 0x80A14A2u: goto L_80A14A2;
    case 0x80A14A4u: goto L_80A14A4;
    case 0x80A14A6u: goto L_80A14A6;
    case 0x80A14A8u: goto L_80A14A8;
    case 0x80A14AAu: goto L_80A14AA;
    case 0x80A14ACu: goto L_80A14AC;
    case 0x80A14AEu: goto L_80A14AE;
    case 0x80A14B0u: goto L_80A14B0;
    case 0x80A14B2u: goto L_80A14B2;
    case 0x80A14B4u: goto L_80A14B4;
    case 0x80A14B6u: goto L_80A14B6;
    default: goto bad;
    }
L_80A145C: cyc -= 2; { u32 v = r1; fc = (v >> 8) & 1; r0 = v << 24; NZ(r0); }
L_80A145E: cyc -= 2; { u32 v = r0; fc = (v >> 23) & 1; r0 = v >> 24; NZ(r0); }
L_80A1460: cyc -= 2; CMP(r0, 0x3Cu);
L_80A1462: cyc -= 2; if (!fz) goto L_80A14B6;
L_80A1464: cyc -= 2; r0 = 0x7u; NZ(r0);
L_80A1466: cyc -= 2; r1 = 0x4u; NZ(r1);
L_80A1468: cyc -= 2; r14 = 0x804F46Cu;
L_80A146A: cyc -= 2; { u32 t = r14 + 2084; r14 = 0x80A146Du; pc = t & ~1u; goto out; }
L_80A146C: cyc -= 2; goto L_80A14B6;
L_80A146E: cyc -= 2; SUBS(r0, r0, 0x1u);
L_80A1470: cyc -= 2; w16(r1 + 0, r0);
L_80A1472: cyc -= 2; { u32 v = r0; fc = (v >> 16) & 1; r0 = v << 16; NZ(r0); }
L_80A1474: cyc -= 2; { u32 v = r0; fc = (v >> 15) & 1; r0 = v >> 16; NZ(r0); }
L_80A1476: cyc -= 2; CMP(r0, 0xB3u);
L_80A1478: cyc -= 2; if (fc && !fz) goto L_80A1482;
L_80A147A: cyc -= 2; ADDS(r0, r4, 0x0u);
L_80A147C: cyc -= 2; r14 = 0x80A1480u;
L_80A147E: cyc -= 2; { u32 t = r14 + 496; r14 = 0x80A1481u; pc = t & ~1u; goto out; }
L_80A1480: cyc -= 2; goto L_80A14B6;
L_80A1482: cyc -= 2; r1 = ldr16(r1 + 0);
L_80A1484: cyc -= 2; CMP(r1, 0xB4u);
L_80A1486: cyc -= 2; if (fz) goto L_80A1492;
L_80A1488: cyc -= 2; r0 = 0x96u; NZ(r0);
L_80A148A: cyc -= 2; { u32 v = r0; fc = (v >> 31) & 1; r0 = v << 1; NZ(r0); }
L_80A148C: cyc -= 2; CMP(r1, r0);
L_80A148E: cyc -= 2; if (fz) goto L_80A14A6;
L_80A1490: cyc -= 2; goto L_80A14B6;
L_80A1492: cyc -= 2; r0 = 0x94u; NZ(r0);
L_80A1494: cyc -= 2; { u32 v = r0; fc = (v >> 31) & 1; r0 = v << 1; NZ(r0); }
L_80A1496: cyc -= 2; r14 = 0x80A249Au;
L_80A1498: cyc -= 2; { u32 t = r14 + 1510; r14 = 0x80A149Bu; pc = t & ~1u; goto out; }
L_80A149A: cyc -= 2; r0 = 0xB4u; NZ(r0);
L_80A149C: cyc -= 2; { u32 v = r0; fc = (v >> 30) & 1; r0 = v << 2; NZ(r0); }
L_80A149E: cyc -= 2; r1 = 0x2u; NZ(r1);
L_80A14A0: cyc -= 2; r14 = 0x807F4A4u;
L_80A14A2: cyc -= 2; { u32 t = r14 + 3744; r14 = 0x80A14A5u; pc = t & ~1u; goto out; }
L_80A14A4: cyc -= 2; goto L_80A14B6;
L_80A14A6: cyc -= 2; r0 = 0x94u; NZ(r0);
L_80A14A8: cyc -= 2; { u32 v = r0; fc = (v >> 31) & 1; r0 = v << 1; NZ(r0); }
L_80A14AA: cyc -= 2; r14 = 0x80A24AEu;
L_80A14AC: cyc -= 2; { u32 t = r14 + 1490; r14 = 0x80A14AFu; pc = t & ~1u; goto out; }
L_80A14AE: cyc -= 2; r0 = 0x4Bu; NZ(r0);
L_80A14B0: cyc -= 2; r1 = 0x1u; NZ(r1);
L_80A14B2: cyc -= 2; r14 = 0x807F4B6u;
L_80A14B4: cyc -= 2; { u32 t = r14 + 3726; r14 = 0x80A14B7u; pc = t & ~1u; goto out; }
L_80A14B6: cyc -= 2; { u32 ea = r13 & ~3u; r4 = rd32(ea); ea += 4; pc = rd32(ea) & ~1u; ea += 4; r13 = ea; goto out; }
    pc = 0x80A14B8u; goto out;
bad:
    cpu_fatal("entrada desconocida", pc);
out:
    SAVE(); G.pc = pc; G.cyc = cyc;
}

void rec_8729(void)
{
    REGS();
    switch (pc) {
    case 0x80A14B8u: goto L_80A14B8;
    case 0x80A14BAu: goto L_80A14BA;
    case 0x80A14BCu: goto L_80A14BC;
    case 0x80A14BEu: goto L_80A14BE;
    case 0x80A14C0u: goto L_80A14C0;
    case 0x80A14C2u: goto L_80A14C2;
    case 0x80A14C4u: goto L_80A14C4;
    case 0x80A14C6u: goto L_80A14C6;
    case 0x80A14C8u: goto L_80A14C8;
    case 0x80A14CAu: goto L_80A14CA;
    case 0x80A14CCu: goto L_80A14CC;
    case 0x80A14CEu: goto L_80A14CE;
    case 0x80A14D0u: goto L_80A14D0;
    case 0x80A14D2u: goto L_80A14D2;
    case 0x80A14D4u: goto L_80A14D4;
    case 0x80A14D6u: goto L_80A14D6;
    case 0x80A14D8u: goto L_80A14D8;
    case 0x80A14DAu: goto L_80A14DA;
    case 0x80A14DCu: goto L_80A14DC;
    case 0x80A14DEu: goto L_80A14DE;
    case 0x80A14E0u: goto L_80A14E0;
    case 0x80A14E2u: goto L_80A14E2;
    case 0x80A14E4u: goto L_80A14E4;
    case 0x80A14E6u: goto L_80A14E6;
    case 0x80A14E8u: goto L_80A14E8;
    case 0x80A14EAu: goto L_80A14EA;
    case 0x80A14ECu: goto L_80A14EC;
    case 0x80A14EEu: goto L_80A14EE;
    case 0x80A14F0u: goto L_80A14F0;
    case 0x80A14F2u: goto L_80A14F2;
    case 0x80A14F4u: goto L_80A14F4;
    case 0x80A14F6u: goto L_80A14F6;
    case 0x80A14F8u: goto L_80A14F8;
    case 0x80A14FAu: goto L_80A14FA;
    case 0x80A14FCu: goto L_80A14FC;
    case 0x80A14FEu: goto L_80A14FE;
    case 0x80A1500u: goto L_80A1500;
    case 0x80A1502u: goto L_80A1502;
    case 0x80A1504u: goto L_80A1504;
    case 0x80A1506u: goto L_80A1506;
    case 0x80A1508u: goto L_80A1508;
    case 0x80A150Au: goto L_80A150A;
    case 0x80A150Cu: goto L_80A150C;
    case 0x80A150Eu: goto L_80A150E;
    case 0x80A1510u: goto L_80A1510;
    case 0x80A1512u: goto L_80A1512;
    case 0x80A1514u: goto L_80A1514;
    case 0x80A1516u: goto L_80A1516;
    case 0x80A1518u: goto L_80A1518;
    case 0x80A151Au: goto L_80A151A;
    case 0x80A151Cu: goto L_80A151C;
    case 0x80A151Eu: goto L_80A151E;
    case 0x80A1520u: goto L_80A1520;
    case 0x80A1522u: goto L_80A1522;
    case 0x80A1524u: goto L_80A1524;
    case 0x80A1526u: goto L_80A1526;
    case 0x80A1528u: goto L_80A1528;
    case 0x80A152Au: goto L_80A152A;
    case 0x80A152Cu: goto L_80A152C;
    case 0x80A152Eu: goto L_80A152E;
    case 0x80A1530u: goto L_80A1530;
    case 0x80A1532u: goto L_80A1532;
    case 0x80A1534u: goto L_80A1534;
    case 0x80A1536u: goto L_80A1536;
    case 0x80A1538u: goto L_80A1538;
    case 0x80A153Au: goto L_80A153A;
    case 0x80A153Cu: goto L_80A153C;
    case 0x80A153Eu: goto L_80A153E;
    case 0x80A1540u: goto L_80A1540;
    case 0x80A1542u: goto L_80A1542;
    case 0x80A1544u: goto L_80A1544;
    case 0x80A1546u: goto L_80A1546;
    case 0x80A1548u: goto L_80A1548;
    case 0x80A154Au: goto L_80A154A;
    case 0x80A154Cu: goto L_80A154C;
    case 0x80A154Eu: goto L_80A154E;
    case 0x80A1550u: goto L_80A1550;
    case 0x80A1552u: goto L_80A1552;
    case 0x80A1554u: goto L_80A1554;
    case 0x80A1556u: goto L_80A1556;
    case 0x80A1558u: goto L_80A1558;
    case 0x80A155Au: goto L_80A155A;
    case 0x80A155Cu: goto L_80A155C;
    case 0x80A155Eu: goto L_80A155E;
    case 0x80A1560u: goto L_80A1560;
    case 0x80A1562u: goto L_80A1562;
    case 0x80A1564u: goto L_80A1564;
    case 0x80A1566u: goto L_80A1566;
    case 0x80A1568u: goto L_80A1568;
    case 0x80A156Au: goto L_80A156A;
    case 0x80A156Cu: goto L_80A156C;
    case 0x80A156Eu: goto L_80A156E;
    case 0x80A1570u: goto L_80A1570;
    case 0x80A1572u: goto L_80A1572;
    case 0x80A1574u: goto L_80A1574;
    case 0x80A1576u: goto L_80A1576;
    case 0x80A1578u: goto L_80A1578;
    case 0x80A157Au: goto L_80A157A;
    case 0x80A157Cu: goto L_80A157C;
    case 0x80A157Eu: goto L_80A157E;
    case 0x80A1580u: goto L_80A1580;
    default: goto bad;
    }
L_80A14B8: cyc -= 2; { r13 -= 20; u32 ea = r13 & ~3u; w32(ea, r4); ea += 4; w32(ea, r5); ea += 4; w32(ea, r6); ea += 4; w32(ea, r7); ea += 4; w32(ea, r14); ea += 4; }
L_80A14BA: cyc -= 2; ADDS(r4, r0, 0x0u);
L_80A14BC: cyc -= 2; ADDS(r5, r4, 0x0u);
L_80A14BE: cyc -= 2; ADDS(r5, r5, 0x7Au);
L_80A14C0: cyc -= 2; r0 = rd8(r5 + 0);
L_80A14C2: cyc -= 2; CMP(r0, 0x0u);
L_80A14C4: cyc -= 2; if (fz) goto L_80A1520;
L_80A14C6: cyc -= 2; ADDS(r0, r4, 0x0u);
L_80A14C8: cyc -= 2; ADDS(r0, r0, 0x74u);
L_80A14CA: cyc -= 2; ADDS(r7, r4, 0x0u);
L_80A14CC: cyc -= 2; ADDS(r7, r7, 0x75u);
L_80A14CE: cyc -= 2; r1 = rd8(r0 + 0);
L_80A14D0: cyc -= 2; ADDS(r6, r0, 0x0u);
L_80A14D2: cyc -= 2; r0 = rd8(r7 + 0);
L_80A14D4: cyc -= 2; CMP(r1, r0);
L_80A14D6: cyc -= 2; if (fz) goto L_80A1500;
L_80A14D8: cyc -= 2; SUBS(r5, r5, 0x2u);
L_80A14DA: cyc -= 2; r0 = 0x0u; NZ(r0);
L_80A14DC: cyc -= 2; w16(r5 + 0, r0);
L_80A14DE: cyc -= 2; ADDS(r0, r4, 0x0u);
L_80A14E0: cyc -= 2; r1 = 0xCu; NZ(r1);
L_80A14E2: cyc -= 2; r14 = 0x80A14E6u;
L_80A14E4: cyc -= 2; { u32 t = r14 + 194; r14 = 0x80A14E7u; pc = t & ~1u; goto out; }
L_80A14E6: cyc -= 2; ADDS(r0, r4, 0x0u);
L_80A14E8: cyc -= 2; ADDS(r0, r0, 0x76u);
L_80A14EA: cyc -= 2; r1 = ldr16(r0 + 0);
L_80A14EC: cyc -= 2; ADDS(r2, r0, 0x0u);
L_80A14EE: cyc -= 2; CMP(r1, 0x0u);
L_80A14F0: cyc -= 2; if (!fz) goto L_80A1530;
L_80A14F2: cyc -= 2; r0 = rd8(r7 + 0);
L_80A14F4: cyc -= 2; w8(r6 + 0, r0);
L_80A14F6: cyc -= 2; ADDS(r0, r4, 0x0u);
L_80A14F8: cyc -= 2; ADDS(r0, r0, 0x7Cu);
L_80A14FA: cyc -= 2; r0 = ldr16(r0 + 0);
L_80A14FC: cyc -= 2; w16(r5 + 0, r0);
L_80A14FE: cyc -= 2; goto L_80A1530;
L_80A1500: cyc -= 2; ADDS(r0, r4, 0x0u);
L_80A1502: cyc -= 2; r1 = 0xCu; NZ(r1);
L_80A1504: cyc -= 2; r14 = 0x80A1508u;
L_80A1506: cyc -= 2; { u32 t = r14 + 160; r14 = 0x80A1509u; pc = t & ~1u; goto out; }
L_80A1508: cyc -= 2; ADDS(r0, r4, 0x0u);
L_80A150A: cyc -= 2; ADDS(r0, r0, 0x78u);
L_80A150C: cyc -= 2; ADDS(r1, r4, 0x0u);
L_80A150E: cyc -= 2; ADDS(r1, r1, 0x76u);
L_80A1510: cyc -= 2; r0 = ldr16(r0 + 0);
L_80A1512: cyc -= 2; ADDS(r2, r1, 0x0u);
L_80A1514: cyc -= 2; r1 = ldr16(r2 + 0);
L_80A1516: cyc -= 2; CMP(r0, r1);
L_80A1518: cyc -= 2; if (!fz) goto L_80A1530;
L_80A151A: cyc -= 2; r0 = 0x0u; NZ(r0);
L_80A151C: cyc -= 2; w8(r5 + 0, r0);
L_80A151E: cyc -= 2; goto L_80A1530;
L_80A1520: cyc -= 2; ADDS(r0, r4, 0x0u);
L_80A1522: cyc -= 2; r1 = 0x8u; NZ(r1);
L_80A1524: cyc -= 2; r14 = 0x80A1528u;
L_80A1526: cyc -= 2; { u32 t = r14 + 128; r14 = 0x80A1529u; pc = t & ~1u; goto out; }
L_80A1528: cyc -= 2; ADDS(r6, r4, 0x0u);
L_80A152A: cyc -= 2; ADDS(r6, r6, 0x74u);
L_80A152C: cyc -= 2; ADDS(r2, r4, 0x0u);
L_80A152E: cyc -= 2; ADDS(r2, r2, 0x76u);
L_80A1530: cyc -= 2; ADDS(r3, r4, 0x0u);
L_80A1532: cyc -= 2; ADDS(r3, r3, 0x70u);
L_80A1534: cyc -= 2; r5 = 0x80C8888u;
L_80A1536: cyc -= 2; r0 = rd8(r6 + 0);
L_80A1538: cyc -= 2; { u32 v = r0; fc = (v >> 31) & 1; r0 = v << 1; NZ(r0); }
L_80A153A: cyc -= 2; ADDS(r0, r0, r5);
L_80A153C: cyc -= 2; r7 = 0x0u; NZ(r7);
L_80A153E: cyc -= 2; r1 = ldrsh(r0 + r7);
L_80A1540: cyc -= 2; r0 = ldr16(r2 + 0);
L_80A1542: cyc -= 2; r0 *= r1; NZ(r0); cyc -= 3;
L_80A1544: cyc -= 2; CMP(r0, 0x0u);
L_80A1546: cyc -= 2; if (fn == fv) goto L_80A154A;
L_80A1548: cyc -= 2; ADDS(r0, r0, 0xFFu);
L_80A154A: cyc -= 2; { u32 v = r0; fc = (v >> 7) & 1; r0 = (u32)((s32)v >> 8); NZ(r0); }
L_80A154C: cyc -= 2; r1 = ldr16(r3 + 0);
L_80A154E: cyc -= 2; ADDS(r0, r0, r1);
L_80A1550: cyc -= 2; w16(r3 + 0, r0);
L_80A1552: cyc -= 2; ADDS(r4, r4, 0x72u);
L_80A1554: cyc -= 2; r0 = rd8(r6 + 0);
L_80A1556: cyc -= 2; ADDS(r0, r0, 0x40u);
L_80A1558: cyc -= 2; { u32 v = r0; fc = (v >> 31) & 1; r0 = v << 1; NZ(r0); }
L_80A155A: cyc -= 2; ADDS(r0, r0, r5);
L_80A155C: cyc -= 2; r5 = 0x0u; NZ(r5);
L_80A155E: cyc -= 2; r1 = ldrsh(r0 + r5);
L_80A1560: cyc -= 2; r0 = ldr16(r2 + 0);
L_80A1562: cyc -= 2; r0 *= r1; NZ(r0); cyc -= 3;
L_80A1564: cyc -= 2; CMP(r0, 0x0u);
L_80A1566: cyc -= 2; if (fn == fv) goto L_80A156A;
L_80A1568: cyc -= 2; ADDS(r0, r0, 0xFFu);
L_80A156A: cyc -= 2; { u32 v = r0; fc = (v >> 7) & 1; r0 = (u32)((s32)v >> 8); NZ(r0); }
L_80A156C: cyc -= 2; r1 = ldr16(r4 + 0);
L_80A156E: cyc -= 2; SUBS(r1, r1, r0);
L_80A1570: cyc -= 2; w16(r4 + 0, r1);
L_80A1572: cyc -= 2; r2 = 0x3000F50u;
L_80A1574: cyc -= 2; r0 = ldr16(r3 + 0);
L_80A1576: cyc -= 2; { u32 v = r0; fc = (v >> 7) & 1; r0 = v >> 8; NZ(r0); }
L_80A1578: cyc -= 2; w16(r2 + 46, r0);
L_80A157A: cyc -= 2; { u32 v = r1; fc = (v >> 16) & 1; r1 = v << 16; NZ(r1); }
L_80A157C: cyc -= 2; { u32 v = r1; fc = (v >> 23) & 1; r1 = v >> 24; NZ(r1); }
L_80A157E: cyc -= 2; w16(r2 + 48, r1);
L_80A1580: cyc -= 2; { u32 ea = r13 & ~3u; r4 = rd32(ea); ea += 4; r5 = rd32(ea); ea += 4; r6 = rd32(ea); ea += 4; r7 = rd32(ea); ea += 4; pc = rd32(ea) & ~1u; ea += 4; r13 = ea; goto out; }
    pc = 0x80A1582u; goto out;
bad:
    cpu_fatal("entrada desconocida", pc);
out:
    SAVE(); G.pc = pc; G.cyc = cyc;
}

void rec_8730(void)
{
    REGS();
    switch (pc) {
    case 0x80A158Cu: goto L_80A158C;
    case 0x80A158Eu: goto L_80A158E;
    case 0x80A1590u: goto L_80A1590;
    case 0x80A1592u: goto L_80A1592;
    case 0x80A1594u: goto L_80A1594;
    case 0x80A1596u: goto L_80A1596;
    case 0x80A1598u: goto L_80A1598;
    case 0x80A159Au: goto L_80A159A;
    case 0x80A159Cu: goto L_80A159C;
    case 0x80A159Eu: goto L_80A159E;
    case 0x80A15A0u: goto L_80A15A0;
    case 0x80A15A2u: goto L_80A15A2;
    case 0x80A15A4u: goto L_80A15A4;
    default: goto bad;
    }
L_80A158C: cyc -= 2; ADDS(r2, r0, 0x0u);
L_80A158E: cyc -= 2; ADDS(r0, r0, 0x75u);
L_80A1590: cyc -= 2; w8(r0 + 0, r1);
L_80A1592: cyc -= 2; ADDS(r1, r2, 0x0u);
L_80A1594: cyc -= 2; ADDS(r1, r1, 0x7Au);
L_80A1596: cyc -= 2; r0 = 0x1u; NZ(r0);
L_80A1598: cyc -= 2; w8(r1 + 0, r0);
L_80A159A: cyc -= 2; ADDS(r0, r2, 0x0u);
L_80A159C: cyc -= 2; ADDS(r0, r0, 0x78u);
L_80A159E: cyc -= 2; r1 = ldr16(r0 + 0);
L_80A15A0: cyc -= 2; ADDS(r0, r0, 0x4u);
L_80A15A2: cyc -= 2; w16(r0 + 0, r1);
L_80A15A4: cyc -= 2; { pc = r14 & ~1u; goto out; }
    pc = 0x80A15A6u; goto out;
bad:
    cpu_fatal("entrada desconocida", pc);
out:
    SAVE(); G.pc = pc; G.cyc = cyc;
}

void rec_8731(void)
{
    REGS();
    switch (pc) {
    case 0x80A15A8u: goto L_80A15A8;
    case 0x80A15AAu: goto L_80A15AA;
    case 0x80A15ACu: goto L_80A15AC;
    case 0x80A15AEu: goto L_80A15AE;
    case 0x80A15B0u: goto L_80A15B0;
    case 0x80A15B2u: goto L_80A15B2;
    case 0x80A15B4u: goto L_80A15B4;
    case 0x80A15B6u: goto L_80A15B6;
    case 0x80A15B8u: goto L_80A15B8;
    case 0x80A15BAu: goto L_80A15BA;
    case 0x80A15BCu: goto L_80A15BC;
    case 0x80A15BEu: goto L_80A15BE;
    case 0x80A15C0u: goto L_80A15C0;
    case 0x80A15C2u: goto L_80A15C2;
    case 0x80A15C4u: goto L_80A15C4;
    case 0x80A15C6u: goto L_80A15C6;
    case 0x80A15C8u: goto L_80A15C8;
    case 0x80A15CAu: goto L_80A15CA;
    case 0x80A15CCu: goto L_80A15CC;
    case 0x80A15CEu: goto L_80A15CE;
    case 0x80A15D0u: goto L_80A15D0;
    case 0x80A15D2u: goto L_80A15D2;
    case 0x80A15D4u: goto L_80A15D4;
    case 0x80A15D6u: goto L_80A15D6;
    case 0x80A15D8u: goto L_80A15D8;
    case 0x80A15DAu: goto L_80A15DA;
    case 0x80A15DCu: goto L_80A15DC;
    case 0x80A15DEu: goto L_80A15DE;
    case 0x80A15E0u: goto L_80A15E0;
    case 0x80A15E2u: goto L_80A15E2;
    case 0x80A15E4u: goto L_80A15E4;
    default: goto bad;
    }
L_80A15A8: cyc -= 2; { r13 -= 8; u32 ea = r13 & ~3u; w32(ea, r4); ea += 4; w32(ea, r14); ea += 4; }
L_80A15AA: cyc -= 2; ADDS(r4, r1, 0x0u);
L_80A15AC: cyc -= 2; ADDS(r3, r0, 0x0u);
L_80A15AE: cyc -= 2; ADDS(r3, r3, 0x78u);
L_80A15B0: cyc -= 2; ADDS(r2, r0, 0x0u);
L_80A15B2: cyc -= 2; ADDS(r2, r2, 0x76u);
L_80A15B4: cyc -= 2; r1 = ldr16(r3 + 0);
L_80A15B6: cyc -= 2; r0 = ldr16(r2 + 0);
L_80A15B8: cyc -= 2; CMP(r1, r0);
L_80A15BA: cyc -= 2; if (fz) goto L_80A15E4;
L_80A15BC: cyc -= 2; CMP(r1, r0);
L_80A15BE: cyc -= 2; if (!fc || fz) goto L_80A15D2;
L_80A15C0: cyc -= 2; ADDS(r3, r0, 0x0u);
L_80A15C2: cyc -= 2; SUBS(r0, r1, r3);
L_80A15C4: cyc -= 2; CMP(r4, r0);
L_80A15C6: cyc -= 2; if (fn == fv) goto L_80A15CE;
L_80A15C8: cyc -= 2; ADDS(r0, r3, r4);
L_80A15CA: cyc -= 2; w16(r2 + 0, r0);
L_80A15CC: cyc -= 2; goto L_80A15E4;
L_80A15CE: cyc -= 2; w16(r2 + 0, r1);
L_80A15D0: cyc -= 2; goto L_80A15E4;
L_80A15D2: cyc -= 2; r1 = ldr16(r2 + 0);
L_80A15D4: cyc -= 2; r3 = ldr16(r3 + 0);
L_80A15D6: cyc -= 2; SUBS(r0, r1, r3);
L_80A15D8: cyc -= 2; CMP(r4, r0);
L_80A15DA: cyc -= 2; if (fn == fv) goto L_80A15E2;
L_80A15DC: cyc -= 2; SUBS(r0, r1, r4);
L_80A15DE: cyc -= 2; w16(r2 + 0, r0);
L_80A15E0: cyc -= 2; goto L_80A15E4;
L_80A15E2: cyc -= 2; w16(r2 + 0, r3);
L_80A15E4: cyc -= 2; { u32 ea = r13 & ~3u; r4 = rd32(ea); ea += 4; pc = rd32(ea) & ~1u; ea += 4; r13 = ea; goto out; }
    pc = 0x80A15E6u; goto out;
bad:
    cpu_fatal("entrada desconocida", pc);
out:
    SAVE(); G.pc = pc; G.cyc = cyc;
}

void rec_8732(void)
{
    REGS();
    switch (pc) {
    case 0x80A15E8u: goto L_80A15E8;
    case 0x80A15EAu: goto L_80A15EA;
    case 0x80A15ECu: goto L_80A15EC;
    case 0x80A15EEu: goto L_80A15EE;
    case 0x80A15F0u: goto L_80A15F0;
    case 0x80A15F2u: goto L_80A15F2;
    case 0x80A15F4u: goto L_80A15F4;
    case 0x80A15F6u: goto L_80A15F6;
    case 0x80A15F8u: goto L_80A15F8;
    case 0x80A15FAu: goto L_80A15FA;
    case 0x80A15FCu: goto L_80A15FC;
    case 0x80A15FEu: goto L_80A15FE;
    case 0x80A1600u: goto L_80A1600;
    case 0x80A1602u: goto L_80A1602;
    case 0x80A1604u: goto L_80A1604;
    case 0x80A1606u: goto L_80A1606;
    case 0x80A1608u: goto L_80A1608;
    case 0x80A160Au: goto L_80A160A;
    case 0x80A160Cu: goto L_80A160C;
    case 0x80A160Eu: goto L_80A160E;
    case 0x80A1610u: goto L_80A1610;
    case 0x80A1612u: goto L_80A1612;
    case 0x80A1614u: goto L_80A1614;
    case 0x80A1616u: goto L_80A1616;
    case 0x80A1618u: goto L_80A1618;
    case 0x80A161Au: goto L_80A161A;
    case 0x80A161Cu: goto L_80A161C;
    case 0x80A161Eu: goto L_80A161E;
    case 0x80A1620u: goto L_80A1620;
    case 0x80A1622u: goto L_80A1622;
    case 0x80A1624u: goto L_80A1624;
    case 0x80A1626u: goto L_80A1626;
    case 0x80A1628u: goto L_80A1628;
    case 0x80A162Au: goto L_80A162A;
    case 0x80A162Cu: goto L_80A162C;
    case 0x80A162Eu: goto L_80A162E;
    case 0x80A1630u: goto L_80A1630;
    case 0x80A1632u: goto L_80A1632;
    case 0x80A1634u: goto L_80A1634;
    case 0x80A1636u: goto L_80A1636;
    case 0x80A1638u: goto L_80A1638;
    case 0x80A163Au: goto L_80A163A;
    case 0x80A163Cu: goto L_80A163C;
    case 0x80A163Eu: goto L_80A163E;
    case 0x80A1640u: goto L_80A1640;
    case 0x80A1642u: goto L_80A1642;
    case 0x80A1644u: goto L_80A1644;
    case 0x80A1646u: goto L_80A1646;
    case 0x80A1648u: goto L_80A1648;
    case 0x80A164Au: goto L_80A164A;
    case 0x80A164Cu: goto L_80A164C;
    case 0x80A164Eu: goto L_80A164E;
    case 0x80A1650u: goto L_80A1650;
    case 0x80A1652u: goto L_80A1652;
    case 0x80A1654u: goto L_80A1654;
    case 0x80A1656u: goto L_80A1656;
    case 0x80A1658u: goto L_80A1658;
    case 0x80A165Au: goto L_80A165A;
    case 0x80A165Cu: goto L_80A165C;
    case 0x80A165Eu: goto L_80A165E;
    case 0x80A1660u: goto L_80A1660;
    case 0x80A1662u: goto L_80A1662;
    case 0x80A1664u: goto L_80A1664;
    case 0x80A1666u: goto L_80A1666;
    case 0x80A1668u: goto L_80A1668;
    case 0x80A166Au: goto L_80A166A;
    case 0x80A166Cu: goto L_80A166C;
    case 0x80A166Eu: goto L_80A166E;
    default: goto bad;
    }
L_80A15E8: cyc -= 2; { r13 -= 8; u32 ea = r13 & ~3u; w32(ea, r4); ea += 4; w32(ea, r14); ea += 4; }
L_80A15EA: cyc -= 2; ADDS(r4, r0, 0x0u);
L_80A15EC: cyc -= 2; r1 = ldr32(r4 + 100);
L_80A15EE: cyc -= 2; r3 = ldr32(r1 + 8);
L_80A15F0: cyc -= 2; CMP(r3, 0x0u);
L_80A15F2: cyc -= 2; if (!fz) goto L_80A15FA;
L_80A15F4: cyc -= 2; r3 = ldr32(r1 + 12);
L_80A15F6: cyc -= 2; CMP(r3, 0x0u);
L_80A15F8: cyc -= 2; if (fz) goto L_80A1640;
L_80A15FA: cyc -= 2; ADDS(r0, r3, 0x0u);
L_80A15FC: cyc -= 2; ADDS(r0, r0, 0x7Cu);
L_80A15FE: cyc -= 2; r0 = rd8(r0 + 0);
L_80A1600: cyc -= 2; CMP(r0, 0x0u);
L_80A1602: cyc -= 2; if (fz) goto L_80A1640;
L_80A1604: cyc -= 2; r0 = rd8(r3 + 25);
L_80A1606: cyc -= 2; { u32 v = r0; fc = (v >> 5) & 1; r0 = v >> 6; NZ(r0); }
L_80A1608: cyc -= 2; CMP(r0, 0x2u);
L_80A160A: cyc -= 2; if (!fz) goto L_80A1640;
L_80A160C: cyc -= 2; r3 = ldr32(r1 + 16);
L_80A160E: cyc -= 2; r2 = rd8(r3 + 16);
L_80A1610: cyc -= 2; r1 = 0x7Fu; NZ(r1);
L_80A1612: cyc -= 2; ADDS(r0, r1, 0x0u);
L_80A1614: cyc -= 2; r0 &= r2; NZ(r0);
L_80A1616: cyc -= 2; w8(r3 + 16, r0);
L_80A1618: cyc -= 2; r0 = ldr32(r4 + 100);
L_80A161A: cyc -= 2; r3 = ldr32(r0 + 20);
L_80A161C: cyc -= 2; r2 = rd8(r3 + 16);
L_80A161E: cyc -= 2; ADDS(r0, r1, 0x0u);
L_80A1620: cyc -= 2; r0 &= r2; NZ(r0);
L_80A1622: cyc -= 2; w8(r3 + 16, r0);
L_80A1624: cyc -= 2; r3 = ldr32(r3 + 84);
L_80A1626: cyc -= 2; r2 = rd8(r3 + 16);
L_80A1628: cyc -= 2; ADDS(r0, r1, 0x0u);
L_80A162A: cyc -= 2; r0 &= r2; NZ(r0);
L_80A162C: cyc -= 2; w8(r3 + 16, r0);
L_80A162E: cyc -= 2; r3 = ldr32(r3 + 84);
L_80A1630: cyc -= 2; r2 = rd8(r3 + 16);
L_80A1632: cyc -= 2; ADDS(r0, r1, 0x0u);
L_80A1634: cyc -= 2; r0 &= r2; NZ(r0);
L_80A1636: cyc -= 2; w8(r3 + 16, r0);
L_80A1638: cyc -= 2; r3 = ldr32(r3 + 84);
L_80A163A: cyc -= 2; r0 = rd8(r3 + 16);
L_80A163C: cyc -= 2; r1 &= r0; NZ(r1);
L_80A163E: cyc -= 2; goto L_80A166C;
L_80A1640: cyc -= 2; r0 = ldr32(r4 + 100);
L_80A1642: cyc -= 2; r2 = ldr32(r0 + 16);
L_80A1644: cyc -= 2; r0 = rd8(r2 + 16);
L_80A1646: cyc -= 2; r1 = 0x80u; NZ(r1);
L_80A1648: cyc -= 2; r0 |= r1; NZ(r0);
L_80A164A: cyc -= 2; w8(r2 + 16, r0);
L_80A164C: cyc -= 2; r0 = ldr32(r4 + 100);
L_80A164E: cyc -= 2; r3 = ldr32(r0 + 20);
L_80A1650: cyc -= 2; r0 = rd8(r3 + 16);
L_80A1652: cyc -= 2; r0 |= r1; NZ(r0);
L_80A1654: cyc -= 2; w8(r3 + 16, r0);
L_80A1656: cyc -= 2; r3 = ldr32(r3 + 84);
L_80A1658: cyc -= 2; r0 = rd8(r3 + 16);
L_80A165A: cyc -= 2; r0 |= r1; NZ(r0);
L_80A165C: cyc -= 2; w8(r3 + 16, r0);
L_80A165E: cyc -= 2; r3 = ldr32(r3 + 84);
L_80A1660: cyc -= 2; r0 = rd8(r3 + 16);
L_80A1662: cyc -= 2; r0 |= r1; NZ(r0);
L_80A1664: cyc -= 2; w8(r3 + 16, r0);
L_80A1666: cyc -= 2; r3 = ldr32(r3 + 84);
L_80A1668: cyc -= 2; r0 = rd8(r3 + 16);
L_80A166A: cyc -= 2; r1 |= r0; NZ(r1);
L_80A166C: cyc -= 2; w8(r3 + 16, r1);
L_80A166E: cyc -= 2; { u32 ea = r13 & ~3u; r4 = rd32(ea); ea += 4; pc = rd32(ea) & ~1u; ea += 4; r13 = ea; goto out; }
    pc = 0x80A1670u; goto out;
bad:
    cpu_fatal("entrada desconocida", pc);
out:
    SAVE(); G.pc = pc; G.cyc = cyc;
}

void rec_8733(void)
{
    REGS();
    switch (pc) {
    case 0x80A1670u: goto L_80A1670;
    case 0x80A1672u: goto L_80A1672;
    case 0x80A1674u: goto L_80A1674;
    case 0x80A1676u: goto L_80A1676;
    case 0x80A1678u: goto L_80A1678;
    case 0x80A167Au: goto L_80A167A;
    case 0x80A167Cu: goto L_80A167C;
    case 0x80A167Eu: goto L_80A167E;
    case 0x80A1680u: goto L_80A1680;
    case 0x80A1682u: goto L_80A1682;
    case 0x80A1684u: goto L_80A1684;
    case 0x80A1686u: goto L_80A1686;
    case 0x80A1688u: goto L_80A1688;
    case 0x80A168Au: goto L_80A168A;
    case 0x80A168Cu: goto L_80A168C;
    case 0x80A168Eu: goto L_80A168E;
    case 0x80A1690u: goto L_80A1690;
    case 0x80A1692u: goto L_80A1692;
    case 0x80A1694u: goto L_80A1694;
    case 0x80A1696u: goto L_80A1696;
    case 0x80A1698u: goto L_80A1698;
    case 0x80A169Au: goto L_80A169A;
    case 0x80A169Cu: goto L_80A169C;
    case 0x80A169Eu: goto L_80A169E;
    case 0x80A16A0u: goto L_80A16A0;
    case 0x80A16A2u: goto L_80A16A2;
    case 0x80A16A4u: goto L_80A16A4;
    case 0x80A16A6u: goto L_80A16A6;
    case 0x80A16A8u: goto L_80A16A8;
    case 0x80A16AAu: goto L_80A16AA;
    case 0x80A16ACu: goto L_80A16AC;
    case 0x80A16AEu: goto L_80A16AE;
    case 0x80A16B0u: goto L_80A16B0;
    case 0x80A16B2u: goto L_80A16B2;
    case 0x80A16B4u: goto L_80A16B4;
    case 0x80A16B6u: goto L_80A16B6;
    case 0x80A16B8u: goto L_80A16B8;
    case 0x80A16BAu: goto L_80A16BA;
    case 0x80A16BCu: goto L_80A16BC;
    case 0x80A16BEu: goto L_80A16BE;
    case 0x80A16C0u: goto L_80A16C0;
    case 0x80A16C2u: goto L_80A16C2;
    case 0x80A16C4u: goto L_80A16C4;
    case 0x80A16C6u: goto L_80A16C6;
    case 0x80A16C8u: goto L_80A16C8;
    case 0x80A16CAu: goto L_80A16CA;
    case 0x80A16CCu: goto L_80A16CC;
    case 0x80A16CEu: goto L_80A16CE;
    case 0x80A16D0u: goto L_80A16D0;
    case 0x80A16D2u: goto L_80A16D2;
    case 0x80A16D4u: goto L_80A16D4;
    case 0x80A16D6u: goto L_80A16D6;
    case 0x80A16D8u: goto L_80A16D8;
    case 0x80A16DAu: goto L_80A16DA;
    case 0x80A16DCu: goto L_80A16DC;
    case 0x80A16DEu: goto L_80A16DE;
    case 0x80A16E0u: goto L_80A16E0;
    case 0x80A16E2u: goto L_80A16E2;
    case 0x80A16E4u: goto L_80A16E4;
    case 0x80A16E6u: goto L_80A16E6;
    default: goto bad;
    }
L_80A1670: cyc -= 2; { r13 -= 12; u32 ea = r13 & ~3u; w32(ea, r4); ea += 4; w32(ea, r5); ea += 4; w32(ea, r14); ea += 4; }
L_80A1672: cyc -= 2; ADDS(r2, r0, 0x0u);
L_80A1674: cyc -= 2; r0 = rd8(r2 + 14);
L_80A1676: cyc -= 2; ADDS(r0, r0, 0x1u);
L_80A1678: cyc -= 2; w8(r2 + 14, r0);
L_80A167A: cyc -= 2; r1 = 0xFFu; NZ(r1);
L_80A167C: cyc -= 2; r0 &= r1; NZ(r0);
L_80A167E: cyc -= 2; r1 = 0x1Fu; NZ(r1);
L_80A1680: cyc -= 2; r0 &= r1; NZ(r0);
L_80A1682: cyc -= 2; CMP(r0, 0x0u);
L_80A1684: cyc -= 2; if (!fz) goto L_80A16E6;
L_80A1686: cyc -= 2; ADDS(r0, r2, 0x0u);
L_80A1688: cyc -= 2; r1 = 0x51u; NZ(r1);
L_80A168A: cyc -= 2; r2 = 0x0u; NZ(r2);
L_80A168C: cyc -= 2; r14 = 0x80A1690u;
L_80A168E: cyc -= 2; { u32 t = r14 + 2872; r14 = 0x80A1691u; pc = t & ~1u; goto out; }
L_80A1690: cyc -= 2; ADDS(r4, r0, 0x0u);
L_80A1692: cyc -= 2; CMP(r4, 0x0u);
L_80A1694: cyc -= 2; if (fz) goto L_80A16E6;
L_80A1696: cyc -= 2; r14 = 0x800069Au;
L_80A1698: cyc -= 2; { u32 t = r14 + 2046; r14 = 0x80A169Bu; pc = t & ~1u; goto out; }
L_80A169A: cyc -= 2; r3 = 0x3000BF0u;
L_80A169C: cyc -= 2; r1 = 0xF0u; NZ(r1);
L_80A169E: cyc -= 2; ADDS(r2, r0, 0x0u);
L_80A16A0: cyc -= 2; r2 &= r1; NZ(r2);
L_80A16A2: cyc -= 2; r5 = 0x80u; NZ(r5);
L_80A16A4: cyc -= 2; { u32 v = r5; fc = (v >> 30) & 1; r5 = v << 2; NZ(r5); }
L_80A16A6: cyc -= 2; ADDS(r1, r5, 0x0u);
L_80A16A8: cyc -= 2; ADDS(r2, r2, r1);
L_80A16AA: cyc -= 2; r1 = ldr16(r3 + 6);
L_80A16AC: cyc -= 2; ADDS(r1, r1, r2);
L_80A16AE: cyc -= 2; SUBS(r1, r1, 0x78u);
L_80A16B0: cyc -= 2; w16(r4 + 46, r1);
L_80A16B2: cyc -= 2; { u32 v = r0; fc = (v >> 7) & 1; r0 = v >> 8; NZ(r0); }
L_80A16B4: cyc -= 2; r1 = 0x70u; NZ(r1);
L_80A16B6: cyc -= 2; r0 &= r1; NZ(r0);
L_80A16B8: cyc -= 2; r1 = 0x84u; NZ(r1);
L_80A16BA: cyc -= 2; { u32 v = r1; fc = (v >> 30) & 1; r1 = v << 2; NZ(r1); }
L_80A16BC: cyc -= 2; ADDS(r0, r0, r1);
L_80A16BE: cyc -= 2; r3 = ldr16(r3 + 8);
L_80A16C0: cyc -= 2; ADDS(r0, r0, r3);
L_80A16C2: cyc -= 2; SUBS(r0, r0, 0x38u);
L_80A16C4: cyc -= 2; w16(r4 + 50, r0);
L_80A16C6: cyc -= 2; ADDS(r2, r4, 0x0u);
L_80A16C8: cyc -= 2; ADDS(r2, r2, 0x29u);
L_80A16CA: cyc -= 2; r1 = rd8(r2 + 0);
L_80A16CC: cyc -= 2; r0 = 0x8u; NZ(r0);
L_80A16CE: cyc -= 2; SUBS(r0, 0u, r0);
L_80A16D0: cyc -= 2; r0 &= r1; NZ(r0);
L_80A16D2: cyc -= 2; r1 = 0x5u; NZ(r1);
L_80A16D4: cyc -= 2; r0 |= r1; NZ(r0);
L_80A16D6: cyc -= 2; w8(r2 + 0, r0);
L_80A16D8: cyc -= 2; ADDS(r1, r4, 0x0u);
L_80A16DA: cyc -= 2; ADDS(r1, r1, 0x38u);
L_80A16DC: cyc -= 2; r0 = 0x2u; NZ(r0);
L_80A16DE: cyc -= 2; w8(r1 + 0, r0);
L_80A16E0: cyc -= 2; ADDS(r0, r4, 0x0u);
L_80A16E2: cyc -= 2; r14 = 0x80166E6u;
L_80A16E4: cyc -= 2; { u32 t = r14 + 866; r14 = 0x80A16E7u; pc = t & ~1u; goto out; }
L_80A16E6: cyc -= 2; { u32 ea = r13 & ~3u; r4 = rd32(ea); ea += 4; r5 = rd32(ea); ea += 4; pc = rd32(ea) & ~1u; ea += 4; r13 = ea; goto out; }
    pc = 0x80A16E8u; goto out;
bad:
    cpu_fatal("entrada desconocida", pc);
out:
    SAVE(); G.pc = pc; G.cyc = cyc;
}

void rec_8734(void)
{
    REGS();
    switch (pc) {
    case 0x80A16ECu: goto L_80A16EC;
    case 0x80A16EEu: goto L_80A16EE;
    case 0x80A16F0u: goto L_80A16F0;
    case 0x80A16F2u: goto L_80A16F2;
    case 0x80A16F4u: goto L_80A16F4;
    case 0x80A16F6u: goto L_80A16F6;
    case 0x80A16F8u: goto L_80A16F8;
    case 0x80A16FAu: goto L_80A16FA;
    case 0x80A16FCu: goto L_80A16FC;
    case 0x80A16FEu: goto L_80A16FE;
    case 0x80A1700u: goto L_80A1700;
    case 0x80A1702u: goto L_80A1702;
    case 0x80A1704u: goto L_80A1704;
    case 0x80A1706u: goto L_80A1706;
    case 0x80A1708u: goto L_80A1708;
    case 0x80A170Au: goto L_80A170A;
    case 0x80A170Cu: goto L_80A170C;
    case 0x80A170Eu: goto L_80A170E;
    case 0x80A1710u: goto L_80A1710;
    case 0x80A1712u: goto L_80A1712;
    case 0x80A1714u: goto L_80A1714;
    case 0x80A1716u: goto L_80A1716;
    case 0x80A1718u: goto L_80A1718;
    case 0x80A171Au: goto L_80A171A;
    case 0x80A171Cu: goto L_80A171C;
    case 0x80A171Eu: goto L_80A171E;
    case 0x80A1720u: goto L_80A1720;
    case 0x80A1722u: goto L_80A1722;
    case 0x80A1724u: goto L_80A1724;
    case 0x80A1726u: goto L_80A1726;
    case 0x80A1728u: goto L_80A1728;
    case 0x80A172Au: goto L_80A172A;
    case 0x80A172Cu: goto L_80A172C;
    case 0x80A172Eu: goto L_80A172E;
    case 0x80A1730u: goto L_80A1730;
    case 0x80A1732u: goto L_80A1732;
    case 0x80A1734u: goto L_80A1734;
    case 0x80A1736u: goto L_80A1736;
    case 0x80A1738u: goto L_80A1738;
    case 0x80A173Au: goto L_80A173A;
    case 0x80A173Cu: goto L_80A173C;
    case 0x80A173Eu: goto L_80A173E;
    case 0x80A1740u: goto L_80A1740;
    case 0x80A1742u: goto L_80A1742;
    case 0x80A1744u: goto L_80A1744;
    case 0x80A1746u: goto L_80A1746;
    case 0x80A1748u: goto L_80A1748;
    case 0x80A174Au: goto L_80A174A;
    case 0x80A174Cu: goto L_80A174C;
    case 0x80A174Eu: goto L_80A174E;
    case 0x80A1750u: goto L_80A1750;
    case 0x80A1752u: goto L_80A1752;
    case 0x80A1754u: goto L_80A1754;
    case 0x80A1756u: goto L_80A1756;
    case 0x80A1758u: goto L_80A1758;
    case 0x80A175Au: goto L_80A175A;
    case 0x80A175Cu: goto L_80A175C;
    case 0x80A175Eu: goto L_80A175E;
    case 0x80A1760u: goto L_80A1760;
    case 0x80A1762u: goto L_80A1762;
    case 0x80A1764u: goto L_80A1764;
    case 0x80A1766u: goto L_80A1766;
    case 0x80A1768u: goto L_80A1768;
    case 0x80A176Au: goto L_80A176A;
    case 0x80A176Cu: goto L_80A176C;
    case 0x80A176Eu: goto L_80A176E;
    case 0x80A1770u: goto L_80A1770;
    case 0x80A1772u: goto L_80A1772;
    case 0x80A1774u: goto L_80A1774;
    case 0x80A1776u: goto L_80A1776;
    case 0x80A1778u: goto L_80A1778;
    default: goto bad;
    }
L_80A16EC: cyc -= 2; { r13 -= 20; u32 ea = r13 & ~3u; w32(ea, r4); ea += 4; w32(ea, r5); ea += 4; w32(ea, r6); ea += 4; w32(ea, r7); ea += 4; w32(ea, r14); ea += 4; }
L_80A16EE: cyc -= 2; r7 = r10;
L_80A16F0: cyc -= 2; r6 = r9;
L_80A16F2: cyc -= 2; r5 = r8_;
L_80A16F4: cyc -= 2; { r13 -= 12; u32 ea = r13 & ~3u; w32(ea, r5); ea += 4; w32(ea, r6); ea += 4; w32(ea, r7); ea += 4; }
L_80A16F6: cyc -= 2; r13 -= 4;
L_80A16F8: cyc -= 2; r9 = r1;
L_80A16FA: cyc -= 2; ADDS(r5, r2, 0x0u);
L_80A16FC: cyc -= 2; r1 = 0x0u; NZ(r1);
L_80A16FE: cyc -= 2; w32(r13 + 0, r1);
L_80A1700: cyc -= 2; r4 = 0x8124640u;
L_80A1702: cyc -= 2; { u32 v = r5; fc = (v >> 30) & 1; r1 = v << 2; NZ(r1); }
L_80A1704: cyc -= 2; ADDS(r1, r1, r4);
L_80A1706: cyc -= 2; r2 = ldr16(r1 + 0);
L_80A1708: cyc -= 2; r3 = 0x3000BF0u;
L_80A170A: cyc -= 2; r1 = ldr16(r3 + 6);
L_80A170C: cyc -= 2; ADDS(r2, r2, r1);
L_80A170E: cyc -= 2; r10 = r2;
L_80A1710: cyc -= 2; { u32 v = r5; fc = (v >> 31) & 1; r1 = v << 1; NZ(r1); }
L_80A1712: cyc -= 2; ADDS(r1, r1, 0x1u);
L_80A1714: cyc -= 2; { u32 v = r1; fc = (v >> 31) & 1; r1 = v << 1; NZ(r1); }
L_80A1716: cyc -= 2; ADDS(r1, r1, r4);
L_80A1718: cyc -= 2; r2 = ldr16(r1 + 0);
L_80A171A: cyc -= 2; r1 = ldr16(r3 + 8);
L_80A171C: cyc -= 2; ADDS(r2, r2, r1);
L_80A171E: cyc -= 2; r8_ = r2;
L_80A1720: cyc -= 2; r1 = 0x8124738u;
L_80A1722: cyc -= 2; { u32 v = r0; fc = (v >> 30) & 1; r0 = v << 2; NZ(r0); }
L_80A1724: cyc -= 2; ADDS(r0, r0, r1);
L_80A1726: cyc -= 2; r4 = ldr32(r0 + 0);
L_80A1728: cyc -= 2; r1 = 0x0u; NZ(r1);
L_80A172A: cyc -= 2; r0 = ldrsh(r4 + r1);
L_80A172C: cyc -= 2; CMP(r0, 0x1u);
L_80A172E: cyc -= 2; if (fz) { pc = 0x80A17CCu; goto out; }
L_80A1730: cyc -= 2; { u32 v = r5; fc = (v >> 29) & 1; r7 = v << 3; NZ(r7); }
L_80A1732: cyc -= 2; r0 = 0x10u; NZ(r0);
L_80A1734: cyc -= 2; ADDS(r6, r7, 0x0u);
L_80A1736: cyc -= 2; r6 ^= r0; NZ(r6);
L_80A1738: cyc -= 2; r0 = 0x60u; NZ(r0);
L_80A173A: cyc -= 2; r1 = r9;
L_80A173C: cyc -= 2; r14 = 0x804A740u;
L_80A173E: cyc -= 2; { u32 t = r14 + 60; r14 = 0x80A1741u; pc = t & ~1u; goto out; }
L_80A1740: cyc -= 2; ADDS(r2, r0, 0x0u);
L_80A1742: cyc -= 2; CMP(r2, 0x0u);
L_80A1744: cyc -= 2; if (fz) { pc = 0x80A17C2u; goto out; }
L_80A1746: cyc -= 2; r0 = r13;
L_80A1748: cyc -= 2; r0 = rd8(r0 + 0);
L_80A174A: cyc -= 2; w8(r2 + 11, r0);
L_80A174C: cyc -= 2; r1 = ldr32(r13 + 0);
L_80A174E: cyc -= 2; ADDS(r1, r1, 0x1u);
L_80A1750: cyc -= 2; w32(r13 + 0, r1);
L_80A1752: cyc -= 2; r0 = r10;
L_80A1754: cyc -= 2; w16(r2 + 46, r0);
L_80A1756: cyc -= 2; r1 = r8_;
L_80A1758: cyc -= 2; w16(r2 + 50, r1);
L_80A175A: cyc -= 2; w8(r2 + 21, r7);
L_80A175C: cyc -= 2; ADDS(r0, r2, 0x0u);
L_80A175E: cyc -= 2; ADDS(r0, r0, 0x7Au);
L_80A1760: cyc -= 2; w8(r0 + 0, r6);
L_80A1762: cyc -= 2; r1 = ldr16(r4 + 4);
L_80A1764: cyc -= 2; SUBS(r0, r0, 0x2u);
L_80A1766: cyc -= 2; w16(r0 + 0, r1);
L_80A1768: cyc -= 2; CMP(r5, 0x1u);
L_80A176A: cyc -= 2; if (fz) { pc = 0x80A1796u; goto out; }
L_80A176C: cyc -= 2; CMP(r5, 0x1u);
L_80A176E: cyc -= 2; if (!fc) { pc = 0x80A1788u; goto out; }
L_80A1770: cyc -= 2; CMP(r5, 0x2u);
L_80A1772: cyc -= 2; if (fz) { pc = 0x80A179Cu; goto out; }
L_80A1774: cyc -= 2; CMP(r5, 0x3u);
L_80A1776: cyc -= 2; if (fz) { pc = 0x80A17B0u; goto out; }
L_80A1778: cyc -= 2; { pc = 0x80A17C2u; goto out; }
    pc = 0x80A177Au; goto out;
bad:
    cpu_fatal("entrada desconocida", pc);
out:
    SAVE(); G.pc = pc; G.cyc = cyc;
}

void rec_8735(void)
{
    REGS();
    switch (pc) {
    case 0x80A1788u: goto L_80A1788;
    case 0x80A178Au: goto L_80A178A;
    case 0x80A178Cu: goto L_80A178C;
    case 0x80A178Eu: goto L_80A178E;
    case 0x80A1790u: goto L_80A1790;
    case 0x80A1792u: goto L_80A1792;
    case 0x80A1794u: goto L_80A1794;
    case 0x80A1796u: goto L_80A1796;
    case 0x80A1798u: goto L_80A1798;
    case 0x80A179Au: goto L_80A179A;
    case 0x80A179Cu: goto L_80A179C;
    case 0x80A179Eu: goto L_80A179E;
    case 0x80A17A0u: goto L_80A17A0;
    case 0x80A17A2u: goto L_80A17A2;
    case 0x80A17A4u: goto L_80A17A4;
    case 0x80A17A6u: goto L_80A17A6;
    case 0x80A17A8u: goto L_80A17A8;
    case 0x80A17AAu: goto L_80A17AA;
    case 0x80A17ACu: goto L_80A17AC;
    case 0x80A17AEu: goto L_80A17AE;
    case 0x80A17B0u: goto L_80A17B0;
    case 0x80A17B2u: goto L_80A17B2;
    case 0x80A17B4u: goto L_80A17B4;
    case 0x80A17B6u: goto L_80A17B6;
    case 0x80A17B8u: goto L_80A17B8;
    case 0x80A17BAu: goto L_80A17BA;
    case 0x80A17BCu: goto L_80A17BC;
    case 0x80A17BEu: goto L_80A17BE;
    case 0x80A17C0u: goto L_80A17C0;
    case 0x80A17C2u: goto L_80A17C2;
    case 0x80A17C4u: goto L_80A17C4;
    case 0x80A17C6u: goto L_80A17C6;
    case 0x80A17C8u: goto L_80A17C8;
    case 0x80A17CAu: goto L_80A17CA;
    case 0x80A17CCu: goto L_80A17CC;
    case 0x80A17CEu: goto L_80A17CE;
    case 0x80A17D0u: goto L_80A17D0;
    case 0x80A17D2u: goto L_80A17D2;
    case 0x80A17D4u: goto L_80A17D4;
    case 0x80A17D6u: goto L_80A17D6;
    case 0x80A17D8u: goto L_80A17D8;
    case 0x80A17DAu: goto L_80A17DA;
    case 0x80A17DCu: goto L_80A17DC;
    case 0x80A17DEu: goto L_80A17DE;
    case 0x80A17E0u: goto L_80A17E0;
    case 0x80A17E2u: goto L_80A17E2;
    case 0x80A17E4u: goto L_80A17E4;
    case 0x80A17E6u: goto L_80A17E6;
    case 0x80A17E8u: goto L_80A17E8;
    case 0x80A17EAu: goto L_80A17EA;
    case 0x80A17ECu: goto L_80A17EC;
    case 0x80A17EEu: goto L_80A17EE;
    case 0x80A17F0u: goto L_80A17F0;
    case 0x80A17F2u: goto L_80A17F2;
    case 0x80A17F4u: goto L_80A17F4;
    case 0x80A17F6u: goto L_80A17F6;
    case 0x80A17F8u: goto L_80A17F8;
    case 0x80A17FAu: goto L_80A17FA;
    case 0x80A17FCu: goto L_80A17FC;
    case 0x80A17FEu: goto L_80A17FE;
    case 0x80A1800u: goto L_80A1800;
    case 0x80A1802u: goto L_80A1802;
    case 0x80A1804u: goto L_80A1804;
    case 0x80A1806u: goto L_80A1806;
    case 0x80A1808u: goto L_80A1808;
    case 0x80A180Au: goto L_80A180A;
    default: goto bad;
    }
L_80A1788: cyc -= 2; r1 = ldr16(r4 + 0);
L_80A178A: cyc -= 2; ADDS(r0, r2, 0x0u);
L_80A178C: cyc -= 2; ADDS(r0, r0, 0x74u);
L_80A178E: cyc -= 2; w16(r0 + 0, r1);
L_80A1790: cyc -= 2; r0 = ldr16(r4 + 2);
L_80A1792: cyc -= 2; SUBS(r0, 0u, r0);
L_80A1794: cyc -= 2; goto L_80A17A8;
L_80A1796: cyc -= 2; r0 = ldr16(r4 + 2);
L_80A1798: cyc -= 2; ADDS(r0, r0, 0xF0u);
L_80A179A: cyc -= 2; goto L_80A17B4;
L_80A179C: cyc -= 2; r1 = ldr16(r4 + 0);
L_80A179E: cyc -= 2; ADDS(r0, r2, 0x0u);
L_80A17A0: cyc -= 2; ADDS(r0, r0, 0x74u);
L_80A17A2: cyc -= 2; w16(r0 + 0, r1);
L_80A17A4: cyc -= 2; r0 = ldr16(r4 + 2);
L_80A17A6: cyc -= 2; ADDS(r0, r0, 0xA0u);
L_80A17A8: cyc -= 2; ADDS(r1, r2, 0x0u);
L_80A17AA: cyc -= 2; ADDS(r1, r1, 0x76u);
L_80A17AC: cyc -= 2; w16(r1 + 0, r0);
L_80A17AE: cyc -= 2; goto L_80A17C2;
L_80A17B0: cyc -= 2; r0 = ldr16(r4 + 2);
L_80A17B2: cyc -= 2; SUBS(r0, 0u, r0);
L_80A17B4: cyc -= 2; ADDS(r1, r2, 0x0u);
L_80A17B6: cyc -= 2; ADDS(r1, r1, 0x74u);
L_80A17B8: cyc -= 2; w16(r1 + 0, r0);
L_80A17BA: cyc -= 2; r1 = ldr16(r4 + 0);
L_80A17BC: cyc -= 2; ADDS(r0, r2, 0x0u);
L_80A17BE: cyc -= 2; ADDS(r0, r0, 0x76u);
L_80A17C0: cyc -= 2; w16(r0 + 0, r1);
L_80A17C2: cyc -= 2; ADDS(r4, r4, 0x6u);
L_80A17C4: cyc -= 2; r1 = 0x0u; NZ(r1);
L_80A17C6: cyc -= 2; r0 = ldrsh(r4 + r1);
L_80A17C8: cyc -= 2; CMP(r0, 0x1u);
L_80A17CA: cyc -= 2; if (!fz) { pc = 0x80A1738u; goto out; }
L_80A17CC: cyc -= 2; r0 = r9;
L_80A17CE: cyc -= 2; CMP(r0, 0x0u);
L_80A17D0: cyc -= 2; if (!fz) goto L_80A1800;
L_80A17D2: cyc -= 2; r0 = 0xFu; NZ(r0);
L_80A17D4: cyc -= 2; r1 = 0x2u; NZ(r1);
L_80A17D6: cyc -= 2; r2 = 0x0u; NZ(r2);
L_80A17D8: cyc -= 2; r14 = 0x80A17DCu;
L_80A17DA: cyc -= 2; { u32 t = r14 + 2464; r14 = 0x80A17DDu; pc = t & ~1u; goto out; }
L_80A17DC: cyc -= 2; ADDS(r2, r0, 0x0u);
L_80A17DE: cyc -= 2; CMP(r2, 0x0u);
L_80A17E0: cyc -= 2; if (fz) goto L_80A1800;
L_80A17E2: cyc -= 2; r1 = r10;
L_80A17E4: cyc -= 2; w16(r2 + 46, r1);
L_80A17E6: cyc -= 2; r0 = r8_;
L_80A17E8: cyc -= 2; w16(r2 + 50, r0);
L_80A17EA: cyc -= 2; r0 = rd8(r2 + 27);
L_80A17EC: cyc -= 2; r1 = 0xC0u; NZ(r1);
L_80A17EE: cyc -= 2; r0 |= r1; NZ(r0);
L_80A17F0: cyc -= 2; w8(r2 + 27, r0);
L_80A17F2: cyc -= 2; r0 = rd8(r2 + 25);
L_80A17F4: cyc -= 2; r0 |= r1; NZ(r0);
L_80A17F6: cyc -= 2; w8(r2 + 25, r0);
L_80A17F8: cyc -= 2; ADDS(r1, r2, 0x0u);
L_80A17FA: cyc -= 2; ADDS(r1, r1, 0x38u);
L_80A17FC: cyc -= 2; r0 = 0x1u; NZ(r0);
L_80A17FE: cyc -= 2; w8(r1 + 0, r0);
L_80A1800: cyc -= 2; r13 += 4;
L_80A1802: cyc -= 2; { u32 ea = r13 & ~3u; r3 = rd32(ea); ea += 4; r4 = rd32(ea); ea += 4; r5 = rd32(ea); ea += 4; r13 = ea; }
L_80A1804: cyc -= 2; r8_ = r3;
L_80A1806: cyc -= 2; r9 = r4;
L_80A1808: cyc -= 2; r10 = r5;
L_80A180A: cyc -= 2; { u32 ea = r13 & ~3u; r4 = rd32(ea); ea += 4; r5 = rd32(ea); ea += 4; r6 = rd32(ea); ea += 4; r7 = rd32(ea); ea += 4; pc = rd32(ea) & ~1u; ea += 4; r13 = ea; goto out; }
    pc = 0x80A180Cu; goto out;
bad:
    cpu_fatal("entrada desconocida", pc);
out:
    SAVE(); G.pc = pc; G.cyc = cyc;
}

void rec_8736(void)
{
    REGS();
    switch (pc) {
    case 0x80A180Cu: goto L_80A180C;
    case 0x80A180Eu: goto L_80A180E;
    case 0x80A1810u: goto L_80A1810;
    case 0x80A1812u: goto L_80A1812;
    case 0x80A1814u: goto L_80A1814;
    case 0x80A1816u: goto L_80A1816;
    case 0x80A1818u: goto L_80A1818;
    case 0x80A181Au: goto L_80A181A;
    case 0x80A181Cu: goto L_80A181C;
    case 0x80A181Eu: goto L_80A181E;
    case 0x80A1820u: goto L_80A1820;
    case 0x80A1822u: goto L_80A1822;
    case 0x80A1824u: goto L_80A1824;
    case 0x80A1826u: goto L_80A1826;
    case 0x80A1828u: goto L_80A1828;
    case 0x80A182Au: goto L_80A182A;
    case 0x80A182Cu: goto L_80A182C;
    case 0x80A182Eu: goto L_80A182E;
    case 0x80A1830u: goto L_80A1830;
    case 0x80A1832u: goto L_80A1832;
    case 0x80A1834u: goto L_80A1834;
    case 0x80A1836u: goto L_80A1836;
    case 0x80A1838u: goto L_80A1838;
    case 0x80A183Au: goto L_80A183A;
    case 0x80A183Cu: goto L_80A183C;
    case 0x80A183Eu: goto L_80A183E;
    case 0x80A1840u: goto L_80A1840;
    case 0x80A1842u: goto L_80A1842;
    case 0x80A1844u: goto L_80A1844;
    case 0x80A1846u: goto L_80A1846;
    case 0x80A1848u: goto L_80A1848;
    case 0x80A184Au: goto L_80A184A;
    case 0x80A184Cu: goto L_80A184C;
    case 0x80A184Eu: goto L_80A184E;
    case 0x80A1850u: goto L_80A1850;
    case 0x80A1852u: goto L_80A1852;
    case 0x80A1854u: goto L_80A1854;
    case 0x80A1856u: goto L_80A1856;
    case 0x80A1858u: goto L_80A1858;
    case 0x80A185Au: goto L_80A185A;
    case 0x80A185Cu: goto L_80A185C;
    case 0x80A185Eu: goto L_80A185E;
    case 0x80A1860u: goto L_80A1860;
    case 0x80A1862u: goto L_80A1862;
    case 0x80A1864u: goto L_80A1864;
    case 0x80A1866u: goto L_80A1866;
    case 0x80A1868u: goto L_80A1868;
    case 0x80A186Au: goto L_80A186A;
    case 0x80A186Cu: goto L_80A186C;
    case 0x80A186Eu: goto L_80A186E;
    case 0x80A1870u: goto L_80A1870;
    case 0x80A1872u: goto L_80A1872;
    case 0x80A1874u: goto L_80A1874;
    case 0x80A1876u: goto L_80A1876;
    case 0x80A1878u: goto L_80A1878;
    case 0x80A187Au: goto L_80A187A;
    case 0x80A187Cu: goto L_80A187C;
    case 0x80A187Eu: goto L_80A187E;
    case 0x80A1880u: goto L_80A1880;
    case 0x80A1882u: goto L_80A1882;
    case 0x80A1884u: goto L_80A1884;
    case 0x80A1886u: goto L_80A1886;
    case 0x80A1888u: goto L_80A1888;
    case 0x80A188Au: goto L_80A188A;
    case 0x80A188Cu: goto L_80A188C;
    case 0x80A188Eu: goto L_80A188E;
    case 0x80A1890u: goto L_80A1890;
    case 0x80A1892u: goto L_80A1892;
    case 0x80A1894u: goto L_80A1894;
    case 0x80A1896u: goto L_80A1896;
    case 0x80A1898u: goto L_80A1898;
    case 0x80A189Au: goto L_80A189A;
    case 0x80A189Cu: goto L_80A189C;
    case 0x80A189Eu: goto L_80A189E;
    case 0x80A18A0u: goto L_80A18A0;
    case 0x80A18A2u: goto L_80A18A2;
    case 0x80A18A4u: goto L_80A18A4;
    case 0x80A18A6u: goto L_80A18A6;
    case 0x80A18A8u: goto L_80A18A8;
    case 0x80A18AAu: goto L_80A18AA;
    case 0x80A18ACu: goto L_80A18AC;
    case 0x80A18AEu: goto L_80A18AE;
    case 0x80A18B0u: goto L_80A18B0;
    case 0x80A18B2u: goto L_80A18B2;
    case 0x80A18B4u: goto L_80A18B4;
    default: goto bad;
    }
L_80A180C: cyc -= 2; { r13 -= 12; u32 ea = r13 & ~3u; w32(ea, r4); ea += 4; w32(ea, r5); ea += 4; w32(ea, r14); ea += 4; }
L_80A180E: cyc -= 2; ADDS(r5, r0, 0x0u);
L_80A1810: cyc -= 2; r0 = rd8(r5 + 14);
L_80A1812: cyc -= 2; CMP(r0, 0x0u);
L_80A1814: cyc -= 2; if (fz) goto L_80A1882;
L_80A1816: cyc -= 2; SUBS(r1, r0, 0x1u);
L_80A1818: cyc -= 2; w8(r5 + 14, r1);
L_80A181A: cyc -= 2; { u32 v = r1; fc = (v >> 8) & 1; r0 = v << 24; NZ(r0); }
L_80A181C: cyc -= 2; { u32 v = r0; fc = (v >> 23) & 1; r0 = v >> 24; NZ(r0); }
L_80A181E: cyc -= 2; CMP(r0, 0x20u);
L_80A1820: cyc -= 2; if (fc && !fz) goto L_80A1882;
L_80A1822: cyc -= 2; r0 = 0xFu; NZ(r0);
L_80A1824: cyc -= 2; r1 &= r0; NZ(r1);
L_80A1826: cyc -= 2; CMP(r1, 0x0u);
L_80A1828: cyc -= 2; if (!fz) goto L_80A1882;
L_80A182A: cyc -= 2; ADDS(r0, r5, 0x0u);
L_80A182C: cyc -= 2; r1 = 0x51u; NZ(r1);
L_80A182E: cyc -= 2; r2 = 0x0u; NZ(r2);
L_80A1830: cyc -= 2; r14 = 0x80A1834u;
L_80A1832: cyc -= 2; { u32 t = r14 + 2452; r14 = 0x80A1835u; pc = t & ~1u; goto out; }
L_80A1834: cyc -= 2; ADDS(r4, r0, 0x0u);
L_80A1836: cyc -= 2; CMP(r4, 0x0u);
L_80A1838: cyc -= 2; if (fz) goto L_80A1882;
L_80A183A: cyc -= 2; r14 = 0x800083Eu;
L_80A183C: cyc -= 2; { u32 t = r14 + 1626; r14 = 0x80A183Fu; pc = t & ~1u; goto out; }
L_80A183E: cyc -= 2; r3 = 0x3000BF0u;
L_80A1840: cyc -= 2; r1 = 0x78u; NZ(r1);
L_80A1842: cyc -= 2; r0 &= r1; NZ(r0);
L_80A1844: cyc -= 2; r1 = 0x80u; NZ(r1);
L_80A1846: cyc -= 2; { u32 v = r1; fc = (v >> 30) & 1; r1 = v << 2; NZ(r1); }
L_80A1848: cyc -= 2; ADDS(r2, r1, 0x0u);
L_80A184A: cyc -= 2; ADDS(r2, r0, r2);
L_80A184C: cyc -= 2; r1 = ldr16(r3 + 6);
L_80A184E: cyc -= 2; ADDS(r1, r1, r2);
L_80A1850: cyc -= 2; SUBS(r1, r1, 0x3Cu);
L_80A1852: cyc -= 2; w16(r4 + 46, r1);
L_80A1854: cyc -= 2; r1 = 0x84u; NZ(r1);
L_80A1856: cyc -= 2; { u32 v = r1; fc = (v >> 30) & 1; r1 = v << 2; NZ(r1); }
L_80A1858: cyc -= 2; ADDS(r0, r0, r1);
L_80A185A: cyc -= 2; r3 = ldr16(r3 + 8);
L_80A185C: cyc -= 2; ADDS(r0, r0, r3);
L_80A185E: cyc -= 2; SUBS(r0, r0, 0x3Cu);
L_80A1860: cyc -= 2; w16(r4 + 50, r0);
L_80A1862: cyc -= 2; ADDS(r2, r4, 0x0u);
L_80A1864: cyc -= 2; ADDS(r2, r2, 0x29u);
L_80A1866: cyc -= 2; r1 = rd8(r2 + 0);
L_80A1868: cyc -= 2; r0 = 0x8u; NZ(r0);
L_80A186A: cyc -= 2; SUBS(r0, 0u, r0);
L_80A186C: cyc -= 2; r0 &= r1; NZ(r0);
L_80A186E: cyc -= 2; r1 = 0x6u; NZ(r1);
L_80A1870: cyc -= 2; r0 |= r1; NZ(r0);
L_80A1872: cyc -= 2; w8(r2 + 0, r0);
L_80A1874: cyc -= 2; ADDS(r1, r4, 0x0u);
L_80A1876: cyc -= 2; ADDS(r1, r1, 0x38u);
L_80A1878: cyc -= 2; r0 = 0x1u; NZ(r0);
L_80A187A: cyc -= 2; w8(r1 + 0, r0);
L_80A187C: cyc -= 2; ADDS(r0, r4, 0x0u);
L_80A187E: cyc -= 2; r14 = 0x8016882u;
L_80A1880: cyc -= 2; { u32 t = r14 + 454; r14 = 0x80A1883u; pc = t & ~1u; goto out; }
L_80A1882: cyc -= 2; ADDS(r4, r5, 0x0u);
L_80A1884: cyc -= 2; ADDS(r4, r4, 0x7Bu);
L_80A1886: cyc -= 2; r0 = rd8(r4 + 0);
L_80A1888: cyc -= 2; CMP(r0, 0x0u);
L_80A188A: cyc -= 2; if (fz) { pc = 0x80A18D0u; goto out; }
L_80A188C: cyc -= 2; r0 = 0x3001160u;
L_80A188E: cyc -= 2; r2 = 0x3000BF0u;
L_80A1890: cyc -= 2; r1 = ldr16(r2 + 6);
L_80A1892: cyc -= 2; r3 = 0x80u; NZ(r3);
L_80A1894: cyc -= 2; { u32 v = r3; fc = (v >> 30) & 1; r3 = v << 2; NZ(r3); }
L_80A1896: cyc -= 2; ADDS(r1, r1, r3);
L_80A1898: cyc -= 2; r2 = ldr16(r2 + 8);
L_80A189A: cyc -= 2; ADDS(r3, r3, 0x10u);
L_80A189C: cyc -= 2; ADDS(r2, r2, r3);
L_80A189E: cyc -= 2; r3 = 0x80u; NZ(r3);
L_80A18A0: cyc -= 2; { u32 v = r3; fc = (v >> 31) & 1; r3 = v << 1; NZ(r3); }
L_80A18A2: cyc -= 2; r14 = 0x806E8A6u;
L_80A18A4: cyc -= 2; { u32 t = r14 + 3666; r14 = 0x80A18A7u; pc = t & ~1u; goto out; }
L_80A18A6: cyc -= 2; CMP(r0, 0x0u);
L_80A18A8: cyc -= 2; if (fz) { pc = 0x80A18CEu; goto out; }
L_80A18AA: cyc -= 2; r0 = rd8(r5 + 14);
L_80A18AC: cyc -= 2; CMP(r0, 0x0u);
L_80A18AE: cyc -= 2; if (!fz) { pc = 0x80A18C0u; goto out; }
L_80A18B0: cyc -= 2; r0 = 0x78u; NZ(r0);
L_80A18B2: cyc -= 2; w8(r5 + 14, r0);
L_80A18B4: cyc -= 2; { pc = 0x80A18D0u; goto out; }
    pc = 0x80A18B6u; goto out;
bad:
    cpu_fatal("entrada desconocida", pc);
out:
    SAVE(); G.pc = pc; G.cyc = cyc;
}

void rec_8737(void)
{
    REGS();
    switch (pc) {
    case 0x80A18C0u: goto L_80A18C0;
    case 0x80A18C2u: goto L_80A18C2;
    case 0x80A18C4u: goto L_80A18C4;
    case 0x80A18C6u: goto L_80A18C6;
    case 0x80A18C8u: goto L_80A18C8;
    case 0x80A18CAu: goto L_80A18CA;
    case 0x80A18CCu: goto L_80A18CC;
    case 0x80A18CEu: goto L_80A18CE;
    case 0x80A18D0u: goto L_80A18D0;
    default: goto bad;
    }
L_80A18C0: cyc -= 2; CMP(r0, 0x23u);
L_80A18C2: cyc -= 2; if (!fz) goto L_80A18D0;
L_80A18C4: cyc -= 2; r0 = 0x1Eu; NZ(r0);
L_80A18C6: cyc -= 2; r1 = 0x0u; NZ(r1);
L_80A18C8: cyc -= 2; r14 = 0x807F8CCu;
L_80A18CA: cyc -= 2; { u32 t = r14 + 2680; r14 = 0x80A18CDu; pc = t & ~1u; goto out; }
L_80A18CC: cyc -= 2; goto L_80A18D0;
L_80A18CE: cyc -= 2; w8(r4 + 0, r0);
L_80A18D0: cyc -= 2; { u32 ea = r13 & ~3u; r4 = rd32(ea); ea += 4; r5 = rd32(ea); ea += 4; pc = rd32(ea) & ~1u; ea += 4; r13 = ea; goto out; }
    pc = 0x80A18D2u; goto out;
bad:
    cpu_fatal("entrada desconocida", pc);
out:
    SAVE(); G.pc = pc; G.cyc = cyc;
}

void rec_8738(void)
{
    REGS();
    switch (pc) {
    case 0x80A18D4u: goto L_80A18D4;
    case 0x80A18D6u: goto L_80A18D6;
    case 0x80A18D8u: goto L_80A18D8;
    case 0x80A18DAu: goto L_80A18DA;
    case 0x80A18DCu: goto L_80A18DC;
    case 0x80A18DEu: goto L_80A18DE;
    case 0x80A18E0u: goto L_80A18E0;
    case 0x80A18E2u: goto L_80A18E2;
    case 0x80A18E4u: goto L_80A18E4;
    case 0x80A18E6u: goto L_80A18E6;
    case 0x80A18E8u: goto L_80A18E8;
    case 0x80A18EAu: goto L_80A18EA;
    case 0x80A18ECu: goto L_80A18EC;
    case 0x80A18EEu: goto L_80A18EE;
    case 0x80A18F0u: goto L_80A18F0;
    case 0x80A18F2u: goto L_80A18F2;
    case 0x80A18F4u: goto L_80A18F4;
    case 0x80A18F6u: goto L_80A18F6;
    case 0x80A18F8u: goto L_80A18F8;
    case 0x80A18FAu: goto L_80A18FA;
    case 0x80A18FCu: goto L_80A18FC;
    case 0x80A18FEu: goto L_80A18FE;
    case 0x80A1900u: goto L_80A1900;
    case 0x80A1902u: goto L_80A1902;
    case 0x80A1904u: goto L_80A1904;
    case 0x80A1906u: goto L_80A1906;
    case 0x80A1908u: goto L_80A1908;
    case 0x80A190Au: goto L_80A190A;
    default: goto bad;
    }
L_80A18D4: cyc -= 2; { r13 -= 8; u32 ea = r13 & ~3u; w32(ea, r4); ea += 4; w32(ea, r14); ea += 4; }
L_80A18D6: cyc -= 2; ADDS(r4, r1, 0x0u);
L_80A18D8: cyc -= 2; CMP(r4, 0x0u);
L_80A18DA: cyc -= 2; if (!fz) goto L_80A18E0;
L_80A18DC: cyc -= 2; r0 = 0x1u; NZ(r0);
L_80A18DE: cyc -= 2; { pc = 0x80A1916u; goto out; }
L_80A18E0: cyc -= 2; r14 = 0x80798E4u;
L_80A18E2: cyc -= 2; { u32 t = r14 + 212; r14 = 0x80A18E5u; pc = t & ~1u; goto out; }
L_80A18E4: cyc -= 2; CMP(r0, 0x0u);
L_80A18E6: cyc -= 2; if (fz) { pc = 0x80A1914u; goto out; }
L_80A18E8: cyc -= 2; r0 = 0x3001160u;
L_80A18EA: cyc -= 2; r1 = 0x36u; NZ(r1);
L_80A18EC: cyc -= 2; r0 = ldrsh(r0 + r1);
L_80A18EE: cyc -= 2; CMP(r0, 0x0u);
L_80A18F0: cyc -= 2; if (!fz) { pc = 0x80A1914u; goto out; }
L_80A18F2: cyc -= 2; r1 = 0x0u; NZ(r1);
L_80A18F4: cyc -= 2; ADDS(r0, r4, 0x0u);
L_80A18F6: cyc -= 2; ADDS(r0, r0, 0x7Cu);
L_80A18F8: cyc -= 2; r0 = rd8(r0 + 0);
L_80A18FA: cyc -= 2; CMP(r0, 0x0u);
L_80A18FC: cyc -= 2; if (!fz) goto L_80A1908;
L_80A18FE: cyc -= 2; r0 = 0x3003F80u;
L_80A1900: cyc -= 2; r1 = rd8(r0 + 20);
L_80A1902: cyc -= 2; SUBS(r0, 0u, r1);
L_80A1904: cyc -= 2; r0 |= r1; NZ(r0);
L_80A1906: cyc -= 2; { u32 v = r0; fc = (v >> 30) & 1; r1 = v >> 31; NZ(r1); }
L_80A1908: cyc -= 2; ADDS(r0, r1, 0x0u);
L_80A190A: cyc -= 2; { pc = 0x80A1916u; goto out; }
    pc = 0x80A190Cu; goto out;
bad:
    cpu_fatal("entrada desconocida", pc);
out:
    SAVE(); G.pc = pc; G.cyc = cyc;
}

void rec_8739(void)
{
    REGS();
    switch (pc) {
    case 0x80A1914u: goto L_80A1914;
    case 0x80A1916u: goto L_80A1916;
    case 0x80A1918u: goto L_80A1918;
    case 0x80A191Au: goto L_80A191A;
    case 0x80A191Cu: goto L_80A191C;
    case 0x80A191Eu: goto L_80A191E;
    case 0x80A1920u: goto L_80A1920;
    case 0x80A1922u: goto L_80A1922;
    case 0x80A1924u: goto L_80A1924;
    case 0x80A1926u: goto L_80A1926;
    case 0x80A1928u: goto L_80A1928;
    case 0x80A192Au: goto L_80A192A;
    case 0x80A192Cu: goto L_80A192C;
    case 0x80A192Eu: goto L_80A192E;
    case 0x80A1930u: goto L_80A1930;
    case 0x80A1932u: goto L_80A1932;
    case 0x80A1934u: goto L_80A1934;
    case 0x80A1936u: goto L_80A1936;
    case 0x80A1938u: goto L_80A1938;
    case 0x80A193Au: goto L_80A193A;
    case 0x80A193Cu: goto L_80A193C;
    case 0x80A193Eu: goto L_80A193E;
    case 0x80A1940u: goto L_80A1940;
    case 0x80A1942u: goto L_80A1942;
    case 0x80A1944u: goto L_80A1944;
    case 0x80A1946u: goto L_80A1946;
    case 0x80A1948u: goto L_80A1948;
    case 0x80A194Au: goto L_80A194A;
    case 0x80A194Cu: goto L_80A194C;
    default: goto bad;
    }
L_80A1914: cyc -= 2; r0 = 0x0u; NZ(r0);
L_80A1916: cyc -= 2; { u32 ea = r13 & ~3u; r4 = rd32(ea); ea += 4; pc = rd32(ea) & ~1u; ea += 4; r13 = ea; goto out; }
L_80A1918: cyc -= 2; { r13 -= 8; u32 ea = r13 & ~3u; w32(ea, r4); ea += 4; w32(ea, r14); ea += 4; }
L_80A191A: cyc -= 2; ADDS(r4, r0, 0x0u);
L_80A191C: cyc -= 2; r0 = rd8(r4 + 12);
L_80A191E: cyc -= 2; ADDS(r1, r0, 0x0u);
L_80A1920: cyc -= 2; CMP(r1, 0x0u);
L_80A1922: cyc -= 2; if (!fz) goto L_80A1930;
L_80A1924: cyc -= 2; ADDS(r0, r0, 0x1u);
L_80A1926: cyc -= 2; w8(r4 + 12, r0);
L_80A1928: cyc -= 2; w8(r4 + 30, r1);
L_80A192A: cyc -= 2; ADDS(r0, r4, 0x0u);
L_80A192C: cyc -= 2; r14 = 0x807C930u;
L_80A192E: cyc -= 2; { u32 t = r14 + 3672; r14 = 0x80A1931u; pc = t & ~1u; goto out; }
L_80A1930: cyc -= 2; ADDS(r0, r4, 0x0u);
L_80A1932: cyc -= 2; r1 = 0x0u; NZ(r1);
L_80A1934: cyc -= 2; r14 = 0x807C938u;
L_80A1936: cyc -= 2; { u32 t = r14 + 3736; r14 = 0x80A1939u; pc = t & ~1u; goto out; }
L_80A1938: cyc -= 2; ADDS(r0, r4, 0x0u);
L_80A193A: cyc -= 2; r14 = 0x807C93Eu;
L_80A193C: cyc -= 2; { u32 t = r14 + 3786; r14 = 0x80A193Fu; pc = t & ~1u; goto out; }
L_80A193E: cyc -= 2; { u32 ea = r13 & ~3u; r4 = rd32(ea); ea += 4; pc = rd32(ea) & ~1u; ea += 4; r13 = ea; goto out; }
L_80A1940: cyc -= 2; { r13 -= 4; u32 ea = r13 & ~3u; w32(ea, r14); ea += 4; }
L_80A1942: cyc -= 2; r3 = 0x8124758u;
L_80A1944: cyc -= 2; r1 = 0x1u; NZ(r1);
L_80A1946: cyc -= 2; r2 = 0xEu; NZ(r2);
L_80A1948: cyc -= 2; r14 = 0x807794Cu;
L_80A194A: cyc -= 2; { u32 t = r14 + 2352; r14 = 0x80A194Du; pc = t & ~1u; goto out; }
L_80A194C: cyc -= 2; { u32 ea = r13 & ~3u; pc = rd32(ea) & ~1u; ea += 4; r13 = ea; goto out; }
    pc = 0x80A194Eu; goto out;
bad:
    cpu_fatal("entrada desconocida", pc);
out:
    SAVE(); G.pc = pc; G.cyc = cyc;
}

void rec_8740(void)
{
    REGS();
    switch (pc) {
    case 0x80A1954u: goto L_80A1954;
    case 0x80A1956u: goto L_80A1956;
    case 0x80A1958u: goto L_80A1958;
    case 0x80A195Au: goto L_80A195A;
    case 0x80A195Cu: goto L_80A195C;
    case 0x80A195Eu: goto L_80A195E;
    case 0x80A1960u: goto L_80A1960;
    case 0x80A1962u: goto L_80A1962;
    case 0x80A1964u: goto L_80A1964;
    case 0x80A1966u: goto L_80A1966;
    case 0x80A1968u: goto L_80A1968;
    case 0x80A196Au: goto L_80A196A;
    case 0x80A196Cu: goto L_80A196C;
    case 0x80A196Eu: goto L_80A196E;
    case 0x80A1970u: goto L_80A1970;
    case 0x80A1972u: goto L_80A1972;
    case 0x80A1974u: goto L_80A1974;
    case 0x80A1976u: goto L_80A1976;
    case 0x80A1978u: goto L_80A1978;
    default: goto bad;
    }
L_80A1954: cyc -= 2; { r13 -= 8; u32 ea = r13 & ~3u; w32(ea, r4); ea += 4; w32(ea, r14); ea += 4; }
L_80A1956: cyc -= 2; ADDS(r4, r0, 0x0u);
L_80A1958: cyc -= 2; r0 = 0x72u; NZ(r0);
L_80A195A: cyc -= 2; r14 = 0x80A295Eu;
L_80A195C: cyc -= 2; { u32 t = r14 + 290; r14 = 0x80A195Fu; pc = t & ~1u; goto out; }
L_80A195E: cyc -= 2; r2 = 0x2002A40u;
L_80A1960: cyc -= 2; r0 = rd8(r4 + 11);
L_80A1962: cyc -= 2; ADDS(r0, r0, 0x18u);
L_80A1964: cyc -= 2; r1 = 0x1u; NZ(r1);
L_80A1966: cyc -= 2; r1 = lsl_r(r1, r0 & 255, &fc); NZ(r1);
L_80A1968: cyc -= 2; r0 = ldr32(r2 + 64);
L_80A196A: cyc -= 2; r0 |= r1; NZ(r0);
L_80A196C: cyc -= 2; w32(r2 + 64, r0);
L_80A196E: cyc -= 2; ADDS(r0, r4, 0x0u);
L_80A1970: cyc -= 2; r1 = 0x46u; NZ(r1);
L_80A1972: cyc -= 2; r2 = 0x0u; NZ(r2);
L_80A1974: cyc -= 2; r14 = 0x80A1978u;
L_80A1976: cyc -= 2; { u32 t = r14 + 2128; r14 = 0x80A1979u; pc = t & ~1u; goto out; }
L_80A1978: cyc -= 2; { u32 ea = r13 & ~3u; r4 = rd32(ea); ea += 4; pc = rd32(ea) & ~1u; ea += 4; r13 = ea; goto out; }
    pc = 0x80A197Au; goto out;
bad:
    cpu_fatal("entrada desconocida", pc);
out:
    SAVE(); G.pc = pc; G.cyc = cyc;
}

void rec_8741(void)
{
    REGS();
    switch (pc) {
    case 0x80A1980u: goto L_80A1980;
    case 0x80A1982u: goto L_80A1982;
    case 0x80A1984u: goto L_80A1984;
    case 0x80A1986u: goto L_80A1986;
    case 0x80A1988u: goto L_80A1988;
    case 0x80A198Au: goto L_80A198A;
    case 0x80A198Cu: goto L_80A198C;
    case 0x80A198Eu: goto L_80A198E;
    case 0x80A1990u: goto L_80A1990;
    case 0x80A1992u: goto L_80A1992;
    case 0x80A1994u: goto L_80A1994;
    case 0x80A1996u: goto L_80A1996;
    case 0x80A1998u: goto L_80A1998;
    case 0x80A199Au: goto L_80A199A;
    case 0x80A199Cu: goto L_80A199C;
    case 0x80A199Eu: goto L_80A199E;
    case 0x80A19A0u: goto L_80A19A0;
    case 0x80A19A2u: goto L_80A19A2;
    case 0x80A19A4u: goto L_80A19A4;
    case 0x80A19A6u: goto L_80A19A6;
    case 0x80A19A8u: goto L_80A19A8;
    case 0x80A19AAu: goto L_80A19AA;
    case 0x80A19ACu: goto L_80A19AC;
    case 0x80A19AEu: goto L_80A19AE;
    case 0x80A19B0u: goto L_80A19B0;
    case 0x80A19B2u: goto L_80A19B2;
    case 0x80A19B4u: goto L_80A19B4;
    case 0x80A19B6u: goto L_80A19B6;
    case 0x80A19B8u: goto L_80A19B8;
    case 0x80A19BAu: goto L_80A19BA;
    case 0x80A19BCu: goto L_80A19BC;
    case 0x80A19BEu: goto L_80A19BE;
    case 0x80A19C0u: goto L_80A19C0;
    case 0x80A19C2u: goto L_80A19C2;
    case 0x80A19C4u: goto L_80A19C4;
    case 0x80A19C6u: goto L_80A19C6;
    case 0x80A19C8u: goto L_80A19C8;
    case 0x80A19CAu: goto L_80A19CA;
    case 0x80A19CCu: goto L_80A19CC;
    case 0x80A19CEu: goto L_80A19CE;
    case 0x80A19D0u: goto L_80A19D0;
    case 0x80A19D2u: goto L_80A19D2;
    case 0x80A19D4u: goto L_80A19D4;
    case 0x80A19D6u: goto L_80A19D6;
    case 0x80A19D8u: goto L_80A19D8;
    case 0x80A19DAu: goto L_80A19DA;
    case 0x80A19DCu: goto L_80A19DC;
    case 0x80A19DEu: goto L_80A19DE;
    case 0x80A19E0u: goto L_80A19E0;
    case 0x80A19E2u: goto L_80A19E2;
    case 0x80A19E4u: goto L_80A19E4;
    case 0x80A19E6u: goto L_80A19E6;
    case 0x80A19E8u: goto L_80A19E8;
    case 0x80A19EAu: goto L_80A19EA;
    case 0x80A19ECu: goto L_80A19EC;
    case 0x80A19EEu: goto L_80A19EE;
    default: goto bad;
    }
L_80A1980: cyc -= 2; { r13 -= 8; u32 ea = r13 & ~3u; w32(ea, r4); ea += 4; w32(ea, r14); ea += 4; }
L_80A1982: cyc -= 2; ADDS(r4, r0, 0x0u);
L_80A1984: cyc -= 2; r0 = rd8(r4 + 12);
L_80A1986: cyc -= 2; CMP(r0, 0x0u);
L_80A1988: cyc -= 2; if (!fz) { pc = 0x80A19F8u; goto out; }
L_80A198A: cyc -= 2; ADDS(r1, r4, 0x0u);
L_80A198C: cyc -= 2; ADDS(r1, r1, 0x86u);
L_80A198E: cyc -= 2; r0 = ldr16(r1 + 0);
L_80A1990: cyc -= 2; CMP(r0, 0x0u);
L_80A1992: cyc -= 2; if (fz) goto L_80A199C;
L_80A1994: cyc -= 2; r14 = 0x807B998u;
L_80A1996: cyc -= 2; { u32 t = r14 + 3184; r14 = 0x80A1999u; pc = t & ~1u; goto out; }
L_80A1998: cyc -= 2; CMP(r0, 0x0u);
L_80A199A: cyc -= 2; if (fz) { pc = 0x80A1A6Au; goto out; }
L_80A199C: cyc -= 2; r1 = rd8(r4 + 24);
L_80A199E: cyc -= 2; r0 = 0x4u; NZ(r0);
L_80A19A0: cyc -= 2; SUBS(r0, 0u, r0);
L_80A19A2: cyc -= 2; r0 &= r1; NZ(r0);
L_80A19A4: cyc -= 2; r1 = 0x1u; NZ(r1);
L_80A19A6: cyc -= 2; r0 |= r1; NZ(r0);
L_80A19A8: cyc -= 2; w8(r4 + 24, r0);
L_80A19AA: cyc -= 2; r0 = 0x1u; NZ(r0);
L_80A19AC: cyc -= 2; w8(r4 + 12, r0);
L_80A19AE: cyc -= 2; r1 = rd8(r4 + 25);
L_80A19B0: cyc -= 2; SUBS(r0, r0, 0xEu);
L_80A19B2: cyc -= 2; r0 &= r1; NZ(r0);
L_80A19B4: cyc -= 2; r1 = 0x8u; NZ(r1);
L_80A19B6: cyc -= 2; r0 |= r1; NZ(r0);
L_80A19B8: cyc -= 2; r1 = 0x3u; NZ(r1);
L_80A19BA: cyc -= 2; r0 |= r1; NZ(r0);
L_80A19BC: cyc -= 2; w8(r4 + 25, r0);
L_80A19BE: cyc -= 2; r0 = 0x3u; NZ(r0);
L_80A19C0: cyc -= 2; w8(r4 + 30, r0);
L_80A19C2: cyc -= 2; r1 = rd8(r4 + 16);
L_80A19C4: cyc -= 2; r0 = 0x20u; NZ(r0);
L_80A19C6: cyc -= 2; r0 |= r1; NZ(r0);
L_80A19C8: cyc -= 2; w8(r4 + 16, r0);
L_80A19CA: cyc -= 2; r0 = 0x3000BF0u;
L_80A19CC: cyc -= 2; r0 = rd8(r0 + 5);
L_80A19CE: cyc -= 2; w8(r4 + 15, r0);
L_80A19D0: cyc -= 2; r0 = 0x2u; NZ(r0);
L_80A19D2: cyc -= 2; w8(r4 + 14, r0);
L_80A19D4: cyc -= 2; ADDS(r1, r4, 0x0u);
L_80A19D6: cyc -= 2; ADDS(r1, r1, 0x68u);
L_80A19D8: cyc -= 2; r0 = 0xFFFEu;
L_80A19DA: cyc -= 2; w16(r1 + 0, r0);
L_80A19DC: cyc -= 2; ADDS(r1, r1, 0x2u);
L_80A19DE: cyc -= 2; r0 = 0x80u; NZ(r0);
L_80A19E0: cyc -= 2; w16(r1 + 0, r0);
L_80A19E2: cyc -= 2; ADDS(r0, r4, 0x0u);
L_80A19E4: cyc -= 2; r1 = 0x80u; NZ(r1);
L_80A19E6: cyc -= 2; r2 = 0x80u; NZ(r2);
L_80A19E8: cyc -= 2; r3 = 0x0u; NZ(r3);
L_80A19EA: cyc -= 2; r14 = 0x805D9EEu;
L_80A19EC: cyc -= 2; { u32 t = r14 + 3382; r14 = 0x80A19EFu; pc = t & ~1u; goto out; }
L_80A19EE: cyc -= 2; { pc = 0x80A1A3Au; goto out; }
    pc = 0x80A19F0u; goto out;
bad:
    cpu_fatal("entrada desconocida", pc);
out:
    SAVE(); G.pc = pc; G.cyc = cyc;
}

void rec_8742(void)
{
    REGS();
    switch (pc) {
    case 0x80A19F8u: goto L_80A19F8;
    case 0x80A19FAu: goto L_80A19FA;
    case 0x80A19FCu: goto L_80A19FC;
    case 0x80A19FEu: goto L_80A19FE;
    case 0x80A1A00u: goto L_80A1A00;
    case 0x80A1A02u: goto L_80A1A02;
    case 0x80A1A04u: goto L_80A1A04;
    case 0x80A1A06u: goto L_80A1A06;
    case 0x80A1A08u: goto L_80A1A08;
    case 0x80A1A0Au: goto L_80A1A0A;
    case 0x80A1A0Cu: goto L_80A1A0C;
    case 0x80A1A0Eu: goto L_80A1A0E;
    case 0x80A1A10u: goto L_80A1A10;
    case 0x80A1A12u: goto L_80A1A12;
    case 0x80A1A14u: goto L_80A1A14;
    case 0x80A1A16u: goto L_80A1A16;
    case 0x80A1A18u: goto L_80A1A18;
    case 0x80A1A1Au: goto L_80A1A1A;
    case 0x80A1A1Cu: goto L_80A1A1C;
    case 0x80A1A1Eu: goto L_80A1A1E;
    case 0x80A1A20u: goto L_80A1A20;
    case 0x80A1A22u: goto L_80A1A22;
    case 0x80A1A24u: goto L_80A1A24;
    case 0x80A1A26u: goto L_80A1A26;
    case 0x80A1A28u: goto L_80A1A28;
    case 0x80A1A2Au: goto L_80A1A2A;
    case 0x80A1A2Cu: goto L_80A1A2C;
    case 0x80A1A2Eu: goto L_80A1A2E;
    case 0x80A1A30u: goto L_80A1A30;
    case 0x80A1A32u: goto L_80A1A32;
    case 0x80A1A34u: goto L_80A1A34;
    case 0x80A1A36u: goto L_80A1A36;
    case 0x80A1A38u: goto L_80A1A38;
    case 0x80A1A3Au: goto L_80A1A3A;
    case 0x80A1A3Cu: goto L_80A1A3C;
    case 0x80A1A3Eu: goto L_80A1A3E;
    case 0x80A1A40u: goto L_80A1A40;
    case 0x80A1A42u: goto L_80A1A42;
    case 0x80A1A44u: goto L_80A1A44;
    case 0x80A1A46u: goto L_80A1A46;
    case 0x80A1A48u: goto L_80A1A48;
    case 0x80A1A4Au: goto L_80A1A4A;
    case 0x80A1A4Cu: goto L_80A1A4C;
    case 0x80A1A4Eu: goto L_80A1A4E;
    case 0x80A1A50u: goto L_80A1A50;
    case 0x80A1A52u: goto L_80A1A52;
    case 0x80A1A54u: goto L_80A1A54;
    case 0x80A1A56u: goto L_80A1A56;
    case 0x80A1A58u: goto L_80A1A58;
    case 0x80A1A5Au: goto L_80A1A5A;
    case 0x80A1A5Cu: goto L_80A1A5C;
    case 0x80A1A5Eu: goto L_80A1A5E;
    case 0x80A1A60u: goto L_80A1A60;
    case 0x80A1A62u: goto L_80A1A62;
    case 0x80A1A64u: goto L_80A1A64;
    case 0x80A1A66u: goto L_80A1A66;
    case 0x80A1A68u: goto L_80A1A68;
    case 0x80A1A6Au: goto L_80A1A6A;
    default: goto bad;
    }
L_80A19F8: cyc -= 2; r0 = rd8(r4 + 14);
L_80A19FA: cyc -= 2; SUBS(r0, r0, 0x1u);
L_80A19FC: cyc -= 2; w8(r4 + 14, r0);
L_80A19FE: cyc -= 2; { u32 v = r0; fc = (v >> 8) & 1; r0 = v << 24; NZ(r0); }
L_80A1A00: cyc -= 2; CMP(r0, 0x0u);
L_80A1A02: cyc -= 2; if (!fz) goto L_80A1A3A;
L_80A1A04: cyc -= 2; r0 = 0x2u; NZ(r0);
L_80A1A06: cyc -= 2; w8(r4 + 14, r0);
L_80A1A08: cyc -= 2; ADDS(r1, r4, 0x0u);
L_80A1A0A: cyc -= 2; ADDS(r1, r1, 0x6Au);
L_80A1A0C: cyc -= 2; ADDS(r2, r4, 0x0u);
L_80A1A0E: cyc -= 2; ADDS(r2, r2, 0x68u);
L_80A1A10: cyc -= 2; r0 = ldr16(r2 + 0);
L_80A1A12: cyc -= 2; r3 = ldr16(r1 + 0);
L_80A1A14: cyc -= 2; ADDS(r0, r0, r3);
L_80A1A16: cyc -= 2; w16(r1 + 0, r0);
L_80A1A18: cyc -= 2; { u32 v = r0; fc = (v >> 16) & 1; r0 = v << 16; NZ(r0); }
L_80A1A1A: cyc -= 2; { u32 v = r0; fc = (v >> 15) & 1; r0 = v >> 16; NZ(r0); }
L_80A1A1C: cyc -= 2; CMP(r0, 0x77u);
L_80A1A1E: cyc -= 2; if (fc && !fz) goto L_80A1A24;
L_80A1A20: cyc -= 2; r0 = 0x1u; NZ(r0);
L_80A1A22: cyc -= 2; w16(r2 + 0, r0);
L_80A1A24: cyc -= 2; r0 = ldr16(r1 + 0);
L_80A1A26: cyc -= 2; CMP(r0, 0x88u);
L_80A1A28: cyc -= 2; if (!fc || fz) goto L_80A1A2E;
L_80A1A2A: cyc -= 2; r0 = 0xFFFFu;
L_80A1A2C: cyc -= 2; w16(r2 + 0, r0);
L_80A1A2E: cyc -= 2; r2 = ldr16(r1 + 0);
L_80A1A30: cyc -= 2; ADDS(r0, r4, 0x0u);
L_80A1A32: cyc -= 2; ADDS(r1, r2, 0x0u);
L_80A1A34: cyc -= 2; r3 = 0x0u; NZ(r3);
L_80A1A36: cyc -= 2; r14 = 0x805DA3Au;
L_80A1A38: cyc -= 2; { u32 t = r14 + 3306; r14 = 0x80A1A3Bu; pc = t & ~1u; goto out; }
L_80A1A3A: cyc -= 2; r2 = 0x3000F50u;
L_80A1A3C: cyc -= 2; r1 = ldr16(r2 + 0);
L_80A1A3E: cyc -= 2; r3 = 0x80u; NZ(r3);
L_80A1A40: cyc -= 2; { u32 v = r3; fc = (v >> 24) & 1; r3 = v << 8; NZ(r3); }
L_80A1A42: cyc -= 2; ADDS(r0, r3, 0x0u);
L_80A1A44: cyc -= 2; r0 |= r1; NZ(r0);
L_80A1A46: cyc -= 2; w16(r2 + 0, r0);
L_80A1A48: cyc -= 2; ADDS(r2, r2, 0x62u);
L_80A1A4A: cyc -= 2; r0 = rd8(r2 + 0);
L_80A1A4C: cyc -= 2; r3 = 0xDCu; NZ(r3);
L_80A1A4E: cyc -= 2; { u32 v = r3; fc = (v >> 26) & 1; r3 = v << 6; NZ(r3); }
L_80A1A50: cyc -= 2; ADDS(r1, r3, 0x0u);
L_80A1A52: cyc -= 2; r0 |= r1; NZ(r0);
L_80A1A54: cyc -= 2; w16(r2 + 0, r0);
L_80A1A56: cyc -= 2; r1 = 0x3000BF0u;
L_80A1A58: cyc -= 2; r0 = rd8(r1 + 5);
L_80A1A5A: cyc -= 2; r4 = rd8(r4 + 15);
L_80A1A5C: cyc -= 2; CMP(r0, r4);
L_80A1A5E: cyc -= 2; if (fz) goto L_80A1A6A;
L_80A1A60: cyc -= 2; r0 = ldr16(r1 + 0);
L_80A1A62: cyc -= 2; CMP(r0, 0x0u);
L_80A1A64: cyc -= 2; if (!fz) goto L_80A1A6A;
L_80A1A66: cyc -= 2; r14 = 0x805DA6Au;
L_80A1A68: cyc -= 2; { u32 t = r14 + 1950; r14 = 0x80A1A6Bu; pc = t & ~1u; goto out; }
L_80A1A6A: cyc -= 2; { u32 ea = r13 & ~3u; r4 = rd32(ea); ea += 4; pc = rd32(ea) & ~1u; ea += 4; r13 = ea; goto out; }
    pc = 0x80A1A6Cu; goto out;
bad:
    cpu_fatal("entrada desconocida", pc);
out:
    SAVE(); G.pc = pc; G.cyc = cyc;
}

void rec_8743(void)
{
    REGS();
    switch (pc) {
    case 0x80A1A78u: goto L_80A1A78;
    case 0x80A1A7Au: goto L_80A1A7A;
    case 0x80A1A7Cu: goto L_80A1A7C;
    case 0x80A1A7Eu: goto L_80A1A7E;
    case 0x80A1A80u: goto L_80A1A80;
    case 0x80A1A82u: goto L_80A1A82;
    case 0x80A1A84u: goto L_80A1A84;
    case 0x80A1A86u: goto L_80A1A86;
    case 0x80A1A88u: goto L_80A1A88;
    default: goto bad;
    }
L_80A1A78: cyc -= 2; { r13 -= 4; u32 ea = r13 & ~3u; w32(ea, r14); ea += 4; }
L_80A1A7A: cyc -= 2; r2 = 0x8124784u;
L_80A1A7C: cyc -= 2; r1 = rd8(r0 + 10);
L_80A1A7E: cyc -= 2; { u32 v = r1; fc = (v >> 30) & 1; r1 = v << 2; NZ(r1); }
L_80A1A80: cyc -= 2; ADDS(r1, r1, r2);
L_80A1A82: cyc -= 2; r1 = ldr32(r1 + 0);
L_80A1A84: cyc -= 2; r14 = 0x8000A88u;
L_80A1A86: cyc -= 2; { u32 t = r14 + 1204; r14 = 0x80A1A89u; pc = t & ~1u; goto out; }
L_80A1A88: cyc -= 2; { u32 ea = r13 & ~3u; pc = rd32(ea) & ~1u; ea += 4; r13 = ea; goto out; }
    pc = 0x80A1A8Au; goto out;
bad:
    cpu_fatal("entrada desconocida", pc);
out:
    SAVE(); G.pc = pc; G.cyc = cyc;
}

void rec_8744(void)
{
    REGS();
    switch (pc) {
    case 0x80A1A90u: goto L_80A1A90;
    case 0x80A1A92u: goto L_80A1A92;
    case 0x80A1A94u: goto L_80A1A94;
    case 0x80A1A96u: goto L_80A1A96;
    case 0x80A1A98u: goto L_80A1A98;
    case 0x80A1A9Au: goto L_80A1A9A;
    case 0x80A1A9Cu: goto L_80A1A9C;
    case 0x80A1A9Eu: goto L_80A1A9E;
    case 0x80A1AA0u: goto L_80A1AA0;
    case 0x80A1AA2u: goto L_80A1AA2;
    case 0x80A1AA4u: goto L_80A1AA4;
    case 0x80A1AA6u: goto L_80A1AA6;
    case 0x80A1AA8u: goto L_80A1AA8;
    case 0x80A1AAAu: goto L_80A1AAA;
    case 0x80A1AACu: goto L_80A1AAC;
    case 0x80A1AAEu: goto L_80A1AAE;
    case 0x80A1AB0u: goto L_80A1AB0;
    case 0x80A1AB2u: goto L_80A1AB2;
    case 0x80A1AB4u: goto L_80A1AB4;
    case 0x80A1AB6u: goto L_80A1AB6;
    case 0x80A1AB8u: goto L_80A1AB8;
    case 0x80A1ABAu: goto L_80A1ABA;
    case 0x80A1ABCu: goto L_80A1ABC;
    case 0x80A1ABEu: goto L_80A1ABE;
    case 0x80A1AC0u: goto L_80A1AC0;
    case 0x80A1AC2u: goto L_80A1AC2;
    case 0x80A1AC4u: goto L_80A1AC4;
    case 0x80A1AC6u: goto L_80A1AC6;
    case 0x80A1AC8u: goto L_80A1AC8;
    case 0x80A1ACAu: goto L_80A1ACA;
    default: goto bad;
    }
L_80A1A90: cyc -= 2; { r13 -= 4; u32 ea = r13 & ~3u; w32(ea, r14); ea += 4; }
L_80A1A92: cyc -= 2; ADDS(r1, r0, 0x0u);
L_80A1A94: cyc -= 2; r0 = rd8(r1 + 12);
L_80A1A96: cyc -= 2; CMP(r0, 0x0u);
L_80A1A98: cyc -= 2; if (!fz) goto L_80A1ACA;
L_80A1A9A: cyc -= 2; ADDS(r0, r1, 0x0u);
L_80A1A9C: cyc -= 2; r14 = 0x80A1AA0u;
L_80A1A9E: cyc -= 2; { u32 t = r14 + 188; r14 = 0x80A1AA1u; pc = t & ~1u; goto out; }
L_80A1AA0: cyc -= 2; r0 = 0xBDu; NZ(r0);
L_80A1AA2: cyc -= 2; r1 = 0x1u; NZ(r1);
L_80A1AA4: cyc -= 2; r2 = 0x0u; NZ(r2);
L_80A1AA6: cyc -= 2; r14 = 0x80A1AAAu;
L_80A1AA8: cyc -= 2; { u32 t = r14 + 1746; r14 = 0x80A1AABu; pc = t & ~1u; goto out; }
L_80A1AAA: cyc -= 2; r0 = 0x80u; NZ(r0);
L_80A1AAC: cyc -= 2; { u32 v = r0; fc = (v >> 14) & 1; r0 = v << 18; NZ(r0); }
L_80A1AAE: cyc -= 2; r0 = rd8(r0 + 7);
L_80A1AB0: cyc -= 2; r1 = 0x3u; NZ(r1);
L_80A1AB2: cyc -= 2; CMP(r0, 0x1u);
L_80A1AB4: cyc -= 2; if (!fz) goto L_80A1AB8;
L_80A1AB6: cyc -= 2; r1 = 0x2u; NZ(r1);
L_80A1AB8: cyc -= 2; r0 = 0xBDu; NZ(r0);
L_80A1ABA: cyc -= 2; r2 = 0x0u; NZ(r2);
L_80A1ABC: cyc -= 2; r14 = 0x80A1AC0u;
L_80A1ABE: cyc -= 2; { u32 t = r14 + 1724; r14 = 0x80A1AC1u; pc = t & ~1u; goto out; }
L_80A1AC0: cyc -= 2; r0 = 0xBDu; NZ(r0);
L_80A1AC2: cyc -= 2; r1 = 0x4u; NZ(r1);
L_80A1AC4: cyc -= 2; r2 = 0x0u; NZ(r2);
L_80A1AC6: cyc -= 2; r14 = 0x80A1ACAu;
L_80A1AC8: cyc -= 2; { u32 t = r14 + 1714; r14 = 0x80A1ACBu; pc = t & ~1u; goto out; }
L_80A1ACA: cyc -= 2; { u32 ea = r13 & ~3u; pc = rd32(ea) & ~1u; ea += 4; r13 = ea; goto out; }
    pc = 0x80A1ACCu; goto out;
bad:
    cpu_fatal("entrada desconocida", pc);
out:
    SAVE(); G.pc = pc; G.cyc = cyc;
}

void rec_8745(void)
{
    REGS();
    switch (pc) {
    case 0x80A1ACCu: goto L_80A1ACC;
    case 0x80A1ACEu: goto L_80A1ACE;
    case 0x80A1AD0u: goto L_80A1AD0;
    case 0x80A1AD2u: goto L_80A1AD2;
    case 0x80A1AD4u: goto L_80A1AD4;
    case 0x80A1AD6u: goto L_80A1AD6;
    case 0x80A1AD8u: goto L_80A1AD8;
    case 0x80A1ADAu: goto L_80A1ADA;
    case 0x80A1ADCu: goto L_80A1ADC;
    default: goto bad;
    }
L_80A1ACC: cyc -= 2; { r13 -= 4; u32 ea = r13 & ~3u; w32(ea, r14); ea += 4; }
L_80A1ACE: cyc -= 2; ADDS(r1, r0, 0x0u);
L_80A1AD0: cyc -= 2; r0 = rd8(r1 + 12);
L_80A1AD2: cyc -= 2; CMP(r0, 0x0u);
L_80A1AD4: cyc -= 2; if (!fz) goto L_80A1ADC;
L_80A1AD6: cyc -= 2; ADDS(r0, r1, 0x0u);
L_80A1AD8: cyc -= 2; r14 = 0x80A1ADCu;
L_80A1ADA: cyc -= 2; { u32 t = r14 + 128; r14 = 0x80A1ADDu; pc = t & ~1u; goto out; }
L_80A1ADC: cyc -= 2; { u32 ea = r13 & ~3u; pc = rd32(ea) & ~1u; ea += 4; r13 = ea; goto out; }
    pc = 0x80A1ADEu; goto out;
bad:
    cpu_fatal("entrada desconocida", pc);
out:
    SAVE(); G.pc = pc; G.cyc = cyc;
}

void rec_8746(void)
{
    REGS();
    switch (pc) {
    case 0x80A1AE0u: goto L_80A1AE0;
    case 0x80A1AE2u: goto L_80A1AE2;
    case 0x80A1AE4u: goto L_80A1AE4;
    case 0x80A1AE6u: goto L_80A1AE6;
    case 0x80A1AE8u: goto L_80A1AE8;
    case 0x80A1AEAu: goto L_80A1AEA;
    case 0x80A1AECu: goto L_80A1AEC;
    case 0x80A1AEEu: goto L_80A1AEE;
    case 0x80A1AF0u: goto L_80A1AF0;
    case 0x80A1AF2u: goto L_80A1AF2;
    case 0x80A1AF4u: goto L_80A1AF4;
    case 0x80A1AF6u: goto L_80A1AF6;
    case 0x80A1AF8u: goto L_80A1AF8;
    case 0x80A1AFAu: goto L_80A1AFA;
    case 0x80A1AFCu: goto L_80A1AFC;
    case 0x80A1AFEu: goto L_80A1AFE;
    case 0x80A1B00u: goto L_80A1B00;
    case 0x80A1B02u: goto L_80A1B02;
    case 0x80A1B04u: goto L_80A1B04;
    case 0x80A1B06u: goto L_80A1B06;
    case 0x80A1B08u: goto L_80A1B08;
    case 0x80A1B0Au: goto L_80A1B0A;
    case 0x80A1B0Cu: goto L_80A1B0C;
    case 0x80A1B0Eu: goto L_80A1B0E;
    case 0x80A1B10u: goto L_80A1B10;
    case 0x80A1B12u: goto L_80A1B12;
    case 0x80A1B14u: goto L_80A1B14;
    case 0x80A1B16u: goto L_80A1B16;
    case 0x80A1B18u: goto L_80A1B18;
    case 0x80A1B1Au: goto L_80A1B1A;
    case 0x80A1B1Cu: goto L_80A1B1C;
    case 0x80A1B1Eu: goto L_80A1B1E;
    case 0x80A1B20u: goto L_80A1B20;
    case 0x80A1B22u: goto L_80A1B22;
    case 0x80A1B24u: goto L_80A1B24;
    case 0x80A1B26u: goto L_80A1B26;
    case 0x80A1B28u: goto L_80A1B28;
    case 0x80A1B2Au: goto L_80A1B2A;
    case 0x80A1B2Cu: goto L_80A1B2C;
    case 0x80A1B2Eu: goto L_80A1B2E;
    case 0x80A1B30u: goto L_80A1B30;
    case 0x80A1B32u: goto L_80A1B32;
    case 0x80A1B34u: goto L_80A1B34;
    case 0x80A1B36u: goto L_80A1B36;
    case 0x80A1B38u: goto L_80A1B38;
    case 0x80A1B3Au: goto L_80A1B3A;
    case 0x80A1B3Cu: goto L_80A1B3C;
    case 0x80A1B3Eu: goto L_80A1B3E;
    case 0x80A1B40u: goto L_80A1B40;
    case 0x80A1B42u: goto L_80A1B42;
    case 0x80A1B44u: goto L_80A1B44;
    case 0x80A1B46u: goto L_80A1B46;
    case 0x80A1B48u: goto L_80A1B48;
    case 0x80A1B4Au: goto L_80A1B4A;
    case 0x80A1B4Cu: goto L_80A1B4C;
    case 0x80A1B4Eu: goto L_80A1B4E;
    case 0x80A1B50u: goto L_80A1B50;
    case 0x80A1B52u: goto L_80A1B52;
    case 0x80A1B54u: goto L_80A1B54;
    case 0x80A1B56u: goto L_80A1B56;
    case 0x80A1B58u: goto L_80A1B58;
    case 0x80A1B5Au: goto L_80A1B5A;
    default: goto bad;
    }
L_80A1AE0: cyc -= 2; { r13 -= 12; u32 ea = r13 & ~3u; w32(ea, r4); ea += 4; w32(ea, r5); ea += 4; w32(ea, r14); ea += 4; }
L_80A1AE2: cyc -= 2; ADDS(r4, r0, 0x0u);
L_80A1AE4: cyc -= 2; r5 = rd8(r4 + 12);
L_80A1AE6: cyc -= 2; CMP(r5, 0x0u);
L_80A1AE8: cyc -= 2; if (fz) goto L_80A1B18;
L_80A1AEA: cyc -= 2; CMP(r5, 0x1u);
L_80A1AEC: cyc -= 2; if (fz) goto L_80A1B38;
L_80A1AEE: cyc -= 2; r0 = rd8(r4 + 14);
L_80A1AF0: cyc -= 2; SUBS(r0, r0, 0x1u);
L_80A1AF2: cyc -= 2; w8(r4 + 14, r0);
L_80A1AF4: cyc -= 2; { u32 v = r0; fc = (v >> 8) & 1; r0 = v << 24; NZ(r0); }
L_80A1AF6: cyc -= 2; CMP(r0, 0x0u);
L_80A1AF8: cyc -= 2; if (!fz) goto L_80A1B5A;
L_80A1AFA: cyc -= 2; r0 = 0x8u; NZ(r0);
L_80A1AFC: cyc -= 2; w8(r4 + 14, r0);
L_80A1AFE: cyc -= 2; r0 = rd8(r4 + 15);
L_80A1B00: cyc -= 2; ADDS(r0, r0, 0x1u);
L_80A1B02: cyc -= 2; r1 = 0x3u; NZ(r1);
L_80A1B04: cyc -= 2; r0 &= r1; NZ(r0);
L_80A1B06: cyc -= 2; w8(r4 + 15, r0);
L_80A1B08: cyc -= 2; r1 = rd8(r4 + 13);
L_80A1B0A: cyc -= 2; ADDS(r0, r1, r0);
L_80A1B0C: cyc -= 2; w8(r4 + 30, r0);
L_80A1B0E: cyc -= 2; { u32 v = r1; fc = (v >> 8) & 1; r1 = v << 24; NZ(r1); }
L_80A1B10: cyc -= 2; { u32 v = r0; fc = (v >> 8) & 1; r0 = v << 24; NZ(r0); }
L_80A1B12: cyc -= 2; CMP(r1, r0);
L_80A1B14: cyc -= 2; if (!fz) goto L_80A1B5A;
L_80A1B16: cyc -= 2; goto L_80A1B56;
L_80A1B18: cyc -= 2; ADDS(r0, r4, 0x0u);
L_80A1B1A: cyc -= 2; r14 = 0x80A1B1Eu;
L_80A1B1C: cyc -= 2; { u32 t = r14 + 62; r14 = 0x80A1B1Fu; pc = t & ~1u; goto out; }
L_80A1B1E: cyc -= 2; r0 = 0x8u; NZ(r0);
L_80A1B20: cyc -= 2; w8(r4 + 14, r0);
L_80A1B22: cyc -= 2; w8(r4 + 15, r5);
L_80A1B24: cyc -= 2; r0 = rd8(r4 + 30);
L_80A1B26: cyc -= 2; w8(r4 + 13, r0);
L_80A1B28: cyc -= 2; r14 = 0x8000B2Cu;
L_80A1B2A: cyc -= 2; { u32 t = r14 + 876; r14 = 0x80A1B2Du; pc = t & ~1u; goto out; }
L_80A1B2C: cyc -= 2; r1 = 0x3u; NZ(r1);
L_80A1B2E: cyc -= 2; r0 &= r1; NZ(r0);
L_80A1B30: cyc -= 2; { u32 v = r0; fc = (v >> 28) & 1; r0 = v << 4; NZ(r0); }
L_80A1B32: cyc -= 2; ADDS(r0, r0, 0x1Eu);
L_80A1B34: cyc -= 2; w16(r4 + 36, r0);
L_80A1B36: cyc -= 2; goto L_80A1B5A;
L_80A1B38: cyc -= 2; r0 = ldr16(r4 + 36);
L_80A1B3A: cyc -= 2; SUBS(r0, r0, 0x1u);
L_80A1B3C: cyc -= 2; w16(r4 + 36, r0);
L_80A1B3E: cyc -= 2; { u32 v = r0; fc = (v >> 16) & 1; r0 = v << 16; NZ(r0); }
L_80A1B40: cyc -= 2; CMP(r0, 0x0u);
L_80A1B42: cyc -= 2; if (!fz) goto L_80A1B5A;
L_80A1B44: cyc -= 2; r14 = 0x8000B48u;
L_80A1B46: cyc -= 2; { u32 t = r14 + 848; r14 = 0x80A1B49u; pc = t & ~1u; goto out; }
L_80A1B48: cyc -= 2; r1 = 0x7u; NZ(r1);
L_80A1B4A: cyc -= 2; r0 &= r1; NZ(r0);
L_80A1B4C: cyc -= 2; { u32 v = r0; fc = (v >> 28) & 1; r0 = v << 4; NZ(r0); }
L_80A1B4E: cyc -= 2; ADDS(r0, r0, 0x1Eu);
L_80A1B50: cyc -= 2; w16(r4 + 36, r0);
L_80A1B52: cyc -= 2; r0 = 0x2u; NZ(r0);
L_80A1B54: cyc -= 2; goto L_80A1B58;
L_80A1B56: cyc -= 2; r0 = 0x1u; NZ(r0);
L_80A1B58: cyc -= 2; w8(r4 + 12, r0);
L_80A1B5A: cyc -= 2; { u32 ea = r13 & ~3u; r4 = rd32(ea); ea += 4; r5 = rd32(ea); ea += 4; pc = rd32(ea) & ~1u; ea += 4; r13 = ea; goto out; }
    pc = 0x80A1B5Cu; goto out;
bad:
    cpu_fatal("entrada desconocida", pc);
out:
    SAVE(); G.pc = pc; G.cyc = cyc;
}

void rec_8747(void)
{
    REGS();
    switch (pc) {
    case 0x80A1B5Cu: goto L_80A1B5C;
    case 0x80A1B5Eu: goto L_80A1B5E;
    case 0x80A1B60u: goto L_80A1B60;
    case 0x80A1B62u: goto L_80A1B62;
    case 0x80A1B64u: goto L_80A1B64;
    case 0x80A1B66u: goto L_80A1B66;
    case 0x80A1B68u: goto L_80A1B68;
    case 0x80A1B6Au: goto L_80A1B6A;
    case 0x80A1B6Cu: goto L_80A1B6C;
    case 0x80A1B6Eu: goto L_80A1B6E;
    case 0x80A1B70u: goto L_80A1B70;
    case 0x80A1B72u: goto L_80A1B72;
    case 0x80A1B74u: goto L_80A1B74;
    case 0x80A1B76u: goto L_80A1B76;
    case 0x80A1B78u: goto L_80A1B78;
    case 0x80A1B7Au: goto L_80A1B7A;
    case 0x80A1B7Cu: goto L_80A1B7C;
    case 0x80A1B7Eu: goto L_80A1B7E;
    case 0x80A1B80u: goto L_80A1B80;
    case 0x80A1B82u: goto L_80A1B82;
    case 0x80A1B84u: goto L_80A1B84;
    case 0x80A1B86u: goto L_80A1B86;
    case 0x80A1B88u: goto L_80A1B88;
    case 0x80A1B8Au: goto L_80A1B8A;
    case 0x80A1B8Cu: goto L_80A1B8C;
    case 0x80A1B8Eu: goto L_80A1B8E;
    case 0x80A1B90u: goto L_80A1B90;
    case 0x80A1B92u: goto L_80A1B92;
    case 0x80A1B94u: goto L_80A1B94;
    case 0x80A1B96u: goto L_80A1B96;
    case 0x80A1B98u: goto L_80A1B98;
    case 0x80A1B9Au: goto L_80A1B9A;
    case 0x80A1B9Cu: goto L_80A1B9C;
    case 0x80A1B9Eu: goto L_80A1B9E;
    case 0x80A1BA0u: goto L_80A1BA0;
    case 0x80A1BA2u: goto L_80A1BA2;
    case 0x80A1BA4u: goto L_80A1BA4;
    case 0x80A1BA6u: goto L_80A1BA6;
    case 0x80A1BA8u: goto L_80A1BA8;
    case 0x80A1BAAu: goto L_80A1BAA;
    case 0x80A1BACu: goto L_80A1BAC;
    case 0x80A1BAEu: goto L_80A1BAE;
    case 0x80A1BB0u: goto L_80A1BB0;
    case 0x80A1BB2u: goto L_80A1BB2;
    case 0x80A1BB4u: goto L_80A1BB4;
    default: goto bad;
    }
L_80A1B5C: cyc -= 2; r1 = rd8(r0 + 10);
L_80A1B5E: cyc -= 2; { u32 v = r1; fc = (v >> 29) & 1; r1 = v << 3; NZ(r1); }
L_80A1B60: cyc -= 2; r2 = 0x812475Cu;
L_80A1B62: cyc -= 2; ADDS(r1, r1, r2);
L_80A1B64: cyc -= 2; r2 = ldr16(r1 + 0);
L_80A1B66: cyc -= 2; w16(r0 + 46, r2);
L_80A1B68: cyc -= 2; r2 = ldr16(r1 + 2);
L_80A1B6A: cyc -= 2; w16(r0 + 50, r2);
L_80A1B6C: cyc -= 2; r2 = ldr16(r1 + 4);
L_80A1B6E: cyc -= 2; w8(r0 + 30, r2);
L_80A1B70: cyc -= 2; r1 = rd8(r1 + 6);
L_80A1B72: cyc -= 2; r2 = 0x29u; NZ(r2);
L_80A1B74: cyc -= 2; ADDS(r2, r2, r0);
L_80A1B76: cyc -= 2; r12 = r2;
L_80A1B78: cyc -= 2; r2 = 0x7u; NZ(r2);
L_80A1B7A: cyc -= 2; r2 &= r1; NZ(r2);
L_80A1B7C: cyc -= 2; r1 = r12;
L_80A1B7E: cyc -= 2; r3 = rd8(r1 + 0);
L_80A1B80: cyc -= 2; r1 = 0x8u; NZ(r1);
L_80A1B82: cyc -= 2; SUBS(r1, 0u, r1);
L_80A1B84: cyc -= 2; r1 &= r3; NZ(r1);
L_80A1B86: cyc -= 2; r1 |= r2; NZ(r1);
L_80A1B88: cyc -= 2; r2 = r12;
L_80A1B8A: cyc -= 2; w8(r2 + 0, r1);
L_80A1B8C: cyc -= 2; r3 = rd8(r0 + 25);
L_80A1B8E: cyc -= 2; r2 = 0x3Fu; NZ(r2);
L_80A1B90: cyc -= 2; ADDS(r1, r2, 0x0u);
L_80A1B92: cyc -= 2; r1 &= r3; NZ(r1);
L_80A1B94: cyc -= 2; r3 = 0x40u; NZ(r3);
L_80A1B96: cyc -= 2; r1 |= r3; NZ(r1);
L_80A1B98: cyc -= 2; w8(r0 + 25, r1);
L_80A1B9A: cyc -= 2; r1 = rd8(r0 + 27);
L_80A1B9C: cyc -= 2; r2 &= r1; NZ(r2);
L_80A1B9E: cyc -= 2; r2 |= r3; NZ(r2);
L_80A1BA0: cyc -= 2; w8(r0 + 27, r2);
L_80A1BA2: cyc -= 2; r2 = rd8(r0 + 24);
L_80A1BA4: cyc -= 2; r1 = 0x4u; NZ(r1);
L_80A1BA6: cyc -= 2; SUBS(r1, 0u, r1);
L_80A1BA8: cyc -= 2; r1 &= r2; NZ(r1);
L_80A1BAA: cyc -= 2; r2 = 0x2u; NZ(r2);
L_80A1BAC: cyc -= 2; r1 |= r2; NZ(r1);
L_80A1BAE: cyc -= 2; w8(r0 + 24, r1);
L_80A1BB0: cyc -= 2; r1 = 0x1u; NZ(r1);
L_80A1BB2: cyc -= 2; w8(r0 + 12, r1);
L_80A1BB4: cyc -= 2; { pc = r14 & ~1u; goto out; }
    pc = 0x80A1BB6u; goto out;
bad:
    cpu_fatal("entrada desconocida", pc);
out:
    SAVE(); G.pc = pc; G.cyc = cyc;
}

void rec_8748(void)
{
    REGS();
    switch (pc) {
    case 0x80A1BBCu: goto L_80A1BBC;
    case 0x80A1BBEu: goto L_80A1BBE;
    case 0x80A1BC0u: goto L_80A1BC0;
    case 0x80A1BC2u: goto L_80A1BC2;
    case 0x80A1BC4u: goto L_80A1BC4;
    case 0x80A1BC6u: goto L_80A1BC6;
    case 0x80A1BC8u: goto L_80A1BC8;
    case 0x80A1BCAu: goto L_80A1BCA;
    case 0x80A1BCCu: goto L_80A1BCC;
    case 0x80A1BCEu: goto L_80A1BCE;
    case 0x80A1BD0u: goto L_80A1BD0;
    case 0x80A1BD2u: goto L_80A1BD2;
    case 0x80A1BD4u: goto L_80A1BD4;
    case 0x80A1BD6u: goto L_80A1BD6;
    case 0x80A1BD8u: goto L_80A1BD8;
    case 0x80A1BDAu: goto L_80A1BDA;
    case 0x80A1BDCu: goto L_80A1BDC;
    case 0x80A1BDEu: goto L_80A1BDE;
    case 0x80A1BE0u: goto L_80A1BE0;
    case 0x80A1BE2u: goto L_80A1BE2;
    case 0x80A1BE4u: goto L_80A1BE4;
    case 0x80A1BE6u: goto L_80A1BE6;
    case 0x80A1BE8u: goto L_80A1BE8;
    case 0x80A1BEAu: goto L_80A1BEA;
    case 0x80A1BECu: goto L_80A1BEC;
    default: goto bad;
    }
L_80A1BBC: cyc -= 2; { r13 -= 8; u32 ea = r13 & ~3u; w32(ea, r4); ea += 4; w32(ea, r14); ea += 4; }
L_80A1BBE: cyc -= 2; ADDS(r4, r0, 0x0u);
L_80A1BC0: cyc -= 2; ADDS(r0, r0, 0x45u);
L_80A1BC2: cyc -= 2; r1 = rd8(r0 + 0);
L_80A1BC4: cyc -= 2; r0 = 0x7Fu; NZ(r0);
L_80A1BC6: cyc -= 2; r0 &= r1; NZ(r0);
L_80A1BC8: cyc -= 2; CMP(r0, 0x0u);
L_80A1BCA: cyc -= 2; if (fz) goto L_80A1BDC;
L_80A1BCC: cyc -= 2; r0 = 0x20342F8u;
L_80A1BCE: cyc -= 2; SUBS(r1, r1, 0x1u);
L_80A1BD0: cyc -= 2; r14 = 0x801CBD4u;
L_80A1BD2: cyc -= 2; { u32 t = r14 + 2572; r14 = 0x80A1BD5u; pc = t & ~1u; goto out; }
L_80A1BD4: cyc -= 2; CMP(r0, 0x0u);
L_80A1BD6: cyc -= 2; if (!fz) goto L_80A1BDC;
L_80A1BD8: cyc -= 2; r14 = 0x805DBDCu;
L_80A1BDA: cyc -= 2; { u32 t = r14 + 1580; r14 = 0x80A1BDDu; pc = t & ~1u; goto out; }
L_80A1BDC: cyc -= 2; r0 = 0x81247A4u;
L_80A1BDE: cyc -= 2; r1 = rd8(r4 + 12);
L_80A1BE0: cyc -= 2; { u32 v = r1; fc = (v >> 30) & 1; r1 = v << 2; NZ(r1); }
L_80A1BE2: cyc -= 2; ADDS(r1, r1, r0);
L_80A1BE4: cyc -= 2; r1 = ldr32(r1 + 0);
L_80A1BE6: cyc -= 2; ADDS(r0, r4, 0x0u);
L_80A1BE8: cyc -= 2; r14 = 0x8000BECu;
L_80A1BEA: cyc -= 2; { u32 t = r14 + 848; r14 = 0x80A1BEDu; pc = t & ~1u; goto out; }
L_80A1BEC: cyc -= 2; { u32 ea = r13 & ~3u; r4 = rd32(ea); ea += 4; pc = rd32(ea) & ~1u; ea += 4; r13 = ea; goto out; }
    pc = 0x80A1BEEu; goto out;
bad:
    cpu_fatal("entrada desconocida", pc);
out:
    SAVE(); G.pc = pc; G.cyc = cyc;
}

void rec_8749(void)
{
    REGS();
    switch (pc) {
    case 0x80A1BF8u: goto L_80A1BF8;
    case 0x80A1BFAu: goto L_80A1BFA;
    case 0x80A1BFCu: goto L_80A1BFC;
    case 0x80A1BFEu: goto L_80A1BFE;
    case 0x80A1C00u: goto L_80A1C00;
    case 0x80A1C02u: goto L_80A1C02;
    case 0x80A1C04u: goto L_80A1C04;
    case 0x80A1C06u: goto L_80A1C06;
    case 0x80A1C08u: goto L_80A1C08;
    case 0x80A1C0Au: goto L_80A1C0A;
    case 0x80A1C0Cu: goto L_80A1C0C;
    case 0x80A1C0Eu: goto L_80A1C0E;
    case 0x80A1C10u: goto L_80A1C10;
    case 0x80A1C12u: goto L_80A1C12;
    case 0x80A1C14u: goto L_80A1C14;
    case 0x80A1C16u: goto L_80A1C16;
    case 0x80A1C18u: goto L_80A1C18;
    case 0x80A1C1Au: goto L_80A1C1A;
    case 0x80A1C1Cu: goto L_80A1C1C;
    case 0x80A1C1Eu: goto L_80A1C1E;
    case 0x80A1C20u: goto L_80A1C20;
    case 0x80A1C22u: goto L_80A1C22;
    case 0x80A1C24u: goto L_80A1C24;
    default: goto bad;
    }
L_80A1BF8: cyc -= 2; { r13 -= 8; u32 ea = r13 & ~3u; w32(ea, r4); ea += 4; w32(ea, r14); ea += 4; }
L_80A1BFA: cyc -= 2; ADDS(r4, r0, 0x0u);
L_80A1BFC: cyc -= 2; r1 = 0x8124798u;
L_80A1BFE: cyc -= 2; r0 = rd8(r4 + 11);
L_80A1C00: cyc -= 2; { u32 v = r0; fc = (v >> 31) & 1; r0 = v << 1; NZ(r0); }
L_80A1C02: cyc -= 2; ADDS(r0, r0, r1);
L_80A1C04: cyc -= 2; r0 = ldr16(r0 + 0);
L_80A1C06: cyc -= 2; ADDS(r2, r4, 0x0u);
L_80A1C08: cyc -= 2; ADDS(r2, r2, 0x68u);
L_80A1C0A: cyc -= 2; w16(r2 + 0, r0);
L_80A1C0C: cyc -= 2; ADDS(r3, r4, 0x0u);
L_80A1C0E: cyc -= 2; ADDS(r3, r3, 0x29u);
L_80A1C10: cyc -= 2; r0 = rd8(r3 + 0);
L_80A1C12: cyc -= 2; r1 = 0x7u; NZ(r1);
L_80A1C14: cyc -= 2; r0 |= r1; NZ(r0);
L_80A1C16: cyc -= 2; w8(r3 + 0, r0);
L_80A1C18: cyc -= 2; r0 = ldr16(r2 + 0);
L_80A1C1A: cyc -= 2; r14 = 0x807BC1Eu;
L_80A1C1C: cyc -= 2; { u32 t = r14 + 2518; r14 = 0x80A1C1Fu; pc = t & ~1u; goto out; }
L_80A1C1E: cyc -= 2; CMP(r0, 0x0u);
L_80A1C20: cyc -= 2; if (fz) { pc = 0x80A1C2Cu; goto out; }
L_80A1C22: cyc -= 2; r0 = 0x2u; NZ(r0);
L_80A1C24: cyc -= 2; { pc = 0x80A1C2Eu; goto out; }
    pc = 0x80A1C26u; goto out;
bad:
    cpu_fatal("entrada desconocida", pc);
out:
    SAVE(); G.pc = pc; G.cyc = cyc;
}

void rec_8750(void)
{
    REGS();
    switch (pc) {
    case 0x80A1C2Cu: goto L_80A1C2C;
    case 0x80A1C2Eu: goto L_80A1C2E;
    case 0x80A1C30u: goto L_80A1C30;
    case 0x80A1C32u: goto L_80A1C32;
    case 0x80A1C34u: goto L_80A1C34;
    case 0x80A1C36u: goto L_80A1C36;
    case 0x80A1C38u: goto L_80A1C38;
    default: goto bad;
    }
L_80A1C2C: cyc -= 2; r0 = 0x1u; NZ(r0);
L_80A1C2E: cyc -= 2; w8(r4 + 12, r0);
L_80A1C30: cyc -= 2; ADDS(r0, r4, 0x0u);
L_80A1C32: cyc -= 2; r1 = 0x0u; NZ(r1);
L_80A1C34: cyc -= 2; r14 = 0x8003C38u;
L_80A1C36: cyc -= 2; { u32 t = r14 + 1728; r14 = 0x80A1C39u; pc = t & ~1u; goto out; }
L_80A1C38: cyc -= 2; { u32 ea = r13 & ~3u; r4 = rd32(ea); ea += 4; pc = rd32(ea) & ~1u; ea += 4; r13 = ea; goto out; }
    pc = 0x80A1C3Au; goto out;
bad:
    cpu_fatal("entrada desconocida", pc);
out:
    SAVE(); G.pc = pc; G.cyc = cyc;
}

void rec_8751(void)
{
    REGS();
    switch (pc) {
    case 0x80A1C3Cu: goto L_80A1C3C;
    case 0x80A1C3Eu: goto L_80A1C3E;
    case 0x80A1C40u: goto L_80A1C40;
    case 0x80A1C42u: goto L_80A1C42;
    case 0x80A1C44u: goto L_80A1C44;
    case 0x80A1C46u: goto L_80A1C46;
    case 0x80A1C48u: goto L_80A1C48;
    case 0x80A1C4Au: goto L_80A1C4A;
    case 0x80A1C4Cu: goto L_80A1C4C;
    case 0x80A1C4Eu: goto L_80A1C4E;
    case 0x80A1C50u: goto L_80A1C50;
    case 0x80A1C52u: goto L_80A1C52;
    case 0x80A1C54u: goto L_80A1C54;
    case 0x80A1C56u: goto L_80A1C56;
    case 0x80A1C58u: goto L_80A1C58;
    case 0x80A1C5Au: goto L_80A1C5A;
    case 0x80A1C5Cu: goto L_80A1C5C;
    case 0x80A1C5Eu: goto L_80A1C5E;
    case 0x80A1C60u: goto L_80A1C60;
    default: goto bad;
    }
L_80A1C3C: cyc -= 2; { r13 -= 8; u32 ea = r13 & ~3u; w32(ea, r4); ea += 4; w32(ea, r14); ea += 4; }
L_80A1C3E: cyc -= 2; ADDS(r4, r0, 0x0u);
L_80A1C40: cyc -= 2; ADDS(r0, r0, 0x68u);
L_80A1C42: cyc -= 2; r0 = ldr16(r0 + 0);
L_80A1C44: cyc -= 2; r14 = 0x807BC48u;
L_80A1C46: cyc -= 2; { u32 t = r14 + 2476; r14 = 0x80A1C49u; pc = t & ~1u; goto out; }
L_80A1C48: cyc -= 2; CMP(r0, 0x0u);
L_80A1C4A: cyc -= 2; if (fz) goto L_80A1C56;
L_80A1C4C: cyc -= 2; r0 = 0x2u; NZ(r0);
L_80A1C4E: cyc -= 2; w8(r4 + 12, r0);
L_80A1C50: cyc -= 2; ADDS(r0, r4, 0x0u);
L_80A1C52: cyc -= 2; r14 = 0x80A1C56u;
L_80A1C54: cyc -= 2; { u32 t = r14 + 1410; r14 = 0x80A1C57u; pc = t & ~1u; goto out; }
L_80A1C56: cyc -= 2; { u32 ea = r13 & ~3u; r4 = rd32(ea); ea += 4; pc = rd32(ea) & ~1u; ea += 4; r13 = ea; goto out; }
L_80A1C58: cyc -= 2; { r13 -= 4; u32 ea = r13 & ~3u; w32(ea, r14); ea += 4; }
L_80A1C5A: cyc -= 2; r14 = 0x8003C5Eu;
L_80A1C5C: cyc -= 2; { u32 t = r14 + 1710; r14 = 0x80A1C5Fu; pc = t & ~1u; goto out; }
L_80A1C5E: cyc -= 2; { u32 ea = r13 & ~3u; pc = rd32(ea) & ~1u; ea += 4; r13 = ea; goto out; }
L_80A1C60: cyc -= 2; { pc = r14 & ~1u; goto out; }
    pc = 0x80A1C62u; goto out;
bad:
    cpu_fatal("entrada desconocida", pc);
out:
    SAVE(); G.pc = pc; G.cyc = cyc;
}

void rec_8752(void)
{
    REGS();
    switch (pc) {
    case 0x80A1C64u: goto L_80A1C64;
    case 0x80A1C66u: goto L_80A1C66;
    case 0x80A1C68u: goto L_80A1C68;
    case 0x80A1C6Au: goto L_80A1C6A;
    case 0x80A1C6Cu: goto L_80A1C6C;
    case 0x80A1C6Eu: goto L_80A1C6E;
    case 0x80A1C70u: goto L_80A1C70;
    case 0x80A1C72u: goto L_80A1C72;
    case 0x80A1C74u: goto L_80A1C74;
    case 0x80A1C76u: goto L_80A1C76;
    case 0x80A1C78u: goto L_80A1C78;
    case 0x80A1C7Au: goto L_80A1C7A;
    case 0x80A1C7Cu: goto L_80A1C7C;
    case 0x80A1C7Eu: goto L_80A1C7E;
    case 0x80A1C80u: goto L_80A1C80;
    case 0x80A1C82u: goto L_80A1C82;
    case 0x80A1C84u: goto L_80A1C84;
    case 0x80A1C86u: goto L_80A1C86;
    case 0x80A1C88u: goto L_80A1C88;
    case 0x80A1C8Au: goto L_80A1C8A;
    case 0x80A1C8Cu: goto L_80A1C8C;
    case 0x80A1C8Eu: goto L_80A1C8E;
    case 0x80A1C90u: goto L_80A1C90;
    case 0x80A1C92u: goto L_80A1C92;
    case 0x80A1C94u: goto L_80A1C94;
    case 0x80A1C96u: goto L_80A1C96;
    case 0x80A1C98u: goto L_80A1C98;
    case 0x80A1C9Au: goto L_80A1C9A;
    case 0x80A1C9Cu: goto L_80A1C9C;
    case 0x80A1C9Eu: goto L_80A1C9E;
    case 0x80A1CA0u: goto L_80A1CA0;
    case 0x80A1CA2u: goto L_80A1CA2;
    case 0x80A1CA4u: goto L_80A1CA4;
    case 0x80A1CA6u: goto L_80A1CA6;
    case 0x80A1CA8u: goto L_80A1CA8;
    case 0x80A1CAAu: goto L_80A1CAA;
    case 0x80A1CACu: goto L_80A1CAC;
    case 0x80A1CAEu: goto L_80A1CAE;
    case 0x80A1CB0u: goto L_80A1CB0;
    case 0x80A1CB2u: goto L_80A1CB2;
    case 0x80A1CB4u: goto L_80A1CB4;
    case 0x80A1CB6u: goto L_80A1CB6;
    case 0x80A1CB8u: goto L_80A1CB8;
    case 0x80A1CBAu: goto L_80A1CBA;
    case 0x80A1CBCu: goto L_80A1CBC;
    case 0x80A1CBEu: goto L_80A1CBE;
    case 0x80A1CC0u: goto L_80A1CC0;
    case 0x80A1CC2u: goto L_80A1CC2;
    case 0x80A1CC4u: goto L_80A1CC4;
    case 0x80A1CC6u: goto L_80A1CC6;
    case 0x80A1CC8u: goto L_80A1CC8;
    case 0x80A1CCAu: goto L_80A1CCA;
    case 0x80A1CCCu: goto L_80A1CCC;
    default: goto bad;
    }
L_80A1C64: cyc -= 2; { r13 -= 12; u32 ea = r13 & ~3u; w32(ea, r4); ea += 4; w32(ea, r5); ea += 4; w32(ea, r14); ea += 4; }
L_80A1C66: cyc -= 2; ADDS(r5, r0, 0x0u);
L_80A1C68: cyc -= 2; ADDS(r0, r0, 0x86u);
L_80A1C6A: cyc -= 2; r0 = ldr16(r0 + 0);
L_80A1C6C: cyc -= 2; r14 = 0x807BC70u;
L_80A1C6E: cyc -= 2; { u32 t = r14 + 2456; r14 = 0x80A1C71u; pc = t & ~1u; goto out; }
L_80A1C70: cyc -= 2; CMP(r0, 0x0u);
L_80A1C72: cyc -= 2; if (fz) goto L_80A1C7A;
L_80A1C74: cyc -= 2; ADDS(r0, r5, 0x0u);
L_80A1C76: cyc -= 2; r14 = 0x80A1C7Au;
L_80A1C78: cyc -= 2; { u32 t = r14 + 162; r14 = 0x80A1C7Bu; pc = t & ~1u; goto out; }
L_80A1C7A: cyc -= 2; r0 = rd8(r5 + 12);
L_80A1C7C: cyc -= 2; ADDS(r1, r0, 0x0u);
L_80A1C7E: cyc -= 2; CMP(r1, 0x0u);
L_80A1C80: cyc -= 2; if (!fz) { pc = 0x80A1CEAu; goto out; }
L_80A1C82: cyc -= 2; ADDS(r0, r0, 0x1u);
L_80A1C84: cyc -= 2; w8(r5 + 12, r0);
L_80A1C86: cyc -= 2; r0 = rd8(r5 + 14);
L_80A1C88: cyc -= 2; w8(r5 + 10, r0);
L_80A1C8A: cyc -= 2; w32(r5 + 84, r1);
L_80A1C8C: cyc -= 2; r2 = 0x3003D90u;
L_80A1C8E: cyc -= 2; r4 = ldr32(r2 + 4);
L_80A1C90: cyc -= 2; CMP(r4, r2);
L_80A1C92: cyc -= 2; if (fz) { pc = 0x80A1CDAu; goto out; }
L_80A1C94: cyc -= 2; r0 = rd8(r4 + 8);
L_80A1C96: cyc -= 2; CMP(r0, 0x3u);
L_80A1C98: cyc -= 2; if (!fz) { pc = 0x80A1CD4u; goto out; }
L_80A1C9A: cyc -= 2; r0 = rd8(r5 + 11);
L_80A1C9C: cyc -= 2; r1 = rd8(r4 + 9);
L_80A1C9E: cyc -= 2; CMP(r0, r1);
L_80A1CA0: cyc -= 2; if (!fz) { pc = 0x80A1CD4u; goto out; }
L_80A1CA2: cyc -= 2; r3 = 0x2Eu; NZ(r3);
L_80A1CA4: cyc -= 2; r0 = ldrsh(r4 + r3);
L_80A1CA6: cyc -= 2; r3 = 0x2Eu; NZ(r3);
L_80A1CA8: cyc -= 2; r1 = ldrsh(r5 + r3);
L_80A1CAA: cyc -= 2; SUBS(r0, r0, r1);
L_80A1CAC: cyc -= 2; ADDS(r0, r0, 0x10u);
L_80A1CAE: cyc -= 2; { u32 v = r0; fc = (v >> 16) & 1; r0 = v << 16; NZ(r0); }
L_80A1CB0: cyc -= 2; { u32 v = r0; fc = (v >> 15) & 1; r0 = v >> 16; NZ(r0); }
L_80A1CB2: cyc -= 2; CMP(r0, 0x1Fu);
L_80A1CB4: cyc -= 2; if (fc && !fz) { pc = 0x80A1CD4u; goto out; }
L_80A1CB6: cyc -= 2; r1 = 0x32u; NZ(r1);
L_80A1CB8: cyc -= 2; r0 = ldrsh(r4 + r1);
L_80A1CBA: cyc -= 2; r3 = 0x32u; NZ(r3);
L_80A1CBC: cyc -= 2; r1 = ldrsh(r5 + r3);
L_80A1CBE: cyc -= 2; SUBS(r0, r0, r1);
L_80A1CC0: cyc -= 2; ADDS(r0, r0, 0x10u);
L_80A1CC2: cyc -= 2; { u32 v = r0; fc = (v >> 16) & 1; r0 = v << 16; NZ(r0); }
L_80A1CC4: cyc -= 2; { u32 v = r0; fc = (v >> 15) & 1; r0 = v >> 16; NZ(r0); }
L_80A1CC6: cyc -= 2; CMP(r0, 0x1Fu);
L_80A1CC8: cyc -= 2; if (fc && !fz) { pc = 0x80A1CD4u; goto out; }
L_80A1CCA: cyc -= 2; w32(r5 + 84, r4);
L_80A1CCC: cyc -= 2; { pc = 0x80A1CDAu; goto out; }
    pc = 0x80A1CCEu; goto out;
bad:
    cpu_fatal("entrada desconocida", pc);
out:
    SAVE(); G.pc = pc; G.cyc = cyc;
}

void rec_8753(void)
{
    REGS();
    switch (pc) {
    case 0x80A1CD4u: goto L_80A1CD4;
    case 0x80A1CD6u: goto L_80A1CD6;
    case 0x80A1CD8u: goto L_80A1CD8;
    case 0x80A1CDAu: goto L_80A1CDA;
    case 0x80A1CDCu: goto L_80A1CDC;
    case 0x80A1CDEu: goto L_80A1CDE;
    case 0x80A1CE0u: goto L_80A1CE0;
    case 0x80A1CE2u: goto L_80A1CE2;
    case 0x80A1CE4u: goto L_80A1CE4;
    case 0x80A1CE6u: goto L_80A1CE6;
    case 0x80A1CE8u: goto L_80A1CE8;
    case 0x80A1CEAu: goto L_80A1CEA;
    case 0x80A1CECu: goto L_80A1CEC;
    case 0x80A1CEEu: goto L_80A1CEE;
    case 0x80A1CF0u: goto L_80A1CF0;
    case 0x80A1CF2u: goto L_80A1CF2;
    case 0x80A1CF4u: goto L_80A1CF4;
    case 0x80A1CF6u: goto L_80A1CF6;
    case 0x80A1CF8u: goto L_80A1CF8;
    case 0x80A1CFAu: goto L_80A1CFA;
    case 0x80A1CFCu: goto L_80A1CFC;
    case 0x80A1CFEu: goto L_80A1CFE;
    case 0x80A1D00u: goto L_80A1D00;
    case 0x80A1D02u: goto L_80A1D02;
    case 0x80A1D04u: goto L_80A1D04;
    case 0x80A1D06u: goto L_80A1D06;
    case 0x80A1D08u: goto L_80A1D08;
    case 0x80A1D0Au: goto L_80A1D0A;
    case 0x80A1D0Cu: goto L_80A1D0C;
    case 0x80A1D0Eu: goto L_80A1D0E;
    case 0x80A1D10u: goto L_80A1D10;
    case 0x80A1D12u: goto L_80A1D12;
    case 0x80A1D14u: goto L_80A1D14;
    case 0x80A1D16u: goto L_80A1D16;
    case 0x80A1D18u: goto L_80A1D18;
    default: goto bad;
    }
L_80A1CD4: cyc -= 2; r4 = ldr32(r4 + 4);
L_80A1CD6: cyc -= 2; CMP(r4, r2);
L_80A1CD8: cyc -= 2; if (!fz) { pc = 0x80A1C94u; goto out; }
L_80A1CDA: cyc -= 2; r0 = ldr32(r5 + 84);
L_80A1CDC: cyc -= 2; CMP(r0, 0x0u);
L_80A1CDE: cyc -= 2; if (!fz) goto L_80A1CE6;
L_80A1CE0: cyc -= 2; ADDS(r0, r5, 0x0u);
L_80A1CE2: cyc -= 2; r14 = 0x80A1CE6u;
L_80A1CE4: cyc -= 2; { u32 t = r14 + 106; r14 = 0x80A1CE7u; pc = t & ~1u; goto out; }
L_80A1CE6: cyc -= 2; r14 = 0x8053CEAu;
L_80A1CE8: cyc -= 2; { u32 t = r14 + 1042; r14 = 0x80A1CEBu; pc = t & ~1u; goto out; }
L_80A1CEA: cyc -= 2; r4 = ldr32(r5 + 84);
L_80A1CEC: cyc -= 2; CMP(r4, 0x0u);
L_80A1CEE: cyc -= 2; if (fz) goto L_80A1D12;
L_80A1CF0: cyc -= 2; r2 = 0x80u; NZ(r2);
L_80A1CF2: cyc -= 2; { u32 v = r2; fc = (v >> 21) & 1; r2 = v << 11; NZ(r2); }
L_80A1CF4: cyc -= 2; r3 = 0x80u; NZ(r3);
L_80A1CF6: cyc -= 2; { u32 v = r3; fc = (v >> 23) & 1; r3 = v << 9; NZ(r3); }
L_80A1CF8: cyc -= 2; ADDS(r0, r4, 0x0u);
L_80A1CFA: cyc -= 2; ADDS(r1, r5, 0x0u);
L_80A1CFC: cyc -= 2; r14 = 0x806ED00u;
L_80A1CFE: cyc -= 2; { u32 t = r14 + 1928; r14 = 0x80A1D01u; pc = t & ~1u; goto out; }
L_80A1D00: cyc -= 2; r0 = ldr16(r5 + 54);
L_80A1D02: cyc -= 2; SUBS(r0, r0, 0x4u);
L_80A1D04: cyc -= 2; w16(r5 + 54, r0);
L_80A1D06: cyc -= 2; r0 = ldr32(r4 + 4);
L_80A1D08: cyc -= 2; CMP(r0, 0x0u);
L_80A1D0A: cyc -= 2; if (!fz) goto L_80A1D12;
L_80A1D0C: cyc -= 2; ADDS(r0, r5, 0x0u);
L_80A1D0E: cyc -= 2; r14 = 0x80A1D12u;
L_80A1D10: cyc -= 2; { u32 t = r14 + 18; r14 = 0x80A1D13u; pc = t & ~1u; goto out; }
L_80A1D12: cyc -= 2; ADDS(r0, r5, 0x0u);
L_80A1D14: cyc -= 2; r14 = 0x807FD18u;
L_80A1D16: cyc -= 2; { u32 t = r14 + 2428; r14 = 0x80A1D19u; pc = t & ~1u; goto out; }
L_80A1D18: cyc -= 2; { u32 ea = r13 & ~3u; r4 = rd32(ea); ea += 4; r5 = rd32(ea); ea += 4; pc = rd32(ea) & ~1u; ea += 4; r13 = ea; goto out; }
    pc = 0x80A1D1Au; goto out;
bad:
    cpu_fatal("entrada desconocida", pc);
out:
    SAVE(); G.pc = pc; G.cyc = cyc;
}

void rec_8754(void)
{
    REGS();
    switch (pc) {
    case 0x80A1D1Cu: goto L_80A1D1C;
    case 0x80A1D1Eu: goto L_80A1D1E;
    case 0x80A1D20u: goto L_80A1D20;
    case 0x80A1D22u: goto L_80A1D22;
    case 0x80A1D24u: goto L_80A1D24;
    case 0x80A1D26u: goto L_80A1D26;
    case 0x80A1D28u: goto L_80A1D28;
    case 0x80A1D2Au: goto L_80A1D2A;
    case 0x80A1D2Cu: goto L_80A1D2C;
    case 0x80A1D2Eu: goto L_80A1D2E;
    case 0x80A1D30u: goto L_80A1D30;
    case 0x80A1D32u: goto L_80A1D32;
    case 0x80A1D34u: goto L_80A1D34;
    case 0x80A1D36u: goto L_80A1D36;
    case 0x80A1D38u: goto L_80A1D38;
    case 0x80A1D3Au: goto L_80A1D3A;
    case 0x80A1D3Cu: goto L_80A1D3C;
    case 0x80A1D3Eu: goto L_80A1D3E;
    case 0x80A1D40u: goto L_80A1D40;
    case 0x80A1D42u: goto L_80A1D42;
    case 0x80A1D44u: goto L_80A1D44;
    case 0x80A1D46u: goto L_80A1D46;
    case 0x80A1D48u: goto L_80A1D48;
    case 0x80A1D4Au: goto L_80A1D4A;
    case 0x80A1D4Cu: goto L_80A1D4C;
    case 0x80A1D4Eu: goto L_80A1D4E;
    default: goto bad;
    }
L_80A1D1C: cyc -= 2; { r13 -= 4; u32 ea = r13 & ~3u; w32(ea, r14); ea += 4; }
L_80A1D1E: cyc -= 2; r14 = 0x805DD22u;
L_80A1D20: cyc -= 2; { u32 t = r14 + 1254; r14 = 0x80A1D23u; pc = t & ~1u; goto out; }
L_80A1D22: cyc -= 2; { u32 ea = r13 & ~3u; pc = rd32(ea) & ~1u; ea += 4; r13 = ea; goto out; }
L_80A1D24: cyc -= 2; { r13 -= 8; u32 ea = r13 & ~3u; w32(ea, r4); ea += 4; w32(ea, r14); ea += 4; }
L_80A1D26: cyc -= 2; ADDS(r4, r0, 0x0u);
L_80A1D28: cyc -= 2; r2 = rd8(r4 + 10);
L_80A1D2A: cyc -= 2; r1 = 0x0u; NZ(r1);
L_80A1D2C: cyc -= 2; r3 = 0x0u; NZ(r3);
L_80A1D2E: cyc -= 2; r14 = 0x80A1D32u;
L_80A1D30: cyc -= 2; { u32 t = r14 + 1138; r14 = 0x80A1D33u; pc = t & ~1u; goto out; }
L_80A1D32: cyc -= 2; ADDS(r2, r0, 0x0u);
L_80A1D34: cyc -= 2; CMP(r2, 0x0u);
L_80A1D36: cyc -= 2; if (fz) goto L_80A1D48;
L_80A1D38: cyc -= 2; r0 = 0x5u; NZ(r0);
L_80A1D3A: cyc -= 2; w8(r2 + 14, r0);
L_80A1D3C: cyc -= 2; ADDS(r0, r4, 0x0u);
L_80A1D3E: cyc -= 2; ADDS(r0, r0, 0x86u);
L_80A1D40: cyc -= 2; r1 = ldr16(r0 + 0);
L_80A1D42: cyc -= 2; ADDS(r0, r2, 0x0u);
L_80A1D44: cyc -= 2; ADDS(r0, r0, 0x86u);
L_80A1D46: cyc -= 2; w16(r0 + 0, r1);
L_80A1D48: cyc -= 2; ADDS(r0, r4, 0x0u);
L_80A1D4A: cyc -= 2; r14 = 0x80A0D4Eu;
L_80A1D4C: cyc -= 2; { u32 t = r14 + 4046; r14 = 0x80A1D4Fu; pc = t & ~1u; goto out; }
L_80A1D4E: cyc -= 2; { u32 ea = r13 & ~3u; r4 = rd32(ea); ea += 4; pc = rd32(ea) & ~1u; ea += 4; r13 = ea; goto out; }
    pc = 0x80A1D50u; goto out;
bad:
    cpu_fatal("entrada desconocida", pc);
out:
    SAVE(); G.pc = pc; G.cyc = cyc;
}

void rec_8755(void)
{
    REGS();
    switch (pc) {
    case 0x80A1D50u: goto L_80A1D50;
    case 0x80A1D52u: goto L_80A1D52;
    case 0x80A1D54u: goto L_80A1D54;
    case 0x80A1D56u: goto L_80A1D56;
    case 0x80A1D58u: goto L_80A1D58;
    case 0x80A1D5Au: goto L_80A1D5A;
    case 0x80A1D5Cu: goto L_80A1D5C;
    case 0x80A1D5Eu: goto L_80A1D5E;
    case 0x80A1D60u: goto L_80A1D60;
    case 0x80A1D62u: goto L_80A1D62;
    case 0x80A1D64u: goto L_80A1D64;
    case 0x80A1D66u: goto L_80A1D66;
    case 0x80A1D68u: goto L_80A1D68;
    case 0x80A1D6Au: goto L_80A1D6A;
    case 0x80A1D6Cu: goto L_80A1D6C;
    case 0x80A1D6Eu: goto L_80A1D6E;
    case 0x80A1D70u: goto L_80A1D70;
    case 0x80A1D72u: goto L_80A1D72;
    case 0x80A1D74u: goto L_80A1D74;
    case 0x80A1D76u: goto L_80A1D76;
    case 0x80A1D78u: goto L_80A1D78;
    case 0x80A1D7Au: goto L_80A1D7A;
    case 0x80A1D7Cu: goto L_80A1D7C;
    case 0x80A1D7Eu: goto L_80A1D7E;
    case 0x80A1D80u: goto L_80A1D80;
    case 0x80A1D82u: goto L_80A1D82;
    case 0x80A1D84u: goto L_80A1D84;
    case 0x80A1D86u: goto L_80A1D86;
    case 0x80A1D88u: goto L_80A1D88;
    case 0x80A1D8Au: goto L_80A1D8A;
    case 0x80A1D8Cu: goto L_80A1D8C;
    default: goto bad;
    }
L_80A1D50: cyc -= 2; { r13 -= 8; u32 ea = r13 & ~3u; w32(ea, r4); ea += 4; w32(ea, r14); ea += 4; }
L_80A1D52: cyc -= 2; ADDS(r4, r0, 0x0u);
L_80A1D54: cyc -= 2; r2 = rd8(r4 + 10);
L_80A1D56: cyc -= 2; r1 = 0x0u; NZ(r1);
L_80A1D58: cyc -= 2; r3 = 0x0u; NZ(r3);
L_80A1D5A: cyc -= 2; r14 = 0x80A1D5Eu;
L_80A1D5C: cyc -= 2; { u32 t = r14 + 1094; r14 = 0x80A1D5Fu; pc = t & ~1u; goto out; }
L_80A1D5E: cyc -= 2; ADDS(r2, r0, 0x0u);
L_80A1D60: cyc -= 2; CMP(r2, 0x0u);
L_80A1D62: cyc -= 2; if (fz) goto L_80A1D74;
L_80A1D64: cyc -= 2; r0 = 0x4u; NZ(r0);
L_80A1D66: cyc -= 2; w8(r2 + 14, r0);
L_80A1D68: cyc -= 2; ADDS(r0, r4, 0x0u);
L_80A1D6A: cyc -= 2; ADDS(r0, r0, 0x86u);
L_80A1D6C: cyc -= 2; r1 = ldr16(r0 + 0);
L_80A1D6E: cyc -= 2; ADDS(r0, r2, 0x0u);
L_80A1D70: cyc -= 2; ADDS(r0, r0, 0x86u);
L_80A1D72: cyc -= 2; w16(r0 + 0, r1);
L_80A1D74: cyc -= 2; ADDS(r0, r4, 0x0u);
L_80A1D76: cyc -= 2; r14 = 0x80A0D7Au;
L_80A1D78: cyc -= 2; { u32 t = r14 + 4002; r14 = 0x80A1D7Bu; pc = t & ~1u; goto out; }
L_80A1D7A: cyc -= 2; { u32 ea = r13 & ~3u; r4 = rd32(ea); ea += 4; pc = rd32(ea) & ~1u; ea += 4; r13 = ea; goto out; }
L_80A1D7C: cyc -= 2; { r13 -= 4; u32 ea = r13 & ~3u; w32(ea, r14); ea += 4; }
L_80A1D7E: cyc -= 2; r2 = 0x81247CCu;
L_80A1D80: cyc -= 2; r1 = rd8(r0 + 12);
L_80A1D82: cyc -= 2; { u32 v = r1; fc = (v >> 30) & 1; r1 = v << 2; NZ(r1); }
L_80A1D84: cyc -= 2; ADDS(r1, r1, r2);
L_80A1D86: cyc -= 2; r1 = ldr32(r1 + 0);
L_80A1D88: cyc -= 2; r14 = 0x8000D8Cu;
L_80A1D8A: cyc -= 2; { u32 t = r14 + 432; r14 = 0x80A1D8Du; pc = t & ~1u; goto out; }
L_80A1D8C: cyc -= 2; { u32 ea = r13 & ~3u; pc = rd32(ea) & ~1u; ea += 4; r13 = ea; goto out; }
    pc = 0x80A1D8Eu; goto out;
bad:
    cpu_fatal("entrada desconocida", pc);
out:
    SAVE(); G.pc = pc; G.cyc = cyc;
}

void rec_8756(void)
{
    REGS();
    switch (pc) {
    case 0x80A1D94u: goto L_80A1D94;
    case 0x80A1D96u: goto L_80A1D96;
    case 0x80A1D98u: goto L_80A1D98;
    case 0x80A1D9Au: goto L_80A1D9A;
    case 0x80A1D9Cu: goto L_80A1D9C;
    case 0x80A1D9Eu: goto L_80A1D9E;
    case 0x80A1DA0u: goto L_80A1DA0;
    case 0x80A1DA2u: goto L_80A1DA2;
    case 0x80A1DA4u: goto L_80A1DA4;
    case 0x80A1DA6u: goto L_80A1DA6;
    case 0x80A1DA8u: goto L_80A1DA8;
    case 0x80A1DAAu: goto L_80A1DAA;
    case 0x80A1DACu: goto L_80A1DAC;
    case 0x80A1DAEu: goto L_80A1DAE;
    case 0x80A1DB0u: goto L_80A1DB0;
    default: goto bad;
    }
L_80A1D94: cyc -= 2; { r13 -= 4; u32 ea = r13 & ~3u; w32(ea, r14); ea += 4; }
L_80A1D96: cyc -= 2; r1 = 0x8u; NZ(r1);
L_80A1D98: cyc -= 2; w8(r0 + 12, r1);
L_80A1D9A: cyc -= 2; r14 = 0x80A1D9Eu;
L_80A1D9C: cyc -= 2; { u32 t = r14 + 26; r14 = 0x80A1D9Fu; pc = t & ~1u; goto out; }
L_80A1D9E: cyc -= 2; { u32 ea = r13 & ~3u; pc = rd32(ea) & ~1u; ea += 4; r13 = ea; goto out; }
L_80A1DA0: cyc -= 2; { r13 -= 4; u32 ea = r13 & ~3u; w32(ea, r14); ea += 4; }
L_80A1DA2: cyc -= 2; r14 = 0x805DDA6u;
L_80A1DA4: cyc -= 2; { u32 t = r14 + 582; r14 = 0x80A1DA7u; pc = t & ~1u; goto out; }
L_80A1DA6: cyc -= 2; r1 = 0x2034490u;
L_80A1DA8: cyc -= 2; r0 = 0x0u; NZ(r0);
L_80A1DAA: cyc -= 2; w8(r1 + 0, r0);
L_80A1DAC: cyc -= 2; r14 = 0x805DDB0u;
L_80A1DAE: cyc -= 2; { u32 t = r14 + 1112; r14 = 0x80A1DB1u; pc = t & ~1u; goto out; }
L_80A1DB0: cyc -= 2; { u32 ea = r13 & ~3u; pc = rd32(ea) & ~1u; ea += 4; r13 = ea; goto out; }
    pc = 0x80A1DB2u; goto out;
bad:
    cpu_fatal("entrada desconocida", pc);
out:
    SAVE(); G.pc = pc; G.cyc = cyc;
}

void rec_8757(void)
{
    REGS();
    switch (pc) {
    case 0x80A1DB8u: goto L_80A1DB8;
    case 0x80A1DBAu: goto L_80A1DBA;
    case 0x80A1DBCu: goto L_80A1DBC;
    case 0x80A1DBEu: goto L_80A1DBE;
    case 0x80A1DC0u: goto L_80A1DC0;
    case 0x80A1DC2u: goto L_80A1DC2;
    case 0x80A1DC4u: goto L_80A1DC4;
    case 0x80A1DC6u: goto L_80A1DC6;
    case 0x80A1DC8u: goto L_80A1DC8;
    case 0x80A1DCAu: goto L_80A1DCA;
    case 0x80A1DCCu: goto L_80A1DCC;
    case 0x80A1DCEu: goto L_80A1DCE;
    case 0x80A1DD0u: goto L_80A1DD0;
    case 0x80A1DD2u: goto L_80A1DD2;
    case 0x80A1DD4u: goto L_80A1DD4;
    case 0x80A1DD6u: goto L_80A1DD6;
    case 0x80A1DD8u: goto L_80A1DD8;
    case 0x80A1DDAu: goto L_80A1DDA;
    case 0x80A1DDCu: goto L_80A1DDC;
    case 0x80A1DDEu: goto L_80A1DDE;
    case 0x80A1DE0u: goto L_80A1DE0;
    case 0x80A1DE2u: goto L_80A1DE2;
    case 0x80A1DE4u: goto L_80A1DE4;
    case 0x80A1DE6u: goto L_80A1DE6;
    case 0x80A1DE8u: goto L_80A1DE8;
    case 0x80A1DEAu: goto L_80A1DEA;
    case 0x80A1DECu: goto L_80A1DEC;
    case 0x80A1DEEu: goto L_80A1DEE;
    case 0x80A1DF0u: goto L_80A1DF0;
    case 0x80A1DF2u: goto L_80A1DF2;
    case 0x80A1DF4u: goto L_80A1DF4;
    default: goto bad;
    }
L_80A1DB8: cyc -= 2; { r13 -= 20; u32 ea = r13 & ~3u; w32(ea, r4); ea += 4; w32(ea, r5); ea += 4; w32(ea, r6); ea += 4; w32(ea, r7); ea += 4; w32(ea, r14); ea += 4; }
L_80A1DBA: cyc -= 2; ADDS(r4, r0, 0x0u);
L_80A1DBC: cyc -= 2; r5 = 0x3001160u;
L_80A1DBE: cyc -= 2; r1 = rd8(r5 + 16);
L_80A1DC0: cyc -= 2; r7 = 0x7Fu; NZ(r7);
L_80A1DC2: cyc -= 2; ADDS(r0, r7, 0x0u);
L_80A1DC4: cyc -= 2; r0 &= r1; NZ(r0);
L_80A1DC6: cyc -= 2; w8(r5 + 16, r0);
L_80A1DC8: cyc -= 2; r1 = rd8(r5 + 24);
L_80A1DCA: cyc -= 2; r6 = 0x4u; NZ(r6);
L_80A1DCC: cyc -= 2; SUBS(r6, 0u, r6);
L_80A1DCE: cyc -= 2; ADDS(r0, r6, 0x0u);
L_80A1DD0: cyc -= 2; r0 &= r1; NZ(r0);
L_80A1DD2: cyc -= 2; w8(r5 + 24, r0);
L_80A1DD4: cyc -= 2; r1 = rd8(r5 + 26);
L_80A1DD6: cyc -= 2; { u32 v = r1; fc = (v >> 4) & 1; r1 = v << 28; NZ(r1); }
L_80A1DD8: cyc -= 2; { u32 v = r1; fc = (v >> 27) & 1; r1 = v >> 28; NZ(r1); }
L_80A1DDA: cyc -= 2; r2 = rd8(r4 + 26);
L_80A1DDC: cyc -= 2; r0 = 0x10u; NZ(r0);
L_80A1DDE: cyc -= 2; SUBS(r0, 0u, r0);
L_80A1DE0: cyc -= 2; r0 &= r2; NZ(r0);
L_80A1DE2: cyc -= 2; r0 |= r1; NZ(r0);
L_80A1DE4: cyc -= 2; w8(r4 + 26, r0);
L_80A1DE6: cyc -= 2; r0 = rd8(r4 + 13);
L_80A1DE8: cyc -= 2; CMP(r0, 0x1u);
L_80A1DEA: cyc -= 2; if (fz) { pc = 0x80A1EB8u; goto out; }
L_80A1DEC: cyc -= 2; CMP(r0, 0x1u);
L_80A1DEE: cyc -= 2; if (!fz && fn == fv) { pc = 0x80A1DFCu; goto out; }
L_80A1DF0: cyc -= 2; CMP(r0, 0x0u);
L_80A1DF2: cyc -= 2; if (fz) { pc = 0x80A1E02u; goto out; }
L_80A1DF4: cyc -= 2; { pc = 0x80A1F58u; goto out; }
    pc = 0x80A1DF6u; goto out;
bad:
    cpu_fatal("entrada desconocida", pc);
out:
    SAVE(); G.pc = pc; G.cyc = cyc;
}

void rec_8758(void)
{
    REGS();
    switch (pc) {
    case 0x80A1DFCu: goto L_80A1DFC;
    case 0x80A1DFEu: goto L_80A1DFE;
    case 0x80A1E00u: goto L_80A1E00;
    case 0x80A1E02u: goto L_80A1E02;
    case 0x80A1E04u: goto L_80A1E04;
    case 0x80A1E06u: goto L_80A1E06;
    case 0x80A1E08u: goto L_80A1E08;
    case 0x80A1E0Au: goto L_80A1E0A;
    case 0x80A1E0Cu: goto L_80A1E0C;
    case 0x80A1E0Eu: goto L_80A1E0E;
    case 0x80A1E10u: goto L_80A1E10;
    case 0x80A1E12u: goto L_80A1E12;
    case 0x80A1E14u: goto L_80A1E14;
    case 0x80A1E16u: goto L_80A1E16;
    case 0x80A1E18u: goto L_80A1E18;
    case 0x80A1E1Au: goto L_80A1E1A;
    case 0x80A1E1Cu: goto L_80A1E1C;
    case 0x80A1E1Eu: goto L_80A1E1E;
    case 0x80A1E20u: goto L_80A1E20;
    case 0x80A1E22u: goto L_80A1E22;
    case 0x80A1E24u: goto L_80A1E24;
    case 0x80A1E26u: goto L_80A1E26;
    case 0x80A1E28u: goto L_80A1E28;
    case 0x80A1E2Au: goto L_80A1E2A;
    case 0x80A1E2Cu: goto L_80A1E2C;
    case 0x80A1E2Eu: goto L_80A1E2E;
    case 0x80A1E30u: goto L_80A1E30;
    case 0x80A1E32u: goto L_80A1E32;
    case 0x80A1E34u: goto L_80A1E34;
    case 0x80A1E36u: goto L_80A1E36;
    case 0x80A1E38u: goto L_80A1E38;
    case 0x80A1E3Au: goto L_80A1E3A;
    case 0x80A1E3Cu: goto L_80A1E3C;
    case 0x80A1E3Eu: goto L_80A1E3E;
    case 0x80A1E40u: goto L_80A1E40;
    case 0x80A1E42u: goto L_80A1E42;
    case 0x80A1E44u: goto L_80A1E44;
    case 0x80A1E46u: goto L_80A1E46;
    case 0x80A1E48u: goto L_80A1E48;
    case 0x80A1E4Au: goto L_80A1E4A;
    case 0x80A1E4Cu: goto L_80A1E4C;
    case 0x80A1E4Eu: goto L_80A1E4E;
    case 0x80A1E50u: goto L_80A1E50;
    case 0x80A1E52u: goto L_80A1E52;
    case 0x80A1E54u: goto L_80A1E54;
    case 0x80A1E56u: goto L_80A1E56;
    case 0x80A1E58u: goto L_80A1E58;
    case 0x80A1E5Au: goto L_80A1E5A;
    case 0x80A1E5Cu: goto L_80A1E5C;
    case 0x80A1E5Eu: goto L_80A1E5E;
    case 0x80A1E60u: goto L_80A1E60;
    case 0x80A1E62u: goto L_80A1E62;
    case 0x80A1E64u: goto L_80A1E64;
    case 0x80A1E66u: goto L_80A1E66;
    case 0x80A1E68u: goto L_80A1E68;
    case 0x80A1E6Au: goto L_80A1E6A;
    case 0x80A1E6Cu: goto L_80A1E6C;
    case 0x80A1E6Eu: goto L_80A1E6E;
    case 0x80A1E70u: goto L_80A1E70;
    case 0x80A1E72u: goto L_80A1E72;
    case 0x80A1E74u: goto L_80A1E74;
    case 0x80A1E76u: goto L_80A1E76;
    case 0x80A1E78u: goto L_80A1E78;
    case 0x80A1E7Au: goto L_80A1E7A;
    case 0x80A1E7Cu: goto L_80A1E7C;
    case 0x80A1E7Eu: goto L_80A1E7E;
    case 0x80A1E80u: goto L_80A1E80;
    case 0x80A1E82u: goto L_80A1E82;
    case 0x80A1E84u: goto L_80A1E84;
    case 0x80A1E86u: goto L_80A1E86;
    case 0x80A1E88u: goto L_80A1E88;
    default: goto bad;
    }
L_80A1DFC: cyc -= 2; CMP(r0, 0x2u);
L_80A1DFE: cyc -= 2; if (fz) { pc = 0x80A1ED0u; goto out; }
L_80A1E00: cyc -= 2; { pc = 0x80A1F58u; goto out; }
L_80A1E02: cyc -= 2; r0 = 0x1u; NZ(r0);
L_80A1E04: cyc -= 2; r2 = 0x1u; NZ(r2);
L_80A1E06: cyc -= 2; w8(r4 + 13, r0);
L_80A1E08: cyc -= 2; r1 = rd8(r4 + 24);
L_80A1E0A: cyc -= 2; ADDS(r0, r6, 0x0u);
L_80A1E0C: cyc -= 2; r0 &= r1; NZ(r0);
L_80A1E0E: cyc -= 2; r0 |= r2; NZ(r0);
L_80A1E10: cyc -= 2; w8(r4 + 24, r0);
L_80A1E12: cyc -= 2; ADDS(r0, r5, 0x0u);
L_80A1E14: cyc -= 2; ADDS(r0, r0, 0x38u);
L_80A1E16: cyc -= 2; r1 = rd8(r0 + 0);
L_80A1E18: cyc -= 2; ADDS(r0, r4, 0x0u);
L_80A1E1A: cyc -= 2; ADDS(r0, r0, 0x38u);
L_80A1E1C: cyc -= 2; w8(r0 + 0, r1);
L_80A1E1E: cyc -= 2; ADDS(r0, r5, 0x0u);
L_80A1E20: cyc -= 2; ADDS(r0, r0, 0x29u);
L_80A1E22: cyc -= 2; r1 = rd8(r0 + 0);
L_80A1E24: cyc -= 2; { u32 v = r1; fc = (v >> 3) & 1; r1 = v << 29; NZ(r1); }
L_80A1E26: cyc -= 2; ADDS(r3, r4, 0x0u);
L_80A1E28: cyc -= 2; ADDS(r3, r3, 0x29u);
L_80A1E2A: cyc -= 2; { u32 v = r1; fc = (v >> 28) & 1; r1 = v >> 29; NZ(r1); }
L_80A1E2C: cyc -= 2; r2 = rd8(r3 + 0);
L_80A1E2E: cyc -= 2; r0 = 0x8u; NZ(r0);
L_80A1E30: cyc -= 2; SUBS(r0, 0u, r0);
L_80A1E32: cyc -= 2; r0 &= r2; NZ(r0);
L_80A1E34: cyc -= 2; r0 |= r1; NZ(r0);
L_80A1E36: cyc -= 2; w8(r3 + 0, r0);
L_80A1E38: cyc -= 2; r2 = rd8(r5 + 25);
L_80A1E3A: cyc -= 2; { u32 v = r2; fc = (v >> 5) & 1; r2 = v >> 6; NZ(r2); }
L_80A1E3C: cyc -= 2; { u32 v = r2; fc = (v >> 26) & 1; r2 = v << 6; NZ(r2); }
L_80A1E3E: cyc -= 2; r3 = rd8(r4 + 25);
L_80A1E40: cyc -= 2; r1 = 0x3Fu; NZ(r1);
L_80A1E42: cyc -= 2; ADDS(r0, r1, 0x0u);
L_80A1E44: cyc -= 2; r0 &= r3; NZ(r0);
L_80A1E46: cyc -= 2; r0 |= r2; NZ(r0);
L_80A1E48: cyc -= 2; w8(r4 + 25, r0);
L_80A1E4A: cyc -= 2; r0 = rd8(r5 + 27);
L_80A1E4C: cyc -= 2; { u32 v = r0; fc = (v >> 5) & 1; r0 = v >> 6; NZ(r0); }
L_80A1E4E: cyc -= 2; { u32 v = r0; fc = (v >> 26) & 1; r0 = v << 6; NZ(r0); }
L_80A1E50: cyc -= 2; r2 = rd8(r4 + 27);
L_80A1E52: cyc -= 2; r1 &= r2; NZ(r1);
L_80A1E54: cyc -= 2; r1 |= r0; NZ(r1);
L_80A1E56: cyc -= 2; w8(r4 + 27, r1);
L_80A1E58: cyc -= 2; r1 = rd8(r4 + 24);
L_80A1E5A: cyc -= 2; r0 = 0x41u; NZ(r0);
L_80A1E5C: cyc -= 2; SUBS(r0, 0u, r0);
L_80A1E5E: cyc -= 2; r0 &= r1; NZ(r0);
L_80A1E60: cyc -= 2; w8(r4 + 24, r0);
L_80A1E62: cyc -= 2; r0 = 0x4u; NZ(r0);
L_80A1E64: cyc -= 2; w8(r4 + 20, r0);
L_80A1E66: cyc -= 2; ADDS(r0, r4, 0x0u);
L_80A1E68: cyc -= 2; r1 = 0x6u; NZ(r1);
L_80A1E6A: cyc -= 2; r14 = 0x805CE6Eu;
L_80A1E6C: cyc -= 2; { u32 t = r14 + 4026; r14 = 0x80A1E6Fu; pc = t & ~1u; goto out; }
L_80A1E6E: cyc -= 2; r0 = 0x3003F80u;
L_80A1E70: cyc -= 2; r0 = ldr32(r0 + 48);
L_80A1E72: cyc -= 2; r1 = 0x8u; NZ(r1);
L_80A1E74: cyc -= 2; r0 &= r1; NZ(r0);
L_80A1E76: cyc -= 2; CMP(r0, 0x0u);
L_80A1E78: cyc -= 2; if (fz) { pc = 0x80A1E94u; goto out; }
L_80A1E7A: cyc -= 2; r0 = rd8(r4 + 10);
L_80A1E7C: cyc -= 2; r14 = 0x8052E80u;
L_80A1E7E: cyc -= 2; { u32 t = r14 + 4036; r14 = 0x80A1E81u; pc = t & ~1u; goto out; }
L_80A1E80: cyc -= 2; r1 = 0x45Bu;
L_80A1E82: cyc -= 2; CMP(r0, 0x0u);
L_80A1E84: cyc -= 2; if (fz) { pc = 0x80A1EA4u; goto out; }
L_80A1E86: cyc -= 2; ADDS(r1, r1, 0x3u);
L_80A1E88: cyc -= 2; { pc = 0x80A1EA4u; goto out; }
    pc = 0x80A1E8Au; goto out;
bad:
    cpu_fatal("entrada desconocida", pc);
out:
    SAVE(); G.pc = pc; G.cyc = cyc;
}

void rec_8759(void)
{
    REGS();
    switch (pc) {
    case 0x80A1E94u: goto L_80A1E94;
    case 0x80A1E96u: goto L_80A1E96;
    case 0x80A1E98u: goto L_80A1E98;
    case 0x80A1E9Au: goto L_80A1E9A;
    case 0x80A1E9Cu: goto L_80A1E9C;
    case 0x80A1E9Eu: goto L_80A1E9E;
    case 0x80A1EA0u: goto L_80A1EA0;
    case 0x80A1EA2u: goto L_80A1EA2;
    case 0x80A1EA4u: goto L_80A1EA4;
    case 0x80A1EA6u: goto L_80A1EA6;
    case 0x80A1EA8u: goto L_80A1EA8;
    case 0x80A1EAAu: goto L_80A1EAA;
    case 0x80A1EACu: goto L_80A1EAC;
    case 0x80A1EAEu: goto L_80A1EAE;
    case 0x80A1EB0u: goto L_80A1EB0;
    case 0x80A1EB2u: goto L_80A1EB2;
    default: goto bad;
    }
L_80A1E94: cyc -= 2; r0 = rd8(r4 + 10);
L_80A1E96: cyc -= 2; r14 = 0x8052E9Au;
L_80A1E98: cyc -= 2; { u32 t = r14 + 4010; r14 = 0x80A1E9Bu; pc = t & ~1u; goto out; }
L_80A1E9A: cyc -= 2; r1 = 0x1B9u;
L_80A1E9C: cyc -= 2; CMP(r0, 0x0u);
L_80A1E9E: cyc -= 2; if (fz) goto L_80A1EA4;
L_80A1EA0: cyc -= 2; r1 = 0xB8u; NZ(r1);
L_80A1EA2: cyc -= 2; { u32 v = r1; fc = (v >> 30) & 1; r1 = v << 2; NZ(r1); }
L_80A1EA4: cyc -= 2; { u32 v = r1; fc = (v >> 7) & 1; r0 = v >> 8; NZ(r0); }
L_80A1EA6: cyc -= 2; w16(r4 + 18, r0);
L_80A1EA8: cyc -= 2; r0 = 0xFFu; NZ(r0);
L_80A1EAA: cyc -= 2; r1 &= r0; NZ(r1);
L_80A1EAC: cyc -= 2; ADDS(r0, r4, 0x0u);
L_80A1EAE: cyc -= 2; r14 = 0x8003EB2u;
L_80A1EB0: cyc -= 2; { u32 t = r14 + 1170; r14 = 0x80A1EB3u; pc = t & ~1u; goto out; }
L_80A1EB2: cyc -= 2; { pc = 0x80A1F58u; goto out; }
    pc = 0x80A1EB4u; goto out;
bad:
    cpu_fatal("entrada desconocida", pc);
out:
    SAVE(); G.pc = pc; G.cyc = cyc;
}

void rec_8760(void)
{
    REGS();
    switch (pc) {
    case 0x80A1EB8u: goto L_80A1EB8;
    case 0x80A1EBAu: goto L_80A1EBA;
    case 0x80A1EBCu: goto L_80A1EBC;
    case 0x80A1EBEu: goto L_80A1EBE;
    case 0x80A1EC0u: goto L_80A1EC0;
    case 0x80A1EC2u: goto L_80A1EC2;
    case 0x80A1EC4u: goto L_80A1EC4;
    case 0x80A1EC6u: goto L_80A1EC6;
    case 0x80A1EC8u: goto L_80A1EC8;
    case 0x80A1ECAu: goto L_80A1ECA;
    case 0x80A1ECCu: goto L_80A1ECC;
    case 0x80A1ECEu: goto L_80A1ECE;
    case 0x80A1ED0u: goto L_80A1ED0;
    case 0x80A1ED2u: goto L_80A1ED2;
    case 0x80A1ED4u: goto L_80A1ED4;
    case 0x80A1ED6u: goto L_80A1ED6;
    case 0x80A1ED8u: goto L_80A1ED8;
    case 0x80A1EDAu: goto L_80A1EDA;
    case 0x80A1EDCu: goto L_80A1EDC;
    case 0x80A1EDEu: goto L_80A1EDE;
    case 0x80A1EE0u: goto L_80A1EE0;
    case 0x80A1EE2u: goto L_80A1EE2;
    case 0x80A1EE4u: goto L_80A1EE4;
    case 0x80A1EE6u: goto L_80A1EE6;
    case 0x80A1EE8u: goto L_80A1EE8;
    case 0x80A1EEAu: goto L_80A1EEA;
    case 0x80A1EECu: goto L_80A1EEC;
    case 0x80A1EEEu: goto L_80A1EEE;
    case 0x80A1EF0u: goto L_80A1EF0;
    case 0x80A1EF2u: goto L_80A1EF2;
    case 0x80A1EF4u: goto L_80A1EF4;
    case 0x80A1EF6u: goto L_80A1EF6;
    case 0x80A1EF8u: goto L_80A1EF8;
    case 0x80A1EFAu: goto L_80A1EFA;
    case 0x80A1EFCu: goto L_80A1EFC;
    case 0x80A1EFEu: goto L_80A1EFE;
    case 0x80A1F00u: goto L_80A1F00;
    case 0x80A1F02u: goto L_80A1F02;
    case 0x80A1F04u: goto L_80A1F04;
    case 0x80A1F06u: goto L_80A1F06;
    case 0x80A1F08u: goto L_80A1F08;
    case 0x80A1F0Au: goto L_80A1F0A;
    case 0x80A1F0Cu: goto L_80A1F0C;
    case 0x80A1F0Eu: goto L_80A1F0E;
    case 0x80A1F10u: goto L_80A1F10;
    case 0x80A1F12u: goto L_80A1F12;
    case 0x80A1F14u: goto L_80A1F14;
    case 0x80A1F16u: goto L_80A1F16;
    case 0x80A1F18u: goto L_80A1F18;
    case 0x80A1F1Au: goto L_80A1F1A;
    case 0x80A1F1Cu: goto L_80A1F1C;
    case 0x80A1F1Eu: goto L_80A1F1E;
    case 0x80A1F20u: goto L_80A1F20;
    case 0x80A1F22u: goto L_80A1F22;
    case 0x80A1F24u: goto L_80A1F24;
    case 0x80A1F26u: goto L_80A1F26;
    case 0x80A1F28u: goto L_80A1F28;
    case 0x80A1F2Au: goto L_80A1F2A;
    case 0x80A1F2Cu: goto L_80A1F2C;
    case 0x80A1F2Eu: goto L_80A1F2E;
    case 0x80A1F30u: goto L_80A1F30;
    case 0x80A1F32u: goto L_80A1F32;
    case 0x80A1F34u: goto L_80A1F34;
    case 0x80A1F36u: goto L_80A1F36;
    case 0x80A1F38u: goto L_80A1F38;
    case 0x80A1F3Au: goto L_80A1F3A;
    case 0x80A1F3Cu: goto L_80A1F3C;
    case 0x80A1F3Eu: goto L_80A1F3E;
    case 0x80A1F40u: goto L_80A1F40;
    case 0x80A1F42u: goto L_80A1F42;
    case 0x80A1F44u: goto L_80A1F44;
    case 0x80A1F46u: goto L_80A1F46;
    case 0x80A1F48u: goto L_80A1F48;
    case 0x80A1F4Au: goto L_80A1F4A;
    case 0x80A1F4Cu: goto L_80A1F4C;
    case 0x80A1F4Eu: goto L_80A1F4E;
    case 0x80A1F50u: goto L_80A1F50;
    case 0x80A1F52u: goto L_80A1F52;
    case 0x80A1F54u: goto L_80A1F54;
    case 0x80A1F56u: goto L_80A1F56;
    case 0x80A1F58u: goto L_80A1F58;
    case 0x80A1F5Au: goto L_80A1F5A;
    case 0x80A1F5Cu: goto L_80A1F5C;
    case 0x80A1F5Eu: goto L_80A1F5E;
    case 0x80A1F60u: goto L_80A1F60;
    case 0x80A1F62u: goto L_80A1F62;
    case 0x80A1F64u: goto L_80A1F64;
    case 0x80A1F66u: goto L_80A1F66;
    case 0x80A1F68u: goto L_80A1F68;
    case 0x80A1F6Au: goto L_80A1F6A;
    case 0x80A1F6Cu: goto L_80A1F6C;
    case 0x80A1F6Eu: goto L_80A1F6E;
    case 0x80A1F70u: goto L_80A1F70;
    case 0x80A1F72u: goto L_80A1F72;
    case 0x80A1F74u: goto L_80A1F74;
    case 0x80A1F76u: goto L_80A1F76;
    case 0x80A1F78u: goto L_80A1F78;
    case 0x80A1F7Au: goto L_80A1F7A;
    case 0x80A1F7Cu: goto L_80A1F7C;
    case 0x80A1F7Eu: goto L_80A1F7E;
    default: goto bad;
    }
L_80A1EB8: cyc -= 2; ADDS(r0, r4, 0x0u);
L_80A1EBA: cyc -= 2; r14 = 0x8003EBEu;
L_80A1EBC: cyc -= 2; { u32 t = r14 + 1170; r14 = 0x80A1EBFu; pc = t & ~1u; goto out; }
L_80A1EBE: cyc -= 2; ADDS(r0, r4, 0x0u);
L_80A1EC0: cyc -= 2; ADDS(r0, r0, 0x5Au);
L_80A1EC2: cyc -= 2; r0 = rd8(r0 + 0);
L_80A1EC4: cyc -= 2; CMP(r0, 0x0u);
L_80A1EC6: cyc -= 2; if (fz) goto L_80A1F58;
L_80A1EC8: cyc -= 2; r0 = rd8(r4 + 13);
L_80A1ECA: cyc -= 2; ADDS(r0, r0, 0x1u);
L_80A1ECC: cyc -= 2; w8(r4 + 13, r0);
L_80A1ECE: cyc -= 2; goto L_80A1F58;
L_80A1ED0: cyc -= 2; ADDS(r0, r4, 0x0u);
L_80A1ED2: cyc -= 2; r14 = 0x8003ED6u;
L_80A1ED4: cyc -= 2; { u32 t = r14 + 1146; r14 = 0x80A1ED7u; pc = t & ~1u; goto out; }
L_80A1ED6: cyc -= 2; r0 = 0x2000050u;
L_80A1ED8: cyc -= 2; r1 = rd8(r0 + 0);
L_80A1EDA: cyc -= 2; ADDS(r0, r7, 0x0u);
L_80A1EDC: cyc -= 2; r0 &= r1; NZ(r0);
L_80A1EDE: cyc -= 2; CMP(r0, 0x0u);
L_80A1EE0: cyc -= 2; if (!fz) goto L_80A1F7E;
L_80A1EE2: cyc -= 2; ADDS(r0, r4, 0x0u);
L_80A1EE4: cyc -= 2; ADDS(r0, r0, 0x5Au);
L_80A1EE6: cyc -= 2; r1 = rd8(r0 + 0);
L_80A1EE8: cyc -= 2; r0 = 0x80u; NZ(r0);
L_80A1EEA: cyc -= 2; r0 &= r1; NZ(r0);
L_80A1EEC: cyc -= 2; CMP(r0, 0x0u);
L_80A1EEE: cyc -= 2; if (fz) goto L_80A1F58;
L_80A1EF0: cyc -= 2; r0 = 0x1u; NZ(r0);
L_80A1EF2: cyc -= 2; w8(r4 + 12, r0);
L_80A1EF4: cyc -= 2; ADDS(r0, r4, 0x0u);
L_80A1EF6: cyc -= 2; ADDS(r0, r0, 0x69u);
L_80A1EF8: cyc -= 2; r0 = rd8(r0 + 0);
L_80A1EFA: cyc -= 2; w8(r5 + 16, r0);
L_80A1EFC: cyc -= 2; ADDS(r0, r4, 0x0u);
L_80A1EFE: cyc -= 2; ADDS(r0, r0, 0x68u);
L_80A1F00: cyc -= 2; r1 = rd8(r0 + 0);
L_80A1F02: cyc -= 2; r0 = 0x3u; NZ(r0);
L_80A1F04: cyc -= 2; r1 &= r0; NZ(r1);
L_80A1F06: cyc -= 2; r2 = rd8(r5 + 24);
L_80A1F08: cyc -= 2; ADDS(r0, r6, 0x0u);
L_80A1F0A: cyc -= 2; r0 &= r2; NZ(r0);
L_80A1F0C: cyc -= 2; r0 |= r1; NZ(r0);
L_80A1F0E: cyc -= 2; w8(r5 + 24, r0);
L_80A1F10: cyc -= 2; ADDS(r0, r4, 0x0u);
L_80A1F12: cyc -= 2; ADDS(r0, r0, 0x6Au);
L_80A1F14: cyc -= 2; r1 = rd8(r0 + 0);
L_80A1F16: cyc -= 2; ADDS(r0, r5, 0x0u);
L_80A1F18: cyc -= 2; ADDS(r0, r0, 0x3Du);
L_80A1F1A: cyc -= 2; w8(r0 + 0, r1);
L_80A1F1C: cyc -= 2; r1 = 0x3003F80u;
L_80A1F1E: cyc -= 2; ADDS(r0, r4, 0x0u);
L_80A1F20: cyc -= 2; ADDS(r0, r0, 0x6Bu);
L_80A1F22: cyc -= 2; r0 = rd8(r0 + 0);
L_80A1F24: cyc -= 2; w8(r1 + 7, r0);
L_80A1F26: cyc -= 2; ADDS(r0, r4, 0x0u);
L_80A1F28: cyc -= 2; ADDS(r0, r0, 0x6Cu);
L_80A1F2A: cyc -= 2; r0 = rd8(r0 + 0);
L_80A1F2C: cyc -= 2; w8(r1 + 11, r0);
L_80A1F2E: cyc -= 2; ADDS(r0, r4, 0x0u);
L_80A1F30: cyc -= 2; ADDS(r0, r0, 0x6Du);
L_80A1F32: cyc -= 2; r0 = rd8(r0 + 0);
L_80A1F34: cyc -= 2; w8(r1 + 10, r0);
L_80A1F36: cyc -= 2; ADDS(r0, r4, 0x0u);
L_80A1F38: cyc -= 2; ADDS(r0, r0, 0x6Eu);
L_80A1F3A: cyc -= 2; r0 = rd8(r0 + 0);
L_80A1F3C: cyc -= 2; ADDS(r2, r1, 0x0u);
L_80A1F3E: cyc -= 2; ADDS(r2, r2, 0x27u);
L_80A1F40: cyc -= 2; w8(r2 + 0, r0);
L_80A1F42: cyc -= 2; ADDS(r0, r4, 0x0u);
L_80A1F44: cyc -= 2; ADDS(r0, r0, 0x6Fu);
L_80A1F46: cyc -= 2; r0 = rd8(r0 + 0);
L_80A1F48: cyc -= 2; w8(r1 + 26, r0);
L_80A1F4A: cyc -= 2; r0 = ldr32(r4 + 112);
L_80A1F4C: cyc -= 2; w32(r1 + 48, r0);
L_80A1F4E: cyc -= 2; ADDS(r0, r4, 0x0u);
L_80A1F50: cyc -= 2; ADDS(r0, r0, 0x74u);
L_80A1F52: cyc -= 2; r0 = rd8(r0 + 0);
L_80A1F54: cyc -= 2; ADDS(r1, r1, 0x8Au);
L_80A1F56: cyc -= 2; w8(r1 + 0, r0);
L_80A1F58: cyc -= 2; r5 = ldr32(r4 + 80);
L_80A1F5A: cyc -= 2; CMP(r5, 0x0u);
L_80A1F5C: cyc -= 2; if (fz) goto L_80A1F7E;
L_80A1F5E: cyc -= 2; ADDS(r0, r4, 0x0u);
L_80A1F60: cyc -= 2; ADDS(r1, r5, 0x0u);
L_80A1F62: cyc -= 2; r14 = 0x806EF66u;
L_80A1F64: cyc -= 2; { u32 t = r14 + 1290; r14 = 0x80A1F67u; pc = t & ~1u; goto out; }
L_80A1F66: cyc -= 2; r0 = ldr16(r4 + 18);
L_80A1F68: cyc -= 2; r1 = rd8(r4 + 30);
L_80A1F6A: cyc -= 2; r14 = 0x806EF6Eu;
L_80A1F6C: cyc -= 2; { u32 t = r14 + 2970; r14 = 0x80A1F6Fu; pc = t & ~1u; goto out; }
L_80A1F6E: cyc -= 2; r1 = rd8(r0 + 0);
L_80A1F70: cyc -= 2; ADDS(r2, r5, 0x0u);
L_80A1F72: cyc -= 2; ADDS(r2, r2, 0x62u);
L_80A1F74: cyc -= 2; w8(r2 + 0, r1);
L_80A1F76: cyc -= 2; r1 = rd8(r0 + 1);
L_80A1F78: cyc -= 2; ADDS(r0, r5, 0x0u);
L_80A1F7A: cyc -= 2; ADDS(r0, r0, 0x63u);
L_80A1F7C: cyc -= 2; w8(r0 + 0, r1);
L_80A1F7E: cyc -= 2; { u32 ea = r13 & ~3u; r4 = rd32(ea); ea += 4; r5 = rd32(ea); ea += 4; r6 = rd32(ea); ea += 4; r7 = rd32(ea); ea += 4; pc = rd32(ea) & ~1u; ea += 4; r13 = ea; goto out; }
    pc = 0x80A1F80u; goto out;
bad:
    cpu_fatal("entrada desconocida", pc);
out:
    SAVE(); G.pc = pc; G.cyc = cyc;
}

void rec_8761(void)
{
    REGS();
    switch (pc) {
    case 0x80A1F88u: goto L_80A1F88;
    case 0x80A1F8Au: goto L_80A1F8A;
    case 0x80A1F8Cu: goto L_80A1F8C;
    case 0x80A1F8Eu: goto L_80A1F8E;
    case 0x80A1F90u: goto L_80A1F90;
    case 0x80A1F92u: goto L_80A1F92;
    case 0x80A1F94u: goto L_80A1F94;
    case 0x80A1F96u: goto L_80A1F96;
    case 0x80A1F98u: goto L_80A1F98;
    case 0x80A1F9Au: goto L_80A1F9A;
    case 0x80A1F9Cu: goto L_80A1F9C;
    case 0x80A1F9Eu: goto L_80A1F9E;
    case 0x80A1FA0u: goto L_80A1FA0;
    case 0x80A1FA2u: goto L_80A1FA2;
    case 0x80A1FA4u: goto L_80A1FA4;
    case 0x80A1FA6u: goto L_80A1FA6;
    case 0x80A1FA8u: goto L_80A1FA8;
    case 0x80A1FAAu: goto L_80A1FAA;
    case 0x80A1FACu: goto L_80A1FAC;
    case 0x80A1FAEu: goto L_80A1FAE;
    case 0x80A1FB0u: goto L_80A1FB0;
    case 0x80A1FB2u: goto L_80A1FB2;
    case 0x80A1FB4u: goto L_80A1FB4;
    case 0x80A1FB6u: goto L_80A1FB6;
    case 0x80A1FB8u: goto L_80A1FB8;
    case 0x80A1FBAu: goto L_80A1FBA;
    case 0x80A1FBCu: goto L_80A1FBC;
    case 0x80A1FBEu: goto L_80A1FBE;
    case 0x80A1FC0u: goto L_80A1FC0;
    case 0x80A1FC2u: goto L_80A1FC2;
    case 0x80A1FC4u: goto L_80A1FC4;
    case 0x80A1FC6u: goto L_80A1FC6;
    case 0x80A1FC8u: goto L_80A1FC8;
    case 0x80A1FCAu: goto L_80A1FCA;
    case 0x80A1FCCu: goto L_80A1FCC;
    case 0x80A1FCEu: goto L_80A1FCE;
    case 0x80A1FD0u: goto L_80A1FD0;
    case 0x80A1FD2u: goto L_80A1FD2;
    case 0x80A1FD4u: goto L_80A1FD4;
    case 0x80A1FD6u: goto L_80A1FD6;
    case 0x80A1FD8u: goto L_80A1FD8;
    case 0x80A1FDAu: goto L_80A1FDA;
    case 0x80A1FDCu: goto L_80A1FDC;
    case 0x80A1FDEu: goto L_80A1FDE;
    case 0x80A1FE0u: goto L_80A1FE0;
    case 0x80A1FE2u: goto L_80A1FE2;
    case 0x80A1FE4u: goto L_80A1FE4;
    case 0x80A1FE6u: goto L_80A1FE6;
    case 0x80A1FE8u: goto L_80A1FE8;
    case 0x80A1FEAu: goto L_80A1FEA;
    case 0x80A1FECu: goto L_80A1FEC;
    case 0x80A1FEEu: goto L_80A1FEE;
    case 0x80A1FF0u: goto L_80A1FF0;
    case 0x80A1FF2u: goto L_80A1FF2;
    case 0x80A1FF4u: goto L_80A1FF4;
    case 0x80A1FF6u: goto L_80A1FF6;
    case 0x80A1FF8u: goto L_80A1FF8;
    case 0x80A1FFAu: goto L_80A1FFA;
    case 0x80A1FFCu: goto L_80A1FFC;
    case 0x80A1FFEu: goto L_80A1FFE;
    case 0x80A2000u: goto L_80A2000;
    case 0x80A2002u: goto L_80A2002;
    case 0x80A2004u: goto L_80A2004;
    case 0x80A2006u: goto L_80A2006;
    case 0x80A2008u: goto L_80A2008;
    case 0x80A200Au: goto L_80A200A;
    case 0x80A200Cu: goto L_80A200C;
    case 0x80A200Eu: goto L_80A200E;
    case 0x80A2010u: goto L_80A2010;
    case 0x80A2012u: goto L_80A2012;
    case 0x80A2014u: goto L_80A2014;
    case 0x80A2016u: goto L_80A2016;
    case 0x80A2018u: goto L_80A2018;
    case 0x80A201Au: goto L_80A201A;
    case 0x80A201Cu: goto L_80A201C;
    case 0x80A201Eu: goto L_80A201E;
    case 0x80A2020u: goto L_80A2020;
    case 0x80A2022u: goto L_80A2022;
    case 0x80A2024u: goto L_80A2024;
    case 0x80A2026u: goto L_80A2026;
    case 0x80A2028u: goto L_80A2028;
    case 0x80A202Au: goto L_80A202A;
    case 0x80A202Cu: goto L_80A202C;
    case 0x80A202Eu: goto L_80A202E;
    case 0x80A2030u: goto L_80A2030;
    case 0x80A2032u: goto L_80A2032;
    case 0x80A2034u: goto L_80A2034;
    case 0x80A2036u: goto L_80A2036;
    case 0x80A2038u: goto L_80A2038;
    case 0x80A203Au: goto L_80A203A;
    case 0x80A203Cu: goto L_80A203C;
    case 0x80A203Eu: goto L_80A203E;
    case 0x80A2040u: goto L_80A2040;
    case 0x80A2042u: goto L_80A2042;
    default: goto bad;
    }
L_80A1F88: cyc -= 2; { r13 -= 20; u32 ea = r13 & ~3u; w32(ea, r4); ea += 4; w32(ea, r5); ea += 4; w32(ea, r6); ea += 4; w32(ea, r7); ea += 4; w32(ea, r14); ea += 4; }
L_80A1F8A: cyc -= 2; r7 = r8_;
L_80A1F8C: cyc -= 2; { r13 -= 4; u32 ea = r13 & ~3u; w32(ea, r7); ea += 4; }
L_80A1F8E: cyc -= 2; ADDS(r5, r0, 0x0u);
L_80A1F90: cyc -= 2; ADDS(r4, r1, 0x0u);
L_80A1F92: cyc -= 2; ADDS(r7, r2, 0x0u);
L_80A1F94: cyc -= 2; r14 = 0x805DF98u;
L_80A1F96: cyc -= 2; { u32 t = r14 + 564; r14 = 0x80A1F99u; pc = t & ~1u; goto out; }
L_80A1F98: cyc -= 2; ADDS(r6, r0, 0x0u);
L_80A1F9A: cyc -= 2; CMP(r6, 0x0u);
L_80A1F9C: cyc -= 2; if (fz) goto L_80A203C;
L_80A1F9E: cyc -= 2; r0 = 0xC1u; NZ(r0);
L_80A1FA0: cyc -= 2; w8(r6 + 9, r0);
L_80A1FA2: cyc -= 2; r0 = 0x6u; NZ(r0);
L_80A1FA4: cyc -= 2; r8_ = r0;
L_80A1FA6: cyc -= 2; r1 = r8_;
L_80A1FA8: cyc -= 2; w8(r6 + 8, r1);
L_80A1FAA: cyc -= 2; w8(r6 + 10, r4);
L_80A1FAC: cyc -= 2; w8(r6 + 11, r7);
L_80A1FAE: cyc -= 2; w32(r6 + 80, r5);
L_80A1FB0: cyc -= 2; ADDS(r0, r6, 0x0u);
L_80A1FB2: cyc -= 2; r1 = 0x6u; NZ(r1);
L_80A1FB4: cyc -= 2; r14 = 0x805DFB8u;
L_80A1FB6: cyc -= 2; { u32 t = r14 + 1276; r14 = 0x80A1FB9u; pc = t & ~1u; goto out; }
L_80A1FB8: cyc -= 2; ADDS(r0, r6, 0x0u);
L_80A1FBA: cyc -= 2; r1 = 0x6u; NZ(r1);
L_80A1FBC: cyc -= 2; r14 = 0x805DFC0u;
L_80A1FBE: cyc -= 2; { u32 t = r14 + 1344; r14 = 0x80A1FC1u; pc = t & ~1u; goto out; }
L_80A1FC0: cyc -= 2; r4 = 0x3001160u;
L_80A1FC2: cyc -= 2; ADDS(r0, r4, 0x0u);
L_80A1FC4: cyc -= 2; ADDS(r1, r6, 0x0u);
L_80A1FC6: cyc -= 2; r14 = 0x806EFCAu;
L_80A1FC8: cyc -= 2; { u32 t = r14 + 1178; r14 = 0x80A1FCBu; pc = t & ~1u; goto out; }
L_80A1FCA: cyc -= 2; r0 = 0x3003DC0u;
L_80A1FCC: cyc -= 2; r1 = r8_;
L_80A1FCE: cyc -= 2; w8(r0 + 0, r1);
L_80A1FD0: cyc -= 2; r1 = 0x2034490u;
L_80A1FD2: cyc -= 2; r0 = 0x1u; NZ(r0);
L_80A1FD4: cyc -= 2; w8(r1 + 0, r0);
L_80A1FD6: cyc -= 2; r0 = rd8(r4 + 16);
L_80A1FD8: cyc -= 2; ADDS(r1, r6, 0x0u);
L_80A1FDA: cyc -= 2; ADDS(r1, r1, 0x69u);
L_80A1FDC: cyc -= 2; w8(r1 + 0, r0);
L_80A1FDE: cyc -= 2; r0 = rd8(r4 + 24);
L_80A1FE0: cyc -= 2; { u32 v = r0; fc = (v >> 2) & 1; r0 = v << 30; NZ(r0); }
L_80A1FE2: cyc -= 2; { u32 v = r0; fc = (v >> 29) & 1; r0 = v >> 30; NZ(r0); }
L_80A1FE4: cyc -= 2; SUBS(r1, r1, 0x1u);
L_80A1FE6: cyc -= 2; w8(r1 + 0, r0);
L_80A1FE8: cyc -= 2; ADDS(r0, r4, 0x0u);
L_80A1FEA: cyc -= 2; ADDS(r0, r0, 0x3Du);
L_80A1FEC: cyc -= 2; r0 = rd8(r0 + 0);
L_80A1FEE: cyc -= 2; ADDS(r1, r1, 0x2u);
L_80A1FF0: cyc -= 2; w8(r1 + 0, r0);
L_80A1FF2: cyc -= 2; r1 = 0x3003F80u;
L_80A1FF4: cyc -= 2; r0 = rd8(r1 + 7);
L_80A1FF6: cyc -= 2; ADDS(r2, r6, 0x0u);
L_80A1FF8: cyc -= 2; ADDS(r2, r2, 0x6Bu);
L_80A1FFA: cyc -= 2; w8(r2 + 0, r0);
L_80A1FFC: cyc -= 2; r2 = rd8(r1 + 11);
L_80A1FFE: cyc -= 2; ADDS(r0, r6, 0x0u);
L_80A2000: cyc -= 2; ADDS(r0, r0, 0x6Cu);
L_80A2002: cyc -= 2; w8(r0 + 0, r2);
L_80A2004: cyc -= 2; r0 = rd8(r1 + 10);
L_80A2006: cyc -= 2; ADDS(r2, r6, 0x0u);
L_80A2008: cyc -= 2; ADDS(r2, r2, 0x6Du);
L_80A200A: cyc -= 2; w8(r2 + 0, r0);
L_80A200C: cyc -= 2; ADDS(r0, r1, 0x0u);
L_80A200E: cyc -= 2; ADDS(r0, r0, 0x27u);
L_80A2010: cyc -= 2; r0 = rd8(r0 + 0);
L_80A2012: cyc -= 2; ADDS(r2, r2, 0x1u);
L_80A2014: cyc -= 2; w8(r2 + 0, r0);
L_80A2016: cyc -= 2; r0 = rd8(r1 + 26);
L_80A2018: cyc -= 2; ADDS(r2, r2, 0x1u);
L_80A201A: cyc -= 2; w8(r2 + 0, r0);
L_80A201C: cyc -= 2; r0 = ldr32(r1 + 48);
L_80A201E: cyc -= 2; w32(r6 + 112, r0);
L_80A2020: cyc -= 2; ADDS(r1, r1, 0x8Au);
L_80A2022: cyc -= 2; r1 = rd8(r1 + 0);
L_80A2024: cyc -= 2; ADDS(r0, r6, 0x0u);
L_80A2026: cyc -= 2; ADDS(r0, r0, 0x74u);
L_80A2028: cyc -= 2; w8(r0 + 0, r1);
L_80A202A: cyc -= 2; r1 = rd8(r4 + 16);
L_80A202C: cyc -= 2; r0 = 0x7Fu; NZ(r0);
L_80A202E: cyc -= 2; r0 &= r1; NZ(r0);
L_80A2030: cyc -= 2; w8(r4 + 16, r0);
L_80A2032: cyc -= 2; r1 = rd8(r4 + 24);
L_80A2034: cyc -= 2; r0 = 0x4u; NZ(r0);
L_80A2036: cyc -= 2; SUBS(r0, 0u, r0);
L_80A2038: cyc -= 2; r0 &= r1; NZ(r0);
L_80A203A: cyc -= 2; w8(r4 + 24, r0);
L_80A203C: cyc -= 2; ADDS(r0, r6, 0x0u);
L_80A203E: cyc -= 2; { u32 ea = r13 & ~3u; r3 = rd32(ea); ea += 4; r13 = ea; }
L_80A2040: cyc -= 2; r8_ = r3;
L_80A2042: cyc -= 2; { u32 ea = r13 & ~3u; r4 = rd32(ea); ea += 4; r5 = rd32(ea); ea += 4; r6 = rd32(ea); ea += 4; r7 = rd32(ea); ea += 4; pc = rd32(ea) & ~1u; ea += 4; r13 = ea; goto out; }
    pc = 0x80A2044u; goto out;
bad:
    cpu_fatal("entrada desconocida", pc);
out:
    SAVE(); G.pc = pc; G.cyc = cyc;
}

void rec_8762(void)
{
    REGS();
    switch (pc) {
    case 0x80A2054u: goto L_80A2054;
    case 0x80A2056u: goto L_80A2056;
    case 0x80A2058u: goto L_80A2058;
    case 0x80A205Au: goto L_80A205A;
    case 0x80A205Cu: goto L_80A205C;
    case 0x80A205Eu: goto L_80A205E;
    case 0x80A2060u: goto L_80A2060;
    case 0x80A2062u: goto L_80A2062;
    case 0x80A2064u: goto L_80A2064;
    case 0x80A2066u: goto L_80A2066;
    case 0x80A2068u: goto L_80A2068;
    case 0x80A206Au: goto L_80A206A;
    case 0x80A206Cu: goto L_80A206C;
    case 0x80A206Eu: goto L_80A206E;
    case 0x80A2070u: goto L_80A2070;
    case 0x80A2072u: goto L_80A2072;
    default: goto bad;
    }
L_80A2054: cyc -= 2; { r13 -= 8; u32 ea = r13 & ~3u; w32(ea, r4); ea += 4; w32(ea, r14); ea += 4; }
L_80A2056: cyc -= 2; ADDS(r4, r0, 0x0u);
L_80A2058: cyc -= 2; r2 = rd8(r4 + 9);
L_80A205A: cyc -= 2; { u32 v = r2; fc = (v >> 29) & 1; r2 = v << 3; NZ(r2); }
L_80A205C: cyc -= 2; r0 = 0x8125ED0u;
L_80A205E: cyc -= 2; ADDS(r2, r2, r0);
L_80A2060: cyc -= 2; r1 = rd8(r4 + 10);
L_80A2062: cyc -= 2; ADDS(r0, r4, 0x0u);
L_80A2064: cyc -= 2; r14 = 0x80A2068u;
L_80A2066: cyc -= 2; { u32 t = r14 + 16; r14 = 0x80A2069u; pc = t & ~1u; goto out; }
L_80A2068: cyc -= 2; CMP(r0, 0x2u);
L_80A206A: cyc -= 2; if (!fz) goto L_80A2072;
L_80A206C: cyc -= 2; ADDS(r0, r4, 0x0u);
L_80A206E: cyc -= 2; r14 = 0x8016072u;
L_80A2070: cyc -= 2; { u32 t = r14 + 2518; r14 = 0x80A2073u; pc = t & ~1u; goto out; }
L_80A2072: cyc -= 2; { u32 ea = r13 & ~3u; r4 = rd32(ea); ea += 4; pc = rd32(ea) & ~1u; ea += 4; r13 = ea; goto out; }
    pc = 0x80A2074u; goto out;
bad:
    cpu_fatal("entrada desconocida", pc);
out:
    SAVE(); G.pc = pc; G.cyc = cyc;
}

void rec_8763(void)
{
    REGS();
    switch (pc) {
    case 0x80A2078u: goto L_80A2078;
    case 0x80A207Au: goto L_80A207A;
    case 0x80A207Cu: goto L_80A207C;
    case 0x80A207Eu: goto L_80A207E;
    case 0x80A2080u: goto L_80A2080;
    case 0x80A2082u: goto L_80A2082;
    case 0x80A2084u: goto L_80A2084;
    case 0x80A2086u: goto L_80A2086;
    case 0x80A2088u: goto L_80A2088;
    case 0x80A208Au: goto L_80A208A;
    case 0x80A208Cu: goto L_80A208C;
    case 0x80A208Eu: goto L_80A208E;
    case 0x80A2090u: goto L_80A2090;
    case 0x80A2092u: goto L_80A2092;
    case 0x80A2094u: goto L_80A2094;
    case 0x80A2096u: goto L_80A2096;
    case 0x80A2098u: goto L_80A2098;
    case 0x80A209Au: goto L_80A209A;
    case 0x80A209Cu: goto L_80A209C;
    case 0x80A209Eu: goto L_80A209E;
    case 0x80A20A0u: goto L_80A20A0;
    case 0x80A20A2u: goto L_80A20A2;
    case 0x80A20A4u: goto L_80A20A4;
    case 0x80A20A6u: goto L_80A20A6;
    case 0x80A20A8u: goto L_80A20A8;
    case 0x80A20AAu: goto L_80A20AA;
    case 0x80A20ACu: goto L_80A20AC;
    case 0x80A20AEu: goto L_80A20AE;
    case 0x80A20B0u: goto L_80A20B0;
    case 0x80A20B2u: goto L_80A20B2;
    case 0x80A20B4u: goto L_80A20B4;
    case 0x80A20B6u: goto L_80A20B6;
    case 0x80A20B8u: goto L_80A20B8;
    case 0x80A20BAu: goto L_80A20BA;
    case 0x80A20BCu: goto L_80A20BC;
    case 0x80A20BEu: goto L_80A20BE;
    case 0x80A20C0u: goto L_80A20C0;
    case 0x80A20C2u: goto L_80A20C2;
    case 0x80A20C4u: goto L_80A20C4;
    case 0x80A20C6u: goto L_80A20C6;
    case 0x80A20C8u: goto L_80A20C8;
    case 0x80A20CAu: goto L_80A20CA;
    case 0x80A20CCu: goto L_80A20CC;
    case 0x80A20CEu: goto L_80A20CE;
    case 0x80A20D0u: goto L_80A20D0;
    case 0x80A20D2u: goto L_80A20D2;
    case 0x80A20D4u: goto L_80A20D4;
    case 0x80A20D6u: goto L_80A20D6;
    case 0x80A20D8u: goto L_80A20D8;
    case 0x80A20DAu: goto L_80A20DA;
    case 0x80A20DCu: goto L_80A20DC;
    case 0x80A20DEu: goto L_80A20DE;
    case 0x80A20E0u: goto L_80A20E0;
    case 0x80A20E2u: goto L_80A20E2;
    case 0x80A20E4u: goto L_80A20E4;
    case 0x80A20E6u: goto L_80A20E6;
    case 0x80A20E8u: goto L_80A20E8;
    case 0x80A20EAu: goto L_80A20EA;
    case 0x80A20ECu: goto L_80A20EC;
    case 0x80A20EEu: goto L_80A20EE;
    case 0x80A20F0u: goto L_80A20F0;
    case 0x80A20F2u: goto L_80A20F2;
    case 0x80A20F4u: goto L_80A20F4;
    case 0x80A20F6u: goto L_80A20F6;
    case 0x80A20F8u: goto L_80A20F8;
    case 0x80A20FAu: goto L_80A20FA;
    case 0x80A20FCu: goto L_80A20FC;
    case 0x80A20FEu: goto L_80A20FE;
    case 0x80A2100u: goto L_80A2100;
    case 0x80A2102u: goto L_80A2102;
    case 0x80A2104u: goto L_80A2104;
    case 0x80A2106u: goto L_80A2106;
    case 0x80A2108u: goto L_80A2108;
    case 0x80A210Au: goto L_80A210A;
    case 0x80A210Cu: goto L_80A210C;
    case 0x80A210Eu: goto L_80A210E;
    case 0x80A2110u: goto L_80A2110;
    case 0x80A2112u: goto L_80A2112;
    case 0x80A2114u: goto L_80A2114;
    case 0x80A2116u: goto L_80A2116;
    case 0x80A2118u: goto L_80A2118;
    case 0x80A211Au: goto L_80A211A;
    case 0x80A211Cu: goto L_80A211C;
    case 0x80A211Eu: goto L_80A211E;
    case 0x80A2120u: goto L_80A2120;
    case 0x80A2122u: goto L_80A2122;
    case 0x80A2124u: goto L_80A2124;
    case 0x80A2126u: goto L_80A2126;
    case 0x80A2128u: goto L_80A2128;
    case 0x80A212Au: goto L_80A212A;
    case 0x80A212Cu: goto L_80A212C;
    case 0x80A212Eu: goto L_80A212E;
    case 0x80A2130u: goto L_80A2130;
    case 0x80A2132u: goto L_80A2132;
    case 0x80A2134u: goto L_80A2134;
    case 0x80A2136u: goto L_80A2136;
    case 0x80A2138u: goto L_80A2138;
    case 0x80A213Au: goto L_80A213A;
    case 0x80A213Cu: goto L_80A213C;
    case 0x80A213Eu: goto L_80A213E;
    case 0x80A2140u: goto L_80A2140;
    case 0x80A2142u: goto L_80A2142;
    case 0x80A2144u: goto L_80A2144;
    case 0x80A2146u: goto L_80A2146;
    case 0x80A2148u: goto L_80A2148;
    case 0x80A214Au: goto L_80A214A;
    case 0x80A214Cu: goto L_80A214C;
    case 0x80A214Eu: goto L_80A214E;
    case 0x80A2150u: goto L_80A2150;
    case 0x80A2152u: goto L_80A2152;
    case 0x80A2154u: goto L_80A2154;
    case 0x80A2156u: goto L_80A2156;
    case 0x80A2158u: goto L_80A2158;
    case 0x80A215Au: goto L_80A215A;
    case 0x80A215Cu: goto L_80A215C;
    case 0x80A215Eu: goto L_80A215E;
    case 0x80A2160u: goto L_80A2160;
    case 0x80A2162u: goto L_80A2162;
    case 0x80A2164u: goto L_80A2164;
    case 0x80A2166u: goto L_80A2166;
    case 0x80A2168u: goto L_80A2168;
    case 0x80A216Au: goto L_80A216A;
    case 0x80A216Cu: goto L_80A216C;
    case 0x80A216Eu: goto L_80A216E;
    case 0x80A2170u: goto L_80A2170;
    case 0x80A2172u: goto L_80A2172;
    case 0x80A2174u: goto L_80A2174;
    default: goto bad;
    }
L_80A2078: cyc -= 2; { r13 -= 12; u32 ea = r13 & ~3u; w32(ea, r4); ea += 4; w32(ea, r5); ea += 4; w32(ea, r14); ea += 4; }
L_80A207A: cyc -= 2; ADDS(r4, r0, 0x0u);
L_80A207C: cyc -= 2; ADDS(r5, r2, 0x0u);
L_80A207E: cyc -= 2; r3 = rd8(r4 + 16);
L_80A2080: cyc -= 2; r0 = 0x1u; NZ(r0);
L_80A2082: cyc -= 2; r0 &= r3; NZ(r0);
L_80A2084: cyc -= 2; CMP(r0, 0x0u);
L_80A2086: cyc -= 2; if (fz) goto L_80A208C;
L_80A2088: cyc -= 2; r0 = 0x1u; NZ(r0);
L_80A208A: cyc -= 2; goto L_80A2174;
L_80A208C: cyc -= 2; r2 = rd8(r5 + 0);
L_80A208E: cyc -= 2; r0 = 0x3u; NZ(r0);
L_80A2090: cyc -= 2; r0 &= r2; NZ(r0);
L_80A2092: cyc -= 2; CMP(r0, 0x0u);
L_80A2094: cyc -= 2; if (!fz) goto L_80A20A8;
L_80A2096: cyc -= 2; { u32 v = r2; fc = (v >> 4) & 1; r0 = v << 28; NZ(r0); }
L_80A2098: cyc -= 2; { u32 v = r0; fc = (v >> 29) & 1; r0 = v >> 30; NZ(r0); }
L_80A209A: cyc -= 2; { u32 v = r0; fc = (v >> 30) & 1; r0 = v << 2; NZ(r0); }
L_80A209C: cyc -= 2; r1 = 0x1u; NZ(r1);
L_80A209E: cyc -= 2; r0 |= r1; NZ(r0);
L_80A20A0: cyc -= 2; r0 |= r3; NZ(r0);
L_80A20A2: cyc -= 2; w8(r4 + 16, r0);
L_80A20A4: cyc -= 2; r0 = 0x1u; NZ(r0);
L_80A20A6: cyc -= 2; goto L_80A2174;
L_80A20A8: cyc -= 2; SUBS(r0, r0, 0x2u);
L_80A20AA: cyc -= 2; { u32 v = r0; fc = (v >> 8) & 1; r0 = v << 24; NZ(r0); }
L_80A20AC: cyc -= 2; { u32 v = r0; fc = (v >> 23) & 1; r0 = v >> 24; NZ(r0); }
L_80A20AE: cyc -= 2; CMP(r0, 0x1u);
L_80A20B0: cyc -= 2; if (fc && !fz) goto L_80A20B8;
L_80A20B2: cyc -= 2; { u32 v = r1; fc = (v >> 29) & 1; r1 = v << 3; NZ(r1); }
L_80A20B4: cyc -= 2; r0 = ldr32(r5 + 4);
L_80A20B6: cyc -= 2; ADDS(r5, r0, r1);
L_80A20B8: cyc -= 2; r0 = ldr16(r5 + 2);
L_80A20BA: cyc -= 2; { u32 v = r0; fc = (v >> 10) & 1; r0 = v << 22; NZ(r0); }
L_80A20BC: cyc -= 2; { u32 v = r0; fc = (v >> 21) & 1; r2 = v >> 22; NZ(r2); }
L_80A20BE: cyc -= 2; ADDS(r1, r2, 0x0u);
L_80A20C0: cyc -= 2; r0 = rd8(r5 + 3);
L_80A20C2: cyc -= 2; { u32 v = r0; fc = (v >> 4) & 1; r0 = v << 28; NZ(r0); }
L_80A20C4: cyc -= 2; { u32 v = r0; fc = (v >> 29) & 1; r0 = v >> 30; NZ(r0); }
L_80A20C6: cyc -= 2; CMP(r0, 0x1u);
L_80A20C8: cyc -= 2; if (fz) goto L_80A20D6;
L_80A20CA: cyc -= 2; CMP(r0, 0x2u);
L_80A20CC: cyc -= 2; if (!fz) goto L_80A20E0;
L_80A20CE: cyc -= 2; ADDS(r0, r4, 0x0u);
L_80A20D0: cyc -= 2; ADDS(r0, r0, 0x60u);
L_80A20D2: cyc -= 2; w16(r0 + 0, r2);
L_80A20D4: cyc -= 2; goto L_80A20EE;
L_80A20D6: cyc -= 2; ADDS(r0, r4, 0x0u);
L_80A20D8: cyc -= 2; r2 = 0x0u; NZ(r2);
L_80A20DA: cyc -= 2; r14 = 0x80AD0DEu;
L_80A20DC: cyc -= 2; { u32 t = r14 + 1702; r14 = 0x80A20DFu; pc = t & ~1u; goto out; }
L_80A20DE: cyc -= 2; goto L_80A20E6;
L_80A20E0: cyc -= 2; ADDS(r0, r4, 0x0u);
L_80A20E2: cyc -= 2; r14 = 0x80AD0E6u;
L_80A20E4: cyc -= 2; { u32 t = r14 + 1582; r14 = 0x80A20E7u; pc = t & ~1u; goto out; }
L_80A20E6: cyc -= 2; CMP(r0, 0x0u);
L_80A20E8: cyc -= 2; if (!fz) goto L_80A20EE;
L_80A20EA: cyc -= 2; r0 = 0x0u; NZ(r0);
L_80A20EC: cyc -= 2; goto L_80A2174;
L_80A20EE: cyc -= 2; r0 = ldr16(r5 + 4);
L_80A20F0: cyc -= 2; { u32 v = r0; fc = (v >> 10) & 1; r0 = v << 22; NZ(r0); }
L_80A20F2: cyc -= 2; { u32 v = r0; fc = (v >> 21) & 1; r1 = v >> 22; NZ(r1); }
L_80A20F4: cyc -= 2; ADDS(r0, r4, 0x0u);
L_80A20F6: cyc -= 2; r14 = 0x801C0FAu;
L_80A20F8: cyc -= 2; { u32 t = r14 + 3966; r14 = 0x80A20FBu; pc = t & ~1u; goto out; }
L_80A20FA: cyc -= 2; r1 = 0xFFu; NZ(r1);
L_80A20FC: cyc -= 2; ADDS(r0, r4, 0x0u);
L_80A20FE: cyc -= 2; ADDS(r0, r0, 0x58u);
L_80A2100: cyc -= 2; w8(r0 + 0, r1);
L_80A2102: cyc -= 2; ADDS(r1, r4, 0x0u);
L_80A2104: cyc -= 2; ADDS(r1, r1, 0x40u);
L_80A2106: cyc -= 2; r0 = 0x48u; NZ(r0);
L_80A2108: cyc -= 2; w8(r1 + 0, r0);
L_80A210A: cyc -= 2; r0 = ldr16(r5 + 6);
L_80A210C: cyc -= 2; { u32 v = r0; fc = (v >> 10) & 1; r0 = v << 22; NZ(r0); }
L_80A210E: cyc -= 2; { u32 v = r0; fc = (v >> 21) & 1; r0 = v >> 22; NZ(r0); }
L_80A2110: cyc -= 2; w16(r4 + 18, r0);
L_80A2112: cyc -= 2; r0 = rd8(r5 + 5);
L_80A2114: cyc -= 2; r3 = 0x3u; NZ(r3);
L_80A2116: cyc -= 2; r1 = 0x30u; NZ(r1);
L_80A2118: cyc -= 2; r1 &= r0; NZ(r1);
L_80A211A: cyc -= 2; r2 = rd8(r4 + 24);
L_80A211C: cyc -= 2; r0 = 0x31u; NZ(r0);
L_80A211E: cyc -= 2; SUBS(r0, 0u, r0);
L_80A2120: cyc -= 2; r0 &= r2; NZ(r0);
L_80A2122: cyc -= 2; r0 |= r1; NZ(r0);
L_80A2124: cyc -= 2; w8(r4 + 24, r0);
L_80A2126: cyc -= 2; r1 = rd8(r5 + 7);
L_80A2128: cyc -= 2; { u32 v = r1; fc = (v >> 5) & 1; r1 = v << 27; NZ(r1); }
L_80A212A: cyc -= 2; r0 = 0x29u; NZ(r0);
L_80A212C: cyc -= 2; ADDS(r0, r0, r4);
L_80A212E: cyc -= 2; r12 = r0;
L_80A2130: cyc -= 2; { u32 v = r1; fc = (v >> 28) & 1; r1 = v >> 29; NZ(r1); }
L_80A2132: cyc -= 2; { u32 v = r1; fc = (v >> 29) & 1; r1 = v << 3; NZ(r1); }
L_80A2134: cyc -= 2; r2 = rd8(r0 + 0);
L_80A2136: cyc -= 2; r0 = 0x39u; NZ(r0);
L_80A2138: cyc -= 2; SUBS(r0, 0u, r0);
L_80A213A: cyc -= 2; r0 &= r2; NZ(r0);
L_80A213C: cyc -= 2; r0 |= r1; NZ(r0);
L_80A213E: cyc -= 2; r1 = r12;
L_80A2140: cyc -= 2; w8(r1 + 0, r0);
L_80A2142: cyc -= 2; r1 = rd8(r5 + 7);
L_80A2144: cyc -= 2; { u32 v = r1; fc = (v >> 4) & 1; r1 = v >> 5; NZ(r1); }
L_80A2146: cyc -= 2; r1 &= r3; NZ(r1);
L_80A2148: cyc -= 2; r2 = rd8(r4 + 24);
L_80A214A: cyc -= 2; r0 = 0x4u; NZ(r0);
L_80A214C: cyc -= 2; SUBS(r0, 0u, r0);
L_80A214E: cyc -= 2; r0 &= r2; NZ(r0);
L_80A2150: cyc -= 2; r0 |= r1; NZ(r0);
L_80A2152: cyc -= 2; w8(r4 + 24, r0);
L_80A2154: cyc -= 2; r1 = 0x812484Cu;
L_80A2156: cyc -= 2; r0 = rd8(r5 + 1);
L_80A2158: cyc -= 2; { u32 v = r0; fc = (v >> 30) & 1; r0 = v << 2; NZ(r0); }
L_80A215A: cyc -= 2; ADDS(r0, r0, r1);
L_80A215C: cyc -= 2; r0 = ldr32(r0 + 0);
L_80A215E: cyc -= 2; w32(r4 + 72, r0);
L_80A2160: cyc -= 2; r0 = rd8(r5 + 0);
L_80A2162: cyc -= 2; { u32 v = r0; fc = (v >> 4) & 1; r0 = v << 28; NZ(r0); }
L_80A2164: cyc -= 2; { u32 v = r0; fc = (v >> 29) & 1; r0 = v >> 30; NZ(r0); }
L_80A2166: cyc -= 2; { u32 v = r0; fc = (v >> 30) & 1; r0 = v << 2; NZ(r0); }
L_80A2168: cyc -= 2; r1 = 0x1u; NZ(r1);
L_80A216A: cyc -= 2; r0 |= r1; NZ(r0);
L_80A216C: cyc -= 2; r1 = rd8(r4 + 16);
L_80A216E: cyc -= 2; r0 |= r1; NZ(r0);
L_80A2170: cyc -= 2; w8(r4 + 16, r0);
L_80A2172: cyc -= 2; r0 = 0x2u; NZ(r0);
L_80A2174: cyc -= 2; { u32 ea = r13 & ~3u; r4 = rd32(ea); ea += 4; r5 = rd32(ea); ea += 4; pc = rd32(ea) & ~1u; ea += 4; r13 = ea; goto out; }
    pc = 0x80A2176u; goto out;
bad:
    cpu_fatal("entrada desconocida", pc);
out:
    SAVE(); G.pc = pc; G.cyc = cyc;
}

void rec_8764(void)
{
    REGS();
    switch (pc) {
    case 0x80A217Cu: goto L_80A217C;
    case 0x80A217Eu: goto L_80A217E;
    case 0x80A2180u: goto L_80A2180;
    case 0x80A2182u: goto L_80A2182;
    case 0x80A2184u: goto L_80A2184;
    case 0x80A2186u: goto L_80A2186;
    case 0x80A2188u: goto L_80A2188;
    case 0x80A218Au: goto L_80A218A;
    case 0x80A218Cu: goto L_80A218C;
    case 0x80A218Eu: goto L_80A218E;
    case 0x80A2190u: goto L_80A2190;
    case 0x80A2192u: goto L_80A2192;
    case 0x80A2194u: goto L_80A2194;
    case 0x80A2196u: goto L_80A2196;
    case 0x80A2198u: goto L_80A2198;
    case 0x80A219Au: goto L_80A219A;
    case 0x80A219Cu: goto L_80A219C;
    case 0x80A219Eu: goto L_80A219E;
    case 0x80A21A0u: goto L_80A21A0;
    case 0x80A21A2u: goto L_80A21A2;
    case 0x80A21A4u: goto L_80A21A4;
    case 0x80A21A6u: goto L_80A21A6;
    case 0x80A21A8u: goto L_80A21A8;
    case 0x80A21AAu: goto L_80A21AA;
    case 0x80A21ACu: goto L_80A21AC;
    case 0x80A21AEu: goto L_80A21AE;
    case 0x80A21B0u: goto L_80A21B0;
    case 0x80A21B2u: goto L_80A21B2;
    case 0x80A21B4u: goto L_80A21B4;
    case 0x80A21B6u: goto L_80A21B6;
    case 0x80A21B8u: goto L_80A21B8;
    case 0x80A21BAu: goto L_80A21BA;
    case 0x80A21BCu: goto L_80A21BC;
    case 0x80A21BEu: goto L_80A21BE;
    case 0x80A21C0u: goto L_80A21C0;
    case 0x80A21C2u: goto L_80A21C2;
    case 0x80A21C4u: goto L_80A21C4;
    default: goto bad;
    }
L_80A217C: cyc -= 2; { r13 -= 20; u32 ea = r13 & ~3u; w32(ea, r4); ea += 4; w32(ea, r5); ea += 4; w32(ea, r6); ea += 4; w32(ea, r7); ea += 4; w32(ea, r14); ea += 4; }
L_80A217E: cyc -= 2; ADDS(r5, r0, 0x0u);
L_80A2180: cyc -= 2; ADDS(r6, r1, 0x0u);
L_80A2182: cyc -= 2; ADDS(r7, r2, 0x0u);
L_80A2184: cyc -= 2; r14 = 0x805D188u;
L_80A2186: cyc -= 2; { u32 t = r14 + 3960; r14 = 0x80A2189u; pc = t & ~1u; goto out; }
L_80A2188: cyc -= 2; ADDS(r4, r0, 0x0u);
L_80A218A: cyc -= 2; CMP(r4, 0x0u);
L_80A218C: cyc -= 2; if (fz) goto L_80A21A0;
L_80A218E: cyc -= 2; r0 = 0x6u; NZ(r0);
L_80A2190: cyc -= 2; w8(r4 + 8, r0);
L_80A2192: cyc -= 2; w8(r4 + 9, r5);
L_80A2194: cyc -= 2; w8(r4 + 10, r6);
L_80A2196: cyc -= 2; w8(r4 + 11, r7);
L_80A2198: cyc -= 2; ADDS(r0, r4, 0x0u);
L_80A219A: cyc -= 2; r1 = 0x6u; NZ(r1);
L_80A219C: cyc -= 2; r14 = 0x805E1A0u;
L_80A219E: cyc -= 2; { u32 t = r14 + 788; r14 = 0x80A21A1u; pc = t & ~1u; goto out; }
L_80A21A0: cyc -= 2; ADDS(r0, r4, 0x0u);
L_80A21A2: cyc -= 2; { u32 ea = r13 & ~3u; r4 = rd32(ea); ea += 4; r5 = rd32(ea); ea += 4; r6 = rd32(ea); ea += 4; r7 = rd32(ea); ea += 4; pc = rd32(ea) & ~1u; ea += 4; r13 = ea; goto out; }
L_80A21A4: cyc -= 2; { r13 -= 12; u32 ea = r13 & ~3u; w32(ea, r4); ea += 4; w32(ea, r5); ea += 4; w32(ea, r14); ea += 4; }
L_80A21A6: cyc -= 2; ADDS(r5, r0, 0x0u);
L_80A21A8: cyc -= 2; ADDS(r0, r1, 0x0u);
L_80A21AA: cyc -= 2; ADDS(r1, r2, 0x0u);
L_80A21AC: cyc -= 2; ADDS(r2, r3, 0x0u);
L_80A21AE: cyc -= 2; r14 = 0x80A11B2u;
L_80A21B0: cyc -= 2; { u32 t = r14 + 4042; r14 = 0x80A21B3u; pc = t & ~1u; goto out; }
L_80A21B2: cyc -= 2; ADDS(r4, r0, 0x0u);
L_80A21B4: cyc -= 2; CMP(r4, 0x0u);
L_80A21B6: cyc -= 2; if (fz) goto L_80A21C2;
L_80A21B8: cyc -= 2; w32(r4 + 80, r5);
L_80A21BA: cyc -= 2; ADDS(r0, r5, 0x0u);
L_80A21BC: cyc -= 2; ADDS(r1, r4, 0x0u);
L_80A21BE: cyc -= 2; r14 = 0x806F1C2u;
L_80A21C0: cyc -= 2; { u32 t = r14 + 674; r14 = 0x80A21C3u; pc = t & ~1u; goto out; }
L_80A21C2: cyc -= 2; ADDS(r0, r4, 0x0u);
L_80A21C4: cyc -= 2; { u32 ea = r13 & ~3u; r4 = rd32(ea); ea += 4; r5 = rd32(ea); ea += 4; pc = rd32(ea) & ~1u; ea += 4; r13 = ea; goto out; }
    pc = 0x80A21C6u; goto out;
bad:
    cpu_fatal("entrada desconocida", pc);
out:
    SAVE(); G.pc = pc; G.cyc = cyc;
}

void rec_8765(void)
{
    REGS();
    switch (pc) {
    case 0x80A21C8u: goto L_80A21C8;
    case 0x80A21CAu: goto L_80A21CA;
    case 0x80A21CCu: goto L_80A21CC;
    case 0x80A21CEu: goto L_80A21CE;
    case 0x80A21D0u: goto L_80A21D0;
    case 0x80A21D2u: goto L_80A21D2;
    case 0x80A21D4u: goto L_80A21D4;
    case 0x80A21D6u: goto L_80A21D6;
    case 0x80A21D8u: goto L_80A21D8;
    case 0x80A21DAu: goto L_80A21DA;
    case 0x80A21DCu: goto L_80A21DC;
    case 0x80A21DEu: goto L_80A21DE;
    case 0x80A21E0u: goto L_80A21E0;
    case 0x80A21E2u: goto L_80A21E2;
    case 0x80A21E4u: goto L_80A21E4;
    case 0x80A21E6u: goto L_80A21E6;
    case 0x80A21E8u: goto L_80A21E8;
    case 0x80A21EAu: goto L_80A21EA;
    case 0x80A21ECu: goto L_80A21EC;
    case 0x80A21EEu: goto L_80A21EE;
    case 0x80A21F0u: goto L_80A21F0;
    case 0x80A21F2u: goto L_80A21F2;
    case 0x80A21F4u: goto L_80A21F4;
    case 0x80A21F6u: goto L_80A21F6;
    case 0x80A21F8u: goto L_80A21F8;
    case 0x80A21FAu: goto L_80A21FA;
    case 0x80A21FCu: goto L_80A21FC;
    case 0x80A21FEu: goto L_80A21FE;
    case 0x80A2200u: goto L_80A2200;
    case 0x80A2202u: goto L_80A2202;
    case 0x80A2204u: goto L_80A2204;
    case 0x80A2206u: goto L_80A2206;
    case 0x80A2208u: goto L_80A2208;
    case 0x80A220Au: goto L_80A220A;
    case 0x80A220Cu: goto L_80A220C;
    case 0x80A220Eu: goto L_80A220E;
    case 0x80A2210u: goto L_80A2210;
    default: goto bad;
    }
L_80A21C8: cyc -= 2; { r13 -= 8; u32 ea = r13 & ~3u; w32(ea, r4); ea += 4; w32(ea, r14); ea += 4; }
L_80A21CA: cyc -= 2; ADDS(r4, r1, 0x0u);
L_80A21CC: cyc -= 2; ADDS(r3, r2, 0x0u);
L_80A21CE: cyc -= 2; r1 = 0xFu; NZ(r1);
L_80A21D0: cyc -= 2; ADDS(r2, r4, 0x0u);
L_80A21D2: cyc -= 2; r14 = 0x80A11D6u;
L_80A21D4: cyc -= 2; { u32 t = r14 + 4046; r14 = 0x80A21D7u; pc = t & ~1u; goto out; }
L_80A21D6: cyc -= 2; { u32 ea = r13 & ~3u; r4 = rd32(ea); ea += 4; pc = rd32(ea) & ~1u; ea += 4; r13 = ea; goto out; }
L_80A21D8: cyc -= 2; { r13 -= 4; u32 ea = r13 & ~3u; w32(ea, r14); ea += 4; }
L_80A21DA: cyc -= 2; r1 = 0x2u; NZ(r1);
L_80A21DC: cyc -= 2; r2 = 0x0u; NZ(r2);
L_80A21DE: cyc -= 2; r14 = 0x80A11E2u;
L_80A21E0: cyc -= 2; { u32 t = r14 + 4070; r14 = 0x80A21E3u; pc = t & ~1u; goto out; }
L_80A21E2: cyc -= 2; { u32 ea = r13 & ~3u; pc = rd32(ea) & ~1u; ea += 4; r13 = ea; goto out; }
L_80A21E4: cyc -= 2; { r13 -= 16; u32 ea = r13 & ~3u; w32(ea, r4); ea += 4; w32(ea, r5); ea += 4; w32(ea, r6); ea += 4; w32(ea, r14); ea += 4; }
L_80A21E6: cyc -= 2; ADDS(r4, r0, 0x0u);
L_80A21E8: cyc -= 2; ADDS(r5, r1, 0x0u);
L_80A21EA: cyc -= 2; ADDS(r6, r2, 0x0u);
L_80A21EC: cyc -= 2; r0 = 0xFu; NZ(r0);
L_80A21EE: cyc -= 2; r1 = 0x2u; NZ(r1);
L_80A21F0: cyc -= 2; r2 = 0x0u; NZ(r2);
L_80A21F2: cyc -= 2; r14 = 0x80A11F6u;
L_80A21F4: cyc -= 2; { u32 t = r14 + 3974; r14 = 0x80A21F7u; pc = t & ~1u; goto out; }
L_80A21F6: cyc -= 2; ADDS(r2, r0, 0x0u);
L_80A21F8: cyc -= 2; CMP(r2, 0x0u);
L_80A21FA: cyc -= 2; if (fz) goto L_80A2210;
L_80A21FC: cyc -= 2; r1 = 0x3000BF0u;
L_80A21FE: cyc -= 2; r0 = ldr16(r1 + 6);
L_80A2200: cyc -= 2; ADDS(r0, r0, r4);
L_80A2202: cyc -= 2; w16(r2 + 46, r0);
L_80A2204: cyc -= 2; r0 = ldr16(r1 + 8);
L_80A2206: cyc -= 2; ADDS(r0, r0, r5);
L_80A2208: cyc -= 2; w16(r2 + 50, r0);
L_80A220A: cyc -= 2; ADDS(r0, r2, 0x0u);
L_80A220C: cyc -= 2; ADDS(r0, r0, 0x38u);
L_80A220E: cyc -= 2; w8(r0 + 0, r6);
L_80A2210: cyc -= 2; { u32 ea = r13 & ~3u; r4 = rd32(ea); ea += 4; r5 = rd32(ea); ea += 4; r6 = rd32(ea); ea += 4; pc = rd32(ea) & ~1u; ea += 4; r13 = ea; goto out; }
    pc = 0x80A2212u; goto out;
bad:
    cpu_fatal("entrada desconocida", pc);
out:
    SAVE(); G.pc = pc; G.cyc = cyc;
}

void rec_8766(void)
{
    REGS();
    switch (pc) {
    case 0x80A2218u: goto L_80A2218;
    case 0x80A221Au: goto L_80A221A;
    case 0x80A221Cu: goto L_80A221C;
    case 0x80A221Eu: goto L_80A221E;
    case 0x80A2220u: goto L_80A2220;
    case 0x80A2222u: goto L_80A2222;
    case 0x80A2224u: goto L_80A2224;
    case 0x80A2226u: goto L_80A2226;
    case 0x80A2228u: goto L_80A2228;
    case 0x80A222Au: goto L_80A222A;
    case 0x80A222Cu: goto L_80A222C;
    case 0x80A222Eu: goto L_80A222E;
    case 0x80A2230u: goto L_80A2230;
    case 0x80A2232u: goto L_80A2232;
    case 0x80A2234u: goto L_80A2234;
    case 0x80A2236u: goto L_80A2236;
    case 0x80A2238u: goto L_80A2238;
    case 0x80A223Au: goto L_80A223A;
    case 0x80A223Cu: goto L_80A223C;
    case 0x80A223Eu: goto L_80A223E;
    case 0x80A2240u: goto L_80A2240;
    case 0x80A2242u: goto L_80A2242;
    case 0x80A2244u: goto L_80A2244;
    case 0x80A2246u: goto L_80A2246;
    case 0x80A2248u: goto L_80A2248;
    case 0x80A224Au: goto L_80A224A;
    case 0x80A224Cu: goto L_80A224C;
    case 0x80A224Eu: goto L_80A224E;
    case 0x80A2250u: goto L_80A2250;
    case 0x80A2252u: goto L_80A2252;
    case 0x80A2254u: goto L_80A2254;
    case 0x80A2256u: goto L_80A2256;
    default: goto bad;
    }
L_80A2218: cyc -= 2; { r13 -= 4; u32 ea = r13 & ~3u; w32(ea, r14); ea += 4; }
L_80A221A: cyc -= 2; r1 = 0x11u; NZ(r1);
L_80A221C: cyc -= 2; r2 = 0x0u; NZ(r2);
L_80A221E: cyc -= 2; r14 = 0x80A1222u;
L_80A2220: cyc -= 2; { u32 t = r14 + 4006; r14 = 0x80A2223u; pc = t & ~1u; goto out; }
L_80A2222: cyc -= 2; { u32 ea = r13 & ~3u; pc = rd32(ea) & ~1u; ea += 4; r13 = ea; goto out; }
L_80A2224: cyc -= 2; { r13 -= 4; u32 ea = r13 & ~3u; w32(ea, r14); ea += 4; }
L_80A2226: cyc -= 2; r1 = 0x6u; NZ(r1);
L_80A2228: cyc -= 2; r2 = 0x0u; NZ(r2);
L_80A222A: cyc -= 2; r14 = 0x80A122Eu;
L_80A222C: cyc -= 2; { u32 t = r14 + 3994; r14 = 0x80A222Fu; pc = t & ~1u; goto out; }
L_80A222E: cyc -= 2; { u32 ea = r13 & ~3u; pc = rd32(ea) & ~1u; ea += 4; r13 = ea; goto out; }
L_80A2230: cyc -= 2; { r13 -= 4; u32 ea = r13 & ~3u; w32(ea, r14); ea += 4; }
L_80A2232: cyc -= 2; r1 = 0xBu; NZ(r1);
L_80A2234: cyc -= 2; r2 = 0x0u; NZ(r2);
L_80A2236: cyc -= 2; r14 = 0x80A123Au;
L_80A2238: cyc -= 2; { u32 t = r14 + 3982; r14 = 0x80A223Bu; pc = t & ~1u; goto out; }
L_80A223A: cyc -= 2; { u32 ea = r13 & ~3u; pc = rd32(ea) & ~1u; ea += 4; r13 = ea; goto out; }
L_80A223C: cyc -= 2; { r13 -= 8; u32 ea = r13 & ~3u; w32(ea, r4); ea += 4; w32(ea, r14); ea += 4; }
L_80A223E: cyc -= 2; ADDS(r4, r1, 0x0u);
L_80A2240: cyc -= 2; ADDS(r3, r2, 0x0u);
L_80A2242: cyc -= 2; r1 = 0x0u; NZ(r1);
L_80A2244: cyc -= 2; ADDS(r2, r4, 0x0u);
L_80A2246: cyc -= 2; r14 = 0x80A124Au;
L_80A2248: cyc -= 2; { u32 t = r14 + 3930; r14 = 0x80A224Bu; pc = t & ~1u; goto out; }
L_80A224A: cyc -= 2; ADDS(r1, r0, 0x0u);
L_80A224C: cyc -= 2; CMP(r1, 0x0u);
L_80A224E: cyc -= 2; if (fz) goto L_80A2254;
L_80A2250: cyc -= 2; r0 = 0x5u; NZ(r0);
L_80A2252: cyc -= 2; w8(r1 + 14, r0);
L_80A2254: cyc -= 2; ADDS(r0, r1, 0x0u);
L_80A2256: cyc -= 2; { u32 ea = r13 & ~3u; r4 = rd32(ea); ea += 4; pc = rd32(ea) & ~1u; ea += 4; r13 = ea; goto out; }
    pc = 0x80A2258u; goto out;
bad:
    cpu_fatal("entrada desconocida", pc);
out:
    SAVE(); G.pc = pc; G.cyc = cyc;
}

void rec_8767(void)
{
    REGS();
    switch (pc) {
    case 0x80A2258u: goto L_80A2258;
    case 0x80A225Au: goto L_80A225A;
    case 0x80A225Cu: goto L_80A225C;
    case 0x80A225Eu: goto L_80A225E;
    case 0x80A2260u: goto L_80A2260;
    case 0x80A2262u: goto L_80A2262;
    case 0x80A2264u: goto L_80A2264;
    case 0x80A2266u: goto L_80A2266;
    case 0x80A2268u: goto L_80A2268;
    case 0x80A226Au: goto L_80A226A;
    case 0x80A226Cu: goto L_80A226C;
    case 0x80A226Eu: goto L_80A226E;
    case 0x80A2270u: goto L_80A2270;
    case 0x80A2272u: goto L_80A2272;
    case 0x80A2274u: goto L_80A2274;
    case 0x80A2276u: goto L_80A2276;
    case 0x80A2278u: goto L_80A2278;
    case 0x80A227Au: goto L_80A227A;
    case 0x80A227Cu: goto L_80A227C;
    default: goto bad;
    }
L_80A2258: cyc -= 2; { r13 -= 16; u32 ea = r13 & ~3u; w32(ea, r4); ea += 4; w32(ea, r5); ea += 4; w32(ea, r6); ea += 4; w32(ea, r14); ea += 4; }
L_80A225A: cyc -= 2; ADDS(r4, r1, 0x0u);
L_80A225C: cyc -= 2; ADDS(r5, r2, 0x0u);
L_80A225E: cyc -= 2; ADDS(r6, r3, 0x0u);
L_80A2260: cyc -= 2; r1 = 0x0u; NZ(r1);
L_80A2262: cyc -= 2; ADDS(r2, r4, 0x0u);
L_80A2264: cyc -= 2; ADDS(r3, r5, 0x0u);
L_80A2266: cyc -= 2; r14 = 0x80A126Au;
L_80A2268: cyc -= 2; { u32 t = r14 + 3898; r14 = 0x80A226Bu; pc = t & ~1u; goto out; }
L_80A226A: cyc -= 2; ADDS(r1, r0, 0x0u);
L_80A226C: cyc -= 2; CMP(r1, 0x0u);
L_80A226E: cyc -= 2; if (fz) goto L_80A227A;
L_80A2270: cyc -= 2; r0 = 0x5u; NZ(r0);
L_80A2272: cyc -= 2; w8(r1 + 14, r0);
L_80A2274: cyc -= 2; ADDS(r0, r1, 0x0u);
L_80A2276: cyc -= 2; ADDS(r0, r0, 0x86u);
L_80A2278: cyc -= 2; w16(r0 + 0, r6);
L_80A227A: cyc -= 2; ADDS(r0, r1, 0x0u);
L_80A227C: cyc -= 2; { u32 ea = r13 & ~3u; r4 = rd32(ea); ea += 4; r5 = rd32(ea); ea += 4; r6 = rd32(ea); ea += 4; pc = rd32(ea) & ~1u; ea += 4; r13 = ea; goto out; }
    pc = 0x80A227Eu; goto out;
bad:
    cpu_fatal("entrada desconocida", pc);
out:
    SAVE(); G.pc = pc; G.cyc = cyc;
}

void rec_8768(void)
{
    REGS();
    switch (pc) {
    case 0x80A2280u: goto L_80A2280;
    case 0x80A2282u: goto L_80A2282;
    case 0x80A2284u: goto L_80A2284;
    case 0x80A2286u: goto L_80A2286;
    case 0x80A2288u: goto L_80A2288;
    case 0x80A228Au: goto L_80A228A;
    case 0x80A228Cu: goto L_80A228C;
    case 0x80A228Eu: goto L_80A228E;
    case 0x80A2290u: goto L_80A2290;
    case 0x80A2292u: goto L_80A2292;
    case 0x80A2294u: goto L_80A2294;
    case 0x80A2296u: goto L_80A2296;
    case 0x80A2298u: goto L_80A2298;
    case 0x80A229Au: goto L_80A229A;
    case 0x80A229Cu: goto L_80A229C;
    case 0x80A229Eu: goto L_80A229E;
    case 0x80A22A0u: goto L_80A22A0;
    case 0x80A22A2u: goto L_80A22A2;
    case 0x80A22A4u: goto L_80A22A4;
    case 0x80A22A6u: goto L_80A22A6;
    case 0x80A22A8u: goto L_80A22A8;
    case 0x80A22AAu: goto L_80A22AA;
    case 0x80A22ACu: goto L_80A22AC;
    case 0x80A22AEu: goto L_80A22AE;
    case 0x80A22B0u: goto L_80A22B0;
    case 0x80A22B2u: goto L_80A22B2;
    case 0x80A22B4u: goto L_80A22B4;
    case 0x80A22B6u: goto L_80A22B6;
    case 0x80A22B8u: goto L_80A22B8;
    case 0x80A22BAu: goto L_80A22BA;
    case 0x80A22BCu: goto L_80A22BC;
    case 0x80A22BEu: goto L_80A22BE;
    case 0x80A22C0u: goto L_80A22C0;
    case 0x80A22C2u: goto L_80A22C2;
    case 0x80A22C4u: goto L_80A22C4;
    case 0x80A22C6u: goto L_80A22C6;
    case 0x80A22C8u: goto L_80A22C8;
    case 0x80A22CAu: goto L_80A22CA;
    case 0x80A22CCu: goto L_80A22CC;
    case 0x80A22CEu: goto L_80A22CE;
    case 0x80A22D0u: goto L_80A22D0;
    case 0x80A22D2u: goto L_80A22D2;
    case 0x80A22D4u: goto L_80A22D4;
    case 0x80A22D6u: goto L_80A22D6;
    case 0x80A22D8u: goto L_80A22D8;
    case 0x80A22DAu: goto L_80A22DA;
    case 0x80A22DCu: goto L_80A22DC;
    case 0x80A22DEu: goto L_80A22DE;
    case 0x80A22E0u: goto L_80A22E0;
    case 0x80A22E2u: goto L_80A22E2;
    case 0x80A22E4u: goto L_80A22E4;
    case 0x80A22E6u: goto L_80A22E6;
    case 0x80A22E8u: goto L_80A22E8;
    case 0x80A22EAu: goto L_80A22EA;
    case 0x80A22ECu: goto L_80A22EC;
    case 0x80A22EEu: goto L_80A22EE;
    default: goto bad;
    }
L_80A2280: cyc -= 2; { r13 -= 4; u32 ea = r13 & ~3u; w32(ea, r14); ea += 4; }
L_80A2282: cyc -= 2; r1 = 0x20u; NZ(r1);
L_80A2284: cyc -= 2; r2 = 0x0u; NZ(r2);
L_80A2286: cyc -= 2; r14 = 0x80A128Au;
L_80A2288: cyc -= 2; { u32 t = r14 + 3902; r14 = 0x80A228Bu; pc = t & ~1u; goto out; }
L_80A228A: cyc -= 2; ADDS(r2, r0, 0x0u);
L_80A228C: cyc -= 2; CMP(r2, 0x0u);
L_80A228E: cyc -= 2; if (fz) goto L_80A229C;
L_80A2290: cyc -= 2; ADDS(r3, r2, 0x0u);
L_80A2292: cyc -= 2; ADDS(r3, r3, 0x29u);
L_80A2294: cyc -= 2; r0 = rd8(r3 + 0);
L_80A2296: cyc -= 2; r1 = 0x7u; NZ(r1);
L_80A2298: cyc -= 2; r0 |= r1; NZ(r0);
L_80A229A: cyc -= 2; w8(r3 + 0, r0);
L_80A229C: cyc -= 2; ADDS(r0, r2, 0x0u);
L_80A229E: cyc -= 2; { u32 ea = r13 & ~3u; pc = rd32(ea) & ~1u; ea += 4; r13 = ea; goto out; }
L_80A22A0: cyc -= 2; { r13 -= 20; u32 ea = r13 & ~3u; w32(ea, r4); ea += 4; w32(ea, r5); ea += 4; w32(ea, r6); ea += 4; w32(ea, r7); ea += 4; w32(ea, r14); ea += 4; }
L_80A22A2: cyc -= 2; ADDS(r5, r1, 0x0u);
L_80A22A4: cyc -= 2; r14 = 0x80A12A8u;
L_80A22A6: cyc -= 2; { u32 t = r14 + 4056; r14 = 0x80A22A9u; pc = t & ~1u; goto out; }
L_80A22A8: cyc -= 2; ADDS(r6, r0, 0x0u);
L_80A22AA: cyc -= 2; CMP(r6, 0x0u);
L_80A22AC: cyc -= 2; if (fz) goto L_80A22EE;
L_80A22AE: cyc -= 2; r14 = 0x80002B2u;
L_80A22B0: cyc -= 2; { u32 t = r14 + 3046; r14 = 0x80A22B3u; pc = t & ~1u; goto out; }
L_80A22B2: cyc -= 2; ADDS(r4, r0, 0x0u);
L_80A22B4: cyc -= 2; ADDS(r5, r5, 0x1u);
L_80A22B6: cyc -= 2; ADDS(r1, r5, 0x0u);
L_80A22B8: cyc -= 2; r14 = 0x80002BCu;
L_80A22BA: cyc -= 2; { u32 t = r14 + 3188; r14 = 0x80A22BDu; pc = t & ~1u; goto out; }
L_80A22BC: cyc -= 2; ADDS(r1, r0, 0x0u);
L_80A22BE: cyc -= 2; { u32 v = r4; fc = (v >> 7) & 1; r4 = v >> 8; NZ(r4); }
L_80A22C0: cyc -= 2; r7 = 0x1u; NZ(r7);
L_80A22C2: cyc -= 2; ADDS(r0, r4, 0x0u);
L_80A22C4: cyc -= 2; r0 &= r7; NZ(r0);
L_80A22C6: cyc -= 2; CMP(r0, 0x0u);
L_80A22C8: cyc -= 2; if (fz) goto L_80A22CC;
L_80A22CA: cyc -= 2; SUBS(r1, 0u, r1);
L_80A22CC: cyc -= 2; r0 = ldr16(r6 + 46);
L_80A22CE: cyc -= 2; ADDS(r0, r0, r1);
L_80A22D0: cyc -= 2; w16(r6 + 46, r0);
L_80A22D2: cyc -= 2; { u32 v = r4; fc = (v >> 7) & 1; r4 = v >> 8; NZ(r4); }
L_80A22D4: cyc -= 2; ADDS(r0, r4, 0x0u);
L_80A22D6: cyc -= 2; ADDS(r1, r5, 0x0u);
L_80A22D8: cyc -= 2; r14 = 0x80002DCu;
L_80A22DA: cyc -= 2; { u32 t = r14 + 3156; r14 = 0x80A22DDu; pc = t & ~1u; goto out; }
L_80A22DC: cyc -= 2; ADDS(r1, r0, 0x0u);
L_80A22DE: cyc -= 2; { u32 v = r4; fc = (v >> 7) & 1; r4 = v >> 8; NZ(r4); }
L_80A22E0: cyc -= 2; r4 &= r7; NZ(r4);
L_80A22E2: cyc -= 2; CMP(r4, 0x0u);
L_80A22E4: cyc -= 2; if (fz) goto L_80A22E8;
L_80A22E6: cyc -= 2; SUBS(r1, 0u, r1);
L_80A22E8: cyc -= 2; r0 = ldr16(r6 + 50);
L_80A22EA: cyc -= 2; ADDS(r0, r0, r1);
L_80A22EC: cyc -= 2; w16(r6 + 50, r0);
L_80A22EE: cyc -= 2; { u32 ea = r13 & ~3u; r4 = rd32(ea); ea += 4; r5 = rd32(ea); ea += 4; r6 = rd32(ea); ea += 4; r7 = rd32(ea); ea += 4; pc = rd32(ea) & ~1u; ea += 4; r13 = ea; goto out; }
    pc = 0x80A22F0u; goto out;
bad:
    cpu_fatal("entrada desconocida", pc);
out:
    SAVE(); G.pc = pc; G.cyc = cyc;
}

void rec_8769(void)
{
    REGS();
    switch (pc) {
    case 0x80A22F0u: goto L_80A22F0;
    case 0x80A22F2u: goto L_80A22F2;
    case 0x80A22F4u: goto L_80A22F4;
    case 0x80A22F6u: goto L_80A22F6;
    case 0x80A22F8u: goto L_80A22F8;
    case 0x80A22FAu: goto L_80A22FA;
    case 0x80A22FCu: goto L_80A22FC;
    case 0x80A22FEu: goto L_80A22FE;
    case 0x80A2300u: goto L_80A2300;
    case 0x80A2302u: goto L_80A2302;
    case 0x80A2304u: goto L_80A2304;
    case 0x80A2306u: goto L_80A2306;
    case 0x80A2308u: goto L_80A2308;
    case 0x80A230Au: goto L_80A230A;
    case 0x80A230Cu: goto L_80A230C;
    case 0x80A230Eu: goto L_80A230E;
    case 0x80A2310u: goto L_80A2310;
    case 0x80A2312u: goto L_80A2312;
    case 0x80A2314u: goto L_80A2314;
    case 0x80A2316u: goto L_80A2316;
    case 0x80A2318u: goto L_80A2318;
    case 0x80A231Au: goto L_80A231A;
    case 0x80A231Cu: goto L_80A231C;
    case 0x80A231Eu: goto L_80A231E;
    case 0x80A2320u: goto L_80A2320;
    case 0x80A2322u: goto L_80A2322;
    case 0x80A2324u: goto L_80A2324;
    case 0x80A2326u: goto L_80A2326;
    case 0x80A2328u: goto L_80A2328;
    case 0x80A232Au: goto L_80A232A;
    case 0x80A232Cu: goto L_80A232C;
    case 0x80A232Eu: goto L_80A232E;
    case 0x80A2330u: goto L_80A2330;
    case 0x80A2332u: goto L_80A2332;
    case 0x80A2334u: goto L_80A2334;
    case 0x80A2336u: goto L_80A2336;
    case 0x80A2338u: goto L_80A2338;
    case 0x80A233Au: goto L_80A233A;
    case 0x80A233Cu: goto L_80A233C;
    case 0x80A233Eu: goto L_80A233E;
    case 0x80A2340u: goto L_80A2340;
    case 0x80A2342u: goto L_80A2342;
    case 0x80A2344u: goto L_80A2344;
    case 0x80A2346u: goto L_80A2346;
    case 0x80A2348u: goto L_80A2348;
    case 0x80A234Au: goto L_80A234A;
    case 0x80A234Cu: goto L_80A234C;
    case 0x80A234Eu: goto L_80A234E;
    case 0x80A2350u: goto L_80A2350;
    case 0x80A2352u: goto L_80A2352;
    case 0x80A2354u: goto L_80A2354;
    case 0x80A2356u: goto L_80A2356;
    case 0x80A2358u: goto L_80A2358;
    case 0x80A235Au: goto L_80A235A;
    case 0x80A235Cu: goto L_80A235C;
    case 0x80A235Eu: goto L_80A235E;
    case 0x80A2360u: goto L_80A2360;
    case 0x80A2362u: goto L_80A2362;
    case 0x80A2364u: goto L_80A2364;
    case 0x80A2366u: goto L_80A2366;
    case 0x80A2368u: goto L_80A2368;
    case 0x80A236Au: goto L_80A236A;
    case 0x80A236Cu: goto L_80A236C;
    case 0x80A236Eu: goto L_80A236E;
    case 0x80A2370u: goto L_80A2370;
    case 0x80A2372u: goto L_80A2372;
    case 0x80A2374u: goto L_80A2374;
    case 0x80A2376u: goto L_80A2376;
    case 0x80A2378u: goto L_80A2378;
    case 0x80A237Au: goto L_80A237A;
    case 0x80A237Cu: goto L_80A237C;
    case 0x80A237Eu: goto L_80A237E;
    case 0x80A2380u: goto L_80A2380;
    case 0x80A2382u: goto L_80A2382;
    case 0x80A2384u: goto L_80A2384;
    case 0x80A2386u: goto L_80A2386;
    case 0x80A2388u: goto L_80A2388;
    case 0x80A238Au: goto L_80A238A;
    case 0x80A238Cu: goto L_80A238C;
    case 0x80A238Eu: goto L_80A238E;
    case 0x80A2390u: goto L_80A2390;
    case 0x80A2392u: goto L_80A2392;
    case 0x80A2394u: goto L_80A2394;
    default: goto bad;
    }
L_80A22F0: cyc -= 2; { r13 -= 4; u32 ea = r13 & ~3u; w32(ea, r14); ea += 4; }
L_80A22F2: cyc -= 2; r1 = 0x21u; NZ(r1);
L_80A22F4: cyc -= 2; r2 = 0x0u; NZ(r2);
L_80A22F6: cyc -= 2; r14 = 0x80A12FAu;
L_80A22F8: cyc -= 2; { u32 t = r14 + 3790; r14 = 0x80A22FBu; pc = t & ~1u; goto out; }
L_80A22FA: cyc -= 2; ADDS(r2, r0, 0x0u);
L_80A22FC: cyc -= 2; CMP(r2, 0x0u);
L_80A22FE: cyc -= 2; if (fz) goto L_80A230C;
L_80A2300: cyc -= 2; ADDS(r3, r2, 0x0u);
L_80A2302: cyc -= 2; ADDS(r3, r3, 0x29u);
L_80A2304: cyc -= 2; r0 = rd8(r3 + 0);
L_80A2306: cyc -= 2; r1 = 0x7u; NZ(r1);
L_80A2308: cyc -= 2; r0 |= r1; NZ(r0);
L_80A230A: cyc -= 2; w8(r3 + 0, r0);
L_80A230C: cyc -= 2; ADDS(r0, r2, 0x0u);
L_80A230E: cyc -= 2; { u32 ea = r13 & ~3u; pc = rd32(ea) & ~1u; ea += 4; r13 = ea; goto out; }
L_80A2310: cyc -= 2; { r13 -= 20; u32 ea = r13 & ~3u; w32(ea, r4); ea += 4; w32(ea, r5); ea += 4; w32(ea, r6); ea += 4; w32(ea, r7); ea += 4; w32(ea, r14); ea += 4; }
L_80A2312: cyc -= 2; r7 = r8_;
L_80A2314: cyc -= 2; { r13 -= 4; u32 ea = r13 & ~3u; w32(ea, r7); ea += 4; }
L_80A2316: cyc -= 2; ADDS(r5, r1, 0x0u);
L_80A2318: cyc -= 2; ADDS(r4, r2, 0x0u);
L_80A231A: cyc -= 2; r14 = 0x80A131Eu;
L_80A231C: cyc -= 2; { u32 t = r14 + 4050; r14 = 0x80A231Fu; pc = t & ~1u; goto out; }
L_80A231E: cyc -= 2; ADDS(r6, r0, 0x0u);
L_80A2320: cyc -= 2; CMP(r6, 0x0u);
L_80A2322: cyc -= 2; if (fz) goto L_80A2390;
L_80A2324: cyc -= 2; r14 = 0x8000328u;
L_80A2326: cyc -= 2; { u32 t = r14 + 2928; r14 = 0x80A2329u; pc = t & ~1u; goto out; }
L_80A2328: cyc -= 2; ADDS(r7, r0, 0x0u);
L_80A232A: cyc -= 2; SUBS(r1, r4, r5);
L_80A232C: cyc -= 2; ADDS(r1, r1, 0x1u);
L_80A232E: cyc -= 2; r14 = 0x8000332u;
L_80A2330: cyc -= 2; { u32 t = r14 + 3070; r14 = 0x80A2333u; pc = t & ~1u; goto out; }
L_80A2332: cyc -= 2; ADDS(r4, r0, 0x0u);
L_80A2334: cyc -= 2; ADDS(r4, r4, r5);
L_80A2336: cyc -= 2; { u32 v = r7; fc = (v >> 15) & 1; r7 = (u32)((s32)v >> 16); NZ(r7); }
L_80A2338: cyc -= 2; r0 = 0xFFu; NZ(r0);
L_80A233A: cyc -= 2; r7 &= r0; NZ(r7);
L_80A233C: cyc -= 2; r0 = 0x80C8888u;
L_80A233E: cyc -= 2; r8_ = r0;
L_80A2340: cyc -= 2; { u32 v = r7; fc = (v >> 31) & 1; r0 = v << 1; NZ(r0); }
L_80A2342: cyc -= 2; r0 = r0 + r8_;
L_80A2344: cyc -= 2; r1 = 0x0u; NZ(r1);
L_80A2346: cyc -= 2; r0 = ldrsh(r0 + r1);
L_80A2348: cyc -= 2; { u32 v = r4; fc = (v >> 8) & 1; r4 = v << 24; NZ(r4); }
L_80A234A: cyc -= 2; { u32 v = r4; fc = (v >> 15) & 1; r4 = (u32)((s32)v >> 16); NZ(r4); }
L_80A234C: cyc -= 2; ADDS(r1, r4, 0x0u);
L_80A234E: cyc -= 2; r14 = 0x806F352u;
L_80A2350: cyc -= 2; { u32 t = r14 + 218; r14 = 0x80A2353u; pc = t & ~1u; goto out; }
L_80A2352: cyc -= 2; { u32 v = r0; fc = (v >> 16) & 1; r0 = v << 16; NZ(r0); }
L_80A2354: cyc -= 2; { u32 v = r0; fc = (v >> 15) & 1; r0 = (u32)((s32)v >> 16); NZ(r0); }
L_80A2356: cyc -= 2; r5 = 0x80u; NZ(r5);
L_80A2358: cyc -= 2; { u32 v = r5; fc = (v >> 31) & 1; r5 = v << 1; NZ(r5); }
L_80A235A: cyc -= 2; ADDS(r1, r5, 0x0u);
L_80A235C: cyc -= 2; r14 = 0x806F360u;
L_80A235E: cyc -= 2; { u32 t = r14 + 228; r14 = 0x80A2361u; pc = t & ~1u; goto out; }
L_80A2360: cyc -= 2; { u32 v = r0; fc = (v >> 16) & 1; r0 = v << 16; NZ(r0); }
L_80A2362: cyc -= 2; { u32 v = r0; fc = (v >> 7) & 1; r0 = (u32)((s32)v >> 8); NZ(r0); }
L_80A2364: cyc -= 2; r1 = ldr32(r6 + 44);
L_80A2366: cyc -= 2; ADDS(r1, r1, r0);
L_80A2368: cyc -= 2; w32(r6 + 44, r1);
L_80A236A: cyc -= 2; ADDS(r0, r7, 0x0u);
L_80A236C: cyc -= 2; ADDS(r0, r0, 0x40u);
L_80A236E: cyc -= 2; { u32 v = r0; fc = (v >> 31) & 1; r0 = v << 1; NZ(r0); }
L_80A2370: cyc -= 2; r0 = r0 + r8_;
L_80A2372: cyc -= 2; r1 = 0x0u; NZ(r1);
L_80A2374: cyc -= 2; r0 = ldrsh(r0 + r1);
L_80A2376: cyc -= 2; ADDS(r1, r4, 0x0u);
L_80A2378: cyc -= 2; r14 = 0x806F37Cu;
L_80A237A: cyc -= 2; { u32 t = r14 + 176; r14 = 0x80A237Du; pc = t & ~1u; goto out; }
L_80A237C: cyc -= 2; { u32 v = r0; fc = (v >> 16) & 1; r0 = v << 16; NZ(r0); }
L_80A237E: cyc -= 2; { u32 v = r0; fc = (v >> 15) & 1; r0 = (u32)((s32)v >> 16); NZ(r0); }
L_80A2380: cyc -= 2; ADDS(r1, r5, 0x0u);
L_80A2382: cyc -= 2; r14 = 0x806F386u;
L_80A2384: cyc -= 2; { u32 t = r14 + 190; r14 = 0x80A2387u; pc = t & ~1u; goto out; }
L_80A2386: cyc -= 2; { u32 v = r0; fc = (v >> 16) & 1; r0 = v << 16; NZ(r0); }
L_80A2388: cyc -= 2; { u32 v = r0; fc = (v >> 7) & 1; r0 = (u32)((s32)v >> 8); NZ(r0); }
L_80A238A: cyc -= 2; r1 = ldr32(r6 + 48);
L_80A238C: cyc -= 2; SUBS(r1, r1, r0);
L_80A238E: cyc -= 2; w32(r6 + 48, r1);
L_80A2390: cyc -= 2; { u32 ea = r13 & ~3u; r3 = rd32(ea); ea += 4; r13 = ea; }
L_80A2392: cyc -= 2; r8_ = r3;
L_80A2394: cyc -= 2; { u32 ea = r13 & ~3u; r4 = rd32(ea); ea += 4; r5 = rd32(ea); ea += 4; r6 = rd32(ea); ea += 4; r7 = rd32(ea); ea += 4; pc = rd32(ea) & ~1u; ea += 4; r13 = ea; goto out; }
    pc = 0x80A2396u; goto out;
bad:
    cpu_fatal("entrada desconocida", pc);
out:
    SAVE(); G.pc = pc; G.cyc = cyc;
}

void rec_8770(void)
{
    REGS();
    switch (pc) {
    case 0x80A239Cu: goto L_80A239C;
    case 0x80A239Eu: goto L_80A239E;
    case 0x80A23A0u: goto L_80A23A0;
    case 0x80A23A2u: goto L_80A23A2;
    case 0x80A23A4u: goto L_80A23A4;
    case 0x80A23A6u: goto L_80A23A6;
    case 0x80A23A8u: goto L_80A23A8;
    case 0x80A23AAu: goto L_80A23AA;
    case 0x80A23ACu: goto L_80A23AC;
    case 0x80A23AEu: goto L_80A23AE;
    case 0x80A23B0u: goto L_80A23B0;
    case 0x80A23B2u: goto L_80A23B2;
    case 0x80A23B4u: goto L_80A23B4;
    case 0x80A23B6u: goto L_80A23B6;
    case 0x80A23B8u: goto L_80A23B8;
    case 0x80A23BAu: goto L_80A23BA;
    case 0x80A23BCu: goto L_80A23BC;
    case 0x80A23BEu: goto L_80A23BE;
    case 0x80A23C0u: goto L_80A23C0;
    case 0x80A23C2u: goto L_80A23C2;
    case 0x80A23C4u: goto L_80A23C4;
    case 0x80A23C6u: goto L_80A23C6;
    case 0x80A23C8u: goto L_80A23C8;
    case 0x80A23CAu: goto L_80A23CA;
    case 0x80A23CCu: goto L_80A23CC;
    case 0x80A23CEu: goto L_80A23CE;
    case 0x80A23D0u: goto L_80A23D0;
    case 0x80A23D2u: goto L_80A23D2;
    case 0x80A23D4u: goto L_80A23D4;
    case 0x80A23D6u: goto L_80A23D6;
    case 0x80A23D8u: goto L_80A23D8;
    case 0x80A23DAu: goto L_80A23DA;
    case 0x80A23DCu: goto L_80A23DC;
    case 0x80A23DEu: goto L_80A23DE;
    case 0x80A23E0u: goto L_80A23E0;
    case 0x80A23E2u: goto L_80A23E2;
    case 0x80A23E4u: goto L_80A23E4;
    case 0x80A23E6u: goto L_80A23E6;
    case 0x80A23E8u: goto L_80A23E8;
    case 0x80A23EAu: goto L_80A23EA;
    case 0x80A23ECu: goto L_80A23EC;
    case 0x80A23EEu: goto L_80A23EE;
    case 0x80A23F0u: goto L_80A23F0;
    case 0x80A23F2u: goto L_80A23F2;
    case 0x80A23F4u: goto L_80A23F4;
    case 0x80A23F6u: goto L_80A23F6;
    case 0x80A23F8u: goto L_80A23F8;
    case 0x80A23FAu: goto L_80A23FA;
    case 0x80A23FCu: goto L_80A23FC;
    default: goto bad;
    }
L_80A239C: cyc -= 2; { r13 -= 12; u32 ea = r13 & ~3u; w32(ea, r4); ea += 4; w32(ea, r5); ea += 4; w32(ea, r14); ea += 4; }
L_80A239E: cyc -= 2; ADDS(r5, r0, 0x0u);
L_80A23A0: cyc -= 2; r0 = 0xFu; NZ(r0);
L_80A23A2: cyc -= 2; r1 = 0x26u; NZ(r1);
L_80A23A4: cyc -= 2; r2 = 0x0u; NZ(r2);
L_80A23A6: cyc -= 2; r14 = 0x80A13AAu;
L_80A23A8: cyc -= 2; { u32 t = r14 + 3538; r14 = 0x80A23ABu; pc = t & ~1u; goto out; }
L_80A23AA: cyc -= 2; ADDS(r4, r0, 0x0u);
L_80A23AC: cyc -= 2; CMP(r4, 0x0u);
L_80A23AE: cyc -= 2; if (fz) goto L_80A23FC;
L_80A23B0: cyc -= 2; r14 = 0x80003B4u;
L_80A23B2: cyc -= 2; { u32 t = r14 + 2788; r14 = 0x80A23B5u; pc = t & ~1u; goto out; }
L_80A23B4: cyc -= 2; ADDS(r3, r0, 0x0u);
L_80A23B6: cyc -= 2; r1 = 0xFu; NZ(r1);
L_80A23B8: cyc -= 2; ADDS(r2, r3, 0x0u);
L_80A23BA: cyc -= 2; r2 &= r1; NZ(r2);
L_80A23BC: cyc -= 2; r0 = 0x80u; NZ(r0);
L_80A23BE: cyc -= 2; r0 &= r3; NZ(r0);
L_80A23C0: cyc -= 2; CMP(r0, 0x0u);
L_80A23C2: cyc -= 2; if (fz) goto L_80A23C6;
L_80A23C4: cyc -= 2; SUBS(r2, 0u, r2);
L_80A23C6: cyc -= 2; { u32 v = r3; fc = (v >> 7) & 1; r0 = v >> 8; NZ(r0); }
L_80A23C8: cyc -= 2; r0 &= r1; NZ(r0);
L_80A23CA: cyc -= 2; CMP(r0, 0x4u);
L_80A23CC: cyc -= 2; if (fz || fn != fv) goto L_80A23D0;
L_80A23CE: cyc -= 2; SUBS(r0, 0u, r0);
L_80A23D0: cyc -= 2; { u32 v = r2; fc = (v >> 16) & 1; r2 = v << 16; NZ(r2); }
L_80A23D2: cyc -= 2; { u32 v = r0; fc = (v >> 16) & 1; r3 = v << 16; NZ(r3); }
L_80A23D4: cyc -= 2; ADDS(r0, r5, 0x0u);
L_80A23D6: cyc -= 2; ADDS(r1, r4, 0x0u);
L_80A23D8: cyc -= 2; r14 = 0x806F3DCu;
L_80A23DA: cyc -= 2; { u32 t = r14 + 172; r14 = 0x80A23DDu; pc = t & ~1u; goto out; }
L_80A23DC: cyc -= 2; ADDS(r0, r5, 0x0u);
L_80A23DE: cyc -= 2; ADDS(r1, r4, 0x0u);
L_80A23E0: cyc -= 2; r14 = 0x806F3E4u;
L_80A23E2: cyc -= 2; { u32 t = r14 + 268; r14 = 0x80A23E5u; pc = t & ~1u; goto out; }
L_80A23E4: cyc -= 2; ADDS(r0, r5, 0x0u);
L_80A23E6: cyc -= 2; ADDS(r0, r0, 0x62u);
L_80A23E8: cyc -= 2; r0 = rd8(r0 + 0);
L_80A23EA: cyc -= 2; ADDS(r1, r4, 0x0u);
L_80A23EC: cyc -= 2; ADDS(r1, r1, 0x62u);
L_80A23EE: cyc -= 2; w8(r1 + 0, r0);
L_80A23F0: cyc -= 2; ADDS(r0, r5, 0x0u);
L_80A23F2: cyc -= 2; ADDS(r0, r0, 0x63u);
L_80A23F4: cyc -= 2; r1 = rd8(r0 + 0);
L_80A23F6: cyc -= 2; ADDS(r0, r4, 0x0u);
L_80A23F8: cyc -= 2; ADDS(r0, r0, 0x63u);
L_80A23FA: cyc -= 2; w8(r0 + 0, r1);
L_80A23FC: cyc -= 2; { u32 ea = r13 & ~3u; r4 = rd32(ea); ea += 4; r5 = rd32(ea); ea += 4; pc = rd32(ea) & ~1u; ea += 4; r13 = ea; goto out; }
    pc = 0x80A23FEu; goto out;
bad:
    cpu_fatal("entrada desconocida", pc);
out:
    SAVE(); G.pc = pc; G.cyc = cyc;
}

void rec_8771(void)
{
    REGS();
    switch (pc) {
    case 0x80A2400u: goto L_80A2400;
    case 0x80A2402u: goto L_80A2402;
    case 0x80A2404u: goto L_80A2404;
    case 0x80A2406u: goto L_80A2406;
    case 0x80A2408u: goto L_80A2408;
    case 0x80A240Au: goto L_80A240A;
    case 0x80A240Cu: goto L_80A240C;
    case 0x80A240Eu: goto L_80A240E;
    case 0x80A2410u: goto L_80A2410;
    case 0x80A2412u: goto L_80A2412;
    case 0x80A2414u: goto L_80A2414;
    case 0x80A2416u: goto L_80A2416;
    case 0x80A2418u: goto L_80A2418;
    case 0x80A241Au: goto L_80A241A;
    case 0x80A241Cu: goto L_80A241C;
    case 0x80A241Eu: goto L_80A241E;
    case 0x80A2420u: goto L_80A2420;
    case 0x80A2422u: goto L_80A2422;
    case 0x80A2424u: goto L_80A2424;
    case 0x80A2426u: goto L_80A2426;
    case 0x80A2428u: goto L_80A2428;
    case 0x80A242Au: goto L_80A242A;
    case 0x80A242Cu: goto L_80A242C;
    case 0x80A242Eu: goto L_80A242E;
    case 0x80A2430u: goto L_80A2430;
    case 0x80A2432u: goto L_80A2432;
    case 0x80A2434u: goto L_80A2434;
    case 0x80A2436u: goto L_80A2436;
    case 0x80A2438u: goto L_80A2438;
    case 0x80A243Au: goto L_80A243A;
    case 0x80A243Cu: goto L_80A243C;
    case 0x80A243Eu: goto L_80A243E;
    case 0x80A2440u: goto L_80A2440;
    case 0x80A2442u: goto L_80A2442;
    case 0x80A2444u: goto L_80A2444;
    case 0x80A2446u: goto L_80A2446;
    case 0x80A2448u: goto L_80A2448;
    case 0x80A244Au: goto L_80A244A;
    case 0x80A244Cu: goto L_80A244C;
    case 0x80A244Eu: goto L_80A244E;
    case 0x80A2450u: goto L_80A2450;
    default: goto bad;
    }
L_80A2400: cyc -= 2; { r13 -= 16; u32 ea = r13 & ~3u; w32(ea, r4); ea += 4; w32(ea, r5); ea += 4; w32(ea, r6); ea += 4; w32(ea, r14); ea += 4; }
L_80A2402: cyc -= 2; ADDS(r4, r0, 0x0u);
L_80A2404: cyc -= 2; ADDS(r6, r1, 0x0u);
L_80A2406: cyc -= 2; r1 = rd8(r4 + 21);
L_80A2408: cyc -= 2; r0 = 0x80u; NZ(r0);
L_80A240A: cyc -= 2; r0 &= r1; NZ(r0);
L_80A240C: cyc -= 2; CMP(r0, 0x0u);
L_80A240E: cyc -= 2; if (!fz) { pc = 0x80A24D6u; goto out; }
L_80A2410: cyc -= 2; { u32 v = r1; fc = (v >> 2) & 1; r0 = v >> 3; NZ(r0); }
L_80A2412: cyc -= 2; CMP(r0, 0x1u);
L_80A2414: cyc -= 2; if (fz) { pc = 0x80A2458u; goto out; }
L_80A2416: cyc -= 2; CMP(r0, 0x1u);
L_80A2418: cyc -= 2; if (!fz && fn == fv) goto L_80A2420;
L_80A241A: cyc -= 2; CMP(r0, 0x0u);
L_80A241C: cyc -= 2; if (fz) goto L_80A242A;
L_80A241E: cyc -= 2; { pc = 0x80A24D6u; goto out; }
L_80A2420: cyc -= 2; CMP(r0, 0x2u);
L_80A2422: cyc -= 2; if (fz) { pc = 0x80A2484u; goto out; }
L_80A2424: cyc -= 2; CMP(r0, 0x3u);
L_80A2426: cyc -= 2; if (fz) { pc = 0x80A24B0u; goto out; }
L_80A2428: cyc -= 2; { pc = 0x80A24D6u; goto out; }
L_80A242A: cyc -= 2; r5 = ldr16(r4 + 50);
L_80A242C: cyc -= 2; ADDS(r0, r4, 0x0u);
L_80A242E: cyc -= 2; r14 = 0x806E432u;
L_80A2430: cyc -= 2; { u32 t = r14 + 3242; r14 = 0x80A2433u; pc = t & ~1u; goto out; }
L_80A2432: cyc -= 2; r1 = ldr16(r4 + 50);
L_80A2434: cyc -= 2; { u32 v = r5; fc = (v >> 16) & 1; r0 = v << 16; NZ(r0); }
L_80A2436: cyc -= 2; { u32 v = r0; fc = (v >> 15) & 1; r0 = (u32)((s32)v >> 16); NZ(r0); }
L_80A2438: cyc -= 2; SUBS(r0, r0, r1);
L_80A243A: cyc -= 2; { u32 v = r0; fc = (v >> 16) & 1; r0 = v << 16; NZ(r0); }
L_80A243C: cyc -= 2; { u32 v = r0; fc = (v >> 15) & 1; r1 = (u32)((s32)v >> 16); NZ(r1); }
L_80A243E: cyc -= 2; CMP(r1, 0x0u);
L_80A2440: cyc -= 2; if (fz) { pc = 0x80A24D6u; goto out; }
L_80A2442: cyc -= 2; CMP(r6, 0x0u);
L_80A2444: cyc -= 2; if (fz) { pc = 0x80A24D6u; goto out; }
L_80A2446: cyc -= 2; r0 = 0x3001160u;
L_80A2448: cyc -= 2; { u32 v = r1; fc = (v >> 24) & 1; r1 = v << 8; NZ(r1); }
L_80A244A: cyc -= 2; r2 = 0x0u; NZ(r2);
L_80A244C: cyc -= 2; r14 = 0x8004450u;
L_80A244E: cyc -= 2; { u32 t = r14 + 246; r14 = 0x80A2451u; pc = t & ~1u; goto out; }
L_80A2450: cyc -= 2; { pc = 0x80A24D6u; goto out; }
    pc = 0x80A2452u; goto out;
bad:
    cpu_fatal("entrada desconocida", pc);
out:
    SAVE(); G.pc = pc; G.cyc = cyc;
}

void rec_8772(void)
{
    REGS();
    switch (pc) {
    case 0x80A2458u: goto L_80A2458;
    case 0x80A245Au: goto L_80A245A;
    case 0x80A245Cu: goto L_80A245C;
    case 0x80A245Eu: goto L_80A245E;
    case 0x80A2460u: goto L_80A2460;
    case 0x80A2462u: goto L_80A2462;
    case 0x80A2464u: goto L_80A2464;
    case 0x80A2466u: goto L_80A2466;
    case 0x80A2468u: goto L_80A2468;
    case 0x80A246Au: goto L_80A246A;
    case 0x80A246Cu: goto L_80A246C;
    case 0x80A246Eu: goto L_80A246E;
    case 0x80A2470u: goto L_80A2470;
    case 0x80A2472u: goto L_80A2472;
    case 0x80A2474u: goto L_80A2474;
    case 0x80A2476u: goto L_80A2476;
    case 0x80A2478u: goto L_80A2478;
    case 0x80A247Au: goto L_80A247A;
    case 0x80A247Cu: goto L_80A247C;
    case 0x80A247Eu: goto L_80A247E;
    default: goto bad;
    }
L_80A2458: cyc -= 2; r5 = ldr16(r4 + 46);
L_80A245A: cyc -= 2; ADDS(r0, r4, 0x0u);
L_80A245C: cyc -= 2; r14 = 0x806E460u;
L_80A245E: cyc -= 2; { u32 t = r14 + 3196; r14 = 0x80A2461u; pc = t & ~1u; goto out; }
L_80A2460: cyc -= 2; r1 = ldr16(r4 + 46);
L_80A2462: cyc -= 2; { u32 v = r5; fc = (v >> 16) & 1; r0 = v << 16; NZ(r0); }
L_80A2464: cyc -= 2; { u32 v = r0; fc = (v >> 15) & 1; r0 = (u32)((s32)v >> 16); NZ(r0); }
L_80A2466: cyc -= 2; SUBS(r1, r1, r0);
L_80A2468: cyc -= 2; { u32 v = r1; fc = (v >> 16) & 1; r1 = v << 16; NZ(r1); }
L_80A246A: cyc -= 2; { u32 v = r1; fc = (v >> 15) & 1; r1 = (u32)((s32)v >> 16); NZ(r1); }
L_80A246C: cyc -= 2; CMP(r1, 0x0u);
L_80A246E: cyc -= 2; if (fz) { pc = 0x80A24D6u; goto out; }
L_80A2470: cyc -= 2; CMP(r6, 0x0u);
L_80A2472: cyc -= 2; if (fz) { pc = 0x80A24D6u; goto out; }
L_80A2474: cyc -= 2; r0 = 0x3001160u;
L_80A2476: cyc -= 2; { u32 v = r1; fc = (v >> 24) & 1; r1 = v << 8; NZ(r1); }
L_80A2478: cyc -= 2; r2 = 0x8u; NZ(r2);
L_80A247A: cyc -= 2; r14 = 0x800447Eu;
L_80A247C: cyc -= 2; { u32 t = r14 + 200; r14 = 0x80A247Fu; pc = t & ~1u; goto out; }
L_80A247E: cyc -= 2; { pc = 0x80A24D6u; goto out; }
    pc = 0x80A2480u; goto out;
bad:
    cpu_fatal("entrada desconocida", pc);
out:
    SAVE(); G.pc = pc; G.cyc = cyc;
}

void rec_8773(void)
{
    REGS();
    switch (pc) {
    case 0x80A2484u: goto L_80A2484;
    case 0x80A2486u: goto L_80A2486;
    case 0x80A2488u: goto L_80A2488;
    case 0x80A248Au: goto L_80A248A;
    case 0x80A248Cu: goto L_80A248C;
    case 0x80A248Eu: goto L_80A248E;
    case 0x80A2490u: goto L_80A2490;
    case 0x80A2492u: goto L_80A2492;
    case 0x80A2494u: goto L_80A2494;
    case 0x80A2496u: goto L_80A2496;
    case 0x80A2498u: goto L_80A2498;
    case 0x80A249Au: goto L_80A249A;
    case 0x80A249Cu: goto L_80A249C;
    case 0x80A249Eu: goto L_80A249E;
    case 0x80A24A0u: goto L_80A24A0;
    case 0x80A24A2u: goto L_80A24A2;
    case 0x80A24A4u: goto L_80A24A4;
    case 0x80A24A6u: goto L_80A24A6;
    case 0x80A24A8u: goto L_80A24A8;
    case 0x80A24AAu: goto L_80A24AA;
    default: goto bad;
    }
L_80A2484: cyc -= 2; r5 = ldr16(r4 + 50);
L_80A2486: cyc -= 2; ADDS(r0, r4, 0x0u);
L_80A2488: cyc -= 2; r14 = 0x806E48Cu;
L_80A248A: cyc -= 2; { u32 t = r14 + 3152; r14 = 0x80A248Du; pc = t & ~1u; goto out; }
L_80A248C: cyc -= 2; r1 = ldr16(r4 + 50);
L_80A248E: cyc -= 2; { u32 v = r5; fc = (v >> 16) & 1; r0 = v << 16; NZ(r0); }
L_80A2490: cyc -= 2; { u32 v = r0; fc = (v >> 15) & 1; r0 = (u32)((s32)v >> 16); NZ(r0); }
L_80A2492: cyc -= 2; SUBS(r1, r1, r0);
L_80A2494: cyc -= 2; { u32 v = r1; fc = (v >> 16) & 1; r1 = v << 16; NZ(r1); }
L_80A2496: cyc -= 2; { u32 v = r1; fc = (v >> 15) & 1; r1 = (u32)((s32)v >> 16); NZ(r1); }
L_80A2498: cyc -= 2; CMP(r1, 0x0u);
L_80A249A: cyc -= 2; if (fz) { pc = 0x80A24D6u; goto out; }
L_80A249C: cyc -= 2; CMP(r6, 0x0u);
L_80A249E: cyc -= 2; if (fz) { pc = 0x80A24D6u; goto out; }
L_80A24A0: cyc -= 2; r0 = 0x3001160u;
L_80A24A2: cyc -= 2; { u32 v = r1; fc = (v >> 24) & 1; r1 = v << 8; NZ(r1); }
L_80A24A4: cyc -= 2; r2 = 0x10u; NZ(r2);
L_80A24A6: cyc -= 2; r14 = 0x80044AAu;
L_80A24A8: cyc -= 2; { u32 t = r14 + 156; r14 = 0x80A24ABu; pc = t & ~1u; goto out; }
L_80A24AA: cyc -= 2; { pc = 0x80A24D6u; goto out; }
    pc = 0x80A24ACu; goto out;
bad:
    cpu_fatal("entrada desconocida", pc);
out:
    SAVE(); G.pc = pc; G.cyc = cyc;
}

void rec_8774(void)
{
    REGS();
    switch (pc) {
    case 0x80A24B0u: goto L_80A24B0;
    case 0x80A24B2u: goto L_80A24B2;
    case 0x80A24B4u: goto L_80A24B4;
    case 0x80A24B6u: goto L_80A24B6;
    case 0x80A24B8u: goto L_80A24B8;
    case 0x80A24BAu: goto L_80A24BA;
    case 0x80A24BCu: goto L_80A24BC;
    case 0x80A24BEu: goto L_80A24BE;
    case 0x80A24C0u: goto L_80A24C0;
    case 0x80A24C2u: goto L_80A24C2;
    case 0x80A24C4u: goto L_80A24C4;
    case 0x80A24C6u: goto L_80A24C6;
    case 0x80A24C8u: goto L_80A24C8;
    case 0x80A24CAu: goto L_80A24CA;
    case 0x80A24CCu: goto L_80A24CC;
    case 0x80A24CEu: goto L_80A24CE;
    case 0x80A24D0u: goto L_80A24D0;
    case 0x80A24D2u: goto L_80A24D2;
    case 0x80A24D4u: goto L_80A24D4;
    case 0x80A24D6u: goto L_80A24D6;
    default: goto bad;
    }
L_80A24B0: cyc -= 2; r5 = ldr16(r4 + 46);
L_80A24B2: cyc -= 2; ADDS(r0, r4, 0x0u);
L_80A24B4: cyc -= 2; r14 = 0x806E4B8u;
L_80A24B6: cyc -= 2; { u32 t = r14 + 3108; r14 = 0x80A24B9u; pc = t & ~1u; goto out; }
L_80A24B8: cyc -= 2; r1 = ldr16(r4 + 46);
L_80A24BA: cyc -= 2; { u32 v = r5; fc = (v >> 16) & 1; r0 = v << 16; NZ(r0); }
L_80A24BC: cyc -= 2; { u32 v = r0; fc = (v >> 15) & 1; r0 = (u32)((s32)v >> 16); NZ(r0); }
L_80A24BE: cyc -= 2; SUBS(r0, r0, r1);
L_80A24C0: cyc -= 2; { u32 v = r0; fc = (v >> 16) & 1; r0 = v << 16; NZ(r0); }
L_80A24C2: cyc -= 2; { u32 v = r0; fc = (v >> 15) & 1; r1 = (u32)((s32)v >> 16); NZ(r1); }
L_80A24C4: cyc -= 2; CMP(r1, 0x0u);
L_80A24C6: cyc -= 2; if (fz) goto L_80A24D6;
L_80A24C8: cyc -= 2; CMP(r6, 0x0u);
L_80A24CA: cyc -= 2; if (fz) goto L_80A24D6;
L_80A24CC: cyc -= 2; r0 = 0x3001160u;
L_80A24CE: cyc -= 2; { u32 v = r1; fc = (v >> 24) & 1; r1 = v << 8; NZ(r1); }
L_80A24D0: cyc -= 2; r2 = 0x18u; NZ(r2);
L_80A24D2: cyc -= 2; r14 = 0x80044D6u;
L_80A24D4: cyc -= 2; { u32 t = r14 + 112; r14 = 0x80A24D7u; pc = t & ~1u; goto out; }
L_80A24D6: cyc -= 2; { u32 ea = r13 & ~3u; r4 = rd32(ea); ea += 4; r5 = rd32(ea); ea += 4; r6 = rd32(ea); ea += 4; pc = rd32(ea) & ~1u; ea += 4; r13 = ea; goto out; }
    pc = 0x80A24D8u; goto out;
bad:
    cpu_fatal("entrada desconocida", pc);
out:
    SAVE(); G.pc = pc; G.cyc = cyc;
}

void rec_8775(void)
{
    REGS();
    switch (pc) {
    case 0x80A24DCu: goto L_80A24DC;
    case 0x80A24DEu: goto L_80A24DE;
    case 0x80A24E0u: goto L_80A24E0;
    case 0x80A24E2u: goto L_80A24E2;
    case 0x80A24E4u: goto L_80A24E4;
    case 0x80A24E6u: goto L_80A24E6;
    case 0x80A24E8u: goto L_80A24E8;
    case 0x80A24EAu: goto L_80A24EA;
    case 0x80A24ECu: goto L_80A24EC;
    case 0x80A24EEu: goto L_80A24EE;
    case 0x80A24F0u: goto L_80A24F0;
    case 0x80A24F2u: goto L_80A24F2;
    case 0x80A24F4u: goto L_80A24F4;
    case 0x80A24F6u: goto L_80A24F6;
    case 0x80A24F8u: goto L_80A24F8;
    case 0x80A24FAu: goto L_80A24FA;
    case 0x80A24FCu: goto L_80A24FC;
    case 0x80A24FEu: goto L_80A24FE;
    case 0x80A2500u: goto L_80A2500;
    case 0x80A2502u: goto L_80A2502;
    case 0x80A2504u: goto L_80A2504;
    case 0x80A2506u: goto L_80A2506;
    case 0x80A2508u: goto L_80A2508;
    case 0x80A250Au: goto L_80A250A;
    case 0x80A250Cu: goto L_80A250C;
    case 0x80A250Eu: goto L_80A250E;
    case 0x80A2510u: goto L_80A2510;
    case 0x80A2512u: goto L_80A2512;
    case 0x80A2514u: goto L_80A2514;
    default: goto bad;
    }
L_80A24DC: cyc -= 2; { r13 -= 12; u32 ea = r13 & ~3u; w32(ea, r4); ea += 4; w32(ea, r5); ea += 4; w32(ea, r14); ea += 4; }
L_80A24DE: cyc -= 2; ADDS(r4, r0, 0x0u);
L_80A24E0: cyc -= 2; ADDS(r5, r1, 0x0u);
L_80A24E2: cyc -= 2; r3 = ldr32(r5 + 0);
L_80A24E4: cyc -= 2; CMP(r3, 0x0u);
L_80A24E6: cyc -= 2; if (fz) goto L_80A2514;
L_80A24E8: cyc -= 2; r0 = ldr16(r3 + 0);
L_80A24EA: cyc -= 2; CMP(r0, 0xFEu);
L_80A24EC: cyc -= 2; if (!fz) goto L_80A24F8;
L_80A24EE: cyc -= 2; r1 = ldr16(r3 + 2);
L_80A24F0: cyc -= 2; { u32 v = r1; fc = (v >> 31) & 1; r0 = v << 1; NZ(r0); }
L_80A24F2: cyc -= 2; ADDS(r0, r0, r1);
L_80A24F4: cyc -= 2; { u32 v = r0; fc = (v >> 31) & 1; r0 = v << 1; NZ(r0); }
L_80A24F6: cyc -= 2; SUBS(r3, r3, r0);
L_80A24F8: cyc -= 2; r0 = ldr16(r3 + 0);
L_80A24FA: cyc -= 2; CMP(r0, 0xFFu);
L_80A24FC: cyc -= 2; if (!fz) goto L_80A2506;
L_80A24FE: cyc -= 2; r0 = 0xFFu; NZ(r0);
L_80A2500: cyc -= 2; w8(r4 + 21, r0);
L_80A2502: cyc -= 2; r0 = 0x0u; NZ(r0);
L_80A2504: cyc -= 2; goto L_80A250A;
L_80A2506: cyc -= 2; w8(r4 + 21, r0);
L_80A2508: cyc -= 2; r0 = ldr16(r3 + 4);
L_80A250A: cyc -= 2; w16(r4 + 36, r0);
L_80A250C: cyc -= 2; r0 = ldr16(r3 + 2);
L_80A250E: cyc -= 2; w16(r2 + 0, r0);
L_80A2510: cyc -= 2; ADDS(r0, r3, 0x6u);
L_80A2512: cyc -= 2; w32(r5 + 0, r0);
L_80A2514: cyc -= 2; { u32 ea = r13 & ~3u; r4 = rd32(ea); ea += 4; r5 = rd32(ea); ea += 4; pc = rd32(ea) & ~1u; ea += 4; r13 = ea; goto out; }
    pc = 0x80A2516u; goto out;
bad:
    cpu_fatal("entrada desconocida", pc);
out:
    SAVE(); G.pc = pc; G.cyc = cyc;
}

void rec_8776(void)
{
    REGS();
    switch (pc) {
    case 0x80A2518u: goto L_80A2518;
    case 0x80A251Au: goto L_80A251A;
    case 0x80A251Cu: goto L_80A251C;
    case 0x80A251Eu: goto L_80A251E;
    case 0x80A2520u: goto L_80A2520;
    case 0x80A2522u: goto L_80A2522;
    case 0x80A2524u: goto L_80A2524;
    case 0x80A2526u: goto L_80A2526;
    case 0x80A2528u: goto L_80A2528;
    case 0x80A252Au: goto L_80A252A;
    case 0x80A252Cu: goto L_80A252C;
    case 0x80A252Eu: goto L_80A252E;
    case 0x80A2530u: goto L_80A2530;
    case 0x80A2532u: goto L_80A2532;
    case 0x80A2534u: goto L_80A2534;
    case 0x80A2536u: goto L_80A2536;
    case 0x80A2538u: goto L_80A2538;
    case 0x80A253Au: goto L_80A253A;
    case 0x80A253Cu: goto L_80A253C;
    case 0x80A253Eu: goto L_80A253E;
    case 0x80A2540u: goto L_80A2540;
    case 0x80A2542u: goto L_80A2542;
    case 0x80A2544u: goto L_80A2544;
    case 0x80A2546u: goto L_80A2546;
    default: goto bad;
    }
L_80A2518: cyc -= 2; { r13 -= 8; u32 ea = r13 & ~3u; w32(ea, r4); ea += 4; w32(ea, r14); ea += 4; }
L_80A251A: cyc -= 2; ADDS(r4, r1, 0x0u);
L_80A251C: cyc -= 2; ADDS(r3, r2, 0x0u);
L_80A251E: cyc -= 2; r1 = 0x0u; NZ(r1);
L_80A2520: cyc -= 2; ADDS(r2, r4, 0x0u);
L_80A2522: cyc -= 2; r14 = 0x80A2526u;
L_80A2524: cyc -= 2; { u32 t = r14 + 34; r14 = 0x80A2527u; pc = t & ~1u; goto out; }
L_80A2526: cyc -= 2; { u32 ea = r13 & ~3u; r4 = rd32(ea); ea += 4; pc = rd32(ea) & ~1u; ea += 4; r13 = ea; goto out; }
L_80A2528: cyc -= 2; { r13 -= 8; u32 ea = r13 & ~3u; w32(ea, r4); ea += 4; w32(ea, r14); ea += 4; }
L_80A252A: cyc -= 2; ADDS(r4, r1, 0x0u);
L_80A252C: cyc -= 2; ADDS(r3, r2, 0x0u);
L_80A252E: cyc -= 2; r1 = 0x1u; NZ(r1);
L_80A2530: cyc -= 2; ADDS(r2, r4, 0x0u);
L_80A2532: cyc -= 2; r14 = 0x80A2536u;
L_80A2534: cyc -= 2; { u32 t = r14 + 18; r14 = 0x80A2537u; pc = t & ~1u; goto out; }
L_80A2536: cyc -= 2; { u32 ea = r13 & ~3u; r4 = rd32(ea); ea += 4; pc = rd32(ea) & ~1u; ea += 4; r13 = ea; goto out; }
L_80A2538: cyc -= 2; { r13 -= 8; u32 ea = r13 & ~3u; w32(ea, r4); ea += 4; w32(ea, r14); ea += 4; }
L_80A253A: cyc -= 2; ADDS(r4, r1, 0x0u);
L_80A253C: cyc -= 2; ADDS(r3, r2, 0x0u);
L_80A253E: cyc -= 2; r1 = 0x2u; NZ(r1);
L_80A2540: cyc -= 2; ADDS(r2, r4, 0x0u);
L_80A2542: cyc -= 2; r14 = 0x80A2546u;
L_80A2544: cyc -= 2; { u32 t = r14 + 2; r14 = 0x80A2547u; pc = t & ~1u; goto out; }
L_80A2546: cyc -= 2; { u32 ea = r13 & ~3u; r4 = rd32(ea); ea += 4; pc = rd32(ea) & ~1u; ea += 4; r13 = ea; goto out; }
    pc = 0x80A2548u; goto out;
bad:
    cpu_fatal("entrada desconocida", pc);
out:
    SAVE(); G.pc = pc; G.cyc = cyc;
}

void rec_8777(void)
{
    REGS();
    switch (pc) {
    case 0x80A2548u: goto L_80A2548;
    case 0x80A254Au: goto L_80A254A;
    case 0x80A254Cu: goto L_80A254C;
    case 0x80A254Eu: goto L_80A254E;
    case 0x80A2550u: goto L_80A2550;
    case 0x80A2552u: goto L_80A2552;
    case 0x80A2554u: goto L_80A2554;
    case 0x80A2556u: goto L_80A2556;
    case 0x80A2558u: goto L_80A2558;
    case 0x80A255Au: goto L_80A255A;
    case 0x80A255Cu: goto L_80A255C;
    case 0x80A255Eu: goto L_80A255E;
    case 0x80A2560u: goto L_80A2560;
    case 0x80A2562u: goto L_80A2562;
    case 0x80A2564u: goto L_80A2564;
    case 0x80A2566u: goto L_80A2566;
    case 0x80A2568u: goto L_80A2568;
    case 0x80A256Au: goto L_80A256A;
    case 0x80A256Cu: goto L_80A256C;
    case 0x80A256Eu: goto L_80A256E;
    case 0x80A2570u: goto L_80A2570;
    case 0x80A2572u: goto L_80A2572;
    case 0x80A2574u: goto L_80A2574;
    case 0x80A2576u: goto L_80A2576;
    case 0x80A2578u: goto L_80A2578;
    case 0x80A257Au: goto L_80A257A;
    case 0x80A257Cu: goto L_80A257C;
    case 0x80A257Eu: goto L_80A257E;
    case 0x80A2580u: goto L_80A2580;
    case 0x80A2582u: goto L_80A2582;
    case 0x80A2584u: goto L_80A2584;
    case 0x80A2586u: goto L_80A2586;
    case 0x80A2588u: goto L_80A2588;
    case 0x80A258Au: goto L_80A258A;
    case 0x80A258Cu: goto L_80A258C;
    default: goto bad;
    }
L_80A2548: cyc -= 2; { r13 -= 20; u32 ea = r13 & ~3u; w32(ea, r4); ea += 4; w32(ea, r5); ea += 4; w32(ea, r6); ea += 4; w32(ea, r7); ea += 4; w32(ea, r14); ea += 4; }
L_80A254A: cyc -= 2; ADDS(r5, r0, 0x0u);
L_80A254C: cyc -= 2; ADDS(r4, r1, 0x0u);
L_80A254E: cyc -= 2; ADDS(r6, r2, 0x0u);
L_80A2550: cyc -= 2; ADDS(r7, r3, 0x0u);
L_80A2552: cyc -= 2; r0 = 0x56u; NZ(r0);
L_80A2554: cyc -= 2; r1 = 0x0u; NZ(r1);
L_80A2556: cyc -= 2; ADDS(r2, r4, 0x0u);
L_80A2558: cyc -= 2; r14 = 0x80A155Cu;
L_80A255A: cyc -= 2; { u32 t = r14 + 3104; r14 = 0x80A255Du; pc = t & ~1u; goto out; }
L_80A255C: cyc -= 2; ADDS(r4, r0, 0x0u);
L_80A255E: cyc -= 2; CMP(r4, 0x0u);
L_80A2560: cyc -= 2; if (fz) goto L_80A258A;
L_80A2562: cyc -= 2; ADDS(r0, r5, 0x0u);
L_80A2564: cyc -= 2; ADDS(r1, r4, 0x0u);
L_80A2566: cyc -= 2; r14 = 0x806E56Au;
L_80A2568: cyc -= 2; { u32 t = r14 + 3834; r14 = 0x80A256Bu; pc = t & ~1u; goto out; }
L_80A256A: cyc -= 2; ADDS(r0, r5, 0x0u);
L_80A256C: cyc -= 2; ADDS(r1, r4, 0x0u);
L_80A256E: cyc -= 2; r14 = 0x806E572u;
L_80A2570: cyc -= 2; { u32 t = r14 + 3966; r14 = 0x80A2573u; pc = t & ~1u; goto out; }
L_80A2572: cyc -= 2; w32(r4 + 80, r5);
L_80A2574: cyc -= 2; ADDS(r0, r4, 0x0u);
L_80A2576: cyc -= 2; ADDS(r0, r0, 0x62u);
L_80A2578: cyc -= 2; w8(r0 + 0, r6);
L_80A257A: cyc -= 2; ADDS(r0, r0, 0x1u);
L_80A257C: cyc -= 2; w8(r0 + 0, r7);
L_80A257E: cyc -= 2; r1 = rd8(r5 + 17);
L_80A2580: cyc -= 2; { u32 v = r1; fc = (v >> 4) & 1; r1 = v << 28; NZ(r1); }
L_80A2582: cyc -= 2; { u32 v = r1; fc = (v >> 27) & 1; r1 = v >> 28; NZ(r1); }
L_80A2584: cyc -= 2; ADDS(r0, r4, 0x0u);
L_80A2586: cyc -= 2; r14 = 0x805D58Au;
L_80A2588: cyc -= 2; { u32 t = r14 + 2206; r14 = 0x80A258Bu; pc = t & ~1u; goto out; }
L_80A258A: cyc -= 2; ADDS(r0, r4, 0x0u);
L_80A258C: cyc -= 2; { u32 ea = r13 & ~3u; r4 = rd32(ea); ea += 4; r5 = rd32(ea); ea += 4; r6 = rd32(ea); ea += 4; r7 = rd32(ea); ea += 4; pc = rd32(ea) & ~1u; ea += 4; r13 = ea; goto out; }
    pc = 0x80A258Eu; goto out;
bad:
    cpu_fatal("entrada desconocida", pc);
out:
    SAVE(); G.pc = pc; G.cyc = cyc;
}

void rec_8778(void)
{
    REGS();
    switch (pc) {
    case 0x80A2590u: goto L_80A2590;
    case 0x80A2592u: goto L_80A2592;
    case 0x80A2594u: goto L_80A2594;
    case 0x80A2596u: goto L_80A2596;
    case 0x80A2598u: goto L_80A2598;
    case 0x80A259Au: goto L_80A259A;
    case 0x80A259Cu: goto L_80A259C;
    case 0x80A259Eu: goto L_80A259E;
    case 0x80A25A0u: goto L_80A25A0;
    case 0x80A25A2u: goto L_80A25A2;
    case 0x80A25A4u: goto L_80A25A4;
    case 0x80A25A6u: goto L_80A25A6;
    case 0x80A25A8u: goto L_80A25A8;
    case 0x80A25AAu: goto L_80A25AA;
    case 0x80A25ACu: goto L_80A25AC;
    case 0x80A25AEu: goto L_80A25AE;
    default: goto bad;
    }
L_80A2590: cyc -= 2; { r13 -= 4; u32 ea = r13 & ~3u; w32(ea, r14); ea += 4; }
L_80A2592: cyc -= 2; ADDS(r2, r0, 0x0u);
L_80A2594: cyc -= 2; r0 = ldr32(r2 + 108);
L_80A2596: cyc -= 2; CMP(r0, 0x0u);
L_80A2598: cyc -= 2; if (fz) goto L_80A259E;
L_80A259A: cyc -= 2; SUBS(r0, r0, 0x1u);
L_80A259C: cyc -= 2; w32(r2 + 108, r0);
L_80A259E: cyc -= 2; r0 = 0x812690Cu;
L_80A25A0: cyc -= 2; r1 = rd8(r2 + 12);
L_80A25A2: cyc -= 2; { u32 v = r1; fc = (v >> 30) & 1; r1 = v << 2; NZ(r1); }
L_80A25A4: cyc -= 2; ADDS(r1, r1, r0);
L_80A25A6: cyc -= 2; r1 = ldr32(r1 + 0);
L_80A25A8: cyc -= 2; ADDS(r0, r2, 0x0u);
L_80A25AA: cyc -= 2; r14 = 0x80005AEu;
L_80A25AC: cyc -= 2; { u32 t = r14 + 2446; r14 = 0x80A25AFu; pc = t & ~1u; goto out; }
L_80A25AE: cyc -= 2; { u32 ea = r13 & ~3u; pc = rd32(ea) & ~1u; ea += 4; r13 = ea; goto out; }
    pc = 0x80A25B0u; goto out;
bad:
    cpu_fatal("entrada desconocida", pc);
out:
    SAVE(); G.pc = pc; G.cyc = cyc;
}

void rec_8779(void)
{
    REGS();
    switch (pc) {
    case 0x80A25B4u: goto L_80A25B4;
    case 0x80A25B6u: goto L_80A25B6;
    case 0x80A25B8u: goto L_80A25B8;
    case 0x80A25BAu: goto L_80A25BA;
    case 0x80A25BCu: goto L_80A25BC;
    case 0x80A25BEu: goto L_80A25BE;
    case 0x80A25C0u: goto L_80A25C0;
    case 0x80A25C2u: goto L_80A25C2;
    case 0x80A25C4u: goto L_80A25C4;
    case 0x80A25C6u: goto L_80A25C6;
    case 0x80A25C8u: goto L_80A25C8;
    case 0x80A25CAu: goto L_80A25CA;
    case 0x80A25CCu: goto L_80A25CC;
    case 0x80A25CEu: goto L_80A25CE;
    case 0x80A25D0u: goto L_80A25D0;
    case 0x80A25D2u: goto L_80A25D2;
    case 0x80A25D4u: goto L_80A25D4;
    case 0x80A25D6u: goto L_80A25D6;
    case 0x80A25D8u: goto L_80A25D8;
    case 0x80A25DAu: goto L_80A25DA;
    case 0x80A25DCu: goto L_80A25DC;
    case 0x80A25DEu: goto L_80A25DE;
    case 0x80A25E0u: goto L_80A25E0;
    case 0x80A25E2u: goto L_80A25E2;
    case 0x80A25E4u: goto L_80A25E4;
    case 0x80A25E6u: goto L_80A25E6;
    case 0x80A25E8u: goto L_80A25E8;
    case 0x80A25EAu: goto L_80A25EA;
    default: goto bad;
    }
L_80A25B4: cyc -= 2; { r13 -= 8; u32 ea = r13 & ~3u; w32(ea, r4); ea += 4; w32(ea, r14); ea += 4; }
L_80A25B6: cyc -= 2; ADDS(r4, r0, 0x0u);
L_80A25B8: cyc -= 2; r0 = 0x3003F80u;
L_80A25BA: cyc -= 2; w32(r0 + 44, r4);
L_80A25BC: cyc -= 2; r2 = 0x0u; NZ(r2);
L_80A25BE: cyc -= 2; r0 = 0x1u; NZ(r0);
L_80A25C0: cyc -= 2; w8(r4 + 12, r0);
L_80A25C2: cyc -= 2; r1 = rd8(r4 + 17);
L_80A25C4: cyc -= 2; SUBS(r0, r0, 0x11u);
L_80A25C6: cyc -= 2; r0 &= r1; NZ(r0);
L_80A25C8: cyc -= 2; r1 = 0x6u; NZ(r1);
L_80A25CA: cyc -= 2; r0 |= r1; NZ(r0);
L_80A25CC: cyc -= 2; w8(r4 + 17, r0);
L_80A25CE: cyc -= 2; r0 = 0xFFu; NZ(r0);
L_80A25D0: cyc -= 2; w8(r4 + 30, r0);
L_80A25D2: cyc -= 2; ADDS(r0, r4, 0x0u);
L_80A25D4: cyc -= 2; ADDS(r0, r0, 0x68u);
L_80A25D6: cyc -= 2; r0 = rd8(r0 + 0);
L_80A25D8: cyc -= 2; CMP(r0, 0xEu);
L_80A25DA: cyc -= 2; if (!fz) { pc = 0x80A25F4u; goto out; }
L_80A25DC: cyc -= 2; r0 = 0x27u; NZ(r0);
L_80A25DE: cyc -= 2; w32(r4 + 112, r0);
L_80A25E0: cyc -= 2; r1 = 0x8126914u;
L_80A25E2: cyc -= 2; r0 = rd8(r1 + 1);
L_80A25E4: cyc -= 2; w32(r4 + 120, r0);
L_80A25E6: cyc -= 2; w32(r4 + 116, r2);
L_80A25E8: cyc -= 2; w32(r4 + 124, r1);
L_80A25EA: cyc -= 2; { pc = 0x80A25F6u; goto out; }
    pc = 0x80A25ECu; goto out;
bad:
    cpu_fatal("entrada desconocida", pc);
out:
    SAVE(); G.pc = pc; G.cyc = cyc;
}

void rec_8780(void)
{
    REGS();
    switch (pc) {
    case 0x80A25F4u: goto L_80A25F4;
    case 0x80A25F6u: goto L_80A25F6;
    case 0x80A25F8u: goto L_80A25F8;
    case 0x80A25FAu: goto L_80A25FA;
    case 0x80A25FCu: goto L_80A25FC;
    case 0x80A25FEu: goto L_80A25FE;
    case 0x80A2600u: goto L_80A2600;
    case 0x80A2602u: goto L_80A2602;
    case 0x80A2604u: goto L_80A2604;
    case 0x80A2606u: goto L_80A2606;
    case 0x80A2608u: goto L_80A2608;
    case 0x80A260Au: goto L_80A260A;
    case 0x80A260Cu: goto L_80A260C;
    case 0x80A260Eu: goto L_80A260E;
    case 0x80A2610u: goto L_80A2610;
    case 0x80A2612u: goto L_80A2612;
    case 0x80A2614u: goto L_80A2614;
    case 0x80A2616u: goto L_80A2616;
    default: goto bad;
    }
L_80A25F4: cyc -= 2; w32(r4 + 112, r2);
L_80A25F6: cyc -= 2; r0 = 0x3001160u;
L_80A25F8: cyc -= 2; r1 = rd8(r0 + 20);
L_80A25FA: cyc -= 2; r0 = 0xEu; NZ(r0);
L_80A25FC: cyc -= 2; r0 &= r1; NZ(r0);
L_80A25FE: cyc -= 2; w8(r4 + 20, r0);
L_80A2600: cyc -= 2; ADDS(r0, r4, 0x0u);
L_80A2602: cyc -= 2; r14 = 0x8078606u;
L_80A2604: cyc -= 2; { u32 t = r14 + 4094; r14 = 0x80A2607u; pc = t & ~1u; goto out; }
L_80A2606: cyc -= 2; ADDS(r0, r4, 0x0u);
L_80A2608: cyc -= 2; r1 = 0x1u; NZ(r1);
L_80A260A: cyc -= 2; r2 = 0x3u; NZ(r2);
L_80A260C: cyc -= 2; r14 = 0x80AD610u;
L_80A260E: cyc -= 2; { u32 t = r14 + 372; r14 = 0x80A2611u; pc = t & ~1u; goto out; }
L_80A2610: cyc -= 2; ADDS(r0, r4, 0x0u);
L_80A2612: cyc -= 2; r14 = 0x80A2616u;
L_80A2614: cyc -= 2; { u32 t = r14 + 6; r14 = 0x80A2617u; pc = t & ~1u; goto out; }
L_80A2616: cyc -= 2; { u32 ea = r13 & ~3u; r4 = rd32(ea); ea += 4; pc = rd32(ea) & ~1u; ea += 4; r13 = ea; goto out; }
    pc = 0x80A2618u; goto out;
bad:
    cpu_fatal("entrada desconocida", pc);
out:
    SAVE(); G.pc = pc; G.cyc = cyc;
}

void rec_8781(void)
{
    REGS();
    switch (pc) {
    case 0x80A261Cu: goto L_80A261C;
    case 0x80A261Eu: goto L_80A261E;
    case 0x80A2620u: goto L_80A2620;
    case 0x80A2622u: goto L_80A2622;
    case 0x80A2624u: goto L_80A2624;
    case 0x80A2626u: goto L_80A2626;
    case 0x80A2628u: goto L_80A2628;
    case 0x80A262Au: goto L_80A262A;
    case 0x80A262Cu: goto L_80A262C;
    case 0x80A262Eu: goto L_80A262E;
    case 0x80A2630u: goto L_80A2630;
    case 0x80A2632u: goto L_80A2632;
    case 0x80A2634u: goto L_80A2634;
    case 0x80A2636u: goto L_80A2636;
    case 0x80A2638u: goto L_80A2638;
    case 0x80A263Au: goto L_80A263A;
    case 0x80A263Cu: goto L_80A263C;
    case 0x80A263Eu: goto L_80A263E;
    case 0x80A2640u: goto L_80A2640;
    case 0x80A2642u: goto L_80A2642;
    case 0x80A2644u: goto L_80A2644;
    case 0x80A2646u: goto L_80A2646;
    case 0x80A2648u: goto L_80A2648;
    case 0x80A264Au: goto L_80A264A;
    case 0x80A264Cu: goto L_80A264C;
    case 0x80A264Eu: goto L_80A264E;
    case 0x80A2650u: goto L_80A2650;
    case 0x80A2652u: goto L_80A2652;
    case 0x80A2654u: goto L_80A2654;
    case 0x80A2656u: goto L_80A2656;
    case 0x80A2658u: goto L_80A2658;
    case 0x80A265Au: goto L_80A265A;
    case 0x80A265Cu: goto L_80A265C;
    case 0x80A265Eu: goto L_80A265E;
    case 0x80A2660u: goto L_80A2660;
    case 0x80A2662u: goto L_80A2662;
    case 0x80A2664u: goto L_80A2664;
    case 0x80A2666u: goto L_80A2666;
    case 0x80A2668u: goto L_80A2668;
    case 0x80A266Au: goto L_80A266A;
    case 0x80A266Cu: goto L_80A266C;
    case 0x80A266Eu: goto L_80A266E;
    case 0x80A2670u: goto L_80A2670;
    case 0x80A2672u: goto L_80A2672;
    case 0x80A2674u: goto L_80A2674;
    case 0x80A2676u: goto L_80A2676;
    case 0x80A2678u: goto L_80A2678;
    case 0x80A267Au: goto L_80A267A;
    case 0x80A267Cu: goto L_80A267C;
    case 0x80A267Eu: goto L_80A267E;
    case 0x80A2680u: goto L_80A2680;
    case 0x80A2682u: goto L_80A2682;
    case 0x80A2684u: goto L_80A2684;
    case 0x80A2686u: goto L_80A2686;
    case 0x80A2688u: goto L_80A2688;
    case 0x80A268Au: goto L_80A268A;
    case 0x80A268Cu: goto L_80A268C;
    case 0x80A268Eu: goto L_80A268E;
    case 0x80A2690u: goto L_80A2690;
    case 0x80A2692u: goto L_80A2692;
    case 0x80A2694u: goto L_80A2694;
    case 0x80A2696u: goto L_80A2696;
    case 0x80A2698u: goto L_80A2698;
    case 0x80A269Au: goto L_80A269A;
    case 0x80A269Cu: goto L_80A269C;
    case 0x80A269Eu: goto L_80A269E;
    case 0x80A26A0u: goto L_80A26A0;
    case 0x80A26A2u: goto L_80A26A2;
    case 0x80A26A4u: goto L_80A26A4;
    case 0x80A26A6u: goto L_80A26A6;
    case 0x80A26A8u: goto L_80A26A8;
    case 0x80A26AAu: goto L_80A26AA;
    default: goto bad;
    }
L_80A261C: cyc -= 2; { r13 -= 20; u32 ea = r13 & ~3u; w32(ea, r4); ea += 4; w32(ea, r5); ea += 4; w32(ea, r6); ea += 4; w32(ea, r7); ea += 4; w32(ea, r14); ea += 4; }
L_80A261E: cyc -= 2; ADDS(r4, r0, 0x0u);
L_80A2620: cyc -= 2; r0 = 0x3001160u;
L_80A2622: cyc -= 2; r12 = r0;
L_80A2624: cyc -= 2; r1 = r12;
L_80A2626: cyc -= 2; ADDS(r1, r1, 0x3Du);
L_80A2628: cyc -= 2; r0 = rd8(r1 + 0);
L_80A262A: cyc -= 2; { u32 v = r0; fc = (v >> 8) & 1; r0 = v << 24; NZ(r0); }
L_80A262C: cyc -= 2; CMP(r0, 0x0u);
L_80A262E: cyc -= 2; if (fz) goto L_80A2636;
L_80A2630: cyc -= 2; { u32 v = r0; fc = (v >> 23) & 1; r0 = v >> 24; NZ(r0); }
L_80A2632: cyc -= 2; CMP(r0, 0x81u);
L_80A2634: cyc -= 2; if (!fz) goto L_80A265C;
L_80A2636: cyc -= 2; ADDS(r5, r4, 0x0u);
L_80A2638: cyc -= 2; ADDS(r5, r5, 0x3Du);
L_80A263A: cyc -= 2; r0 = rd8(r5 + 0);
L_80A263C: cyc -= 2; r2 = 0x0u; NZ(r2);
L_80A263E: cyc -= 2; w8(r1 + 0, r0);
L_80A2640: cyc -= 2; ADDS(r0, r4, 0x0u);
L_80A2642: cyc -= 2; ADDS(r0, r0, 0x3Eu);
L_80A2644: cyc -= 2; r0 = rd8(r0 + 0);
L_80A2646: cyc -= 2; r1 = r12;
L_80A2648: cyc -= 2; ADDS(r1, r1, 0x3Eu);
L_80A264A: cyc -= 2; w8(r1 + 0, r0);
L_80A264C: cyc -= 2; ADDS(r3, r4, 0x0u);
L_80A264E: cyc -= 2; ADDS(r3, r3, 0x42u);
L_80A2650: cyc -= 2; r1 = rd8(r3 + 0);
L_80A2652: cyc -= 2; r0 = r12;
L_80A2654: cyc -= 2; ADDS(r0, r0, 0x42u);
L_80A2656: cyc -= 2; w8(r0 + 0, r1);
L_80A2658: cyc -= 2; w8(r3 + 0, r2);
L_80A265A: cyc -= 2; w8(r5 + 0, r2);
L_80A265C: cyc -= 2; r0 = 0x3003F80u;
L_80A265E: cyc -= 2; r3 = rd8(r0 + 3);
L_80A2660: cyc -= 2; ADDS(r7, r0, 0x0u);
L_80A2662: cyc -= 2; CMP(r3, 0x0u);
L_80A2664: cyc -= 2; if (fz) { pc = 0x80A273Cu; goto out; }
L_80A2666: cyc -= 2; r0 = ldr32(r7 + 44);
L_80A2668: cyc -= 2; CMP(r4, r0);
L_80A266A: cyc -= 2; if (!fz) { pc = 0x80A273Cu; goto out; }
L_80A266C: cyc -= 2; r2 = 0x80u; NZ(r2);
L_80A266E: cyc -= 2; ADDS(r0, r2, 0x0u);
L_80A2670: cyc -= 2; r0 &= r3; NZ(r0);
L_80A2672: cyc -= 2; CMP(r0, 0x0u);
L_80A2674: cyc -= 2; if (fz) { pc = 0x80A26B8u; goto out; }
L_80A2676: cyc -= 2; r1 = 0x8126978u;
L_80A2678: cyc -= 2; r0 = rd8(r4 + 20);
L_80A267A: cyc -= 2; { u32 v = r0; fc = (v >> 0) & 1; r0 = v >> 1; NZ(r0); }
L_80A267C: cyc -= 2; { u32 v = r0; fc = (v >> 30) & 1; r0 = v << 2; NZ(r0); }
L_80A267E: cyc -= 2; ADDS(r0, r0, r1);
L_80A2680: cyc -= 2; r0 = ldr32(r0 + 0);
L_80A2682: cyc -= 2; w32(r4 + 72, r0);
L_80A2684: cyc -= 2; r0 = 0x3001160u;
L_80A2686: cyc -= 2; ADDS(r0, r0, 0x3Cu);
L_80A2688: cyc -= 2; r0 = rd8(r0 + 0);
L_80A268A: cyc -= 2; ADDS(r0, r0, 0x1u);
L_80A268C: cyc -= 2; r1 = 0x20u; NZ(r1);
L_80A268E: cyc -= 2; ADDS(r2, r4, 0x0u);
L_80A2690: cyc -= 2; ADDS(r2, r2, 0x3Cu);
L_80A2692: cyc -= 2; r0 |= r1; NZ(r0);
L_80A2694: cyc -= 2; w8(r2 + 0, r0);
L_80A2696: cyc -= 2; r1 = rd8(r4 + 16);
L_80A2698: cyc -= 2; r0 = 0x80u; NZ(r0);
L_80A269A: cyc -= 2; r0 |= r1; NZ(r0);
L_80A269C: cyc -= 2; w8(r4 + 16, r0);
L_80A269E: cyc -= 2; r0 = 0x7Fu; NZ(r0);
L_80A26A0: cyc -= 2; r0 &= r3; NZ(r0);
L_80A26A2: cyc -= 2; w8(r7 + 3, r0);
L_80A26A4: cyc -= 2; ADDS(r0, r4, 0x0u);
L_80A26A6: cyc -= 2; r14 = 0x80176AAu;
L_80A26A8: cyc -= 2; { u32 t = r14 + 114; r14 = 0x80A26ABu; pc = t & ~1u; goto out; }
L_80A26AA: cyc -= 2; { pc = 0x80A274Cu; goto out; }
    pc = 0x80A26ACu; goto out;
bad:
    cpu_fatal("entrada desconocida", pc);
out:
    SAVE(); G.pc = pc; G.cyc = cyc;
}

void rec_8782(void)
{
    REGS();
    switch (pc) {
    case 0x80A26B8u: goto L_80A26B8;
    case 0x80A26BAu: goto L_80A26BA;
    case 0x80A26BCu: goto L_80A26BC;
    case 0x80A26BEu: goto L_80A26BE;
    case 0x80A26C0u: goto L_80A26C0;
    case 0x80A26C2u: goto L_80A26C2;
    case 0x80A26C4u: goto L_80A26C4;
    case 0x80A26C6u: goto L_80A26C6;
    case 0x80A26C8u: goto L_80A26C8;
    case 0x80A26CAu: goto L_80A26CA;
    case 0x80A26CCu: goto L_80A26CC;
    case 0x80A26CEu: goto L_80A26CE;
    case 0x80A26D0u: goto L_80A26D0;
    case 0x80A26D2u: goto L_80A26D2;
    case 0x80A26D4u: goto L_80A26D4;
    case 0x80A26D6u: goto L_80A26D6;
    case 0x80A26D8u: goto L_80A26D8;
    case 0x80A26DAu: goto L_80A26DA;
    case 0x80A26DCu: goto L_80A26DC;
    case 0x80A26DEu: goto L_80A26DE;
    case 0x80A26E0u: goto L_80A26E0;
    case 0x80A26E2u: goto L_80A26E2;
    case 0x80A26E4u: goto L_80A26E4;
    case 0x80A26E6u: goto L_80A26E6;
    case 0x80A26E8u: goto L_80A26E8;
    case 0x80A26EAu: goto L_80A26EA;
    case 0x80A26ECu: goto L_80A26EC;
    case 0x80A26EEu: goto L_80A26EE;
    case 0x80A26F0u: goto L_80A26F0;
    case 0x80A26F2u: goto L_80A26F2;
    case 0x80A26F4u: goto L_80A26F4;
    case 0x80A26F6u: goto L_80A26F6;
    case 0x80A26F8u: goto L_80A26F8;
    case 0x80A26FAu: goto L_80A26FA;
    case 0x80A26FCu: goto L_80A26FC;
    case 0x80A26FEu: goto L_80A26FE;
    case 0x80A2700u: goto L_80A2700;
    case 0x80A2702u: goto L_80A2702;
    case 0x80A2704u: goto L_80A2704;
    case 0x80A2706u: goto L_80A2706;
    case 0x80A2708u: goto L_80A2708;
    case 0x80A270Au: goto L_80A270A;
    case 0x80A270Cu: goto L_80A270C;
    case 0x80A270Eu: goto L_80A270E;
    case 0x80A2710u: goto L_80A2710;
    case 0x80A2712u: goto L_80A2712;
    case 0x80A2714u: goto L_80A2714;
    case 0x80A2716u: goto L_80A2716;
    case 0x80A2718u: goto L_80A2718;
    case 0x80A271Au: goto L_80A271A;
    case 0x80A271Cu: goto L_80A271C;
    case 0x80A271Eu: goto L_80A271E;
    case 0x80A2720u: goto L_80A2720;
    case 0x80A2722u: goto L_80A2722;
    case 0x80A2724u: goto L_80A2724;
    case 0x80A2726u: goto L_80A2726;
    case 0x80A2728u: goto L_80A2728;
    case 0x80A272Au: goto L_80A272A;
    case 0x80A272Cu: goto L_80A272C;
    case 0x80A272Eu: goto L_80A272E;
    case 0x80A2730u: goto L_80A2730;
    case 0x80A2732u: goto L_80A2732;
    case 0x80A2734u: goto L_80A2734;
    default: goto bad;
    }
L_80A26B8: cyc -= 2; ADDS(r0, r4, 0x0u);
L_80A26BA: cyc -= 2; ADDS(r0, r0, 0x41u);
L_80A26BC: cyc -= 2; r1 = rd8(r0 + 0);
L_80A26BE: cyc -= 2; ADDS(r0, r2, 0x0u);
L_80A26C0: cyc -= 2; r0 &= r1; NZ(r0);
L_80A26C2: cyc -= 2; CMP(r0, 0x0u);
L_80A26C4: cyc -= 2; if (fz) { pc = 0x80A274Cu; goto out; }
L_80A26C6: cyc -= 2; r0 = 0x7Fu; NZ(r0);
L_80A26C8: cyc -= 2; r0 &= r1; NZ(r0);
L_80A26CA: cyc -= 2; CMP(r0, 0x42u);
L_80A26CC: cyc -= 2; if (!fz) goto L_80A2722;
L_80A26CE: cyc -= 2; ADDS(r0, r4, 0x0u);
L_80A26D0: cyc -= 2; ADDS(r0, r0, 0x68u);
L_80A26D2: cyc -= 2; r1 = rd8(r0 + 0);
L_80A26D4: cyc -= 2; ADDS(r5, r0, 0x0u);
L_80A26D6: cyc -= 2; CMP(r1, 0xEu);
L_80A26D8: cyc -= 2; if (!fz) goto L_80A2722;
L_80A26DA: cyc -= 2; r0 = 0x40u; NZ(r0);
L_80A26DC: cyc -= 2; r0 &= r3; NZ(r0);
L_80A26DE: cyc -= 2; { u32 v = r0; fc = (v >> 8) & 1; r0 = v << 24; NZ(r0); }
L_80A26E0: cyc -= 2; { u32 v = r0; fc = (v >> 23) & 1; r6 = v >> 24; NZ(r6); }
L_80A26E2: cyc -= 2; CMP(r6, 0x0u);
L_80A26E4: cyc -= 2; if (!fz) goto L_80A2722;
L_80A26E6: cyc -= 2; r3 = rd8(r5 + 0);
L_80A26E8: cyc -= 2; r0 = 0x15u; NZ(r0);
L_80A26EA: cyc -= 2; r1 = 0x0u; NZ(r1);
L_80A26EC: cyc -= 2; r2 = 0x0u; NZ(r2);
L_80A26EE: cyc -= 2; r14 = 0x80766F2u;
L_80A26F0: cyc -= 2; { u32 t = r14 + 4082; r14 = 0x80A26F3u; pc = t & ~1u; goto out; }
L_80A26F2: cyc -= 2; ADDS(r1, r0, 0x0u);
L_80A26F4: cyc -= 2; w32(r4 + 84, r1);
L_80A26F6: cyc -= 2; CMP(r1, 0x0u);
L_80A26F8: cyc -= 2; if (fz) goto L_80A2710;
L_80A26FA: cyc -= 2; r0 = 0x1u; NZ(r0);
L_80A26FC: cyc -= 2; w8(r1 + 15, r0);
L_80A26FE: cyc -= 2; r2 = ldr32(r4 + 84);
L_80A2700: cyc -= 2; ADDS(r0, r4, 0x0u);
L_80A2702: cyc -= 2; ADDS(r0, r0, 0x3Eu);
L_80A2704: cyc -= 2; r0 = rd8(r0 + 0);
L_80A2706: cyc -= 2; r1 = 0x10u; NZ(r1);
L_80A2708: cyc -= 2; r0 ^= r1; NZ(r0);
L_80A270A: cyc -= 2; w8(r2 + 21, r0);
L_80A270C: cyc -= 2; r0 = ldr32(r4 + 84);
L_80A270E: cyc -= 2; w32(r0 + 80, r4);
L_80A2710: cyc -= 2; r1 = 0x8126958u;
L_80A2712: cyc -= 2; r0 = rd8(r1 + 1);
L_80A2714: cyc -= 2; w32(r4 + 120, r0);
L_80A2716: cyc -= 2; w32(r4 + 116, r6);
L_80A2718: cyc -= 2; w32(r4 + 124, r1);
L_80A271A: cyc -= 2; r0 = rd8(r7 + 3);
L_80A271C: cyc -= 2; r1 = 0x40u; NZ(r1);
L_80A271E: cyc -= 2; r0 |= r1; NZ(r0);
L_80A2720: cyc -= 2; w8(r7 + 3, r0);
L_80A2722: cyc -= 2; r0 = ldr32(r4 + 108);
L_80A2724: cyc -= 2; CMP(r0, 0x0u);
L_80A2726: cyc -= 2; if (!fz) { pc = 0x80A274Cu; goto out; }
L_80A2728: cyc -= 2; r0 = 0x8Cu; NZ(r0);
L_80A272A: cyc -= 2; { u32 v = r0; fc = (v >> 31) & 1; r0 = v << 1; NZ(r0); }
L_80A272C: cyc -= 2; r14 = 0x80A2730u;
L_80A272E: cyc -= 2; { u32 t = r14 + 848; r14 = 0x80A2731u; pc = t & ~1u; goto out; }
L_80A2730: cyc -= 2; r0 = 0x8u; NZ(r0);
L_80A2732: cyc -= 2; w32(r4 + 108, r0);
L_80A2734: cyc -= 2; { pc = 0x80A274Cu; goto out; }
    pc = 0x80A2736u; goto out;
bad:
    cpu_fatal("entrada desconocida", pc);
out:
    SAVE(); G.pc = pc; G.cyc = cyc;
}

void rec_8783(void)
{
    REGS();
    switch (pc) {
    case 0x80A273Cu: goto L_80A273C;
    case 0x80A273Eu: goto L_80A273E;
    case 0x80A2740u: goto L_80A2740;
    case 0x80A2742u: goto L_80A2742;
    case 0x80A2744u: goto L_80A2744;
    case 0x80A2746u: goto L_80A2746;
    case 0x80A2748u: goto L_80A2748;
    case 0x80A274Au: goto L_80A274A;
    case 0x80A274Cu: goto L_80A274C;
    case 0x80A274Eu: goto L_80A274E;
    case 0x80A2750u: goto L_80A2750;
    case 0x80A2752u: goto L_80A2752;
    case 0x80A2754u: goto L_80A2754;
    case 0x80A2756u: goto L_80A2756;
    case 0x80A2758u: goto L_80A2758;
    case 0x80A275Au: goto L_80A275A;
    case 0x80A275Cu: goto L_80A275C;
    case 0x80A275Eu: goto L_80A275E;
    case 0x80A2760u: goto L_80A2760;
    case 0x80A2762u: goto L_80A2762;
    case 0x80A2764u: goto L_80A2764;
    case 0x80A2766u: goto L_80A2766;
    case 0x80A2768u: goto L_80A2768;
    case 0x80A276Au: goto L_80A276A;
    case 0x80A276Cu: goto L_80A276C;
    case 0x80A276Eu: goto L_80A276E;
    case 0x80A2770u: goto L_80A2770;
    case 0x80A2772u: goto L_80A2772;
    case 0x80A2774u: goto L_80A2774;
    case 0x80A2776u: goto L_80A2776;
    case 0x80A2778u: goto L_80A2778;
    case 0x80A277Au: goto L_80A277A;
    case 0x80A277Cu: goto L_80A277C;
    case 0x80A277Eu: goto L_80A277E;
    case 0x80A2780u: goto L_80A2780;
    case 0x80A2782u: goto L_80A2782;
    case 0x80A2784u: goto L_80A2784;
    case 0x80A2786u: goto L_80A2786;
    case 0x80A2788u: goto L_80A2788;
    case 0x80A278Au: goto L_80A278A;
    case 0x80A278Cu: goto L_80A278C;
    case 0x80A278Eu: goto L_80A278E;
    case 0x80A2790u: goto L_80A2790;
    case 0x80A2792u: goto L_80A2792;
    case 0x80A2794u: goto L_80A2794;
    case 0x80A2796u: goto L_80A2796;
    case 0x80A2798u: goto L_80A2798;
    case 0x80A279Au: goto L_80A279A;
    case 0x80A279Cu: goto L_80A279C;
    case 0x80A279Eu: goto L_80A279E;
    case 0x80A27A0u: goto L_80A27A0;
    case 0x80A27A2u: goto L_80A27A2;
    case 0x80A27A4u: goto L_80A27A4;
    case 0x80A27A6u: goto L_80A27A6;
    case 0x80A27A8u: goto L_80A27A8;
    case 0x80A27AAu: goto L_80A27AA;
    case 0x80A27ACu: goto L_80A27AC;
    case 0x80A27AEu: goto L_80A27AE;
    case 0x80A27B0u: goto L_80A27B0;
    case 0x80A27B2u: goto L_80A27B2;
    case 0x80A27B4u: goto L_80A27B4;
    case 0x80A27B6u: goto L_80A27B6;
    case 0x80A27B8u: goto L_80A27B8;
    case 0x80A27BAu: goto L_80A27BA;
    case 0x80A27BCu: goto L_80A27BC;
    case 0x80A27BEu: goto L_80A27BE;
    case 0x80A27C0u: goto L_80A27C0;
    case 0x80A27C2u: goto L_80A27C2;
    case 0x80A27C4u: goto L_80A27C4;
    case 0x80A27C6u: goto L_80A27C6;
    case 0x80A27C8u: goto L_80A27C8;
    case 0x80A27CAu: goto L_80A27CA;
    case 0x80A27CCu: goto L_80A27CC;
    case 0x80A27CEu: goto L_80A27CE;
    case 0x80A27D0u: goto L_80A27D0;
    case 0x80A27D2u: goto L_80A27D2;
    case 0x80A27D4u: goto L_80A27D4;
    case 0x80A27D6u: goto L_80A27D6;
    case 0x80A27D8u: goto L_80A27D8;
    case 0x80A27DAu: goto L_80A27DA;
    case 0x80A27DCu: goto L_80A27DC;
    case 0x80A27DEu: goto L_80A27DE;
    case 0x80A27E0u: goto L_80A27E0;
    case 0x80A27E2u: goto L_80A27E2;
    case 0x80A27E4u: goto L_80A27E4;
    case 0x80A27E6u: goto L_80A27E6;
    case 0x80A27E8u: goto L_80A27E8;
    case 0x80A27EAu: goto L_80A27EA;
    case 0x80A27ECu: goto L_80A27EC;
    case 0x80A27EEu: goto L_80A27EE;
    case 0x80A27F0u: goto L_80A27F0;
    case 0x80A27F2u: goto L_80A27F2;
    case 0x80A27F4u: goto L_80A27F4;
    case 0x80A27F6u: goto L_80A27F6;
    case 0x80A27F8u: goto L_80A27F8;
    case 0x80A27FAu: goto L_80A27FA;
    case 0x80A27FCu: goto L_80A27FC;
    case 0x80A27FEu: goto L_80A27FE;
    case 0x80A2800u: goto L_80A2800;
    case 0x80A2802u: goto L_80A2802;
    case 0x80A2804u: goto L_80A2804;
    case 0x80A2806u: goto L_80A2806;
    case 0x80A2808u: goto L_80A2808;
    case 0x80A280Au: goto L_80A280A;
    case 0x80A280Cu: goto L_80A280C;
    case 0x80A280Eu: goto L_80A280E;
    case 0x80A2810u: goto L_80A2810;
    case 0x80A2812u: goto L_80A2812;
    case 0x80A2814u: goto L_80A2814;
    case 0x80A2816u: goto L_80A2816;
    case 0x80A2818u: goto L_80A2818;
    case 0x80A281Au: goto L_80A281A;
    case 0x80A281Cu: goto L_80A281C;
    case 0x80A281Eu: goto L_80A281E;
    case 0x80A2820u: goto L_80A2820;
    case 0x80A2822u: goto L_80A2822;
    case 0x80A2824u: goto L_80A2824;
    case 0x80A2826u: goto L_80A2826;
    case 0x80A2828u: goto L_80A2828;
    case 0x80A282Au: goto L_80A282A;
    case 0x80A282Cu: goto L_80A282C;
    case 0x80A282Eu: goto L_80A282E;
    case 0x80A2830u: goto L_80A2830;
    case 0x80A2832u: goto L_80A2832;
    case 0x80A2834u: goto L_80A2834;
    default: goto bad;
    }
L_80A273C: cyc -= 2; r1 = 0x0u; NZ(r1);
L_80A273E: cyc -= 2; w8(r7 + 3, r1);
L_80A2740: cyc -= 2; r0 = ldr32(r7 + 44);
L_80A2742: cyc -= 2; CMP(r0, r4);
L_80A2744: cyc -= 2; if (!fz) goto L_80A2748;
L_80A2746: cyc -= 2; w32(r7 + 44, r1);
L_80A2748: cyc -= 2; r14 = 0x805D74Cu;
L_80A274A: cyc -= 2; { u32 t = r14 + 2748; r14 = 0x80A274Du; pc = t & ~1u; goto out; }
L_80A274C: cyc -= 2; r6 = 0x3001160u;
L_80A274E: cyc -= 2; r0 = ldr16(r6 + 18);
L_80A2750: cyc -= 2; CMP(r0, 0x1u);
L_80A2752: cyc -= 2; if (fz) goto L_80A275A;
L_80A2754: cyc -= 2; CMP(r0, 0x4u);
L_80A2756: cyc -= 2; if (fz) goto L_80A275A;
L_80A2758: cyc -= 2; { pc = 0x80A2880u; goto out; }
L_80A275A: cyc -= 2; r0 = rd8(r6 + 30);
L_80A275C: cyc -= 2; SUBS(r0, r0, 0x25u);
L_80A275E: cyc -= 2; { u32 v = r0; fc = (v >> 8) & 1; r0 = v << 24; NZ(r0); }
L_80A2760: cyc -= 2; { u32 v = r0; fc = (v >> 23) & 1; r0 = v >> 24; NZ(r0); }
L_80A2762: cyc -= 2; CMP(r0, 0x3Eu);
L_80A2764: cyc -= 2; if (!fc || fz) goto L_80A2768;
L_80A2766: cyc -= 2; { pc = 0x80A2880u; goto out; }
L_80A2768: cyc -= 2; r2 = rd8(r6 + 24);
L_80A276A: cyc -= 2; r1 = 0x40u; NZ(r1);
L_80A276C: cyc -= 2; r1 &= r2; NZ(r1);
L_80A276E: cyc -= 2; r3 = rd8(r4 + 24);
L_80A2770: cyc -= 2; r0 = 0x41u; NZ(r0);
L_80A2772: cyc -= 2; SUBS(r0, 0u, r0);
L_80A2774: cyc -= 2; r0 &= r3; NZ(r0);
L_80A2776: cyc -= 2; r0 |= r1; NZ(r0);
L_80A2778: cyc -= 2; { u32 v = r2; fc = (v >> 6) & 1; r2 = v >> 7; NZ(r2); }
L_80A277A: cyc -= 2; { u32 v = r2; fc = (v >> 25) & 1; r2 = v << 7; NZ(r2); }
L_80A277C: cyc -= 2; r3 = 0x7Fu; NZ(r3);
L_80A277E: cyc -= 2; r0 &= r3; NZ(r0);
L_80A2780: cyc -= 2; r0 |= r2; NZ(r0);
L_80A2782: cyc -= 2; w8(r4 + 24, r0);
L_80A2784: cyc -= 2; r2 = rd8(r6 + 30);
L_80A2786: cyc -= 2; r1 = ldr32(r4 + 112);
L_80A2788: cyc -= 2; ADDS(r0, r1, 0x0u);
L_80A278A: cyc -= 2; SUBS(r0, r0, 0x25u);
L_80A278C: cyc -= 2; ADDS(r0, r2, r0);
L_80A278E: cyc -= 2; ADDS(r5, r4, 0x0u);
L_80A2790: cyc -= 2; ADDS(r5, r5, 0x68u);
L_80A2792: cyc -= 2; r7 = rd8(r4 + 30);
L_80A2794: cyc -= 2; CMP(r0, r7);
L_80A2796: cyc -= 2; if (fz) goto L_80A27BE;
L_80A2798: cyc -= 2; ADDS(r0, r1, 0x0u);
L_80A279A: cyc -= 2; ADDS(r0, r0, 0xDBu);
L_80A279C: cyc -= 2; ADDS(r0, r2, r0);
L_80A279E: cyc -= 2; w8(r4 + 30, r0);
L_80A27A0: cyc -= 2; r0 = rd8(r5 + 0);
L_80A27A2: cyc -= 2; CMP(r0, 0xEu);
L_80A27A4: cyc -= 2; if (!fz) goto L_80A27B4;
L_80A27A6: cyc -= 2; ADDS(r0, r6, 0x0u);
L_80A27A8: cyc -= 2; ADDS(r0, r0, 0x5Au);
L_80A27AA: cyc -= 2; r1 = rd8(r0 + 0);
L_80A27AC: cyc -= 2; ADDS(r0, r3, 0x0u);
L_80A27AE: cyc -= 2; r0 &= r1; NZ(r0);
L_80A27B0: cyc -= 2; CMP(r0, 0x0u);
L_80A27B2: cyc -= 2; if (!fz) goto L_80A27BE;
L_80A27B4: cyc -= 2; r1 = rd8(r4 + 30);
L_80A27B6: cyc -= 2; r2 = ldr16(r4 + 18);
L_80A27B8: cyc -= 2; ADDS(r0, r4, 0x0u);
L_80A27BA: cyc -= 2; r14 = 0x80037BEu;
L_80A27BC: cyc -= 2; { u32 t = r14 + 2986; r14 = 0x80A27BFu; pc = t & ~1u; goto out; }
L_80A27BE: cyc -= 2; r0 = rd8(r5 + 0);
L_80A27C0: cyc -= 2; CMP(r0, 0xEu);
L_80A27C2: cyc -= 2; if (!fz) { pc = 0x80A285Au; goto out; }
L_80A27C4: cyc -= 2; r0 = 0x3001160u;
L_80A27C6: cyc -= 2; ADDS(r0, r0, 0x5Au);
L_80A27C8: cyc -= 2; r1 = rd8(r0 + 0);
L_80A27CA: cyc -= 2; r0 = 0x7Fu; NZ(r0);
L_80A27CC: cyc -= 2; r0 &= r1; NZ(r0);
L_80A27CE: cyc -= 2; CMP(r0, 0x0u);
L_80A27D0: cyc -= 2; if (fz) { pc = 0x80A285Au; goto out; }
L_80A27D2: cyc -= 2; r0 = ldr32(r4 + 120);
L_80A27D4: cyc -= 2; SUBS(r3, r0, 0x1u);
L_80A27D6: cyc -= 2; w32(r4 + 120, r3);
L_80A27D8: cyc -= 2; CMP(r3, 0x0u);
L_80A27DA: cyc -= 2; if (!fz) { pc = 0x80A285Au; goto out; }
L_80A27DC: cyc -= 2; r0 = ldr32(r4 + 116);
L_80A27DE: cyc -= 2; ADDS(r0, r0, 0x1u);
L_80A27E0: cyc -= 2; w32(r4 + 116, r0);
L_80A27E2: cyc -= 2; { u32 v = r0; fc = (v >> 30) & 1; r0 = v << 2; NZ(r0); }
L_80A27E4: cyc -= 2; r1 = ldr32(r4 + 124);
L_80A27E6: cyc -= 2; ADDS(r2, r1, r0);
L_80A27E8: cyc -= 2; r0 = rd8(r2 + 0);
L_80A27EA: cyc -= 2; r7 = 0x3003F80u;
L_80A27EC: cyc -= 2; CMP(r0, 0xFFu);
L_80A27EE: cyc -= 2; if (!fz) goto L_80A2808;
L_80A27F0: cyc -= 2; r1 = rd8(r7 + 3);
L_80A27F2: cyc -= 2; r0 = 0x40u; NZ(r0);
L_80A27F4: cyc -= 2; r0 &= r1; NZ(r0);
L_80A27F6: cyc -= 2; CMP(r0, 0x0u);
L_80A27F8: cyc -= 2; if (fz) goto L_80A2804;
L_80A27FA: cyc -= 2; r0 = 0x8126914u;
L_80A27FC: cyc -= 2; w32(r4 + 124, r0);
L_80A27FE: cyc -= 2; r0 = 0xBFu; NZ(r0);
L_80A2800: cyc -= 2; r0 &= r1; NZ(r0);
L_80A2802: cyc -= 2; w8(r7 + 3, r0);
L_80A2804: cyc -= 2; w32(r4 + 116, r3);
L_80A2806: cyc -= 2; r1 = ldr32(r4 + 124);
L_80A2808: cyc -= 2; r0 = ldr32(r4 + 116);
L_80A280A: cyc -= 2; { u32 v = r0; fc = (v >> 30) & 1; r0 = v << 2; NZ(r0); }
L_80A280C: cyc -= 2; ADDS(r2, r1, r0);
L_80A280E: cyc -= 2; r0 = rd8(r2 + 1);
L_80A2810: cyc -= 2; w32(r4 + 120, r0);
L_80A2812: cyc -= 2; r1 = rd8(r7 + 3);
L_80A2814: cyc -= 2; r0 = 0x40u; NZ(r0);
L_80A2816: cyc -= 2; r0 &= r1; NZ(r0);
L_80A2818: cyc -= 2; CMP(r0, 0x0u);
L_80A281A: cyc -= 2; if (fz) { pc = 0x80A2844u; goto out; }
L_80A281C: cyc -= 2; r0 = 0x3001160u;
L_80A281E: cyc -= 2; ADDS(r0, r0, 0x5Au);
L_80A2820: cyc -= 2; r0 = rd8(r0 + 0);
L_80A2822: cyc -= 2; r1 = 0x7Fu; NZ(r1);
L_80A2824: cyc -= 2; r1 &= r0; NZ(r1);
L_80A2826: cyc -= 2; ADDS(r1, r1, 0x8u);
L_80A2828: cyc -= 2; r2 = rd8(r2 + 0);
L_80A282A: cyc -= 2; ADDS(r1, r1, r2);
L_80A282C: cyc -= 2; r2 = ldr16(r4 + 18);
L_80A282E: cyc -= 2; ADDS(r0, r4, 0x0u);
L_80A2830: cyc -= 2; r14 = 0x8003834u;
L_80A2832: cyc -= 2; { u32 t = r14 + 2868; r14 = 0x80A2835u; pc = t & ~1u; goto out; }
L_80A2834: cyc -= 2; { pc = 0x80A285Au; goto out; }
    pc = 0x80A2836u; goto out;
bad:
    cpu_fatal("entrada desconocida", pc);
out:
    SAVE(); G.pc = pc; G.cyc = cyc;
}

void rec_8784(void)
{
    REGS();
    switch (pc) {
    case 0x80A2844u: goto L_80A2844;
    case 0x80A2846u: goto L_80A2846;
    case 0x80A2848u: goto L_80A2848;
    case 0x80A284Au: goto L_80A284A;
    case 0x80A284Cu: goto L_80A284C;
    case 0x80A284Eu: goto L_80A284E;
    case 0x80A2850u: goto L_80A2850;
    case 0x80A2852u: goto L_80A2852;
    case 0x80A2854u: goto L_80A2854;
    case 0x80A2856u: goto L_80A2856;
    case 0x80A2858u: goto L_80A2858;
    case 0x80A285Au: goto L_80A285A;
    case 0x80A285Cu: goto L_80A285C;
    case 0x80A285Eu: goto L_80A285E;
    case 0x80A2860u: goto L_80A2860;
    case 0x80A2862u: goto L_80A2862;
    case 0x80A2864u: goto L_80A2864;
    case 0x80A2866u: goto L_80A2866;
    case 0x80A2868u: goto L_80A2868;
    case 0x80A286Au: goto L_80A286A;
    case 0x80A286Cu: goto L_80A286C;
    case 0x80A286Eu: goto L_80A286E;
    case 0x80A2870u: goto L_80A2870;
    case 0x80A2872u: goto L_80A2872;
    case 0x80A2874u: goto L_80A2874;
    case 0x80A2876u: goto L_80A2876;
    case 0x80A2878u: goto L_80A2878;
    default: goto bad;
    }
L_80A2844: cyc -= 2; r0 = 0x3001160u;
L_80A2846: cyc -= 2; ADDS(r0, r0, 0x5Au);
L_80A2848: cyc -= 2; r0 = rd8(r0 + 0);
L_80A284A: cyc -= 2; r1 = 0x7Fu; NZ(r1);
L_80A284C: cyc -= 2; r1 &= r0; NZ(r1);
L_80A284E: cyc -= 2; r2 = rd8(r2 + 0);
L_80A2850: cyc -= 2; ADDS(r1, r1, r2);
L_80A2852: cyc -= 2; r2 = ldr16(r4 + 18);
L_80A2854: cyc -= 2; ADDS(r0, r4, 0x0u);
L_80A2856: cyc -= 2; r14 = 0x800385Au;
L_80A2858: cyc -= 2; { u32 t = r14 + 2830; r14 = 0x80A285Bu; pc = t & ~1u; goto out; }
L_80A285A: cyc -= 2; r1 = 0x3001160u;
L_80A285C: cyc -= 2; ADDS(r0, r1, 0x0u);
L_80A285E: cyc -= 2; ADDS(r0, r0, 0x5Au);
L_80A2860: cyc -= 2; r0 = rd8(r0 + 0);
L_80A2862: cyc -= 2; ADDS(r2, r4, 0x0u);
L_80A2864: cyc -= 2; ADDS(r2, r2, 0x5Au);
L_80A2866: cyc -= 2; w8(r2 + 0, r0);
L_80A2868: cyc -= 2; ADDS(r0, r1, 0x0u);
L_80A286A: cyc -= 2; ADDS(r0, r0, 0x5Bu);
L_80A286C: cyc -= 2; r0 = rd8(r0 + 0);
L_80A286E: cyc -= 2; ADDS(r2, r2, 0x1u);
L_80A2870: cyc -= 2; w8(r2 + 0, r0);
L_80A2872: cyc -= 2; ADDS(r0, r4, 0x0u);
L_80A2874: cyc -= 2; r14 = 0x8078878u;
L_80A2876: cyc -= 2; { u32 t = r14 + 56; r14 = 0x80A2879u; pc = t & ~1u; goto out; }
L_80A2878: cyc -= 2; { pc = 0x80A2884u; goto out; }
    pc = 0x80A287Au; goto out;
bad:
    cpu_fatal("entrada desconocida", pc);
out:
    SAVE(); G.pc = pc; G.cyc = cyc;
}

void rec_8785(void)
{
    REGS();
    switch (pc) {
    case 0x80A2880u: goto L_80A2880;
    case 0x80A2882u: goto L_80A2882;
    case 0x80A2884u: goto L_80A2884;
    default: goto bad;
    }
L_80A2880: cyc -= 2; r0 = 0xFFu; NZ(r0);
L_80A2882: cyc -= 2; w8(r4 + 30, r0);
L_80A2884: cyc -= 2; { u32 ea = r13 & ~3u; r4 = rd32(ea); ea += 4; r5 = rd32(ea); ea += 4; r6 = rd32(ea); ea += 4; r7 = rd32(ea); ea += 4; pc = rd32(ea) & ~1u; ea += 4; r13 = ea; goto out; }
    pc = 0x80A2886u; goto out;
bad:
    cpu_fatal("entrada desconocida", pc);
out:
    SAVE(); G.pc = pc; G.cyc = cyc;
}

void rec_8786(void)
{
    REGS();
    switch (pc) {
    case 0x80A2888u: goto L_80A2888;
    case 0x80A288Au: goto L_80A288A;
    case 0x80A288Cu: goto L_80A288C;
    case 0x80A288Eu: goto L_80A288E;
    case 0x80A2890u: goto L_80A2890;
    case 0x80A2892u: goto L_80A2892;
    case 0x80A2894u: goto L_80A2894;
    case 0x80A2896u: goto L_80A2896;
    case 0x80A2898u: goto L_80A2898;
    default: goto bad;
    }
L_80A2888: cyc -= 2; { r13 -= 4; u32 ea = r13 & ~3u; w32(ea, r14); ea += 4; }
L_80A288A: cyc -= 2; r2 = 0x81269A8u;
L_80A288C: cyc -= 2; r1 = rd8(r0 + 12);
L_80A288E: cyc -= 2; { u32 v = r1; fc = (v >> 30) & 1; r1 = v << 2; NZ(r1); }
L_80A2890: cyc -= 2; ADDS(r1, r1, r2);
L_80A2892: cyc -= 2; r1 = ldr32(r1 + 0);
L_80A2894: cyc -= 2; r14 = 0x8000898u;
L_80A2896: cyc -= 2; { u32 t = r14 + 1700; r14 = 0x80A2899u; pc = t & ~1u; goto out; }
L_80A2898: cyc -= 2; { u32 ea = r13 & ~3u; pc = rd32(ea) & ~1u; ea += 4; r13 = ea; goto out; }
    pc = 0x80A289Au; goto out;
bad:
    cpu_fatal("entrada desconocida", pc);
out:
    SAVE(); G.pc = pc; G.cyc = cyc;
}

void rec_8787(void)
{
    REGS();
    switch (pc) {
    case 0x80A28A0u: goto L_80A28A0;
    case 0x80A28A2u: goto L_80A28A2;
    case 0x80A28A4u: goto L_80A28A4;
    case 0x80A28A6u: goto L_80A28A6;
    case 0x80A28A8u: goto L_80A28A8;
    case 0x80A28AAu: goto L_80A28AA;
    case 0x80A28ACu: goto L_80A28AC;
    case 0x80A28AEu: goto L_80A28AE;
    case 0x80A28B0u: goto L_80A28B0;
    case 0x80A28B2u: goto L_80A28B2;
    case 0x80A28B4u: goto L_80A28B4;
    case 0x80A28B6u: goto L_80A28B6;
    case 0x80A28B8u: goto L_80A28B8;
    case 0x80A28BAu: goto L_80A28BA;
    case 0x80A28BCu: goto L_80A28BC;
    case 0x80A28BEu: goto L_80A28BE;
    case 0x80A28C0u: goto L_80A28C0;
    case 0x80A28C2u: goto L_80A28C2;
    case 0x80A28C4u: goto L_80A28C4;
    case 0x80A28C6u: goto L_80A28C6;
    case 0x80A28C8u: goto L_80A28C8;
    case 0x80A28CAu: goto L_80A28CA;
    case 0x80A28CCu: goto L_80A28CC;
    case 0x80A28CEu: goto L_80A28CE;
    case 0x80A28D0u: goto L_80A28D0;
    case 0x80A28D2u: goto L_80A28D2;
    case 0x80A28D4u: goto L_80A28D4;
    case 0x80A28D6u: goto L_80A28D6;
    case 0x80A28D8u: goto L_80A28D8;
    case 0x80A28DAu: goto L_80A28DA;
    case 0x80A28DCu: goto L_80A28DC;
    case 0x80A28DEu: goto L_80A28DE;
    case 0x80A28E0u: goto L_80A28E0;
    case 0x80A28E2u: goto L_80A28E2;
    case 0x80A28E4u: goto L_80A28E4;
    case 0x80A28E6u: goto L_80A28E6;
    case 0x80A28E8u: goto L_80A28E8;
    case 0x80A28EAu: goto L_80A28EA;
    case 0x80A28ECu: goto L_80A28EC;
    case 0x80A28EEu: goto L_80A28EE;
    case 0x80A28F0u: goto L_80A28F0;
    case 0x80A28F2u: goto L_80A28F2;
    case 0x80A28F4u: goto L_80A28F4;
    case 0x80A28F6u: goto L_80A28F6;
    case 0x80A28F8u: goto L_80A28F8;
    case 0x80A28FAu: goto L_80A28FA;
    case 0x80A28FCu: goto L_80A28FC;
    case 0x80A28FEu: goto L_80A28FE;
    case 0x80A2900u: goto L_80A2900;
    case 0x80A2902u: goto L_80A2902;
    case 0x80A2904u: goto L_80A2904;
    default: goto bad;
    }
L_80A28A0: cyc -= 2; { r13 -= 12; u32 ea = r13 & ~3u; w32(ea, r4); ea += 4; w32(ea, r5); ea += 4; w32(ea, r14); ea += 4; }
L_80A28A2: cyc -= 2; ADDS(r4, r0, 0x0u);
L_80A28A4: cyc -= 2; r1 = rd8(r4 + 24);
L_80A28A6: cyc -= 2; r0 = 0x4u; NZ(r0);
L_80A28A8: cyc -= 2; SUBS(r0, 0u, r0);
L_80A28AA: cyc -= 2; r0 &= r1; NZ(r0);
L_80A28AC: cyc -= 2; r1 = 0x1u; NZ(r1);
L_80A28AE: cyc -= 2; r0 |= r1; NZ(r0);
L_80A28B0: cyc -= 2; w8(r4 + 24, r0);
L_80A28B2: cyc -= 2; r5 = 0x1u; NZ(r5);
L_80A28B4: cyc -= 2; w8(r4 + 12, r5);
L_80A28B6: cyc -= 2; r0 = ldr32(r4 + 80);
L_80A28B8: cyc -= 2; ADDS(r1, r4, 0x0u);
L_80A28BA: cyc -= 2; r14 = 0x806E8BEu;
L_80A28BC: cyc -= 2; { u32 t = r14 + 2982; r14 = 0x80A28BFu; pc = t & ~1u; goto out; }
L_80A28BE: cyc -= 2; r0 = rd8(r4 + 10);
L_80A28C0: cyc -= 2; CMP(r0, 0x0u);
L_80A28C2: cyc -= 2; if (!fz) { pc = 0x80A2914u; goto out; }
L_80A28C4: cyc -= 2; r0 = 0x3001160u;
L_80A28C6: cyc -= 2; ADDS(r0, r0, 0x3Cu);
L_80A28C8: cyc -= 2; r0 = rd8(r0 + 0);
L_80A28CA: cyc -= 2; ADDS(r0, r0, 0x1u);
L_80A28CC: cyc -= 2; ADDS(r1, r4, 0x0u);
L_80A28CE: cyc -= 2; ADDS(r1, r1, 0x3Cu);
L_80A28D0: cyc -= 2; w8(r1 + 0, r0);
L_80A28D2: cyc -= 2; r0 = 0x81269B0u;
L_80A28D4: cyc -= 2; w32(r4 + 72, r0);
L_80A28D6: cyc -= 2; r0 = 0x80u; NZ(r0);
L_80A28D8: cyc -= 2; { u32 v = r0; fc = (v >> 29) & 1; r0 = v << 3; NZ(r0); }
L_80A28DA: cyc -= 2; w16(r4 + 36, r0);
L_80A28DC: cyc -= 2; ADDS(r0, r4, 0x0u);
L_80A28DE: cyc -= 2; ADDS(r0, r0, 0x38u);
L_80A28E0: cyc -= 2; r0 = rd8(r0 + 0);
L_80A28E2: cyc -= 2; CMP(r0, 0x2u);
L_80A28E4: cyc -= 2; if (!fz) goto L_80A28E8;
L_80A28E6: cyc -= 2; w8(r4 + 11, r5);
L_80A28E8: cyc -= 2; r0 = rd8(r4 + 20);
L_80A28EA: cyc -= 2; { u32 v = r0; fc = (v >> 30) & 1; r0 = v << 2; NZ(r0); }
L_80A28EC: cyc -= 2; w8(r4 + 21, r0);
L_80A28EE: cyc -= 2; r0 = 0x3Cu; NZ(r0);
L_80A28F0: cyc -= 2; w32(r4 + 108, r0);
L_80A28F2: cyc -= 2; ADDS(r0, r4, 0x0u);
L_80A28F4: cyc -= 2; r14 = 0x80168F8u;
L_80A28F6: cyc -= 2; { u32 t = r14 + 3500; r14 = 0x80A28F9u; pc = t & ~1u; goto out; }
L_80A28F8: cyc -= 2; ADDS(r0, r4, 0x0u);
L_80A28FA: cyc -= 2; r14 = 0x806E8FEu;
L_80A28FC: cyc -= 2; { u32 t = r14 + 2014; r14 = 0x80A28FFu; pc = t & ~1u; goto out; }
L_80A28FE: cyc -= 2; r0 = 0x13Fu;
L_80A2900: cyc -= 2; r14 = 0x80A2904u;
L_80A2902: cyc -= 2; { u32 t = r14 + 380; r14 = 0x80A2905u; pc = t & ~1u; goto out; }
L_80A2904: cyc -= 2; { pc = 0x80A2918u; goto out; }
    pc = 0x80A2906u; goto out;
bad:
    cpu_fatal("entrada desconocida", pc);
out:
    SAVE(); G.pc = pc; G.cyc = cyc;
}

void rec_8788(void)
{
    REGS();
    switch (pc) {
    case 0x80A2914u: goto L_80A2914;
    case 0x80A2916u: goto L_80A2916;
    case 0x80A2918u: goto L_80A2918;
    case 0x80A291Au: goto L_80A291A;
    case 0x80A291Cu: goto L_80A291C;
    case 0x80A291Eu: goto L_80A291E;
    case 0x80A2920u: goto L_80A2920;
    case 0x80A2922u: goto L_80A2922;
    case 0x80A2924u: goto L_80A2924;
    case 0x80A2926u: goto L_80A2926;
    case 0x80A2928u: goto L_80A2928;
    case 0x80A292Au: goto L_80A292A;
    case 0x80A292Cu: goto L_80A292C;
    case 0x80A292Eu: goto L_80A292E;
    case 0x80A2930u: goto L_80A2930;
    case 0x80A2932u: goto L_80A2932;
    case 0x80A2934u: goto L_80A2934;
    case 0x80A2936u: goto L_80A2936;
    case 0x80A2938u: goto L_80A2938;
    case 0x80A293Au: goto L_80A293A;
    case 0x80A293Cu: goto L_80A293C;
    case 0x80A293Eu: goto L_80A293E;
    case 0x80A2940u: goto L_80A2940;
    case 0x80A2942u: goto L_80A2942;
    case 0x80A2944u: goto L_80A2944;
    case 0x80A2946u: goto L_80A2946;
    case 0x80A2948u: goto L_80A2948;
    case 0x80A294Au: goto L_80A294A;
    case 0x80A294Cu: goto L_80A294C;
    case 0x80A294Eu: goto L_80A294E;
    case 0x80A2950u: goto L_80A2950;
    case 0x80A2952u: goto L_80A2952;
    case 0x80A2954u: goto L_80A2954;
    case 0x80A2956u: goto L_80A2956;
    case 0x80A2958u: goto L_80A2958;
    case 0x80A295Au: goto L_80A295A;
    case 0x80A295Cu: goto L_80A295C;
    case 0x80A295Eu: goto L_80A295E;
    case 0x80A2960u: goto L_80A2960;
    case 0x80A2962u: goto L_80A2962;
    case 0x80A2964u: goto L_80A2964;
    case 0x80A2966u: goto L_80A2966;
    case 0x80A2968u: goto L_80A2968;
    case 0x80A296Au: goto L_80A296A;
    case 0x80A296Cu: goto L_80A296C;
    case 0x80A296Eu: goto L_80A296E;
    case 0x80A2970u: goto L_80A2970;
    case 0x80A2972u: goto L_80A2972;
    case 0x80A2974u: goto L_80A2974;
    case 0x80A2976u: goto L_80A2976;
    case 0x80A2978u: goto L_80A2978;
    case 0x80A297Au: goto L_80A297A;
    case 0x80A297Cu: goto L_80A297C;
    case 0x80A297Eu: goto L_80A297E;
    case 0x80A2980u: goto L_80A2980;
    case 0x80A2982u: goto L_80A2982;
    case 0x80A2984u: goto L_80A2984;
    case 0x80A2986u: goto L_80A2986;
    case 0x80A2988u: goto L_80A2988;
    case 0x80A298Au: goto L_80A298A;
    case 0x80A298Cu: goto L_80A298C;
    case 0x80A298Eu: goto L_80A298E;
    case 0x80A2990u: goto L_80A2990;
    case 0x80A2992u: goto L_80A2992;
    case 0x80A2994u: goto L_80A2994;
    case 0x80A2996u: goto L_80A2996;
    case 0x80A2998u: goto L_80A2998;
    case 0x80A299Au: goto L_80A299A;
    case 0x80A299Cu: goto L_80A299C;
    case 0x80A299Eu: goto L_80A299E;
    case 0x80A29A0u: goto L_80A29A0;
    case 0x80A29A2u: goto L_80A29A2;
    case 0x80A29A4u: goto L_80A29A4;
    case 0x80A29A6u: goto L_80A29A6;
    case 0x80A29A8u: goto L_80A29A8;
    case 0x80A29AAu: goto L_80A29AA;
    case 0x80A29ACu: goto L_80A29AC;
    case 0x80A29AEu: goto L_80A29AE;
    case 0x80A29B0u: goto L_80A29B0;
    case 0x80A29B2u: goto L_80A29B2;
    case 0x80A29B4u: goto L_80A29B4;
    case 0x80A29B6u: goto L_80A29B6;
    case 0x80A29B8u: goto L_80A29B8;
    case 0x80A29BAu: goto L_80A29BA;
    case 0x80A29BCu: goto L_80A29BC;
    case 0x80A29BEu: goto L_80A29BE;
    case 0x80A29C0u: goto L_80A29C0;
    case 0x80A29C2u: goto L_80A29C2;
    case 0x80A29C4u: goto L_80A29C4;
    case 0x80A29C6u: goto L_80A29C6;
    case 0x80A29C8u: goto L_80A29C8;
    case 0x80A29CAu: goto L_80A29CA;
    case 0x80A29CCu: goto L_80A29CC;
    case 0x80A29CEu: goto L_80A29CE;
    case 0x80A29D0u: goto L_80A29D0;
    case 0x80A29D2u: goto L_80A29D2;
    case 0x80A29D4u: goto L_80A29D4;
    case 0x80A29D6u: goto L_80A29D6;
    case 0x80A29D8u: goto L_80A29D8;
    case 0x80A29DAu: goto L_80A29DA;
    case 0x80A29DCu: goto L_80A29DC;
    case 0x80A29DEu: goto L_80A29DE;
    case 0x80A29E0u: goto L_80A29E0;
    case 0x80A29E2u: goto L_80A29E2;
    case 0x80A29E4u: goto L_80A29E4;
    case 0x80A29E6u: goto L_80A29E6;
    case 0x80A29E8u: goto L_80A29E8;
    case 0x80A29EAu: goto L_80A29EA;
    case 0x80A29ECu: goto L_80A29EC;
    case 0x80A29EEu: goto L_80A29EE;
    case 0x80A29F0u: goto L_80A29F0;
    case 0x80A29F2u: goto L_80A29F2;
    case 0x80A29F4u: goto L_80A29F4;
    case 0x80A29F6u: goto L_80A29F6;
    case 0x80A29F8u: goto L_80A29F8;
    case 0x80A29FAu: goto L_80A29FA;
    case 0x80A29FCu: goto L_80A29FC;
    case 0x80A29FEu: goto L_80A29FE;
    case 0x80A2A00u: goto L_80A2A00;
    case 0x80A2A02u: goto L_80A2A02;
    case 0x80A2A04u: goto L_80A2A04;
    case 0x80A2A06u: goto L_80A2A06;
    case 0x80A2A08u: goto L_80A2A08;
    case 0x80A2A0Au: goto L_80A2A0A;
    default: goto bad;
    }
L_80A2914: cyc -= 2; r0 = 0x6u; NZ(r0);
L_80A2916: cyc -= 2; w8(r4 + 14, r0);
L_80A2918: cyc -= 2; ADDS(r0, r4, 0x0u);
L_80A291A: cyc -= 2; r1 = 0x18u; NZ(r1);
L_80A291C: cyc -= 2; r14 = 0x8003920u;
L_80A291E: cyc -= 2; { u32 t = r14 + 2520; r14 = 0x80A2921u; pc = t & ~1u; goto out; }
L_80A2920: cyc -= 2; ADDS(r0, r4, 0x0u);
L_80A2922: cyc -= 2; r14 = 0x80A2926u;
L_80A2924: cyc -= 2; { u32 t = r14 + 2; r14 = 0x80A2927u; pc = t & ~1u; goto out; }
L_80A2926: cyc -= 2; { u32 ea = r13 & ~3u; r4 = rd32(ea); ea += 4; r5 = rd32(ea); ea += 4; pc = rd32(ea) & ~1u; ea += 4; r13 = ea; goto out; }
L_80A2928: cyc -= 2; { r13 -= 12; u32 ea = r13 & ~3u; w32(ea, r4); ea += 4; w32(ea, r5); ea += 4; w32(ea, r14); ea += 4; }
L_80A292A: cyc -= 2; ADDS(r4, r0, 0x0u);
L_80A292C: cyc -= 2; r0 = rd8(r4 + 10);
L_80A292E: cyc -= 2; CMP(r0, 0x0u);
L_80A2930: cyc -= 2; if (fz) goto L_80A2946;
L_80A2932: cyc -= 2; r0 = rd8(r4 + 14);
L_80A2934: cyc -= 2; SUBS(r0, r0, 0x1u);
L_80A2936: cyc -= 2; w8(r4 + 14, r0);
L_80A2938: cyc -= 2; { u32 v = r0; fc = (v >> 8) & 1; r0 = v << 24; NZ(r0); }
L_80A293A: cyc -= 2; { u32 v = r0; fc = (v >> 23) & 1; r0 = v >> 24; NZ(r0); }
L_80A293C: cyc -= 2; CMP(r0, 0xFFu);
L_80A293E: cyc -= 2; if (!fz) { pc = 0x80A2A1Cu; goto out; }
L_80A2940: cyc -= 2; r14 = 0x805D944u;
L_80A2942: cyc -= 2; { u32 t = r14 + 2244; r14 = 0x80A2945u; pc = t & ~1u; goto out; }
L_80A2944: cyc -= 2; { pc = 0x80A2A1Cu; goto out; }
L_80A2946: cyc -= 2; ADDS(r0, r4, 0x0u);
L_80A2948: cyc -= 2; r14 = 0x800394Cu;
L_80A294A: cyc -= 2; { u32 t = r14 + 2496; r14 = 0x80A294Du; pc = t & ~1u; goto out; }
L_80A294C: cyc -= 2; r0 = ldr32(r4 + 108);
L_80A294E: cyc -= 2; SUBS(r0, r0, 0x1u);
L_80A2950: cyc -= 2; w32(r4 + 108, r0);
L_80A2952: cyc -= 2; r1 = 0x1u; NZ(r1);
L_80A2954: cyc -= 2; SUBS(r1, 0u, r1);
L_80A2956: cyc -= 2; CMP(r0, r1);
L_80A2958: cyc -= 2; if (fz) { pc = 0x80A2A18u; goto out; }
L_80A295A: cyc -= 2; ADDS(r0, r4, 0x0u);
L_80A295C: cyc -= 2; r14 = 0x8003960u;
L_80A295E: cyc -= 2; { u32 t = r14 + 2476; r14 = 0x80A2961u; pc = t & ~1u; goto out; }
L_80A2960: cyc -= 2; ADDS(r0, r4, 0x0u);
L_80A2962: cyc -= 2; r14 = 0x806E966u;
L_80A2964: cyc -= 2; { u32 t = r14 + 1910; r14 = 0x80A2967u; pc = t & ~1u; goto out; }
L_80A2966: cyc -= 2; r0 = rd8(r4 + 14);
L_80A2968: cyc -= 2; ADDS(r0, r0, 0x1u);
L_80A296A: cyc -= 2; w8(r4 + 14, r0);
L_80A296C: cyc -= 2; r0 = rd8(r4 + 11);
L_80A296E: cyc -= 2; CMP(r0, 0x0u);
L_80A2970: cyc -= 2; if (!fz) goto L_80A2978;
L_80A2972: cyc -= 2; ADDS(r0, r4, 0x0u);
L_80A2974: cyc -= 2; r14 = 0x8003978u;
L_80A2976: cyc -= 2; { u32 t = r14 + 3132; r14 = 0x80A2979u; pc = t & ~1u; goto out; }
L_80A2978: cyc -= 2; r1 = 0x2Eu; NZ(r1);
L_80A297A: cyc -= 2; r0 = ldrsh(r4 + r1);
L_80A297C: cyc -= 2; r2 = 0x3000BF0u;
L_80A297E: cyc -= 2; r1 = ldr16(r2 + 6);
L_80A2980: cyc -= 2; SUBS(r0, r0, r1);
L_80A2982: cyc -= 2; { u32 v = r0; fc = (v >> 3) & 1; r0 = (u32)((s32)v >> 4); NZ(r0); }
L_80A2984: cyc -= 2; r3 = 0x3Fu; NZ(r3);
L_80A2986: cyc -= 2; r0 &= r3; NZ(r0);
L_80A2988: cyc -= 2; r5 = 0x32u; NZ(r5);
L_80A298A: cyc -= 2; r1 = ldrsh(r4 + r5);
L_80A298C: cyc -= 2; r2 = ldr16(r2 + 8);
L_80A298E: cyc -= 2; SUBS(r1, r1, r2);
L_80A2990: cyc -= 2; { u32 v = r1; fc = (v >> 3) & 1; r1 = (u32)((s32)v >> 4); NZ(r1); }
L_80A2992: cyc -= 2; r1 &= r3; NZ(r1);
L_80A2994: cyc -= 2; { u32 v = r1; fc = (v >> 26) & 1; r1 = v << 6; NZ(r1); }
L_80A2996: cyc -= 2; r0 |= r1; NZ(r0);
L_80A2998: cyc -= 2; r1 = 0x3001160u;
L_80A299A: cyc -= 2; ADDS(r1, r1, 0x38u);
L_80A299C: cyc -= 2; r1 = rd8(r1 + 0);
L_80A299E: cyc -= 2; r2 = 0x80u; NZ(r2);
L_80A29A0: cyc -= 2; r14 = 0x7FFF9A4u;
L_80A29A2: cyc -= 2; { u32 t = r14 + 2452; r14 = 0x80A29A5u; pc = t & ~1u; goto out; }
L_80A29A4: cyc -= 2; CMP(r0, 0x0u);
L_80A29A6: cyc -= 2; if (!fz) goto L_80A29CA;
L_80A29A8: cyc -= 2; r1 = 0x8003EDCu;
L_80A29AA: cyc -= 2; r0 = 0x2Eu; NZ(r0);
L_80A29AC: cyc -= 2; r2 = ldrsh(r4 + r0);
L_80A29AE: cyc -= 2; r5 = 0x32u; NZ(r5);
L_80A29B0: cyc -= 2; r3 = ldrsh(r4 + r5);
L_80A29B2: cyc -= 2; ADDS(r0, r4, 0x0u);
L_80A29B4: cyc -= 2; r14 = 0x80039B8u;
L_80A29B6: cyc -= 2; { u32 t = r14 + 1976; r14 = 0x80A29B9u; pc = t & ~1u; goto out; }
L_80A29B8: cyc -= 2; CMP(r0, 0x0u);
L_80A29BA: cyc -= 2; if (fz) goto L_80A29CA;
L_80A29BC: cyc -= 2; ADDS(r0, r4, 0x0u);
L_80A29BE: cyc -= 2; r1 = 0x19u; NZ(r1);
L_80A29C0: cyc -= 2; r2 = 0x0u; NZ(r2);
L_80A29C2: cyc -= 2; r14 = 0x80A19C6u;
L_80A29C4: cyc -= 2; { u32 t = r14 + 2050; r14 = 0x80A29C7u; pc = t & ~1u; goto out; }
L_80A29C6: cyc -= 2; r14 = 0x805D9CAu;
L_80A29C8: cyc -= 2; { u32 t = r14 + 2110; r14 = 0x80A29CBu; pc = t & ~1u; goto out; }
L_80A29CA: cyc -= 2; ADDS(r0, r4, 0x0u);
L_80A29CC: cyc -= 2; ADDS(r0, r0, 0x41u);
L_80A29CE: cyc -= 2; r0 = rd8(r0 + 0);
L_80A29D0: cyc -= 2; CMP(r0, 0x0u);
L_80A29D2: cyc -= 2; if (fz) goto L_80A29E2;
L_80A29D4: cyc -= 2; ADDS(r0, r4, 0x0u);
L_80A29D6: cyc -= 2; r1 = 0x19u; NZ(r1);
L_80A29D8: cyc -= 2; r2 = 0x0u; NZ(r2);
L_80A29DA: cyc -= 2; r14 = 0x80A19DEu;
L_80A29DC: cyc -= 2; { u32 t = r14 + 2026; r14 = 0x80A29DFu; pc = t & ~1u; goto out; }
L_80A29DE: cyc -= 2; r14 = 0x805D9E2u;
L_80A29E0: cyc -= 2; { u32 t = r14 + 2086; r14 = 0x80A29E3u; pc = t & ~1u; goto out; }
L_80A29E2: cyc -= 2; ADDS(r0, r4, 0x0u);
L_80A29E4: cyc -= 2; r1 = 0xCu; NZ(r1);
L_80A29E6: cyc -= 2; r14 = 0x80079EAu;
L_80A29E8: cyc -= 2; { u32 t = r14 + 3646; r14 = 0x80A29EBu; pc = t & ~1u; goto out; }
L_80A29EA: cyc -= 2; CMP(r0, 0x0u);
L_80A29EC: cyc -= 2; if (fz) goto L_80A29F2;
L_80A29EE: cyc -= 2; r14 = 0x805D9F2u;
L_80A29F0: cyc -= 2; { u32 t = r14 + 2070; r14 = 0x80A29F3u; pc = t & ~1u; goto out; }
L_80A29F2: cyc -= 2; ADDS(r0, r4, 0x0u);
L_80A29F4: cyc -= 2; ADDS(r0, r0, 0x68u);
L_80A29F6: cyc -= 2; r3 = rd8(r0 + 0);
L_80A29F8: cyc -= 2; r0 = 0x15u; NZ(r0);
L_80A29FA: cyc -= 2; r1 = 0x1u; NZ(r1);
L_80A29FC: cyc -= 2; r2 = 0x0u; NZ(r2);
L_80A29FE: cyc -= 2; r14 = 0x8076A02u;
L_80A2A00: cyc -= 2; { u32 t = r14 + 3298; r14 = 0x80A2A03u; pc = t & ~1u; goto out; }
L_80A2A02: cyc -= 2; w32(r4 + 84, r0);
L_80A2A04: cyc -= 2; CMP(r0, 0x0u);
L_80A2A06: cyc -= 2; if (fz) { pc = 0x80A2A1Cu; goto out; }
L_80A2A08: cyc -= 2; w32(r0 + 80, r4);
L_80A2A0A: cyc -= 2; { pc = 0x80A2A1Cu; goto out; }
    pc = 0x80A2A0Cu; goto out;
bad:
    cpu_fatal("entrada desconocida", pc);
out:
    SAVE(); G.pc = pc; G.cyc = cyc;
}

void rec_8789(void)
{
    REGS();
    switch (pc) {
    case 0x80A2A18u: goto L_80A2A18;
    case 0x80A2A1Au: goto L_80A2A1A;
    case 0x80A2A1Cu: goto L_80A2A1C;
    default: goto bad;
    }
L_80A2A18: cyc -= 2; r14 = 0x805DA1Cu;
L_80A2A1A: cyc -= 2; { u32 t = r14 + 2028; r14 = 0x80A2A1Du; pc = t & ~1u; goto out; }
L_80A2A1C: cyc -= 2; { u32 ea = r13 & ~3u; r4 = rd32(ea); ea += 4; r5 = rd32(ea); ea += 4; pc = rd32(ea) & ~1u; ea += 4; r13 = ea; goto out; }
    pc = 0x80A2A1Eu; goto out;
bad:
    cpu_fatal("entrada desconocida", pc);
out:
    SAVE(); G.pc = pc; G.cyc = cyc;
}

void rec_8790(void)
{
    REGS();
    switch (pc) {
    case 0x80A2A20u: goto L_80A2A20;
    case 0x80A2A22u: goto L_80A2A22;
    case 0x80A2A24u: goto L_80A2A24;
    case 0x80A2A26u: goto L_80A2A26;
    case 0x80A2A28u: goto L_80A2A28;
    case 0x80A2A2Au: goto L_80A2A2A;
    case 0x80A2A2Cu: goto L_80A2A2C;
    case 0x80A2A2Eu: goto L_80A2A2E;
    case 0x80A2A30u: goto L_80A2A30;
    case 0x80A2A32u: goto L_80A2A32;
    case 0x80A2A34u: goto L_80A2A34;
    case 0x80A2A36u: goto L_80A2A36;
    case 0x80A2A38u: goto L_80A2A38;
    case 0x80A2A3Au: goto L_80A2A3A;
    case 0x80A2A3Cu: goto L_80A2A3C;
    case 0x80A2A3Eu: goto L_80A2A3E;
    case 0x80A2A40u: goto L_80A2A40;
    case 0x80A2A42u: goto L_80A2A42;
    case 0x80A2A44u: goto L_80A2A44;
    default: goto bad;
    }
L_80A2A20: cyc -= 2; { r13 -= 4; u32 ea = r13 & ~3u; w32(ea, r14); ea += 4; }
L_80A2A22: cyc -= 2; r14 = 0x80A2A26u;
L_80A2A24: cyc -= 2; { u32 t = r14 + 6; r14 = 0x80A2A27u; pc = t & ~1u; goto out; }
L_80A2A26: cyc -= 2; r14 = 0x80AEA2Au;
L_80A2A28: cyc -= 2; { u32 t = r14 + 2686; r14 = 0x80A2A2Bu; pc = t & ~1u; goto out; }
L_80A2A2A: cyc -= 2; { u32 ea = r13 & ~3u; pc = rd32(ea) & ~1u; ea += 4; r13 = ea; goto out; }
L_80A2A2C: cyc -= 2; { r13 -= 8; u32 ea = r13 & ~3u; w32(ea, r4); ea += 4; w32(ea, r14); ea += 4; }
L_80A2A2E: cyc -= 2; r4 = 0x2021EE0u;
L_80A2A30: cyc -= 2; ADDS(r0, r4, 0x0u);
L_80A2A32: cyc -= 2; r1 = 0x18u; NZ(r1);
L_80A2A34: cyc -= 2; r14 = 0x801CA38u;
L_80A2A36: cyc -= 2; { u32 t = r14 + 3120; r14 = 0x80A2A39u; pc = t & ~1u; goto out; }
L_80A2A38: cyc -= 2; r14 = 0x80A2A3Cu;
L_80A2A3A: cyc -= 2; { u32 t = r14 + 932; r14 = 0x80A2A3Du; pc = t & ~1u; goto out; }
L_80A2A3C: cyc -= 2; r0 = 0x80u; NZ(r0);
L_80A2A3E: cyc -= 2; { u32 v = r0; fc = (v >> 31) & 1; r0 = v << 1; NZ(r0); }
L_80A2A40: cyc -= 2; w16(r4 + 18, r0);
L_80A2A42: cyc -= 2; w16(r4 + 4, r0);
L_80A2A44: cyc -= 2; { u32 ea = r13 & ~3u; r4 = rd32(ea); ea += 4; pc = rd32(ea) & ~1u; ea += 4; r13 = ea; goto out; }
    pc = 0x80A2A46u; goto out;
bad:
    cpu_fatal("entrada desconocida", pc);
out:
    SAVE(); G.pc = pc; G.cyc = cyc;
}

void rec_8791(void)
{
    REGS();
    switch (pc) {
    case 0x80A2A4Cu: goto L_80A2A4C;
    case 0x80A2A4Eu: goto L_80A2A4E;
    case 0x80A2A50u: goto L_80A2A50;
    case 0x80A2A52u: goto L_80A2A52;
    case 0x80A2A54u: goto L_80A2A54;
    case 0x80A2A56u: goto L_80A2A56;
    case 0x80A2A58u: goto L_80A2A58;
    case 0x80A2A5Au: goto L_80A2A5A;
    default: goto bad;
    }
L_80A2A4C: cyc -= 2; { r13 -= 4; u32 ea = r13 & ~3u; w32(ea, r14); ea += 4; }
L_80A2A4E: cyc -= 2; r1 = 0x2021EE0u;
L_80A2A50: cyc -= 2; w16(r1 + 8, r0);
L_80A2A52: cyc -= 2; w16(r1 + 10, r0);
L_80A2A54: cyc -= 2; r0 = ldr16(r1 + 20);
L_80A2A56: cyc -= 2; r14 = 0x80A2A5Au;
L_80A2A58: cyc -= 2; { u32 t = r14 + 762; r14 = 0x80A2A5Bu; pc = t & ~1u; goto out; }
L_80A2A5A: cyc -= 2; { u32 ea = r13 & ~3u; pc = rd32(ea) & ~1u; ea += 4; r13 = ea; goto out; }
    pc = 0x80A2A5Cu; goto out;
bad:
    cpu_fatal("entrada desconocida", pc);
out:
    SAVE(); G.pc = pc; G.cyc = cyc;
}

void rec_8792(void)
{
    REGS();
    switch (pc) {
    case 0x80A2A60u: goto L_80A2A60;
    case 0x80A2A62u: goto L_80A2A62;
    case 0x80A2A64u: goto L_80A2A64;
    case 0x80A2A66u: goto L_80A2A66;
    case 0x80A2A68u: goto L_80A2A68;
    case 0x80A2A6Au: goto L_80A2A6A;
    case 0x80A2A6Cu: goto L_80A2A6C;
    case 0x80A2A6Eu: goto L_80A2A6E;
    default: goto bad;
    }
L_80A2A60: cyc -= 2; { r13 -= 4; u32 ea = r13 & ~3u; w32(ea, r14); ea += 4; }
L_80A2A62: cyc -= 2; r1 = 0x2021EE0u;
L_80A2A64: cyc -= 2; w16(r1 + 16, r0);
L_80A2A66: cyc -= 2; w16(r1 + 14, r0);
L_80A2A68: cyc -= 2; r0 = ldr16(r1 + 20);
L_80A2A6A: cyc -= 2; r14 = 0x80A2A6Eu;
L_80A2A6C: cyc -= 2; { u32 t = r14 + 742; r14 = 0x80A2A6Fu; pc = t & ~1u; goto out; }
L_80A2A6E: cyc -= 2; { u32 ea = r13 & ~3u; pc = rd32(ea) & ~1u; ea += 4; r13 = ea; goto out; }
    pc = 0x80A2A70u; goto out;
bad:
    cpu_fatal("entrada desconocida", pc);
out:
    SAVE(); G.pc = pc; G.cyc = cyc;
}

void rec_8793(void)
{
    REGS();
    switch (pc) {
    case 0x80A2A74u: goto L_80A2A74;
    case 0x80A2A76u: goto L_80A2A76;
    case 0x80A2A78u: goto L_80A2A78;
    default: goto bad;
    }
L_80A2A74: cyc -= 2; r1 = 0x2021EE0u;
L_80A2A76: cyc -= 2; w16(r1 + 18, r0);
L_80A2A78: cyc -= 2; { pc = r14 & ~1u; goto out; }
    pc = 0x80A2A7Au; goto out;
bad:
    cpu_fatal("entrada desconocida", pc);
out:
    SAVE(); G.pc = pc; G.cyc = cyc;
}

void rec_8794(void)
{
    REGS();
    switch (pc) {
    case 0x80A2A80u: goto L_80A2A80;
    case 0x80A2A82u: goto L_80A2A82;
    case 0x80A2A84u: goto L_80A2A84;
    case 0x80A2A86u: goto L_80A2A86;
    case 0x80A2A88u: goto L_80A2A88;
    case 0x80A2A8Au: goto L_80A2A8A;
    case 0x80A2A8Cu: goto L_80A2A8C;
    case 0x80A2A8Eu: goto L_80A2A8E;
    case 0x80A2A90u: goto L_80A2A90;
    case 0x80A2A92u: goto L_80A2A92;
    case 0x80A2A94u: goto L_80A2A94;
    case 0x80A2A96u: goto L_80A2A96;
    case 0x80A2A98u: goto L_80A2A98;
    case 0x80A2A9Au: goto L_80A2A9A;
    case 0x80A2A9Cu: goto L_80A2A9C;
    case 0x80A2A9Eu: goto L_80A2A9E;
    case 0x80A2AA0u: goto L_80A2AA0;
    case 0x80A2AA2u: goto L_80A2AA2;
    case 0x80A2AA4u: goto L_80A2AA4;
    case 0x80A2AA6u: goto L_80A2AA6;
    case 0x80A2AA8u: goto L_80A2AA8;
    case 0x80A2AAAu: goto L_80A2AAA;
    case 0x80A2AACu: goto L_80A2AAC;
    case 0x80A2AAEu: goto L_80A2AAE;
    case 0x80A2AB0u: goto L_80A2AB0;
    case 0x80A2AB2u: goto L_80A2AB2;
    case 0x80A2AB4u: goto L_80A2AB4;
    case 0x80A2AB6u: goto L_80A2AB6;
    case 0x80A2AB8u: goto L_80A2AB8;
    case 0x80A2ABAu: goto L_80A2ABA;
    case 0x80A2ABCu: goto L_80A2ABC;
    case 0x80A2ABEu: goto L_80A2ABE;
    case 0x80A2AC0u: goto L_80A2AC0;
    case 0x80A2AC2u: goto L_80A2AC2;
    default: goto bad;
    }
L_80A2A80: cyc -= 2; { r13 -= 12; u32 ea = r13 & ~3u; w32(ea, r4); ea += 4; w32(ea, r5); ea += 4; w32(ea, r14); ea += 4; }
L_80A2A82: cyc -= 2; ADDS(r3, r0, 0x0u);
L_80A2A84: cyc -= 2; r0 = 0x3001000u;
L_80A2A86: cyc -= 2; r2 = rd8(r0 + 7);
L_80A2A88: cyc -= 2; CMP(r2, 0x0u);
L_80A2A8A: cyc -= 2; if (fz) goto L_80A2A8E;
L_80A2A8C: cyc -= 2; { pc = 0x80A2C94u; goto out; }
L_80A2A8E: cyc -= 2; r5 = 0x2021EE0u;
L_80A2A90: cyc -= 2; r4 = 0xFFFFu;
L_80A2A92: cyc -= 2; r4 &= r3; NZ(r4);
L_80A2A94: cyc -= 2; r1 = 0xFFFF0000u;
L_80A2A96: cyc -= 2; r1 &= r3; NZ(r1);
L_80A2A98: cyc -= 2; r0 = 0x80090000u;
L_80A2A9A: cyc -= 2; CMP(r1, r0);
L_80A2A9C: cyc -= 2; if (!fz) goto L_80A2AA0;
L_80A2A9E: cyc -= 2; { pc = 0x80A2BB8u; goto out; }
L_80A2AA0: cyc -= 2; CMP(r1, r0);
L_80A2AA2: cyc -= 2; if (fc && !fz) { pc = 0x80A2B28u; goto out; }
L_80A2AA4: cyc -= 2; r0 = 0x80040000u;
L_80A2AA6: cyc -= 2; CMP(r1, r0);
L_80A2AA8: cyc -= 2; if (!fz) goto L_80A2AAC;
L_80A2AAA: cyc -= 2; { pc = 0x80A2C0Cu; goto out; }
L_80A2AAC: cyc -= 2; CMP(r1, r0);
L_80A2AAE: cyc -= 2; if (fc && !fz) { pc = 0x80A2AF0u; goto out; }
L_80A2AB0: cyc -= 2; r0 = 0x80020000u;
L_80A2AB2: cyc -= 2; CMP(r1, r0);
L_80A2AB4: cyc -= 2; if (!fz) goto L_80A2AB8;
L_80A2AB6: cyc -= 2; { pc = 0x80A2B9Cu; goto out; }
L_80A2AB8: cyc -= 2; CMP(r1, r0);
L_80A2ABA: cyc -= 2; if (fc && !fz) { pc = 0x80A2AE4u; goto out; }
L_80A2ABC: cyc -= 2; r0 = 0x80010000u;
L_80A2ABE: cyc -= 2; CMP(r1, r0);
L_80A2AC0: cyc -= 2; if (fz) { pc = 0x80A2B94u; goto out; }
L_80A2AC2: cyc -= 2; { pc = 0x80A2C70u; goto out; }
    pc = 0x80A2AC4u; goto out;
bad:
    cpu_fatal("entrada desconocida", pc);
out:
    SAVE(); G.pc = pc; G.cyc = cyc;
}

void rec_8795(void)
{
    REGS();
    switch (pc) {
    case 0x80A2AE4u: goto L_80A2AE4;
    case 0x80A2AE6u: goto L_80A2AE6;
    case 0x80A2AE8u: goto L_80A2AE8;
    case 0x80A2AEAu: goto L_80A2AEA;
    default: goto bad;
    }
L_80A2AE4: cyc -= 2; r0 = 0x80030000u;
L_80A2AE6: cyc -= 2; CMP(r1, r0);
L_80A2AE8: cyc -= 2; if (fz) { pc = 0x80A2BA4u; goto out; }
L_80A2AEA: cyc -= 2; { pc = 0x80A2C70u; goto out; }
    pc = 0x80A2AECu; goto out;
bad:
    cpu_fatal("entrada desconocida", pc);
out:
    SAVE(); G.pc = pc; G.cyc = cyc;
}

void rec_8796(void)
{
    REGS();
    switch (pc) {
    case 0x80A2AF0u: goto L_80A2AF0;
    case 0x80A2AF2u: goto L_80A2AF2;
    case 0x80A2AF4u: goto L_80A2AF4;
    case 0x80A2AF6u: goto L_80A2AF6;
    case 0x80A2AF8u: goto L_80A2AF8;
    case 0x80A2AFAu: goto L_80A2AFA;
    case 0x80A2AFCu: goto L_80A2AFC;
    case 0x80A2AFEu: goto L_80A2AFE;
    case 0x80A2B00u: goto L_80A2B00;
    case 0x80A2B02u: goto L_80A2B02;
    case 0x80A2B04u: goto L_80A2B04;
    default: goto bad;
    }
L_80A2AF0: cyc -= 2; r0 = 0x80060000u;
L_80A2AF2: cyc -= 2; CMP(r1, r0);
L_80A2AF4: cyc -= 2; if (!fz) goto L_80A2AF8;
L_80A2AF6: cyc -= 2; { pc = 0x80A2C22u; goto out; }
L_80A2AF8: cyc -= 2; CMP(r1, r0);
L_80A2AFA: cyc -= 2; if (fc && !fz) { pc = 0x80A2B10u; goto out; }
L_80A2AFC: cyc -= 2; r0 = 0x80050000u;
L_80A2AFE: cyc -= 2; CMP(r1, r0);
L_80A2B00: cyc -= 2; if (!fz) goto L_80A2B04;
L_80A2B02: cyc -= 2; { pc = 0x80A2C16u; goto out; }
L_80A2B04: cyc -= 2; { pc = 0x80A2C70u; goto out; }
    pc = 0x80A2B06u; goto out;
bad:
    cpu_fatal("entrada desconocida", pc);
out:
    SAVE(); G.pc = pc; G.cyc = cyc;
}

void rec_8797(void)
{
    REGS();
    switch (pc) {
    case 0x80A2B10u: goto L_80A2B10;
    case 0x80A2B12u: goto L_80A2B12;
    case 0x80A2B14u: goto L_80A2B14;
    case 0x80A2B16u: goto L_80A2B16;
    case 0x80A2B18u: goto L_80A2B18;
    case 0x80A2B1Au: goto L_80A2B1A;
    case 0x80A2B1Cu: goto L_80A2B1C;
    case 0x80A2B1Eu: goto L_80A2B1E;
    default: goto bad;
    }
L_80A2B10: cyc -= 2; r0 = 0x80070000u;
L_80A2B12: cyc -= 2; CMP(r1, r0);
L_80A2B14: cyc -= 2; if (!fz) goto L_80A2B18;
L_80A2B16: cyc -= 2; { pc = 0x80A2C26u; goto out; }
L_80A2B18: cyc -= 2; r0 = 0x80080000u;
L_80A2B1A: cyc -= 2; CMP(r1, r0);
L_80A2B1C: cyc -= 2; if (fz) { pc = 0x80A2BB0u; goto out; }
L_80A2B1E: cyc -= 2; { pc = 0x80A2C70u; goto out; }
    pc = 0x80A2B20u; goto out;
bad:
    cpu_fatal("entrada desconocida", pc);
out:
    SAVE(); G.pc = pc; G.cyc = cyc;
}

void rec_8798(void)
{
    REGS();
    switch (pc) {
    case 0x80A2B28u: goto L_80A2B28;
    case 0x80A2B2Au: goto L_80A2B2A;
    case 0x80A2B2Cu: goto L_80A2B2C;
    case 0x80A2B2Eu: goto L_80A2B2E;
    case 0x80A2B30u: goto L_80A2B30;
    case 0x80A2B32u: goto L_80A2B32;
    case 0x80A2B34u: goto L_80A2B34;
    case 0x80A2B36u: goto L_80A2B36;
    case 0x80A2B38u: goto L_80A2B38;
    case 0x80A2B3Au: goto L_80A2B3A;
    case 0x80A2B3Cu: goto L_80A2B3C;
    case 0x80A2B3Eu: goto L_80A2B3E;
    case 0x80A2B40u: goto L_80A2B40;
    case 0x80A2B42u: goto L_80A2B42;
    case 0x80A2B44u: goto L_80A2B44;
    case 0x80A2B46u: goto L_80A2B46;
    default: goto bad;
    }
L_80A2B28: cyc -= 2; r0 = 0x800D0000u;
L_80A2B2A: cyc -= 2; CMP(r1, r0);
L_80A2B2C: cyc -= 2; if (!fz) goto L_80A2B30;
L_80A2B2E: cyc -= 2; { pc = 0x80A2C52u; goto out; }
L_80A2B30: cyc -= 2; CMP(r1, r0);
L_80A2B32: cyc -= 2; if (fc && !fz) { pc = 0x80A2B60u; goto out; }
L_80A2B34: cyc -= 2; r0 = 0x800B0000u;
L_80A2B36: cyc -= 2; CMP(r1, r0);
L_80A2B38: cyc -= 2; if (!fz) goto L_80A2B3C;
L_80A2B3A: cyc -= 2; { pc = 0x80A2C38u; goto out; }
L_80A2B3C: cyc -= 2; CMP(r1, r0);
L_80A2B3E: cyc -= 2; if (fc && !fz) { pc = 0x80A2B54u; goto out; }
L_80A2B40: cyc -= 2; r0 = 0x800A0000u;
L_80A2B42: cyc -= 2; CMP(r1, r0);
L_80A2B44: cyc -= 2; if (fz) { pc = 0x80A2BCEu; goto out; }
L_80A2B46: cyc -= 2; { pc = 0x80A2C70u; goto out; }
    pc = 0x80A2B48u; goto out;
bad:
    cpu_fatal("entrada desconocida", pc);
out:
    SAVE(); G.pc = pc; G.cyc = cyc;
}

void rec_8799(void)
{
    REGS();
    switch (pc) {
    case 0x80A2B54u: goto L_80A2B54;
    case 0x80A2B56u: goto L_80A2B56;
    case 0x80A2B58u: goto L_80A2B58;
    case 0x80A2B5Au: goto L_80A2B5A;
    default: goto bad;
    }
L_80A2B54: cyc -= 2; r0 = 0x800C0000u;
L_80A2B56: cyc -= 2; CMP(r1, r0);
L_80A2B58: cyc -= 2; if (fz) { pc = 0x80A2BE4u; goto out; }
L_80A2B5A: cyc -= 2; { pc = 0x80A2C70u; goto out; }
    pc = 0x80A2B5Cu; goto out;
bad:
    cpu_fatal("entrada desconocida", pc);
out:
    SAVE(); G.pc = pc; G.cyc = cyc;
}

void rec_8800(void)
{
    REGS();
    switch (pc) {
    case 0x80A2B60u: goto L_80A2B60;
    case 0x80A2B62u: goto L_80A2B62;
    case 0x80A2B64u: goto L_80A2B64;
    case 0x80A2B66u: goto L_80A2B66;
    case 0x80A2B68u: goto L_80A2B68;
    case 0x80A2B6Au: goto L_80A2B6A;
    case 0x80A2B6Cu: goto L_80A2B6C;
    case 0x80A2B6Eu: goto L_80A2B6E;
    case 0x80A2B70u: goto L_80A2B70;
    case 0x80A2B72u: goto L_80A2B72;
    default: goto bad;
    }
L_80A2B60: cyc -= 2; r0 = 0x800F0000u;
L_80A2B62: cyc -= 2; CMP(r1, r0);
L_80A2B64: cyc -= 2; if (!fz) goto L_80A2B68;
L_80A2B66: cyc -= 2; { pc = 0x80A2C66u; goto out; }
L_80A2B68: cyc -= 2; CMP(r1, r0);
L_80A2B6A: cyc -= 2; if (fc && !fz) { pc = 0x80A2B7Cu; goto out; }
L_80A2B6C: cyc -= 2; r0 = 0x800E0000u;
L_80A2B6E: cyc -= 2; CMP(r1, r0);
L_80A2B70: cyc -= 2; if (fz) { pc = 0x80A2C5Eu; goto out; }
L_80A2B72: cyc -= 2; { pc = 0x80A2C70u; goto out; }
    pc = 0x80A2B74u; goto out;
bad:
    cpu_fatal("entrada desconocida", pc);
out:
    SAVE(); G.pc = pc; G.cyc = cyc;
}

void rec_8801(void)
{
    REGS();
    switch (pc) {
    case 0x80A2B7Cu: goto L_80A2B7C;
    case 0x80A2B7Eu: goto L_80A2B7E;
    case 0x80A2B80u: goto L_80A2B80;
    case 0x80A2B82u: goto L_80A2B82;
    case 0x80A2B84u: goto L_80A2B84;
    case 0x80A2B86u: goto L_80A2B86;
    case 0x80A2B88u: goto L_80A2B88;
    default: goto bad;
    }
L_80A2B7C: cyc -= 2; r0 = 0x80100000u;
L_80A2B7E: cyc -= 2; CMP(r1, r0);
L_80A2B80: cyc -= 2; if (fz) { pc = 0x80A2C56u; goto out; }
L_80A2B82: cyc -= 2; r0 = 0x80110000u;
L_80A2B84: cyc -= 2; CMP(r1, r0);
L_80A2B86: cyc -= 2; if (fz) { pc = 0x80A2C6Cu; goto out; }
L_80A2B88: cyc -= 2; { pc = 0x80A2C70u; goto out; }
    pc = 0x80A2B8Au; goto out;
bad:
    cpu_fatal("entrada desconocida", pc);
out:
    SAVE(); G.pc = pc; G.cyc = cyc;
}

void rec_8802(void)
{
    REGS();
    switch (pc) {
    case 0x80A2B94u: goto L_80A2B94;
    case 0x80A2B96u: goto L_80A2B96;
    case 0x80A2B98u: goto L_80A2B98;
    case 0x80A2B9Au: goto L_80A2B9A;
    case 0x80A2B9Cu: goto L_80A2B9C;
    case 0x80A2B9Eu: goto L_80A2B9E;
    case 0x80A2BA0u: goto L_80A2BA0;
    case 0x80A2BA2u: goto L_80A2BA2;
    case 0x80A2BA4u: goto L_80A2BA4;
    case 0x80A2BA6u: goto L_80A2BA6;
    case 0x80A2BA8u: goto L_80A2BA8;
    case 0x80A2BAAu: goto L_80A2BAA;
    case 0x80A2BACu: goto L_80A2BAC;
    case 0x80A2BAEu: goto L_80A2BAE;
    case 0x80A2BB0u: goto L_80A2BB0;
    case 0x80A2BB2u: goto L_80A2BB2;
    case 0x80A2BB4u: goto L_80A2BB4;
    case 0x80A2BB6u: goto L_80A2BB6;
    case 0x80A2BB8u: goto L_80A2BB8;
    case 0x80A2BBAu: goto L_80A2BBA;
    case 0x80A2BBCu: goto L_80A2BBC;
    case 0x80A2BBEu: goto L_80A2BBE;
    case 0x80A2BC0u: goto L_80A2BC0;
    case 0x80A2BC2u: goto L_80A2BC2;
    case 0x80A2BC4u: goto L_80A2BC4;
    case 0x80A2BC6u: goto L_80A2BC6;
    case 0x80A2BC8u: goto L_80A2BC8;
    case 0x80A2BCAu: goto L_80A2BCA;
    case 0x80A2BCCu: goto L_80A2BCC;
    case 0x80A2BCEu: goto L_80A2BCE;
    case 0x80A2BD0u: goto L_80A2BD0;
    case 0x80A2BD2u: goto L_80A2BD2;
    case 0x80A2BD4u: goto L_80A2BD4;
    case 0x80A2BD6u: goto L_80A2BD6;
    case 0x80A2BD8u: goto L_80A2BD8;
    case 0x80A2BDAu: goto L_80A2BDA;
    case 0x80A2BDCu: goto L_80A2BDC;
    case 0x80A2BDEu: goto L_80A2BDE;
    case 0x80A2BE0u: goto L_80A2BE0;
    case 0x80A2BE2u: goto L_80A2BE2;
    case 0x80A2BE4u: goto L_80A2BE4;
    case 0x80A2BE6u: goto L_80A2BE6;
    case 0x80A2BE8u: goto L_80A2BE8;
    case 0x80A2BEAu: goto L_80A2BEA;
    case 0x80A2BECu: goto L_80A2BEC;
    case 0x80A2BEEu: goto L_80A2BEE;
    case 0x80A2BF0u: goto L_80A2BF0;
    case 0x80A2BF2u: goto L_80A2BF2;
    case 0x80A2BF4u: goto L_80A2BF4;
    case 0x80A2BF6u: goto L_80A2BF6;
    case 0x80A2BF8u: goto L_80A2BF8;
    case 0x80A2BFAu: goto L_80A2BFA;
    case 0x80A2BFCu: goto L_80A2BFC;
    case 0x80A2BFEu: goto L_80A2BFE;
    case 0x80A2C00u: goto L_80A2C00;
    default: goto bad;
    }
L_80A2B94: cyc -= 2; w16(r5 + 20, r2);
L_80A2B96: cyc -= 2; r14 = 0x80AEB9Au;
L_80A2B98: cyc -= 2; { u32 t = r14 + 2758; r14 = 0x80A2B9Bu; pc = t & ~1u; goto out; }
L_80A2B9A: cyc -= 2; { pc = 0x80A2C94u; goto out; }
L_80A2B9C: cyc -= 2; r0 = 0x0u; NZ(r0);
L_80A2B9E: cyc -= 2; r14 = 0x80A1BA2u;
L_80A2BA0: cyc -= 2; { u32 t = r14 + 3754; r14 = 0x80A2BA3u; pc = t & ~1u; goto out; }
L_80A2BA2: cyc -= 2; { pc = 0x80A2C94u; goto out; }
L_80A2BA4: cyc -= 2; r14 = 0x80A2BA8u;
L_80A2BA6: cyc -= 2; { u32 t = r14 + 568; r14 = 0x80A2BA9u; pc = t & ~1u; goto out; }
L_80A2BA8: cyc -= 2; r0 = 0x80u; NZ(r0);
L_80A2BAA: cyc -= 2; { u32 v = r0; fc = (v >> 31) & 1; r0 = v << 1; NZ(r0); }
L_80A2BAC: cyc -= 2; w16(r5 + 18, r0);
L_80A2BAE: cyc -= 2; { pc = 0x80A2C30u; goto out; }
L_80A2BB0: cyc -= 2; r0 = ldr16(r5 + 20);
L_80A2BB2: cyc -= 2; r14 = 0x80A2BB6u;
L_80A2BB4: cyc -= 2; { u32 t = r14 + 534; r14 = 0x80A2BB7u; pc = t & ~1u; goto out; }
L_80A2BB6: cyc -= 2; { pc = 0x80A2C94u; goto out; }
L_80A2BB8: cyc -= 2; CMP(r4, 0x0u);
L_80A2BBA: cyc -= 2; if (!fz) goto L_80A2BBE;
L_80A2BBC: cyc -= 2; r4 = ldr16(r5 + 20);
L_80A2BBE: cyc -= 2; SUBS(r0, r4, 0x1u);
L_80A2BC0: cyc -= 2; CMP(r0, 0x62u);
L_80A2BC2: cyc -= 2; if (fc && !fz) { pc = 0x80A2C94u; goto out; }
L_80A2BC4: cyc -= 2; w16(r5 + 20, r4);
L_80A2BC6: cyc -= 2; ADDS(r0, r4, 0x0u);
L_80A2BC8: cyc -= 2; r14 = 0x80AEBCCu;
L_80A2BCA: cyc -= 2; { u32 t = r14 + 2400; r14 = 0x80A2BCDu; pc = t & ~1u; goto out; }
L_80A2BCC: cyc -= 2; goto L_80A2BDC;
L_80A2BCE: cyc -= 2; SUBS(r0, r4, 0x1u);
L_80A2BD0: cyc -= 2; CMP(r0, 0x62u);
L_80A2BD2: cyc -= 2; if (fc && !fz) { pc = 0x80A2C94u; goto out; }
L_80A2BD4: cyc -= 2; w16(r5 + 20, r4);
L_80A2BD6: cyc -= 2; ADDS(r0, r4, 0x0u);
L_80A2BD8: cyc -= 2; r14 = 0x80AEBDCu;
L_80A2BDA: cyc -= 2; { u32 t = r14 + 2504; r14 = 0x80A2BDDu; pc = t & ~1u; goto out; }
L_80A2BDC: cyc -= 2; ADDS(r0, r4, 0x0u);
L_80A2BDE: cyc -= 2; r14 = 0x80A2BE2u;
L_80A2BE0: cyc -= 2; { u32 t = r14 + 470; r14 = 0x80A2BE3u; pc = t & ~1u; goto out; }
L_80A2BE2: cyc -= 2; { pc = 0x80A2C94u; goto out; }
L_80A2BE4: cyc -= 2; r2 = 0x8B1D294u;
L_80A2BE6: cyc -= 2; r1 = 0x8B1D414u;
L_80A2BE8: cyc -= 2; r0 = ldr16(r5 + 20);
L_80A2BEA: cyc -= 2; { u32 v = r0; fc = (v >> 29) & 1; r0 = v << 3; NZ(r0); }
L_80A2BEC: cyc -= 2; ADDS(r0, r0, r1);
L_80A2BEE: cyc -= 2; r1 = ldr16(r0 + 4);
L_80A2BF0: cyc -= 2; { u32 v = r1; fc = (v >> 31) & 1; r0 = v << 1; NZ(r0); }
L_80A2BF2: cyc -= 2; ADDS(r0, r0, r1);
L_80A2BF4: cyc -= 2; { u32 v = r0; fc = (v >> 30) & 1; r0 = v << 2; NZ(r0); }
L_80A2BF6: cyc -= 2; ADDS(r0, r0, r2);
L_80A2BF8: cyc -= 2; r0 = ldr32(r0 + 0);
L_80A2BFA: cyc -= 2; ADDS(r1, r4, 0x0u);
L_80A2BFC: cyc -= 2; r14 = 0x80AFC00u;
L_80A2BFE: cyc -= 2; { u32 t = r14 + 2356; r14 = 0x80A2C01u; pc = t & ~1u; goto out; }
L_80A2C00: cyc -= 2; { pc = 0x80A2C94u; goto out; }
    pc = 0x80A2C02u; goto out;
bad:
    cpu_fatal("entrada desconocida", pc);
out:
    SAVE(); G.pc = pc; G.cyc = cyc;
}

void rec_8803(void)
{
    REGS();
    switch (pc) {
    case 0x80A2C0Cu: goto L_80A2C0C;
    case 0x80A2C0Eu: goto L_80A2C0E;
    case 0x80A2C10u: goto L_80A2C10;
    case 0x80A2C12u: goto L_80A2C12;
    case 0x80A2C14u: goto L_80A2C14;
    case 0x80A2C16u: goto L_80A2C16;
    case 0x80A2C18u: goto L_80A2C18;
    case 0x80A2C1Au: goto L_80A2C1A;
    case 0x80A2C1Cu: goto L_80A2C1C;
    case 0x80A2C1Eu: goto L_80A2C1E;
    case 0x80A2C20u: goto L_80A2C20;
    case 0x80A2C22u: goto L_80A2C22;
    case 0x80A2C24u: goto L_80A2C24;
    case 0x80A2C26u: goto L_80A2C26;
    case 0x80A2C28u: goto L_80A2C28;
    case 0x80A2C2Au: goto L_80A2C2A;
    case 0x80A2C2Cu: goto L_80A2C2C;
    case 0x80A2C2Eu: goto L_80A2C2E;
    case 0x80A2C30u: goto L_80A2C30;
    case 0x80A2C32u: goto L_80A2C32;
    case 0x80A2C34u: goto L_80A2C34;
    case 0x80A2C36u: goto L_80A2C36;
    case 0x80A2C38u: goto L_80A2C38;
    case 0x80A2C3Au: goto L_80A2C3A;
    case 0x80A2C3Cu: goto L_80A2C3C;
    case 0x80A2C3Eu: goto L_80A2C3E;
    case 0x80A2C40u: goto L_80A2C40;
    case 0x80A2C42u: goto L_80A2C42;
    case 0x80A2C44u: goto L_80A2C44;
    case 0x80A2C46u: goto L_80A2C46;
    case 0x80A2C48u: goto L_80A2C48;
    case 0x80A2C4Au: goto L_80A2C4A;
    case 0x80A2C4Cu: goto L_80A2C4C;
    case 0x80A2C4Eu: goto L_80A2C4E;
    case 0x80A2C50u: goto L_80A2C50;
    case 0x80A2C52u: goto L_80A2C52;
    case 0x80A2C54u: goto L_80A2C54;
    case 0x80A2C56u: goto L_80A2C56;
    case 0x80A2C58u: goto L_80A2C58;
    case 0x80A2C5Au: goto L_80A2C5A;
    case 0x80A2C5Cu: goto L_80A2C5C;
    case 0x80A2C5Eu: goto L_80A2C5E;
    case 0x80A2C60u: goto L_80A2C60;
    case 0x80A2C62u: goto L_80A2C62;
    case 0x80A2C64u: goto L_80A2C64;
    case 0x80A2C66u: goto L_80A2C66;
    case 0x80A2C68u: goto L_80A2C68;
    case 0x80A2C6Au: goto L_80A2C6A;
    case 0x80A2C6Cu: goto L_80A2C6C;
    case 0x80A2C6Eu: goto L_80A2C6E;
    case 0x80A2C70u: goto L_80A2C70;
    case 0x80A2C72u: goto L_80A2C72;
    case 0x80A2C74u: goto L_80A2C74;
    case 0x80A2C76u: goto L_80A2C76;
    case 0x80A2C78u: goto L_80A2C78;
    case 0x80A2C7Au: goto L_80A2C7A;
    case 0x80A2C7Cu: goto L_80A2C7C;
    case 0x80A2C7Eu: goto L_80A2C7E;
    case 0x80A2C80u: goto L_80A2C80;
    case 0x80A2C82u: goto L_80A2C82;
    case 0x80A2C84u: goto L_80A2C84;
    case 0x80A2C86u: goto L_80A2C86;
    case 0x80A2C88u: goto L_80A2C88;
    case 0x80A2C8Au: goto L_80A2C8A;
    case 0x80A2C8Cu: goto L_80A2C8C;
    case 0x80A2C8Eu: goto L_80A2C8E;
    case 0x80A2C90u: goto L_80A2C90;
    case 0x80A2C92u: goto L_80A2C92;
    case 0x80A2C94u: goto L_80A2C94;
    default: goto bad;
    }
L_80A2C0C: cyc -= 2; r14 = 0x80AEC10u;
L_80A2C0E: cyc -= 2; { u32 t = r14 + 2640; r14 = 0x80A2C11u; pc = t & ~1u; goto out; }
L_80A2C10: cyc -= 2; r14 = 0x80AEC14u;
L_80A2C12: cyc -= 2; { u32 t = r14 + 3804; r14 = 0x80A2C15u; pc = t & ~1u; goto out; }
L_80A2C14: cyc -= 2; goto L_80A2C94;
L_80A2C16: cyc -= 2; r0 = ldr16(r5 + 20);
L_80A2C18: cyc -= 2; CMP(r0, 0x0u);
L_80A2C1A: cyc -= 2; if (fz) goto L_80A2C94;
L_80A2C1C: cyc -= 2; r14 = 0x80AEC20u;
L_80A2C1E: cyc -= 2; { u32 t = r14 + 2520; r14 = 0x80A2C21u; pc = t & ~1u; goto out; }
L_80A2C20: cyc -= 2; goto L_80A2C94;
L_80A2C22: cyc -= 2; r14 = 0x80AEC26u;
L_80A2C24: cyc -= 2; { u32 t = r14 + 3898; r14 = 0x80A2C27u; pc = t & ~1u; goto out; }
L_80A2C26: cyc -= 2; r0 = ldr16(r5 + 20);
L_80A2C28: cyc -= 2; CMP(r0, 0x0u);
L_80A2C2A: cyc -= 2; if (fz) goto L_80A2C94;
L_80A2C2C: cyc -= 2; r14 = 0x80AEC30u;
L_80A2C2E: cyc -= 2; { u32 t = r14 + 2420; r14 = 0x80A2C31u; pc = t & ~1u; goto out; }
L_80A2C30: cyc -= 2; r0 = ldr16(r5 + 20);
L_80A2C32: cyc -= 2; r14 = 0x80A2C36u;
L_80A2C34: cyc -= 2; { u32 t = r14 + 286; r14 = 0x80A2C37u; pc = t & ~1u; goto out; }
L_80A2C36: cyc -= 2; goto L_80A2C94;
L_80A2C38: cyc -= 2; SUBS(r0, r4, 0x1u);
L_80A2C3A: cyc -= 2; CMP(r0, 0x62u);
L_80A2C3C: cyc -= 2; if (fc && !fz) goto L_80A2C94;
L_80A2C3E: cyc -= 2; w16(r5 + 20, r4);
L_80A2C40: cyc -= 2; ADDS(r0, r4, 0x0u);
L_80A2C42: cyc -= 2; r14 = 0x80AEC46u;
L_80A2C44: cyc -= 2; { u32 t = r14 + 2398; r14 = 0x80A2C47u; pc = t & ~1u; goto out; }
L_80A2C46: cyc -= 2; r14 = 0x80A2C4Au;
L_80A2C48: cyc -= 2; { u32 t = r14 + 406; r14 = 0x80A2C4Bu; pc = t & ~1u; goto out; }
L_80A2C4A: cyc -= 2; ADDS(r0, r4, 0x0u);
L_80A2C4C: cyc -= 2; r14 = 0x80A2C50u;
L_80A2C4E: cyc -= 2; { u32 t = r14 + 260; r14 = 0x80A2C51u; pc = t & ~1u; goto out; }
L_80A2C50: cyc -= 2; goto L_80A2C94;
L_80A2C52: cyc -= 2; w16(r5 + 16, r2);
L_80A2C54: cyc -= 2; goto L_80A2C94;
L_80A2C56: cyc -= 2; w16(r5 + 16, r2);
L_80A2C58: cyc -= 2; r0 = 0x1u; NZ(r0);
L_80A2C5A: cyc -= 2; w8(r5 + 2, r0);
L_80A2C5C: cyc -= 2; goto L_80A2C94;
L_80A2C5E: cyc -= 2; r0 = 0x80u; NZ(r0);
L_80A2C60: cyc -= 2; { u32 v = r0; fc = (v >> 31) & 1; r0 = v << 1; NZ(r0); }
L_80A2C62: cyc -= 2; w16(r5 + 16, r0);
L_80A2C64: cyc -= 2; goto L_80A2C94;
L_80A2C66: cyc -= 2; r14 = 0x80A2C6Au;
L_80A2C68: cyc -= 2; { u32 t = r14 + 374; r14 = 0x80A2C6Bu; pc = t & ~1u; goto out; }
L_80A2C6A: cyc -= 2; goto L_80A2C94;
L_80A2C6C: cyc -= 2; w16(r5 + 20, r2);
L_80A2C6E: cyc -= 2; goto L_80A2C94;
L_80A2C70: cyc -= 2; CMP(r4, 0x0u);
L_80A2C72: cyc -= 2; if (fz) goto L_80A2C94;
L_80A2C74: cyc -= 2; SUBS(r0, r4, 0x1u);
L_80A2C76: cyc -= 2; CMP(r0, 0x62u);
L_80A2C78: cyc -= 2; if (fc && !fz) goto L_80A2C88;
L_80A2C7A: cyc -= 2; w16(r5 + 20, r4);
L_80A2C7C: cyc -= 2; ADDS(r0, r4, 0x0u);
L_80A2C7E: cyc -= 2; r14 = 0x80AEC82u;
L_80A2C80: cyc -= 2; { u32 t = r14 + 2218; r14 = 0x80A2C83u; pc = t & ~1u; goto out; }
L_80A2C82: cyc -= 2; r14 = 0x80A2C86u;
L_80A2C84: cyc -= 2; { u32 t = r14 + 346; r14 = 0x80A2C87u; pc = t & ~1u; goto out; }
L_80A2C86: cyc -= 2; goto L_80A2C8E;
L_80A2C88: cyc -= 2; ADDS(r0, r4, 0x0u);
L_80A2C8A: cyc -= 2; r14 = 0x80AEC8Eu;
L_80A2C8C: cyc -= 2; { u32 t = r14 + 2206; r14 = 0x80A2C8Fu; pc = t & ~1u; goto out; }
L_80A2C8E: cyc -= 2; ADDS(r0, r4, 0x0u);
L_80A2C90: cyc -= 2; r14 = 0x80A2C94u;
L_80A2C92: cyc -= 2; { u32 t = r14 + 192; r14 = 0x80A2C95u; pc = t & ~1u; goto out; }
L_80A2C94: cyc -= 2; { u32 ea = r13 & ~3u; r4 = rd32(ea); ea += 4; r5 = rd32(ea); ea += 4; pc = rd32(ea) & ~1u; ea += 4; r13 = ea; goto out; }
    pc = 0x80A2C96u; goto out;
bad:
    cpu_fatal("entrada desconocida", pc);
out:
    SAVE(); G.pc = pc; G.cyc = cyc;
}

void rec_8804(void)
{
    REGS();
    switch (pc) {
    case 0x80A2C98u: goto L_80A2C98;
    case 0x80A2C9Au: goto L_80A2C9A;
    case 0x80A2C9Cu: goto L_80A2C9C;
    case 0x80A2C9Eu: goto L_80A2C9E;
    case 0x80A2CA0u: goto L_80A2CA0;
    case 0x80A2CA2u: goto L_80A2CA2;
    case 0x80A2CA4u: goto L_80A2CA4;
    case 0x80A2CA6u: goto L_80A2CA6;
    case 0x80A2CA8u: goto L_80A2CA8;
    case 0x80A2CAAu: goto L_80A2CAA;
    case 0x80A2CACu: goto L_80A2CAC;
    case 0x80A2CAEu: goto L_80A2CAE;
    case 0x80A2CB0u: goto L_80A2CB0;
    case 0x80A2CB2u: goto L_80A2CB2;
    case 0x80A2CB4u: goto L_80A2CB4;
    case 0x80A2CB6u: goto L_80A2CB6;
    case 0x80A2CB8u: goto L_80A2CB8;
    case 0x80A2CBAu: goto L_80A2CBA;
    default: goto bad;
    }
L_80A2C98: cyc -= 2; { r13 -= 8; u32 ea = r13 & ~3u; w32(ea, r4); ea += 4; w32(ea, r14); ea += 4; }
L_80A2C9A: cyc -= 2; r4 = 0x2021EE0u;
L_80A2C9C: cyc -= 2; r0 = 0xAu; NZ(r0);
L_80A2C9E: cyc -= 2; r1 = ldrsh(r4 + r0);
L_80A2CA0: cyc -= 2; r2 = 0x8u; NZ(r2);
L_80A2CA2: cyc -= 2; r0 = ldrsh(r4 + r2);
L_80A2CA4: cyc -= 2; CMP(r1, r0);
L_80A2CA6: cyc -= 2; if (fz) { pc = 0x80A2CDCu; goto out; }
L_80A2CA8: cyc -= 2; ADDS(r0, r1, 0x0u);
L_80A2CAA: cyc -= 2; r2 = 0x8u; NZ(r2);
L_80A2CAC: cyc -= 2; r1 = ldrsh(r4 + r2);
L_80A2CAE: cyc -= 2; r14 = 0x80A2CB2u;
L_80A2CB0: cyc -= 2; { u32 t = r14 + 126; r14 = 0x80A2CB3u; pc = t & ~1u; goto out; }
L_80A2CB2: cyc -= 2; ADDS(r1, r0, 0x0u);
L_80A2CB4: cyc -= 2; CMP(r1, 0x0u);
L_80A2CB6: cyc -= 2; if (!fz) { pc = 0x80A2CC0u; goto out; }
L_80A2CB8: cyc -= 2; r0 = ldr16(r4 + 10);
L_80A2CBA: cyc -= 2; { pc = 0x80A2CC4u; goto out; }
    pc = 0x80A2CBCu; goto out;
bad:
    cpu_fatal("entrada desconocida", pc);
out:
    SAVE(); G.pc = pc; G.cyc = cyc;
}

void rec_8805(void)
{
    REGS();
    switch (pc) {
    case 0x80A2CC0u: goto L_80A2CC0;
    case 0x80A2CC2u: goto L_80A2CC2;
    case 0x80A2CC4u: goto L_80A2CC4;
    case 0x80A2CC6u: goto L_80A2CC6;
    case 0x80A2CC8u: goto L_80A2CC8;
    case 0x80A2CCAu: goto L_80A2CCA;
    case 0x80A2CCCu: goto L_80A2CCC;
    case 0x80A2CCEu: goto L_80A2CCE;
    case 0x80A2CD0u: goto L_80A2CD0;
    case 0x80A2CD2u: goto L_80A2CD2;
    case 0x80A2CD4u: goto L_80A2CD4;
    case 0x80A2CD6u: goto L_80A2CD6;
    case 0x80A2CD8u: goto L_80A2CD8;
    case 0x80A2CDAu: goto L_80A2CDA;
    case 0x80A2CDCu: goto L_80A2CDC;
    case 0x80A2CDEu: goto L_80A2CDE;
    case 0x80A2CE0u: goto L_80A2CE0;
    case 0x80A2CE2u: goto L_80A2CE2;
    case 0x80A2CE4u: goto L_80A2CE4;
    case 0x80A2CE6u: goto L_80A2CE6;
    case 0x80A2CE8u: goto L_80A2CE8;
    case 0x80A2CEAu: goto L_80A2CEA;
    case 0x80A2CECu: goto L_80A2CEC;
    case 0x80A2CEEu: goto L_80A2CEE;
    case 0x80A2CF0u: goto L_80A2CF0;
    case 0x80A2CF2u: goto L_80A2CF2;
    case 0x80A2CF4u: goto L_80A2CF4;
    case 0x80A2CF6u: goto L_80A2CF6;
    case 0x80A2CF8u: goto L_80A2CF8;
    case 0x80A2CFAu: goto L_80A2CFA;
    case 0x80A2CFCu: goto L_80A2CFC;
    case 0x80A2CFEu: goto L_80A2CFE;
    case 0x80A2D00u: goto L_80A2D00;
    case 0x80A2D02u: goto L_80A2D02;
    case 0x80A2D04u: goto L_80A2D04;
    case 0x80A2D06u: goto L_80A2D06;
    case 0x80A2D08u: goto L_80A2D08;
    case 0x80A2D0Au: goto L_80A2D0A;
    case 0x80A2D0Cu: goto L_80A2D0C;
    case 0x80A2D0Eu: goto L_80A2D0E;
    case 0x80A2D10u: goto L_80A2D10;
    case 0x80A2D12u: goto L_80A2D12;
    case 0x80A2D14u: goto L_80A2D14;
    case 0x80A2D16u: goto L_80A2D16;
    case 0x80A2D18u: goto L_80A2D18;
    case 0x80A2D1Au: goto L_80A2D1A;
    case 0x80A2D1Cu: goto L_80A2D1C;
    case 0x80A2D1Eu: goto L_80A2D1E;
    case 0x80A2D20u: goto L_80A2D20;
    case 0x80A2D22u: goto L_80A2D22;
    case 0x80A2D24u: goto L_80A2D24;
    case 0x80A2D26u: goto L_80A2D26;
    case 0x80A2D28u: goto L_80A2D28;
    case 0x80A2D2Au: goto L_80A2D2A;
    case 0x80A2D2Cu: goto L_80A2D2C;
    case 0x80A2D2Eu: goto L_80A2D2E;
    default: goto bad;
    }
L_80A2CC0: cyc -= 2; r0 = ldr16(r4 + 8);
L_80A2CC2: cyc -= 2; ADDS(r0, r0, r1);
L_80A2CC4: cyc -= 2; w16(r4 + 8, r0);
L_80A2CC6: cyc -= 2; r1 = 0x8u; NZ(r1);
L_80A2CC8: cyc -= 2; r0 = ldrsh(r4 + r1);
L_80A2CCA: cyc -= 2; CMP(r0, 0x0u);
L_80A2CCC: cyc -= 2; if (fn == fv) goto L_80A2CD4;
L_80A2CCE: cyc -= 2; r0 = 0x0u; NZ(r0);
L_80A2CD0: cyc -= 2; w16(r4 + 10, r0);
L_80A2CD2: cyc -= 2; w16(r4 + 8, r0);
L_80A2CD4: cyc -= 2; r0 = ldr16(r4 + 20);
L_80A2CD6: cyc -= 2; r14 = 0x80A2CDAu;
L_80A2CD8: cyc -= 2; { u32 t = r14 + 122; r14 = 0x80A2CDBu; pc = t & ~1u; goto out; }
L_80A2CDA: cyc -= 2; goto L_80A2D2E;
L_80A2CDC: cyc -= 2; r2 = 0x10u; NZ(r2);
L_80A2CDE: cyc -= 2; r1 = ldrsh(r4 + r2);
L_80A2CE0: cyc -= 2; r2 = 0xEu; NZ(r2);
L_80A2CE2: cyc -= 2; r0 = ldrsh(r4 + r2);
L_80A2CE4: cyc -= 2; CMP(r1, r0);
L_80A2CE6: cyc -= 2; if (fz) goto L_80A2D2E;
L_80A2CE8: cyc -= 2; ADDS(r0, r1, 0x0u);
L_80A2CEA: cyc -= 2; r2 = 0xEu; NZ(r2);
L_80A2CEC: cyc -= 2; r1 = ldrsh(r4 + r2);
L_80A2CEE: cyc -= 2; r14 = 0x80A2CF2u;
L_80A2CF0: cyc -= 2; { u32 t = r14 + 62; r14 = 0x80A2CF3u; pc = t & ~1u; goto out; }
L_80A2CF2: cyc -= 2; ADDS(r1, r0, 0x0u);
L_80A2CF4: cyc -= 2; CMP(r1, 0x0u);
L_80A2CF6: cyc -= 2; if (!fz) goto L_80A2D14;
L_80A2CF8: cyc -= 2; r0 = rd8(r4 + 2);
L_80A2CFA: cyc -= 2; r2 = ldr16(r4 + 16);
L_80A2CFC: cyc -= 2; CMP(r0, 0x0u);
L_80A2CFE: cyc -= 2; if (fz) goto L_80A2D10;
L_80A2D00: cyc -= 2; CMP(r2, 0x0u);
L_80A2D02: cyc -= 2; if (!fz) goto L_80A2D10;
L_80A2D04: cyc -= 2; w8(r4 + 2, r1);
L_80A2D06: cyc -= 2; w16(r4 + 20, r1);
L_80A2D08: cyc -= 2; r0 = 0x0u; NZ(r0);
L_80A2D0A: cyc -= 2; r14 = 0x80AED0Eu;
L_80A2D0C: cyc -= 2; { u32 t = r14 + 2282; r14 = 0x80A2D0Fu; pc = t & ~1u; goto out; }
L_80A2D0E: cyc -= 2; goto L_80A2D1A;
L_80A2D10: cyc -= 2; w16(r4 + 14, r2);
L_80A2D12: cyc -= 2; goto L_80A2D1A;
L_80A2D14: cyc -= 2; r0 = ldr16(r4 + 14);
L_80A2D16: cyc -= 2; ADDS(r0, r0, r1);
L_80A2D18: cyc -= 2; w16(r4 + 14, r0);
L_80A2D1A: cyc -= 2; r1 = 0xEu; NZ(r1);
L_80A2D1C: cyc -= 2; r0 = ldrsh(r4 + r1);
L_80A2D1E: cyc -= 2; CMP(r0, 0x0u);
L_80A2D20: cyc -= 2; if (fn == fv) goto L_80A2D28;
L_80A2D22: cyc -= 2; r0 = 0x0u; NZ(r0);
L_80A2D24: cyc -= 2; w16(r4 + 16, r0);
L_80A2D26: cyc -= 2; w16(r4 + 14, r0);
L_80A2D28: cyc -= 2; r0 = ldr16(r4 + 20);
L_80A2D2A: cyc -= 2; r14 = 0x80A2D2Eu;
L_80A2D2C: cyc -= 2; { u32 t = r14 + 38; r14 = 0x80A2D2Fu; pc = t & ~1u; goto out; }
L_80A2D2E: cyc -= 2; { u32 ea = r13 & ~3u; r4 = rd32(ea); ea += 4; pc = rd32(ea) & ~1u; ea += 4; r13 = ea; goto out; }
    pc = 0x80A2D30u; goto out;
bad:
    cpu_fatal("entrada desconocida", pc);
out:
    SAVE(); G.pc = pc; G.cyc = cyc;
}

void rec_8806(void)
{
    REGS();
    switch (pc) {
    case 0x80A2D30u: goto L_80A2D30;
    case 0x80A2D32u: goto L_80A2D32;
    case 0x80A2D34u: goto L_80A2D34;
    case 0x80A2D36u: goto L_80A2D36;
    case 0x80A2D38u: goto L_80A2D38;
    case 0x80A2D3Au: goto L_80A2D3A;
    case 0x80A2D3Cu: goto L_80A2D3C;
    case 0x80A2D3Eu: goto L_80A2D3E;
    case 0x80A2D40u: goto L_80A2D40;
    case 0x80A2D42u: goto L_80A2D42;
    case 0x80A2D44u: goto L_80A2D44;
    case 0x80A2D46u: goto L_80A2D46;
    case 0x80A2D48u: goto L_80A2D48;
    case 0x80A2D4Au: goto L_80A2D4A;
    case 0x80A2D4Cu: goto L_80A2D4C;
    case 0x80A2D4Eu: goto L_80A2D4E;
    case 0x80A2D50u: goto L_80A2D50;
    case 0x80A2D52u: goto L_80A2D52;
    case 0x80A2D54u: goto L_80A2D54;
    case 0x80A2D56u: goto L_80A2D56;
    case 0x80A2D58u: goto L_80A2D58;
    case 0x80A2D5Au: goto L_80A2D5A;
    case 0x80A2D5Cu: goto L_80A2D5C;
    case 0x80A2D5Eu: goto L_80A2D5E;
    case 0x80A2D60u: goto L_80A2D60;
    case 0x80A2D62u: goto L_80A2D62;
    case 0x80A2D64u: goto L_80A2D64;
    case 0x80A2D66u: goto L_80A2D66;
    case 0x80A2D68u: goto L_80A2D68;
    default: goto bad;
    }
L_80A2D30: cyc -= 2; { r13 -= 4; u32 ea = r13 & ~3u; w32(ea, r14); ea += 4; }
L_80A2D32: cyc -= 2; ADDS(r2, r0, 0x0u);
L_80A2D34: cyc -= 2; SUBS(r0, r2, r1);
L_80A2D36: cyc -= 2; CMP(r0, 0x0u);
L_80A2D38: cyc -= 2; if (fz || fn != fv) goto L_80A2D44;
L_80A2D3A: cyc -= 2; ADDS(r1, r1, 0x4u);
L_80A2D3C: cyc -= 2; CMP(r2, r1);
L_80A2D3E: cyc -= 2; if (fz || fn != fv) goto L_80A2D4A;
L_80A2D40: cyc -= 2; r0 = 0x4u; NZ(r0);
L_80A2D42: cyc -= 2; goto L_80A2D52;
L_80A2D44: cyc -= 2; SUBS(r1, r1, 0x4u);
L_80A2D46: cyc -= 2; CMP(r2, r1);
L_80A2D48: cyc -= 2; if (fn != fv) goto L_80A2D4E;
L_80A2D4A: cyc -= 2; r0 = 0x0u; NZ(r0);
L_80A2D4C: cyc -= 2; goto L_80A2D52;
L_80A2D4E: cyc -= 2; r0 = 0x4u; NZ(r0);
L_80A2D50: cyc -= 2; SUBS(r0, 0u, r0);
L_80A2D52: cyc -= 2; { u32 ea = r13 & ~3u; pc = rd32(ea) & ~1u; ea += 4; r13 = ea; goto out; }
L_80A2D54: cyc -= 2; { r13 -= 12; u32 ea = r13 & ~3u; w32(ea, r4); ea += 4; w32(ea, r5); ea += 4; w32(ea, r14); ea += 4; }
L_80A2D56: cyc -= 2; ADDS(r3, r0, 0x0u);
L_80A2D58: cyc -= 2; CMP(r3, 0x0u);
L_80A2D5A: cyc -= 2; if (fz) { pc = 0x80A2DA4u; goto out; }
L_80A2D5C: cyc -= 2; SUBS(r0, r3, 0x1u);
L_80A2D5E: cyc -= 2; CMP(r0, 0x62u);
L_80A2D60: cyc -= 2; if (fc && !fz) { pc = 0x80A2D70u; goto out; }
L_80A2D62: cyc -= 2; r0 = 0x2021EE0u;
L_80A2D64: cyc -= 2; r1 = 0xEu; NZ(r1);
L_80A2D66: cyc -= 2; r5 = ldrsh(r0 + r1);
L_80A2D68: cyc -= 2; { pc = 0x80A2D76u; goto out; }
    pc = 0x80A2D6Au; goto out;
bad:
    cpu_fatal("entrada desconocida", pc);
out:
    SAVE(); G.pc = pc; G.cyc = cyc;
}

void rec_8807(void)
{
    REGS();
    switch (pc) {
    case 0x80A2D70u: goto L_80A2D70;
    case 0x80A2D72u: goto L_80A2D72;
    case 0x80A2D74u: goto L_80A2D74;
    case 0x80A2D76u: goto L_80A2D76;
    case 0x80A2D78u: goto L_80A2D78;
    case 0x80A2D7Au: goto L_80A2D7A;
    case 0x80A2D7Cu: goto L_80A2D7C;
    case 0x80A2D7Eu: goto L_80A2D7E;
    case 0x80A2D80u: goto L_80A2D80;
    case 0x80A2D82u: goto L_80A2D82;
    case 0x80A2D84u: goto L_80A2D84;
    case 0x80A2D86u: goto L_80A2D86;
    case 0x80A2D88u: goto L_80A2D88;
    case 0x80A2D8Au: goto L_80A2D8A;
    case 0x80A2D8Cu: goto L_80A2D8C;
    case 0x80A2D8Eu: goto L_80A2D8E;
    case 0x80A2D90u: goto L_80A2D90;
    case 0x80A2D92u: goto L_80A2D92;
    case 0x80A2D94u: goto L_80A2D94;
    case 0x80A2D96u: goto L_80A2D96;
    case 0x80A2D98u: goto L_80A2D98;
    case 0x80A2D9Au: goto L_80A2D9A;
    case 0x80A2D9Cu: goto L_80A2D9C;
    case 0x80A2D9Eu: goto L_80A2D9E;
    case 0x80A2DA0u: goto L_80A2DA0;
    case 0x80A2DA2u: goto L_80A2DA2;
    case 0x80A2DA4u: goto L_80A2DA4;
    default: goto bad;
    }
L_80A2D70: cyc -= 2; r0 = 0x2021EE0u;
L_80A2D72: cyc -= 2; r1 = 0x12u; NZ(r1);
L_80A2D74: cyc -= 2; r5 = ldrsh(r0 + r1);
L_80A2D76: cyc -= 2; r1 = 0x8u; NZ(r1);
L_80A2D78: cyc -= 2; r0 = ldrsh(r0 + r1);
L_80A2D7A: cyc -= 2; r0 *= r5; NZ(r0); cyc -= 3;
L_80A2D7C: cyc -= 2; { u32 v = r0; fc = (v >> 7) & 1; r5 = v >> 8; NZ(r5); }
L_80A2D7E: cyc -= 2; r2 = 0x8B1D294u;
L_80A2D80: cyc -= 2; r1 = 0x8B1D414u;
L_80A2D82: cyc -= 2; { u32 v = r3; fc = (v >> 29) & 1; r0 = v << 3; NZ(r0); }
L_80A2D84: cyc -= 2; ADDS(r0, r0, r1);
L_80A2D86: cyc -= 2; r1 = ldr16(r0 + 4);
L_80A2D88: cyc -= 2; { u32 v = r1; fc = (v >> 31) & 1; r0 = v << 1; NZ(r0); }
L_80A2D8A: cyc -= 2; ADDS(r0, r0, r1);
L_80A2D8C: cyc -= 2; { u32 v = r0; fc = (v >> 30) & 1; r0 = v << 2; NZ(r0); }
L_80A2D8E: cyc -= 2; ADDS(r0, r0, r2);
L_80A2D90: cyc -= 2; r4 = ldr32(r0 + 0);
L_80A2D92: cyc -= 2; ADDS(r0, r4, 0x0u);
L_80A2D94: cyc -= 2; r14 = 0x80AED98u;
L_80A2D96: cyc -= 2; { u32 t = r14 + 2444; r14 = 0x80A2D99u; pc = t & ~1u; goto out; }
L_80A2D98: cyc -= 2; r1 = 0xFFFFu;
L_80A2D9A: cyc -= 2; { u32 v = r5; fc = (v >> 16) & 1; r2 = v << 16; NZ(r2); }
L_80A2D9C: cyc -= 2; { u32 v = r2; fc = (v >> 15) & 1; r2 = v >> 16; NZ(r2); }
L_80A2D9E: cyc -= 2; ADDS(r0, r4, 0x0u);
L_80A2DA0: cyc -= 2; r14 = 0x80AFDA4u;
L_80A2DA2: cyc -= 2; { u32 t = r14 + 1972; r14 = 0x80A2DA5u; pc = t & ~1u; goto out; }
L_80A2DA4: cyc -= 2; { u32 ea = r13 & ~3u; r4 = rd32(ea); ea += 4; r5 = rd32(ea); ea += 4; pc = rd32(ea) & ~1u; ea += 4; r13 = ea; goto out; }
    pc = 0x80A2DA6u; goto out;
bad:
    cpu_fatal("entrada desconocida", pc);
out:
    SAVE(); G.pc = pc; G.cyc = cyc;
}

void rec_8808(void)
{
    REGS();
    switch (pc) {
    case 0x80A2DB8u: goto L_80A2DB8;
    case 0x80A2DBAu: goto L_80A2DBA;
    case 0x80A2DBCu: goto L_80A2DBC;
    case 0x80A2DBEu: goto L_80A2DBE;
    case 0x80A2DC0u: goto L_80A2DC0;
    case 0x80A2DC2u: goto L_80A2DC2;
    case 0x80A2DC4u: goto L_80A2DC4;
    case 0x80A2DC6u: goto L_80A2DC6;
    default: goto bad;
    }
L_80A2DB8: cyc -= 2; { r13 -= 4; u32 ea = r13 & ~3u; w32(ea, r14); ea += 4; }
L_80A2DBA: cyc -= 2; r2 = 0x2021EE0u;
L_80A2DBC: cyc -= 2; r1 = 0x80u; NZ(r1);
L_80A2DBE: cyc -= 2; { u32 v = r1; fc = (v >> 31) & 1; r1 = v << 1; NZ(r1); }
L_80A2DC0: cyc -= 2; w16(r2 + 10, r1);
L_80A2DC2: cyc -= 2; r14 = 0x80A1DC6u;
L_80A2DC4: cyc -= 2; { u32 t = r14 + 3982; r14 = 0x80A2DC7u; pc = t & ~1u; goto out; }
L_80A2DC6: cyc -= 2; { u32 ea = r13 & ~3u; pc = rd32(ea) & ~1u; ea += 4; r13 = ea; goto out; }
    pc = 0x80A2DC8u; goto out;
bad:
    cpu_fatal("entrada desconocida", pc);
out:
    SAVE(); G.pc = pc; G.cyc = cyc;
}

void rec_8809(void)
{
    REGS();
    switch (pc) {
    case 0x80A2DCCu: goto L_80A2DCC;
    case 0x80A2DCEu: goto L_80A2DCE;
    case 0x80A2DD0u: goto L_80A2DD0;
    case 0x80A2DD2u: goto L_80A2DD2;
    case 0x80A2DD4u: goto L_80A2DD4;
    case 0x80A2DD6u: goto L_80A2DD6;
    case 0x80A2DD8u: goto L_80A2DD8;
    default: goto bad;
    }
L_80A2DCC: cyc -= 2; { r13 -= 4; u32 ea = r13 & ~3u; w32(ea, r14); ea += 4; }
L_80A2DCE: cyc -= 2; r2 = 0x2021EE0u;
L_80A2DD0: cyc -= 2; r1 = 0x0u; NZ(r1);
L_80A2DD2: cyc -= 2; w16(r2 + 10, r1);
L_80A2DD4: cyc -= 2; r14 = 0x80A1DD8u;
L_80A2DD6: cyc -= 2; { u32 t = r14 + 3964; r14 = 0x80A2DD9u; pc = t & ~1u; goto out; }
L_80A2DD8: cyc -= 2; { u32 ea = r13 & ~3u; pc = rd32(ea) & ~1u; ea += 4; r13 = ea; goto out; }
    pc = 0x80A2DDAu; goto out;
bad:
    cpu_fatal("entrada desconocida", pc);
out:
    SAVE(); G.pc = pc; G.cyc = cyc;
}

void rec_8810(void)
{
    REGS();
    switch (pc) {
    case 0x80A2DE0u: goto L_80A2DE0;
    case 0x80A2DE2u: goto L_80A2DE2;
    case 0x80A2DE4u: goto L_80A2DE4;
    case 0x80A2DE6u: goto L_80A2DE6;
    case 0x80A2DE8u: goto L_80A2DE8;
    case 0x80A2DEAu: goto L_80A2DEA;
    case 0x80A2DECu: goto L_80A2DEC;
    case 0x80A2DEEu: goto L_80A2DEE;
    case 0x80A2DF0u: goto L_80A2DF0;
    case 0x80A2DF2u: goto L_80A2DF2;
    default: goto bad;
    }
L_80A2DE0: cyc -= 2; r1 = 0x2021EE0u;
L_80A2DE2: cyc -= 2; r0 = 0x80u; NZ(r0);
L_80A2DE4: cyc -= 2; { u32 v = r0; fc = (v >> 31) & 1; r0 = v << 1; NZ(r0); }
L_80A2DE6: cyc -= 2; w16(r1 + 6, r0);
L_80A2DE8: cyc -= 2; w16(r1 + 8, r0);
L_80A2DEA: cyc -= 2; w16(r1 + 10, r0);
L_80A2DEC: cyc -= 2; w16(r1 + 12, r0);
L_80A2DEE: cyc -= 2; w16(r1 + 14, r0);
L_80A2DF0: cyc -= 2; w16(r1 + 16, r0);
L_80A2DF2: cyc -= 2; { pc = r14 & ~1u; goto out; }
    pc = 0x80A2DF4u; goto out;
bad:
    cpu_fatal("entrada desconocida", pc);
out:
    SAVE(); G.pc = pc; G.cyc = cyc;
}

void rec_8811(void)
{
    REGS();
    switch (pc) {
    case 0x80A2DF8u: goto L_80A2DF8;
    case 0x80A2DFAu: goto L_80A2DFA;
    case 0x80A2DFCu: goto L_80A2DFC;
    case 0x80A2DFEu: goto L_80A2DFE;
    case 0x80A2E00u: goto L_80A2E00;
    case 0x80A2E02u: goto L_80A2E02;
    case 0x80A2E04u: goto L_80A2E04;
    case 0x80A2E06u: goto L_80A2E06;
    case 0x80A2E08u: goto L_80A2E08;
    case 0x80A2E0Au: goto L_80A2E0A;
    case 0x80A2E0Cu: goto L_80A2E0C;
    case 0x80A2E0Eu: goto L_80A2E0E;
    case 0x80A2E10u: goto L_80A2E10;
    case 0x80A2E12u: goto L_80A2E12;
    default: goto bad;
    }
L_80A2DF8: cyc -= 2; { r13 -= 4; u32 ea = r13 & ~3u; w32(ea, r14); ea += 4; }
L_80A2DFA: cyc -= 2; r1 = 0x30010A0u;
L_80A2DFC: cyc -= 2; r0 = ldr32(r1 + 0);
L_80A2DFE: cyc -= 2; ADDS(r0, r0, 0x1u);
L_80A2E00: cyc -= 2; w32(r1 + 0, r0);
L_80A2E02: cyc -= 2; r1 = 0x8127438u;
L_80A2E04: cyc -= 2; r0 = 0x3001000u;
L_80A2E06: cyc -= 2; r0 = rd8(r0 + 3);
L_80A2E08: cyc -= 2; { u32 v = r0; fc = (v >> 30) & 1; r0 = v << 2; NZ(r0); }
L_80A2E0A: cyc -= 2; ADDS(r0, r0, r1);
L_80A2E0C: cyc -= 2; r0 = ldr32(r0 + 0);
L_80A2E0E: cyc -= 2; r14 = 0x8000E12u;
L_80A2E10: cyc -= 2; { u32 t = r14 + 296; r14 = 0x80A2E13u; pc = t & ~1u; goto out; }
L_80A2E12: cyc -= 2; { u32 ea = r13 & ~3u; pc = rd32(ea) & ~1u; ea += 4; r13 = ea; goto out; }
    pc = 0x80A2E14u; goto out;
bad:
    cpu_fatal("entrada desconocida", pc);
out:
    SAVE(); G.pc = pc; G.cyc = cyc;
}

void rec_8812(void)
{
    REGS();
    switch (pc) {
    case 0x80A2E20u: goto L_80A2E20;
    case 0x80A2E22u: goto L_80A2E22;
    case 0x80A2E24u: goto L_80A2E24;
    case 0x80A2E26u: goto L_80A2E26;
    case 0x80A2E28u: goto L_80A2E28;
    case 0x80A2E2Au: goto L_80A2E2A;
    case 0x80A2E2Cu: goto L_80A2E2C;
    case 0x80A2E2Eu: goto L_80A2E2E;
    case 0x80A2E30u: goto L_80A2E30;
    case 0x80A2E32u: goto L_80A2E32;
    case 0x80A2E34u: goto L_80A2E34;
    case 0x80A2E36u: goto L_80A2E36;
    case 0x80A2E38u: goto L_80A2E38;
    case 0x80A2E3Au: goto L_80A2E3A;
    case 0x80A2E3Cu: goto L_80A2E3C;
    case 0x80A2E3Eu: goto L_80A2E3E;
    case 0x80A2E40u: goto L_80A2E40;
    case 0x80A2E42u: goto L_80A2E42;
    case 0x80A2E44u: goto L_80A2E44;
    case 0x80A2E46u: goto L_80A2E46;
    case 0x80A2E48u: goto L_80A2E48;
    case 0x80A2E4Au: goto L_80A2E4A;
    case 0x80A2E4Cu: goto L_80A2E4C;
    case 0x80A2E4Eu: goto L_80A2E4E;
    case 0x80A2E50u: goto L_80A2E50;
    case 0x80A2E52u: goto L_80A2E52;
    case 0x80A2E54u: goto L_80A2E54;
    default: goto bad;
    }
L_80A2E20: cyc -= 2; { r13 -= 12; u32 ea = r13 & ~3u; w32(ea, r4); ea += 4; w32(ea, r5); ea += 4; w32(ea, r14); ea += 4; }
L_80A2E22: cyc -= 2; r0 = 0x2002A40u;
L_80A2E24: cyc -= 2; r5 = 0x0u; NZ(r5);
L_80A2E26: cyc -= 2; r4 = 0x1u; NZ(r4);
L_80A2E28: cyc -= 2; w8(r0 + 6, r4);
L_80A2E2A: cyc -= 2; r0 = 0x55u; NZ(r0);
L_80A2E2C: cyc -= 2; r14 = 0x807BE30u;
L_80A2E2E: cyc -= 2; { u32 t = r14 + 2296; r14 = 0x80A2E31u; pc = t & ~1u; goto out; }
L_80A2E30: cyc -= 2; r0 = 0x3001000u;
L_80A2E32: cyc -= 2; w8(r0 + 3, r4);
L_80A2E34: cyc -= 2; r2 = 0x2000080u;
L_80A2E36: cyc -= 2; w8(r2 + 5, r5);
L_80A2E38: cyc -= 2; r1 = 0x0u; NZ(r1);
L_80A2E3A: cyc -= 2; r0 = 0xB4u; NZ(r0);
L_80A2E3C: cyc -= 2; w16(r2 + 8, r0);
L_80A2E3E: cyc -= 2; r0 = 0x5u; NZ(r0);
L_80A2E40: cyc -= 2; w8(r2 + 22, r0);
L_80A2E42: cyc -= 2; r0 = 0x4u; NZ(r0);
L_80A2E44: cyc -= 2; w8(r2 + 23, r0);
L_80A2E46: cyc -= 2; w8(r2 + 26, r1);
L_80A2E48: cyc -= 2; r0 = 0x80u; NZ(r0);
L_80A2E4A: cyc -= 2; { u32 v = r0; fc = (v >> 14) & 1; r0 = v << 18; NZ(r0); }
L_80A2E4C: cyc -= 2; r0 = rd8(r0 + 7);
L_80A2E4E: cyc -= 2; CMP(r0, 0x1u);
L_80A2E50: cyc -= 2; if (!fc || fz) { pc = 0x80A2E68u; goto out; }
L_80A2E52: cyc -= 2; r0 = 0x81270D0u;
L_80A2E54: cyc -= 2; { pc = 0x80A2E76u; goto out; }
    pc = 0x80A2E56u; goto out;
bad:
    cpu_fatal("entrada desconocida", pc);
out:
    SAVE(); G.pc = pc; G.cyc = cyc;
}

void rec_8813(void)
{
    REGS();
    switch (pc) {
    case 0x80A2E68u: goto L_80A2E68;
    case 0x80A2E6Au: goto L_80A2E6A;
    case 0x80A2E6Cu: goto L_80A2E6C;
    case 0x80A2E6Eu: goto L_80A2E6E;
    default: goto bad;
    }
L_80A2E68: cyc -= 2; CMP(r0, 0x1u);
L_80A2E6A: cyc -= 2; if (!fz) { pc = 0x80A2E74u; goto out; }
L_80A2E6C: cyc -= 2; r0 = 0x8126D7Cu;
L_80A2E6E: cyc -= 2; { pc = 0x80A2E76u; goto out; }
    pc = 0x80A2E70u; goto out;
bad:
    cpu_fatal("entrada desconocida", pc);
out:
    SAVE(); G.pc = pc; G.cyc = cyc;
}

void rec_8814(void)
{
    REGS();
    switch (pc) {
    case 0x80A2E74u: goto L_80A2E74;
    case 0x80A2E76u: goto L_80A2E76;
    case 0x80A2E78u: goto L_80A2E78;
    case 0x80A2E7Au: goto L_80A2E7A;
    case 0x80A2E7Cu: goto L_80A2E7C;
    case 0x80A2E7Eu: goto L_80A2E7E;
    case 0x80A2E80u: goto L_80A2E80;
    case 0x80A2E82u: goto L_80A2E82;
    case 0x80A2E84u: goto L_80A2E84;
    case 0x80A2E86u: goto L_80A2E86;
    case 0x80A2E88u: goto L_80A2E88;
    case 0x80A2E8Au: goto L_80A2E8A;
    case 0x80A2E8Cu: goto L_80A2E8C;
    case 0x80A2E8Eu: goto L_80A2E8E;
    case 0x80A2E90u: goto L_80A2E90;
    case 0x80A2E92u: goto L_80A2E92;
    case 0x80A2E94u: goto L_80A2E94;
    case 0x80A2E96u: goto L_80A2E96;
    case 0x80A2E98u: goto L_80A2E98;
    case 0x80A2E9Au: goto L_80A2E9A;
    case 0x80A2E9Cu: goto L_80A2E9C;
    case 0x80A2E9Eu: goto L_80A2E9E;
    case 0x80A2EA0u: goto L_80A2EA0;
    case 0x80A2EA2u: goto L_80A2EA2;
    case 0x80A2EA4u: goto L_80A2EA4;
    case 0x80A2EA6u: goto L_80A2EA6;
    case 0x80A2EA8u: goto L_80A2EA8;
    case 0x80A2EAAu: goto L_80A2EAA;
    case 0x80A2EACu: goto L_80A2EAC;
    case 0x80A2EAEu: goto L_80A2EAE;
    case 0x80A2EB0u: goto L_80A2EB0;
    case 0x80A2EB2u: goto L_80A2EB2;
    case 0x80A2EB4u: goto L_80A2EB4;
    case 0x80A2EB6u: goto L_80A2EB6;
    case 0x80A2EB8u: goto L_80A2EB8;
    case 0x80A2EBAu: goto L_80A2EBA;
    case 0x80A2EBCu: goto L_80A2EBC;
    case 0x80A2EBEu: goto L_80A2EBE;
    case 0x80A2EC0u: goto L_80A2EC0;
    case 0x80A2EC2u: goto L_80A2EC2;
    case 0x80A2EC4u: goto L_80A2EC4;
    default: goto bad;
    }
L_80A2E74: cyc -= 2; r0 = 0x8126A28u;
L_80A2E76: cyc -= 2; w32(r2 + 12, r0);
L_80A2E78: cyc -= 2; r0 = 0x0u; NZ(r0);
L_80A2E7A: cyc -= 2; r14 = 0x801CE7Eu;
L_80A2E7C: cyc -= 2; { u32 t = r14 + 3146; r14 = 0x80A2E7Fu; pc = t & ~1u; goto out; }
L_80A2E7E: cyc -= 2; r0 = 0xBu; NZ(r0);
L_80A2E80: cyc -= 2; r14 = 0x801CE84u;
L_80A2E82: cyc -= 2; { u32 t = r14 + 2248; r14 = 0x80A2E85u; pc = t & ~1u; goto out; }
L_80A2E84: cyc -= 2; r0 = 0xCu; NZ(r0);
L_80A2E86: cyc -= 2; r14 = 0x801CE8Au;
L_80A2E88: cyc -= 2; { u32 t = r14 + 2242; r14 = 0x80A2E8Bu; pc = t & ~1u; goto out; }
L_80A2E8A: cyc -= 2; r0 = 0x0u; NZ(r0);
L_80A2E8C: cyc -= 2; r1 = 0x0u; NZ(r1);
L_80A2E8E: cyc -= 2; r14 = 0x801CE92u;
L_80A2E90: cyc -= 2; { u32 t = r14 + 2370; r14 = 0x80A2E93u; pc = t & ~1u; goto out; }
L_80A2E92: cyc -= 2; r2 = 0x3000F50u;
L_80A2E94: cyc -= 2; r0 = 0xC8u; NZ(r0);
L_80A2E96: cyc -= 2; { u32 v = r0; fc = (v >> 29) & 1; r0 = v << 3; NZ(r0); }
L_80A2E98: cyc -= 2; w16(r2 + 0, r0);
L_80A2E9A: cyc -= 2; ADDS(r1, r2, 0x0u);
L_80A2E9C: cyc -= 2; ADDS(r1, r1, 0x66u);
L_80A2E9E: cyc -= 2; r0 = 0x2442u;
L_80A2EA0: cyc -= 2; w16(r1 + 0, r0);
L_80A2EA2: cyc -= 2; ADDS(r1, r1, 0x2u);
L_80A2EA4: cyc -= 2; r0 = 0x80u; NZ(r0);
L_80A2EA6: cyc -= 2; { u32 v = r0; fc = (v >> 27) & 1; r0 = v << 5; NZ(r0); }
L_80A2EA8: cyc -= 2; w16(r1 + 0, r0);
L_80A2EAA: cyc -= 2; r0 = 0x1E4Du;
L_80A2EAC: cyc -= 2; w16(r2 + 20, r0);
L_80A2EAE: cyc -= 2; SUBS(r0, r0, 0x8Au);
L_80A2EB0: cyc -= 2; w16(r2 + 32, r0);
L_80A2EB2: cyc -= 2; r14 = 0x80A1EB6u;
L_80A2EB4: cyc -= 2; { u32 t = r14 + 2934; r14 = 0x80A2EB7u; pc = t & ~1u; goto out; }
L_80A2EB6: cyc -= 2; r14 = 0x805DEBAu;
L_80A2EB8: cyc -= 2; { u32 t = r14 + 386; r14 = 0x80A2EBBu; pc = t & ~1u; goto out; }
L_80A2EBA: cyc -= 2; r1 = 0x80u; NZ(r1);
L_80A2EBC: cyc -= 2; { u32 v = r1; fc = (v >> 31) & 1; r1 = v << 1; NZ(r1); }
L_80A2EBE: cyc -= 2; r0 = 0x5u; NZ(r0);
L_80A2EC0: cyc -= 2; r14 = 0x804EEC4u;
L_80A2EC2: cyc -= 2; { u32 t = r14 + 3532; r14 = 0x80A2EC5u; pc = t & ~1u; goto out; }
L_80A2EC4: cyc -= 2; { u32 ea = r13 & ~3u; r4 = rd32(ea); ea += 4; r5 = rd32(ea); ea += 4; pc = rd32(ea) & ~1u; ea += 4; r13 = ea; goto out; }
    pc = 0x80A2EC6u; goto out;
bad:
    cpu_fatal("entrada desconocida", pc);
out:
    SAVE(); G.pc = pc; G.cyc = cyc;
}

void rec_8815(void)
{
    REGS();
    switch (pc) {
    case 0x80A2ED8u: goto L_80A2ED8;
    case 0x80A2EDAu: goto L_80A2EDA;
    case 0x80A2EDCu: goto L_80A2EDC;
    case 0x80A2EDEu: goto L_80A2EDE;
    case 0x80A2EE0u: goto L_80A2EE0;
    case 0x80A2EE2u: goto L_80A2EE2;
    case 0x80A2EE4u: goto L_80A2EE4;
    case 0x80A2EE6u: goto L_80A2EE6;
    case 0x80A2EE8u: goto L_80A2EE8;
    case 0x80A2EEAu: goto L_80A2EEA;
    default: goto bad;
    }
L_80A2ED8: cyc -= 2; { r13 -= 4; u32 ea = r13 & ~3u; w32(ea, r14); ea += 4; }
L_80A2EDA: cyc -= 2; r1 = 0x8127448u;
L_80A2EDC: cyc -= 2; r0 = 0x2000080u;
L_80A2EDE: cyc -= 2; r0 = rd8(r0 + 5);
L_80A2EE0: cyc -= 2; { u32 v = r0; fc = (v >> 30) & 1; r0 = v << 2; NZ(r0); }
L_80A2EE2: cyc -= 2; ADDS(r0, r0, r1);
L_80A2EE4: cyc -= 2; r0 = ldr32(r0 + 0);
L_80A2EE6: cyc -= 2; r14 = 0x8000EEAu;
L_80A2EE8: cyc -= 2; { u32 t = r14 + 80; r14 = 0x80A2EEBu; pc = t & ~1u; goto out; }
L_80A2EEA: cyc -= 2; { u32 ea = r13 & ~3u; pc = rd32(ea) & ~1u; ea += 4; r13 = ea; goto out; }
    pc = 0x80A2EECu; goto out;
bad:
    cpu_fatal("entrada desconocida", pc);
out:
    SAVE(); G.pc = pc; G.cyc = cyc;
}

void rec_8816(void)
{
    REGS();
    switch (pc) {
    case 0x80A2EF4u: goto L_80A2EF4;
    case 0x80A2EF6u: goto L_80A2EF6;
    case 0x80A2EF8u: goto L_80A2EF8;
    case 0x80A2EFAu: goto L_80A2EFA;
    case 0x80A2EFCu: goto L_80A2EFC;
    case 0x80A2EFEu: goto L_80A2EFE;
    case 0x80A2F00u: goto L_80A2F00;
    case 0x80A2F02u: goto L_80A2F02;
    case 0x80A2F04u: goto L_80A2F04;
    case 0x80A2F06u: goto L_80A2F06;
    case 0x80A2F08u: goto L_80A2F08;
    default: goto bad;
    }
L_80A2EF4: cyc -= 2; { r13 -= 4; u32 ea = r13 & ~3u; w32(ea, r14); ea += 4; }
L_80A2EF6: cyc -= 2; r1 = 0x2000080u;
L_80A2EF8: cyc -= 2; r0 = ldr16(r1 + 8);
L_80A2EFA: cyc -= 2; SUBS(r0, r0, 0x1u);
L_80A2EFC: cyc -= 2; w16(r1 + 8, r0);
L_80A2EFE: cyc -= 2; { u32 v = r0; fc = (v >> 16) & 1; r0 = v << 16; NZ(r0); }
L_80A2F00: cyc -= 2; CMP(r0, 0x0u);
L_80A2F02: cyc -= 2; if (!fz) goto L_80A2F08;
L_80A2F04: cyc -= 2; r14 = 0x80A2F08u;
L_80A2F06: cyc -= 2; { u32 t = r14 + 612; r14 = 0x80A2F09u; pc = t & ~1u; goto out; }
L_80A2F08: cyc -= 2; { u32 ea = r13 & ~3u; pc = rd32(ea) & ~1u; ea += 4; r13 = ea; goto out; }
    pc = 0x80A2F0Au; goto out;
bad:
    cpu_fatal("entrada desconocida", pc);
out:
    SAVE(); G.pc = pc; G.cyc = cyc;
}

void rec_8817(void)
{
    REGS();
    switch (pc) {
    case 0x80A2F10u: goto L_80A2F10;
    case 0x80A2F12u: goto L_80A2F12;
    case 0x80A2F14u: goto L_80A2F14;
    case 0x80A2F16u: goto L_80A2F16;
    case 0x80A2F18u: goto L_80A2F18;
    case 0x80A2F1Au: goto L_80A2F1A;
    case 0x80A2F1Cu: goto L_80A2F1C;
    case 0x80A2F1Eu: goto L_80A2F1E;
    case 0x80A2F20u: goto L_80A2F20;
    case 0x80A2F22u: goto L_80A2F22;
    case 0x80A2F24u: goto L_80A2F24;
    case 0x80A2F26u: goto L_80A2F26;
    case 0x80A2F28u: goto L_80A2F28;
    case 0x80A2F2Au: goto L_80A2F2A;
    case 0x80A2F2Cu: goto L_80A2F2C;
    case 0x80A2F2Eu: goto L_80A2F2E;
    case 0x80A2F30u: goto L_80A2F30;
    case 0x80A2F32u: goto L_80A2F32;
    case 0x80A2F34u: goto L_80A2F34;
    case 0x80A2F36u: goto L_80A2F36;
    case 0x80A2F38u: goto L_80A2F38;
    case 0x80A2F3Au: goto L_80A2F3A;
    case 0x80A2F3Cu: goto L_80A2F3C;
    case 0x80A2F3Eu: goto L_80A2F3E;
    case 0x80A2F40u: goto L_80A2F40;
    case 0x80A2F42u: goto L_80A2F42;
    case 0x80A2F44u: goto L_80A2F44;
    case 0x80A2F46u: goto L_80A2F46;
    case 0x80A2F48u: goto L_80A2F48;
    case 0x80A2F4Au: goto L_80A2F4A;
    case 0x80A2F4Cu: goto L_80A2F4C;
    case 0x80A2F4Eu: goto L_80A2F4E;
    case 0x80A2F50u: goto L_80A2F50;
    case 0x80A2F52u: goto L_80A2F52;
    case 0x80A2F54u: goto L_80A2F54;
    case 0x80A2F56u: goto L_80A2F56;
    case 0x80A2F58u: goto L_80A2F58;
    case 0x80A2F5Au: goto L_80A2F5A;
    case 0x80A2F5Cu: goto L_80A2F5C;
    case 0x80A2F5Eu: goto L_80A2F5E;
    case 0x80A2F60u: goto L_80A2F60;
    case 0x80A2F62u: goto L_80A2F62;
    case 0x80A2F64u: goto L_80A2F64;
    case 0x80A2F66u: goto L_80A2F66;
    case 0x80A2F68u: goto L_80A2F68;
    case 0x80A2F6Au: goto L_80A2F6A;
    default: goto bad;
    }
L_80A2F10: cyc -= 2; { r13 -= 12; u32 ea = r13 & ~3u; w32(ea, r4); ea += 4; w32(ea, r5); ea += 4; w32(ea, r14); ea += 4; }
L_80A2F12: cyc -= 2; r0 = 0x3000FD0u;
L_80A2F14: cyc -= 2; r0 = rd8(r0 + 0);
L_80A2F16: cyc -= 2; CMP(r0, 0x0u);
L_80A2F18: cyc -= 2; if (!fz) goto L_80A2F6A;
L_80A2F1A: cyc -= 2; r5 = 0x2000080u;
L_80A2F1C: cyc -= 2; r0 = 0x10u; NZ(r0);
L_80A2F1E: cyc -= 2; r4 = ldrsh(r5 + r0);
L_80A2F20: cyc -= 2; { u32 v = r4; fc = (v >> 31) & 1; r4 = v << 1; NZ(r4); }
L_80A2F22: cyc -= 2; r0 = 0x8127424u;
L_80A2F24: cyc -= 2; ADDS(r4, r4, r0);
L_80A2F26: cyc -= 2; r0 = rd8(r4 + 0);
L_80A2F28: cyc -= 2; r14 = 0x801CF2Cu;
L_80A2F2A: cyc -= 2; { u32 t = r14 + 2080; r14 = 0x80A2F2Du; pc = t & ~1u; goto out; }
L_80A2F2C: cyc -= 2; r0 = rd8(r4 + 1);
L_80A2F2E: cyc -= 2; r14 = 0x801CF32u;
L_80A2F30: cyc -= 2; { u32 t = r14 + 2290; r14 = 0x80A2F33u; pc = t & ~1u; goto out; }
L_80A2F32: cyc -= 2; r0 = 0x2021F30u;
L_80A2F34: cyc -= 2; r1 = 0x80u; NZ(r1);
L_80A2F36: cyc -= 2; { u32 v = r1; fc = (v >> 28) & 1; r1 = v << 4; NZ(r1); }
L_80A2F38: cyc -= 2; r14 = 0x801CF3Cu;
L_80A2F3A: cyc -= 2; { u32 t = r14 + 1836; r14 = 0x80A2F3Du; pc = t & ~1u; goto out; }
L_80A2F3C: cyc -= 2; r1 = 0x3000F50u;
L_80A2F3E: cyc -= 2; r2 = 0x0u; NZ(r2);
L_80A2F40: cyc -= 2; r0 = 0x1u; NZ(r0);
L_80A2F42: cyc -= 2; w16(r1 + 26, r0);
L_80A2F44: cyc -= 2; r0 = ldr16(r5 + 18);
L_80A2F46: cyc -= 2; w16(r1 + 34, r0);
L_80A2F48: cyc -= 2; ADDS(r1, r1, 0x68u);
L_80A2F4A: cyc -= 2; r0 = 0x80u; NZ(r0);
L_80A2F4C: cyc -= 2; { u32 v = r0; fc = (v >> 27) & 1; r0 = v << 5; NZ(r0); }
L_80A2F4E: cyc -= 2; w16(r1 + 0, r0);
L_80A2F50: cyc -= 2; w8(r5 + 5, r2);
L_80A2F52: cyc -= 2; r0 = rd8(r5 + 26);
L_80A2F54: cyc -= 2; CMP(r0, 0x0u);
L_80A2F56: cyc -= 2; if (!fz) goto L_80A2F62;
L_80A2F58: cyc -= 2; r0 = 0x1u; NZ(r0);
L_80A2F5A: cyc -= 2; w8(r5 + 26, r0);
L_80A2F5C: cyc -= 2; r0 = 0x9u; NZ(r0);
L_80A2F5E: cyc -= 2; r14 = 0x80A1F62u;
L_80A2F60: cyc -= 2; { u32 t = r14 + 2846; r14 = 0x80A2F63u; pc = t & ~1u; goto out; }
L_80A2F62: cyc -= 2; r0 = 0x4u; NZ(r0);
L_80A2F64: cyc -= 2; r1 = 0x8u; NZ(r1);
L_80A2F66: cyc -= 2; r14 = 0x804EF6Au;
L_80A2F68: cyc -= 2; { u32 t = r14 + 3366; r14 = 0x80A2F6Bu; pc = t & ~1u; goto out; }
L_80A2F6A: cyc -= 2; { u32 ea = r13 & ~3u; r4 = rd32(ea); ea += 4; r5 = rd32(ea); ea += 4; pc = rd32(ea) & ~1u; ea += 4; r13 = ea; goto out; }
    pc = 0x80A2F6Cu; goto out;
bad:
    cpu_fatal("entrada desconocida", pc);
out:
    SAVE(); G.pc = pc; G.cyc = cyc;
}

void rec_8818(void)
{
    REGS();
    switch (pc) {
    case 0x80A2F80u: goto L_80A2F80;
    case 0x80A2F82u: goto L_80A2F82;
    case 0x80A2F84u: goto L_80A2F84;
    case 0x80A2F86u: goto L_80A2F86;
    case 0x80A2F88u: goto L_80A2F88;
    case 0x80A2F8Au: goto L_80A2F8A;
    case 0x80A2F8Cu: goto L_80A2F8C;
    case 0x80A2F8Eu: goto L_80A2F8E;
    case 0x80A2F90u: goto L_80A2F90;
    case 0x80A2F92u: goto L_80A2F92;
    default: goto bad;
    }
L_80A2F80: cyc -= 2; { r13 -= 8; u32 ea = r13 & ~3u; w32(ea, r4); ea += 4; w32(ea, r14); ea += 4; }
L_80A2F82: cyc -= 2; r4 = 0x2000080u;
L_80A2F84: cyc -= 2; r1 = rd8(r4 + 6);
L_80A2F86: cyc -= 2; CMP(r1, 0x1u);
L_80A2F88: cyc -= 2; if (fz) { pc = 0x80A2FDCu; goto out; }
L_80A2F8A: cyc -= 2; CMP(r1, 0x1u);
L_80A2F8C: cyc -= 2; if (!fz && fn == fv) { pc = 0x80A2F98u; goto out; }
L_80A2F8E: cyc -= 2; CMP(r1, 0x0u);
L_80A2F90: cyc -= 2; if (fz) { pc = 0x80A2FA2u; goto out; }
L_80A2F92: cyc -= 2; { pc = 0x80A3064u; goto out; }
    pc = 0x80A2F94u; goto out;
bad:
    cpu_fatal("entrada desconocida", pc);
out:
    SAVE(); G.pc = pc; G.cyc = cyc;
}

void rec_8819(void)
{
    REGS();
    switch (pc) {
    case 0x80A2F98u: goto L_80A2F98;
    case 0x80A2F9Au: goto L_80A2F9A;
    case 0x80A2F9Cu: goto L_80A2F9C;
    case 0x80A2F9Eu: goto L_80A2F9E;
    case 0x80A2FA0u: goto L_80A2FA0;
    case 0x80A2FA2u: goto L_80A2FA2;
    case 0x80A2FA4u: goto L_80A2FA4;
    case 0x80A2FA6u: goto L_80A2FA6;
    case 0x80A2FA8u: goto L_80A2FA8;
    case 0x80A2FAAu: goto L_80A2FAA;
    case 0x80A2FACu: goto L_80A2FAC;
    case 0x80A2FAEu: goto L_80A2FAE;
    case 0x80A2FB0u: goto L_80A2FB0;
    case 0x80A2FB2u: goto L_80A2FB2;
    case 0x80A2FB4u: goto L_80A2FB4;
    case 0x80A2FB6u: goto L_80A2FB6;
    case 0x80A2FB8u: goto L_80A2FB8;
    case 0x80A2FBAu: goto L_80A2FBA;
    case 0x80A2FBCu: goto L_80A2FBC;
    case 0x80A2FBEu: goto L_80A2FBE;
    case 0x80A2FC0u: goto L_80A2FC0;
    case 0x80A2FC2u: goto L_80A2FC2;
    case 0x80A2FC4u: goto L_80A2FC4;
    case 0x80A2FC6u: goto L_80A2FC6;
    case 0x80A2FC8u: goto L_80A2FC8;
    case 0x80A2FCAu: goto L_80A2FCA;
    case 0x80A2FCCu: goto L_80A2FCC;
    case 0x80A2FCEu: goto L_80A2FCE;
    default: goto bad;
    }
L_80A2F98: cyc -= 2; CMP(r1, 0x2u);
L_80A2F9A: cyc -= 2; if (fz) { pc = 0x80A301Cu; goto out; }
L_80A2F9C: cyc -= 2; CMP(r1, 0x3u);
L_80A2F9E: cyc -= 2; if (fz) { pc = 0x80A302Au; goto out; }
L_80A2FA0: cyc -= 2; { pc = 0x80A3064u; goto out; }
L_80A2FA2: cyc -= 2; r0 = 0x2021F30u;
L_80A2FA4: cyc -= 2; r1 = 0x80u; NZ(r1);
L_80A2FA6: cyc -= 2; { u32 v = r1; fc = (v >> 28) & 1; r1 = v << 4; NZ(r1); }
L_80A2FA8: cyc -= 2; r14 = 0x801CFACu;
L_80A2FAA: cyc -= 2; { u32 t = r14 + 1724; r14 = 0x80A2FADu; pc = t & ~1u; goto out; }
L_80A2FAC: cyc -= 2; r1 = 0x10u; NZ(r1);
L_80A2FAE: cyc -= 2; r0 = ldrsh(r4 + r1);
L_80A2FB0: cyc -= 2; r2 = 0x8126A18u;
L_80A2FB2: cyc -= 2; r1 = rd8(r4 + 25);
L_80A2FB4: cyc -= 2; { u32 v = r1; fc = (v >> 30) & 1; r1 = v << 2; NZ(r1); }
L_80A2FB6: cyc -= 2; ADDS(r1, r1, r2);
L_80A2FB8: cyc -= 2; r1 = ldr32(r1 + 0);
L_80A2FBA: cyc -= 2; r14 = 0x805DFBEu;
L_80A2FBC: cyc -= 2; { u32 t = r14 + 3894; r14 = 0x80A2FBFu; pc = t & ~1u; goto out; }
L_80A2FBE: cyc -= 2; r1 = 0x3000F50u;
L_80A2FC0: cyc -= 2; r2 = 0x0u; NZ(r2);
L_80A2FC2: cyc -= 2; r0 = 0x1u; NZ(r0);
L_80A2FC4: cyc -= 2; w16(r1 + 26, r0);
L_80A2FC6: cyc -= 2; r0 = rd8(r4 + 6);
L_80A2FC8: cyc -= 2; ADDS(r0, r0, 0x1u);
L_80A2FCA: cyc -= 2; w8(r4 + 6, r0);
L_80A2FCC: cyc -= 2; w8(r4 + 24, r2);
L_80A2FCE: cyc -= 2; { pc = 0x80A3076u; goto out; }
    pc = 0x80A2FD0u; goto out;
bad:
    cpu_fatal("entrada desconocida", pc);
out:
    SAVE(); G.pc = pc; G.cyc = cyc;
}

void rec_8820(void)
{
    REGS();
    switch (pc) {
    case 0x80A2FDCu: goto L_80A2FDC;
    case 0x80A2FDEu: goto L_80A2FDE;
    case 0x80A2FE0u: goto L_80A2FE0;
    case 0x80A2FE2u: goto L_80A2FE2;
    case 0x80A2FE4u: goto L_80A2FE4;
    case 0x80A2FE6u: goto L_80A2FE6;
    case 0x80A2FE8u: goto L_80A2FE8;
    case 0x80A2FEAu: goto L_80A2FEA;
    case 0x80A2FECu: goto L_80A2FEC;
    case 0x80A2FEEu: goto L_80A2FEE;
    case 0x80A2FF0u: goto L_80A2FF0;
    case 0x80A2FF2u: goto L_80A2FF2;
    case 0x80A2FF4u: goto L_80A2FF4;
    case 0x80A2FF6u: goto L_80A2FF6;
    case 0x80A2FF8u: goto L_80A2FF8;
    case 0x80A2FFAu: goto L_80A2FFA;
    case 0x80A2FFCu: goto L_80A2FFC;
    case 0x80A2FFEu: goto L_80A2FFE;
    case 0x80A3000u: goto L_80A3000;
    case 0x80A3002u: goto L_80A3002;
    case 0x80A3004u: goto L_80A3004;
    case 0x80A3006u: goto L_80A3006;
    case 0x80A3008u: goto L_80A3008;
    case 0x80A300Au: goto L_80A300A;
    case 0x80A300Cu: goto L_80A300C;
    case 0x80A300Eu: goto L_80A300E;
    default: goto bad;
    }
L_80A2FDC: cyc -= 2; r0 = 0x3000FD0u;
L_80A2FDE: cyc -= 2; r0 = rd8(r0 + 0);
L_80A2FE0: cyc -= 2; CMP(r0, 0x0u);
L_80A2FE2: cyc -= 2; if (!fz) { pc = 0x80A3076u; goto out; }
L_80A2FE4: cyc -= 2; r0 = 0x30010A0u;
L_80A2FE6: cyc -= 2; r0 = ldr32(r0 + 0);
L_80A2FE8: cyc -= 2; r0 &= r1; NZ(r0);
L_80A2FEA: cyc -= 2; CMP(r0, 0x0u);
L_80A2FEC: cyc -= 2; if (!fz) { pc = 0x80A3076u; goto out; }
L_80A2FEE: cyc -= 2; r1 = rd8(r4 + 24);
L_80A2FF0: cyc -= 2; ADDS(r1, r1, 0x1u);
L_80A2FF2: cyc -= 2; w8(r4 + 24, r1);
L_80A2FF4: cyc -= 2; { u32 v = r1; fc = (v >> 8) & 1; r0 = v << 24; NZ(r0); }
L_80A2FF6: cyc -= 2; { u32 v = r0; fc = (v >> 23) & 1; r3 = v >> 24; NZ(r3); }
L_80A2FF8: cyc -= 2; r2 = 0x3000F50u;
L_80A2FFA: cyc -= 2; r0 = 0x10u; NZ(r0);
L_80A2FFC: cyc -= 2; SUBS(r0, r0, r3);
L_80A2FFE: cyc -= 2; { u32 v = r0; fc = (v >> 24) & 1; r0 = v << 8; NZ(r0); }
L_80A3000: cyc -= 2; r0 |= r3; NZ(r0);
L_80A3002: cyc -= 2; ADDS(r2, r2, 0x68u);
L_80A3004: cyc -= 2; w16(r2 + 0, r0);
L_80A3006: cyc -= 2; { u32 v = r1; fc = (v >> 8) & 1; r1 = v << 24; NZ(r1); }
L_80A3008: cyc -= 2; { u32 v = r1; fc = (v >> 23) & 1; r1 = v >> 24; NZ(r1); }
L_80A300A: cyc -= 2; CMP(r1, 0xFu);
L_80A300C: cyc -= 2; if (!fc || fz) { pc = 0x80A3076u; goto out; }
L_80A300E: cyc -= 2; { pc = 0x80A3054u; goto out; }
    pc = 0x80A3010u; goto out;
bad:
    cpu_fatal("entrada desconocida", pc);
out:
    SAVE(); G.pc = pc; G.cyc = cyc;
}

void rec_8821(void)
{
    REGS();
    switch (pc) {
    case 0x80A301Cu: goto L_80A301C;
    case 0x80A301Eu: goto L_80A301E;
    case 0x80A3020u: goto L_80A3020;
    case 0x80A3022u: goto L_80A3022;
    case 0x80A3024u: goto L_80A3024;
    case 0x80A3026u: goto L_80A3026;
    case 0x80A3028u: goto L_80A3028;
    case 0x80A302Au: goto L_80A302A;
    case 0x80A302Cu: goto L_80A302C;
    case 0x80A302Eu: goto L_80A302E;
    case 0x80A3030u: goto L_80A3030;
    case 0x80A3032u: goto L_80A3032;
    case 0x80A3034u: goto L_80A3034;
    case 0x80A3036u: goto L_80A3036;
    case 0x80A3038u: goto L_80A3038;
    case 0x80A303Au: goto L_80A303A;
    case 0x80A303Cu: goto L_80A303C;
    case 0x80A303Eu: goto L_80A303E;
    case 0x80A3040u: goto L_80A3040;
    case 0x80A3042u: goto L_80A3042;
    case 0x80A3044u: goto L_80A3044;
    case 0x80A3046u: goto L_80A3046;
    case 0x80A3048u: goto L_80A3048;
    case 0x80A304Au: goto L_80A304A;
    case 0x80A304Cu: goto L_80A304C;
    case 0x80A304Eu: goto L_80A304E;
    case 0x80A3050u: goto L_80A3050;
    case 0x80A3052u: goto L_80A3052;
    case 0x80A3054u: goto L_80A3054;
    case 0x80A3056u: goto L_80A3056;
    case 0x80A3058u: goto L_80A3058;
    case 0x80A305Au: goto L_80A305A;
    default: goto bad;
    }
L_80A301C: cyc -= 2; r0 = ldr16(r4 + 8);
L_80A301E: cyc -= 2; SUBS(r0, r0, 0x1u);
L_80A3020: cyc -= 2; w16(r4 + 8, r0);
L_80A3022: cyc -= 2; { u32 v = r0; fc = (v >> 16) & 1; r0 = v << 16; NZ(r0); }
L_80A3024: cyc -= 2; CMP(r0, 0x0u);
L_80A3026: cyc -= 2; if (!fz) { pc = 0x80A3076u; goto out; }
L_80A3028: cyc -= 2; goto L_80A3054;
L_80A302A: cyc -= 2; r0 = 0x30010A0u;
L_80A302C: cyc -= 2; r0 = ldr32(r0 + 0);
L_80A302E: cyc -= 2; r1 = 0x1u; NZ(r1);
L_80A3030: cyc -= 2; r0 &= r1; NZ(r0);
L_80A3032: cyc -= 2; CMP(r0, 0x0u);
L_80A3034: cyc -= 2; if (!fz) { pc = 0x80A3076u; goto out; }
L_80A3036: cyc -= 2; r1 = rd8(r4 + 24);
L_80A3038: cyc -= 2; SUBS(r1, r1, 0x1u);
L_80A303A: cyc -= 2; w8(r4 + 24, r1);
L_80A303C: cyc -= 2; { u32 v = r1; fc = (v >> 8) & 1; r0 = v << 24; NZ(r0); }
L_80A303E: cyc -= 2; { u32 v = r0; fc = (v >> 23) & 1; r3 = v >> 24; NZ(r3); }
L_80A3040: cyc -= 2; r2 = 0x3000F50u;
L_80A3042: cyc -= 2; r0 = 0x10u; NZ(r0);
L_80A3044: cyc -= 2; SUBS(r0, r0, r3);
L_80A3046: cyc -= 2; { u32 v = r0; fc = (v >> 24) & 1; r0 = v << 8; NZ(r0); }
L_80A3048: cyc -= 2; r0 |= r3; NZ(r0);
L_80A304A: cyc -= 2; ADDS(r2, r2, 0x68u);
L_80A304C: cyc -= 2; w16(r2 + 0, r0);
L_80A304E: cyc -= 2; { u32 v = r1; fc = (v >> 8) & 1; r1 = v << 24; NZ(r1); }
L_80A3050: cyc -= 2; CMP(r1, 0x0u);
L_80A3052: cyc -= 2; if (!fz) { pc = 0x80A3076u; goto out; }
L_80A3054: cyc -= 2; r0 = rd8(r4 + 6);
L_80A3056: cyc -= 2; ADDS(r0, r0, 0x1u);
L_80A3058: cyc -= 2; w8(r4 + 6, r0);
L_80A305A: cyc -= 2; { pc = 0x80A3076u; goto out; }
    pc = 0x80A305Cu; goto out;
bad:
    cpu_fatal("entrada desconocida", pc);
out:
    SAVE(); G.pc = pc; G.cyc = cyc;
}

void rec_8822(void)
{
    REGS();
    switch (pc) {
    case 0x80A3064u: goto L_80A3064;
    case 0x80A3066u: goto L_80A3066;
    case 0x80A3068u: goto L_80A3068;
    case 0x80A306Au: goto L_80A306A;
    case 0x80A306Cu: goto L_80A306C;
    case 0x80A306Eu: goto L_80A306E;
    case 0x80A3070u: goto L_80A3070;
    case 0x80A3072u: goto L_80A3072;
    case 0x80A3074u: goto L_80A3074;
    case 0x80A3076u: goto L_80A3076;
    default: goto bad;
    }
L_80A3064: cyc -= 2; r1 = 0x3000FD0u;
L_80A3066: cyc -= 2; r0 = rd8(r1 + 0);
L_80A3068: cyc -= 2; CMP(r0, 0x0u);
L_80A306A: cyc -= 2; if (!fz) goto L_80A3076;
L_80A306C: cyc -= 2; r0 = 0x1u; NZ(r0);
L_80A306E: cyc -= 2; SUBS(r0, 0u, r0);
L_80A3070: cyc -= 2; w32(r1 + 4, r0);
L_80A3072: cyc -= 2; r14 = 0x80A3076u;
L_80A3074: cyc -= 2; { u32 t = r14 + 246; r14 = 0x80A3077u; pc = t & ~1u; goto out; }
L_80A3076: cyc -= 2; { u32 ea = r13 & ~3u; r4 = rd32(ea); ea += 4; pc = rd32(ea) & ~1u; ea += 4; r13 = ea; goto out; }
    pc = 0x80A3078u; goto out;
bad:
    cpu_fatal("entrada desconocida", pc);
out:
    SAVE(); G.pc = pc; G.cyc = cyc;
}

void rec_8823(void)
{
    REGS();
    switch (pc) {
    case 0x80A307Cu: goto L_80A307C;
    case 0x80A307Eu: goto L_80A307E;
    case 0x80A3080u: goto L_80A3080;
    case 0x80A3082u: goto L_80A3082;
    case 0x80A3084u: goto L_80A3084;
    case 0x80A3086u: goto L_80A3086;
    case 0x80A3088u: goto L_80A3088;
    case 0x80A308Au: goto L_80A308A;
    case 0x80A308Cu: goto L_80A308C;
    case 0x80A308Eu: goto L_80A308E;
    case 0x80A3090u: goto L_80A3090;
    case 0x80A3092u: goto L_80A3092;
    case 0x80A3094u: goto L_80A3094;
    case 0x80A3096u: goto L_80A3096;
    case 0x80A3098u: goto L_80A3098;
    default: goto bad;
    }
L_80A307C: cyc -= 2; { r13 -= 4; u32 ea = r13 & ~3u; w32(ea, r14); ea += 4; }
L_80A307E: cyc -= 2; r1 = 0x2000080u;
L_80A3080: cyc -= 2; r0 = ldr16(r1 + 8);
L_80A3082: cyc -= 2; SUBS(r0, r0, 0x1u);
L_80A3084: cyc -= 2; w16(r1 + 8, r0);
L_80A3086: cyc -= 2; { u32 v = r0; fc = (v >> 16) & 1; r0 = v << 16; NZ(r0); }
L_80A3088: cyc -= 2; CMP(r0, 0x0u);
L_80A308A: cyc -= 2; if (!fz) goto L_80A3098;
L_80A308C: cyc -= 2; r14 = 0x80A3090u;
L_80A308E: cyc -= 2; { u32 t = r14 + 220; r14 = 0x80A3091u; pc = t & ~1u; goto out; }
L_80A3090: cyc -= 2; r0 = 0x5u; NZ(r0);
L_80A3092: cyc -= 2; r1 = 0x8u; NZ(r1);
L_80A3094: cyc -= 2; r14 = 0x804F098u;
L_80A3096: cyc -= 2; { u32 t = r14 + 3064; r14 = 0x80A3099u; pc = t & ~1u; goto out; }
L_80A3098: cyc -= 2; { u32 ea = r13 & ~3u; pc = rd32(ea) & ~1u; ea += 4; r13 = ea; goto out; }
    pc = 0x80A309Au; goto out;
bad:
    cpu_fatal("entrada desconocida", pc);
out:
    SAVE(); G.pc = pc; G.cyc = cyc;
}

void rec_8824(void)
{
    REGS();
    switch (pc) {
    case 0x80A30A0u: goto L_80A30A0;
    case 0x80A30A2u: goto L_80A30A2;
    case 0x80A30A4u: goto L_80A30A4;
    case 0x80A30A6u: goto L_80A30A6;
    case 0x80A30A8u: goto L_80A30A8;
    case 0x80A30AAu: goto L_80A30AA;
    case 0x80A30ACu: goto L_80A30AC;
    case 0x80A30AEu: goto L_80A30AE;
    case 0x80A30B0u: goto L_80A30B0;
    case 0x80A30B2u: goto L_80A30B2;
    case 0x80A30B4u: goto L_80A30B4;
    case 0x80A30B6u: goto L_80A30B6;
    case 0x80A30B8u: goto L_80A30B8;
    case 0x80A30BAu: goto L_80A30BA;
    case 0x80A30BCu: goto L_80A30BC;
    default: goto bad;
    }
L_80A30A0: cyc -= 2; { r13 -= 4; u32 ea = r13 & ~3u; w32(ea, r14); ea += 4; }
L_80A30A2: cyc -= 2; r1 = 0x3000FD0u;
L_80A30A4: cyc -= 2; r0 = 0xFFFF7FFFu;
L_80A30A6: cyc -= 2; w32(r1 + 4, r0);
L_80A30A8: cyc -= 2; r0 = 0x5u; NZ(r0);
L_80A30AA: cyc -= 2; r1 = 0x4u; NZ(r1);
L_80A30AC: cyc -= 2; r14 = 0x804F0B0u;
L_80A30AE: cyc -= 2; { u32 t = r14 + 3040; r14 = 0x80A30B1u; pc = t & ~1u; goto out; }
L_80A30B0: cyc -= 2; r0 = 0x2000080u;
L_80A30B2: cyc -= 2; r0 = ldr16(r0 + 8);
L_80A30B4: cyc -= 2; r14 = 0x804F0B8u;
L_80A30B6: cyc -= 2; { u32 t = r14 + 3004; r14 = 0x80A30B9u; pc = t & ~1u; goto out; }
L_80A30B8: cyc -= 2; r14 = 0x80A30BCu;
L_80A30BA: cyc -= 2; { u32 t = r14 + 176; r14 = 0x80A30BDu; pc = t & ~1u; goto out; }
L_80A30BC: cyc -= 2; { u32 ea = r13 & ~3u; pc = rd32(ea) & ~1u; ea += 4; r13 = ea; goto out; }
    pc = 0x80A30BEu; goto out;
bad:
    cpu_fatal("entrada desconocida", pc);
out:
    SAVE(); G.pc = pc; G.cyc = cyc;
}

void rec_8825(void)
{
    REGS();
    switch (pc) {
    case 0x80A30CCu: goto L_80A30CC;
    case 0x80A30CEu: goto L_80A30CE;
    case 0x80A30D0u: goto L_80A30D0;
    case 0x80A30D2u: goto L_80A30D2;
    case 0x80A30D4u: goto L_80A30D4;
    case 0x80A30D6u: goto L_80A30D6;
    case 0x80A30D8u: goto L_80A30D8;
    case 0x80A30DAu: goto L_80A30DA;
    case 0x80A30DCu: goto L_80A30DC;
    case 0x80A30DEu: goto L_80A30DE;
    case 0x80A30E0u: goto L_80A30E0;
    case 0x80A30E2u: goto L_80A30E2;
    default: goto bad;
    }
L_80A30CC: cyc -= 2; { r13 -= 4; u32 ea = r13 & ~3u; w32(ea, r14); ea += 4; }
L_80A30CE: cyc -= 2; r0 = 0x4u; NZ(r0);
L_80A30D0: cyc -= 2; r1 = 0x4u; NZ(r1);
L_80A30D2: cyc -= 2; r14 = 0x804F0D6u;
L_80A30D4: cyc -= 2; { u32 t = r14 + 3002; r14 = 0x80A30D7u; pc = t & ~1u; goto out; }
L_80A30D6: cyc -= 2; r0 = 0x2000080u;
L_80A30D8: cyc -= 2; r0 = ldr16(r0 + 8);
L_80A30DA: cyc -= 2; r14 = 0x804F0DEu;
L_80A30DC: cyc -= 2; { u32 t = r14 + 2966; r14 = 0x80A30DFu; pc = t & ~1u; goto out; }
L_80A30DE: cyc -= 2; r14 = 0x80A30E2u;
L_80A30E0: cyc -= 2; { u32 t = r14 + 138; r14 = 0x80A30E3u; pc = t & ~1u; goto out; }
L_80A30E2: cyc -= 2; { u32 ea = r13 & ~3u; pc = rd32(ea) & ~1u; ea += 4; r13 = ea; goto out; }
    pc = 0x80A30E4u; goto out;
bad:
    cpu_fatal("entrada desconocida", pc);
out:
    SAVE(); G.pc = pc; G.cyc = cyc;
}

void rec_8826(void)
{
    REGS();
    switch (pc) {
    case 0x80A30E8u: goto L_80A30E8;
    case 0x80A30EAu: goto L_80A30EA;
    case 0x80A30ECu: goto L_80A30EC;
    case 0x80A30EEu: goto L_80A30EE;
    case 0x80A30F0u: goto L_80A30F0;
    case 0x80A30F2u: goto L_80A30F2;
    case 0x80A30F4u: goto L_80A30F4;
    case 0x80A30F6u: goto L_80A30F6;
    case 0x80A30F8u: goto L_80A30F8;
    case 0x80A30FAu: goto L_80A30FA;
    case 0x80A30FCu: goto L_80A30FC;
    case 0x80A30FEu: goto L_80A30FE;
    case 0x80A3100u: goto L_80A3100;
    case 0x80A3102u: goto L_80A3102;
    case 0x80A3104u: goto L_80A3104;
    case 0x80A3106u: goto L_80A3106;
    case 0x80A3108u: goto L_80A3108;
    case 0x80A310Au: goto L_80A310A;
    case 0x80A310Cu: goto L_80A310C;
    case 0x80A310Eu: goto L_80A310E;
    case 0x80A3110u: goto L_80A3110;
    case 0x80A3112u: goto L_80A3112;
    case 0x80A3114u: goto L_80A3114;
    case 0x80A3116u: goto L_80A3116;
    case 0x80A3118u: goto L_80A3118;
    case 0x80A311Au: goto L_80A311A;
    case 0x80A311Cu: goto L_80A311C;
    case 0x80A311Eu: goto L_80A311E;
    case 0x80A3120u: goto L_80A3120;
    case 0x80A3122u: goto L_80A3122;
    case 0x80A3124u: goto L_80A3124;
    case 0x80A3126u: goto L_80A3126;
    case 0x80A3128u: goto L_80A3128;
    case 0x80A312Au: goto L_80A312A;
    case 0x80A312Cu: goto L_80A312C;
    case 0x80A312Eu: goto L_80A312E;
    case 0x80A3130u: goto L_80A3130;
    default: goto bad;
    }
L_80A30E8: cyc -= 2; { r13 -= 16; u32 ea = r13 & ~3u; w32(ea, r4); ea += 4; w32(ea, r5); ea += 4; w32(ea, r6); ea += 4; w32(ea, r14); ea += 4; }
L_80A30EA: cyc -= 2; r6 = r8_;
L_80A30EC: cyc -= 2; { r13 -= 4; u32 ea = r13 & ~3u; w32(ea, r6); ea += 4; }
L_80A30EE: cyc -= 2; r0 = 0x3000FD0u;
L_80A30F0: cyc -= 2; r0 = rd8(r0 + 0);
L_80A30F2: cyc -= 2; CMP(r0, 0x0u);
L_80A30F4: cyc -= 2; if (!fz) goto L_80A312C;
L_80A30F6: cyc -= 2; r0 = 0x2021F30u;
L_80A30F8: cyc -= 2; r6 = 0x80u; NZ(r6);
L_80A30FA: cyc -= 2; { u32 v = r6; fc = (v >> 28) & 1; r6 = v << 4; NZ(r6); }
L_80A30FC: cyc -= 2; ADDS(r1, r6, 0x0u);
L_80A30FE: cyc -= 2; r14 = 0x801D102u;
L_80A3100: cyc -= 2; { u32 t = r14 + 1382; r14 = 0x80A3103u; pc = t & ~1u; goto out; }
L_80A3102: cyc -= 2; r4 = 0x3000F50u;
L_80A3104: cyc -= 2; r0 = 0x0u; NZ(r0);
L_80A3106: cyc -= 2; r8_ = r0;
L_80A3108: cyc -= 2; r5 = 0x1u; NZ(r5);
L_80A310A: cyc -= 2; w16(r4 + 26, r5);
L_80A310C: cyc -= 2; r0 = 0x20344B0u;
L_80A310E: cyc -= 2; ADDS(r1, r6, 0x0u);
L_80A3110: cyc -= 2; r14 = 0x801D114u;
L_80A3112: cyc -= 2; { u32 t = r14 + 1364; r14 = 0x80A3115u; pc = t & ~1u; goto out; }
L_80A3114: cyc -= 2; w16(r4 + 38, r5);
L_80A3116: cyc -= 2; ADDS(r4, r4, 0x68u);
L_80A3118: cyc -= 2; r0 = 0x80u; NZ(r0);
L_80A311A: cyc -= 2; { u32 v = r0; fc = (v >> 27) & 1; r0 = v << 5; NZ(r0); }
L_80A311C: cyc -= 2; w16(r4 + 0, r0);
L_80A311E: cyc -= 2; r0 = 0x2000080u;
L_80A3120: cyc -= 2; r1 = r8_;
L_80A3122: cyc -= 2; w8(r0 + 5, r1);
L_80A3124: cyc -= 2; r0 = 0x4u; NZ(r0);
L_80A3126: cyc -= 2; r1 = 0x8u; NZ(r1);
L_80A3128: cyc -= 2; r14 = 0x804F12Cu;
L_80A312A: cyc -= 2; { u32 t = r14 + 2916; r14 = 0x80A312Du; pc = t & ~1u; goto out; }
L_80A312C: cyc -= 2; { u32 ea = r13 & ~3u; r3 = rd32(ea); ea += 4; r13 = ea; }
L_80A312E: cyc -= 2; r8_ = r3;
L_80A3130: cyc -= 2; { u32 ea = r13 & ~3u; r4 = rd32(ea); ea += 4; r5 = rd32(ea); ea += 4; r6 = rd32(ea); ea += 4; pc = rd32(ea) & ~1u; ea += 4; r13 = ea; goto out; }
    pc = 0x80A3132u; goto out;
bad:
    cpu_fatal("entrada desconocida", pc);
out:
    SAVE(); G.pc = pc; G.cyc = cyc;
}

void rec_8827(void)
{
    REGS();
    switch (pc) {
    case 0x80A3148u: goto L_80A3148;
    case 0x80A314Au: goto L_80A314A;
    case 0x80A314Cu: goto L_80A314C;
    case 0x80A314Eu: goto L_80A314E;
    case 0x80A3150u: goto L_80A3150;
    case 0x80A3152u: goto L_80A3152;
    case 0x80A3154u: goto L_80A3154;
    case 0x80A3156u: goto L_80A3156;
    case 0x80A3158u: goto L_80A3158;
    case 0x80A315Au: goto L_80A315A;
    case 0x80A315Cu: goto L_80A315C;
    case 0x80A315Eu: goto L_80A315E;
    case 0x80A3160u: goto L_80A3160;
    default: goto bad;
    }
L_80A3148: cyc -= 2; { r13 -= 4; u32 ea = r13 & ~3u; w32(ea, r14); ea += 4; }
L_80A314A: cyc -= 2; r0 = 0x3000FD0u;
L_80A314C: cyc -= 2; r0 = rd8(r0 + 0);
L_80A314E: cyc -= 2; CMP(r0, 0x0u);
L_80A3150: cyc -= 2; if (!fz) goto L_80A3160;
L_80A3152: cyc -= 2; r0 = 0x7u; NZ(r0);
L_80A3154: cyc -= 2; r1 = 0x8u; NZ(r1);
L_80A3156: cyc -= 2; r14 = 0x804F15Au;
L_80A3158: cyc -= 2; { u32 t = r14 + 2870; r14 = 0x80A315Bu; pc = t & ~1u; goto out; }
L_80A315A: cyc -= 2; r1 = 0x3001000u;
L_80A315C: cyc -= 2; r0 = 0x2u; NZ(r0);
L_80A315E: cyc -= 2; w8(r1 + 3, r0);
L_80A3160: cyc -= 2; { u32 ea = r13 & ~3u; pc = rd32(ea) & ~1u; ea += 4; r13 = ea; goto out; }
    pc = 0x80A3162u; goto out;
bad:
    cpu_fatal("entrada desconocida", pc);
out:
    SAVE(); G.pc = pc; G.cyc = cyc;
}

void rec_8828(void)
{
    REGS();
    switch (pc) {
    case 0x80A316Cu: goto L_80A316C;
    case 0x80A316Eu: goto L_80A316E;
    case 0x80A3170u: goto L_80A3170;
    case 0x80A3172u: goto L_80A3172;
    case 0x80A3174u: goto L_80A3174;
    case 0x80A3176u: goto L_80A3176;
    case 0x80A3178u: goto L_80A3178;
    case 0x80A317Au: goto L_80A317A;
    case 0x80A317Cu: goto L_80A317C;
    case 0x80A317Eu: goto L_80A317E;
    case 0x80A3180u: goto L_80A3180;
    case 0x80A3182u: goto L_80A3182;
    case 0x80A3184u: goto L_80A3184;
    case 0x80A3186u: goto L_80A3186;
    case 0x80A3188u: goto L_80A3188;
    case 0x80A318Au: goto L_80A318A;
    case 0x80A318Cu: goto L_80A318C;
    case 0x80A318Eu: goto L_80A318E;
    case 0x80A3190u: goto L_80A3190;
    default: goto bad;
    }
L_80A316C: cyc -= 2; r2 = 0x2000080u;
L_80A316E: cyc -= 2; r1 = ldr32(r2 + 12);
L_80A3170: cyc -= 2; r0 = rd8(r1 + 0);
L_80A3172: cyc -= 2; r3 = 0x0u; NZ(r3);
L_80A3174: cyc -= 2; w8(r2 + 5, r0);
L_80A3176: cyc -= 2; w8(r2 + 6, r3);
L_80A3178: cyc -= 2; r0 = ldr16(r1 + 6);
L_80A317A: cyc -= 2; w16(r2 + 16, r0);
L_80A317C: cyc -= 2; r0 = ldr16(r1 + 4);
L_80A317E: cyc -= 2; w16(r2 + 8, r0);
L_80A3180: cyc -= 2; r0 = ldr16(r1 + 8);
L_80A3182: cyc -= 2; w16(r2 + 18, r0);
L_80A3184: cyc -= 2; r0 = ldr16(r1 + 10);
L_80A3186: cyc -= 2; w16(r2 + 20, r0);
L_80A3188: cyc -= 2; r0 = rd8(r1 + 1);
L_80A318A: cyc -= 2; w8(r2 + 25, r0);
L_80A318C: cyc -= 2; ADDS(r1, r1, 0xCu);
L_80A318E: cyc -= 2; w32(r2 + 12, r1);
L_80A3190: cyc -= 2; { pc = r14 & ~1u; goto out; }
    pc = 0x80A3192u; goto out;
bad:
    cpu_fatal("entrada desconocida", pc);
out:
    SAVE(); G.pc = pc; G.cyc = cyc;
}

void rec_8829(void)
{
    REGS();
    switch (pc) {
    case 0x80A3198u: goto L_80A3198;
    case 0x80A319Au: goto L_80A319A;
    case 0x80A319Cu: goto L_80A319C;
    case 0x80A319Eu: goto L_80A319E;
    case 0x80A31A0u: goto L_80A31A0;
    case 0x80A31A2u: goto L_80A31A2;
    case 0x80A31A4u: goto L_80A31A4;
    case 0x80A31A6u: goto L_80A31A6;
    default: goto bad;
    }
L_80A3198: cyc -= 2; { r13 -= 4; u32 ea = r13 & ~3u; w32(ea, r14); ea += 4; }
L_80A319A: cyc -= 2; r0 = 0x3000FD0u;
L_80A319C: cyc -= 2; r0 = rd8(r0 + 0);
L_80A319E: cyc -= 2; CMP(r0, 0x0u);
L_80A31A0: cyc -= 2; if (!fz) goto L_80A31A6;
L_80A31A2: cyc -= 2; r14 = 0x80551A6u;
L_80A31A4: cyc -= 2; { u32 t = r14 + 2686; r14 = 0x80A31A7u; pc = t & ~1u; goto out; }
L_80A31A6: cyc -= 2; { u32 ea = r13 & ~3u; pc = rd32(ea) & ~1u; ea += 4; r13 = ea; goto out; }
    pc = 0x80A31A8u; goto out;
bad:
    cpu_fatal("entrada desconocida", pc);
out:
    SAVE(); G.pc = pc; G.cyc = cyc;
}

void rec_8830(void)
{
    REGS();
    switch (pc) {
    case 0x80A31ACu: goto L_80A31AC;
    case 0x80A31AEu: goto L_80A31AE;
    case 0x80A31B0u: goto L_80A31B0;
    case 0x80A31B2u: goto L_80A31B2;
    case 0x80A31B4u: goto L_80A31B4;
    case 0x80A31B6u: goto L_80A31B6;
    case 0x80A31B8u: goto L_80A31B8;
    case 0x80A31BAu: goto L_80A31BA;
    case 0x80A31BCu: goto L_80A31BC;
    case 0x80A31BEu: goto L_80A31BE;
    case 0x80A31C0u: goto L_80A31C0;
    case 0x80A31C2u: goto L_80A31C2;
    default: goto bad;
    }
L_80A31AC: cyc -= 2; { r13 -= 12; u32 ea = r13 & ~3u; w32(ea, r4); ea += 4; w32(ea, r5); ea += 4; w32(ea, r14); ea += 4; }
L_80A31AE: cyc -= 2; r0 = 0x2000080u;
L_80A31B0: cyc -= 2; r1 = rd8(r0 + 6);
L_80A31B2: cyc -= 2; ADDS(r2, r0, 0x0u);
L_80A31B4: cyc -= 2; CMP(r1, 0x4u);
L_80A31B6: cyc -= 2; if (!fc || fz) goto L_80A31BA;
L_80A31B8: cyc -= 2; { pc = 0x80A332Cu; goto out; }
L_80A31BA: cyc -= 2; { u32 v = r1; fc = (v >> 30) & 1; r0 = v << 2; NZ(r0); }
L_80A31BC: cyc -= 2; r1 = 0x80A31CCu;
L_80A31BE: cyc -= 2; ADDS(r0, r0, r1);
L_80A31C0: cyc -= 2; r0 = ldr32(r0 + 0);
L_80A31C2: cyc -= 2; { pc = (r0) & ~1u; goto out; }
    pc = 0x80A31C4u; goto out;
bad:
    cpu_fatal("entrada desconocida", pc);
out:
    SAVE(); G.pc = pc; G.cyc = cyc;
}

void rec_8831(void)
{
    REGS();
    switch (pc) {
    case 0x80A31E0u: goto L_80A31E0;
    case 0x80A31E2u: goto L_80A31E2;
    case 0x80A31E4u: goto L_80A31E4;
    case 0x80A31E6u: goto L_80A31E6;
    case 0x80A31E8u: goto L_80A31E8;
    case 0x80A31EAu: goto L_80A31EA;
    case 0x80A31ECu: goto L_80A31EC;
    case 0x80A31EEu: goto L_80A31EE;
    case 0x80A31F0u: goto L_80A31F0;
    case 0x80A31F2u: goto L_80A31F2;
    case 0x80A31F4u: goto L_80A31F4;
    case 0x80A31F6u: goto L_80A31F6;
    case 0x80A31F8u: goto L_80A31F8;
    case 0x80A31FAu: goto L_80A31FA;
    case 0x80A31FCu: goto L_80A31FC;
    case 0x80A31FEu: goto L_80A31FE;
    case 0x80A3200u: goto L_80A3200;
    case 0x80A3202u: goto L_80A3202;
    case 0x80A3204u: goto L_80A3204;
    case 0x80A3206u: goto L_80A3206;
    case 0x80A3208u: goto L_80A3208;
    case 0x80A320Au: goto L_80A320A;
    case 0x80A320Cu: goto L_80A320C;
    case 0x80A320Eu: goto L_80A320E;
    case 0x80A3210u: goto L_80A3210;
    case 0x80A3212u: goto L_80A3212;
    case 0x80A3214u: goto L_80A3214;
    case 0x80A3216u: goto L_80A3216;
    case 0x80A3218u: goto L_80A3218;
    case 0x80A321Au: goto L_80A321A;
    case 0x80A321Cu: goto L_80A321C;
    case 0x80A321Eu: goto L_80A321E;
    case 0x80A3220u: goto L_80A3220;
    case 0x80A3222u: goto L_80A3222;
    case 0x80A3224u: goto L_80A3224;
    case 0x80A3226u: goto L_80A3226;
    case 0x80A3228u: goto L_80A3228;
    case 0x80A322Au: goto L_80A322A;
    case 0x80A322Cu: goto L_80A322C;
    case 0x80A322Eu: goto L_80A322E;
    case 0x80A3230u: goto L_80A3230;
    case 0x80A3232u: goto L_80A3232;
    case 0x80A3234u: goto L_80A3234;
    case 0x80A3236u: goto L_80A3236;
    case 0x80A3238u: goto L_80A3238;
    case 0x80A323Au: goto L_80A323A;
    case 0x80A323Cu: goto L_80A323C;
    case 0x80A323Eu: goto L_80A323E;
    case 0x80A3240u: goto L_80A3240;
    default: goto bad;
    }
L_80A31E0: cyc -= 2; r5 = 0x1u; NZ(r5);
L_80A31E2: cyc -= 2; w8(r2 + 6, r5);
L_80A31E4: cyc -= 2; r4 = 0x0u; NZ(r4);
L_80A31E6: cyc -= 2; r0 = 0x1Eu; NZ(r0);
L_80A31E8: cyc -= 2; w16(r2 + 8, r0);
L_80A31EA: cyc -= 2; w8(r2 + 3, r4);
L_80A31EC: cyc -= 2; r0 = 0x1u; NZ(r0);
L_80A31EE: cyc -= 2; r14 = 0x801D1F2u;
L_80A31F0: cyc -= 2; { u32 t = r14 + 2262; r14 = 0x80A31F3u; pc = t & ~1u; goto out; }
L_80A31F2: cyc -= 2; r14 = 0x80A21F6u;
L_80A31F4: cyc -= 2; { u32 t = r14 + 2102; r14 = 0x80A31F7u; pc = t & ~1u; goto out; }
L_80A31F6: cyc -= 2; r14 = 0x80A41FAu;
L_80A31F8: cyc -= 2; { u32 t = r14 + 850; r14 = 0x80A31FBu; pc = t & ~1u; goto out; }
L_80A31FA: cyc -= 2; r0 = 0xAu; NZ(r0);
L_80A31FC: cyc -= 2; r14 = 0x801D200u;
L_80A31FE: cyc -= 2; { u32 t = r14 + 1356; r14 = 0x80A3201u; pc = t & ~1u; goto out; }
L_80A3200: cyc -= 2; r0 = 0x0u; NZ(r0);
L_80A3202: cyc -= 2; r1 = 0x0u; NZ(r1);
L_80A3204: cyc -= 2; r14 = 0x801D208u;
L_80A3206: cyc -= 2; { u32 t = r14 + 1484; r14 = 0x80A3209u; pc = t & ~1u; goto out; }
L_80A3208: cyc -= 2; r0 = 0x4u; NZ(r0);
L_80A320A: cyc -= 2; r14 = 0x801D20Eu;
L_80A320C: cyc -= 2; { u32 t = r14 + 1558; r14 = 0x80A320Fu; pc = t & ~1u; goto out; }
L_80A320E: cyc -= 2; r0 = 0xC0u; NZ(r0);
L_80A3210: cyc -= 2; { u32 v = r0; fc = (v >> 13) & 1; r0 = v << 19; NZ(r0); }
L_80A3212: cyc -= 2; r1 = 0x20u; NZ(r1);
L_80A3214: cyc -= 2; r14 = 0x801D218u;
L_80A3216: cyc -= 2; { u32 t = r14 + 1104; r14 = 0x80A3219u; pc = t & ~1u; goto out; }
L_80A3218: cyc -= 2; r0 = 0x0u; NZ(r0);
L_80A321A: cyc -= 2; r1 = 0x0u; NZ(r1);
L_80A321C: cyc -= 2; r14 = 0x8051220u;
L_80A321E: cyc -= 2; { u32 t = r14 + 3616; r14 = 0x80A3221u; pc = t & ~1u; goto out; }
L_80A3220: cyc -= 2; r2 = 0x3000F50u;
L_80A3222: cyc -= 2; r0 = ldr16(r2 + 0);
L_80A3224: cyc -= 2; r3 = 0xC0u; NZ(r3);
L_80A3226: cyc -= 2; { u32 v = r3; fc = (v >> 29) & 1; r3 = v << 3; NZ(r3); }
L_80A3228: cyc -= 2; ADDS(r1, r3, 0x0u);
L_80A322A: cyc -= 2; r0 |= r1; NZ(r0);
L_80A322C: cyc -= 2; w16(r2 + 0, r0);
L_80A322E: cyc -= 2; r0 = 0x1C01u;
L_80A3230: cyc -= 2; w16(r2 + 20, r0);
L_80A3232: cyc -= 2; r0 = 0x1D05u;
L_80A3234: cyc -= 2; w16(r2 + 32, r0);
L_80A3236: cyc -= 2; w16(r2 + 38, r5);
L_80A3238: cyc -= 2; r0 = 0x4u; NZ(r0);
L_80A323A: cyc -= 2; r1 = 0x8u; NZ(r1);
L_80A323C: cyc -= 2; r14 = 0x804F240u;
L_80A323E: cyc -= 2; { u32 t = r14 + 2640; r14 = 0x80A3241u; pc = t & ~1u; goto out; }
L_80A3240: cyc -= 2; { pc = 0x80A334Eu; goto out; }
    pc = 0x80A3242u; goto out;
bad:
    cpu_fatal("entrada desconocida", pc);
out:
    SAVE(); G.pc = pc; G.cyc = cyc;
}

void rec_8832(void)
{
    REGS();
    switch (pc) {
    case 0x80A3250u: goto L_80A3250;
    case 0x80A3252u: goto L_80A3252;
    case 0x80A3254u: goto L_80A3254;
    case 0x80A3256u: goto L_80A3256;
    case 0x80A3258u: goto L_80A3258;
    case 0x80A325Au: goto L_80A325A;
    case 0x80A325Cu: goto L_80A325C;
    case 0x80A325Eu: goto L_80A325E;
    case 0x80A3260u: goto L_80A3260;
    case 0x80A3262u: goto L_80A3262;
    case 0x80A3264u: goto L_80A3264;
    default: goto bad;
    }
L_80A3250: cyc -= 2; r0 = 0x3000FD0u;
L_80A3252: cyc -= 2; r0 = rd8(r0 + 0);
L_80A3254: cyc -= 2; CMP(r0, 0x0u);
L_80A3256: cyc -= 2; if (fz) goto L_80A325A;
L_80A3258: cyc -= 2; { pc = 0x80A334Eu; goto out; }
L_80A325A: cyc -= 2; r0 = ldr16(r2 + 8);
L_80A325C: cyc -= 2; CMP(r0, 0x0u);
L_80A325E: cyc -= 2; if (fz) { pc = 0x80A326Cu; goto out; }
L_80A3260: cyc -= 2; SUBS(r0, r0, 0x1u);
L_80A3262: cyc -= 2; w16(r2 + 8, r0);
L_80A3264: cyc -= 2; { pc = 0x80A334Eu; goto out; }
    pc = 0x80A3266u; goto out;
bad:
    cpu_fatal("entrada desconocida", pc);
out:
    SAVE(); G.pc = pc; G.cyc = cyc;
}

void rec_8833(void)
{
    REGS();
    switch (pc) {
    case 0x80A326Cu: goto L_80A326C;
    case 0x80A326Eu: goto L_80A326E;
    case 0x80A3270u: goto L_80A3270;
    case 0x80A3272u: goto L_80A3272;
    case 0x80A3274u: goto L_80A3274;
    case 0x80A3276u: goto L_80A3276;
    case 0x80A3278u: goto L_80A3278;
    case 0x80A327Au: goto L_80A327A;
    case 0x80A327Cu: goto L_80A327C;
    case 0x80A327Eu: goto L_80A327E;
    default: goto bad;
    }
L_80A326C: cyc -= 2; r4 = rd8(r2 + 3);
L_80A326E: cyc -= 2; r0 = 0x3000FF0u;
L_80A3270: cyc -= 2; r0 = ldr16(r0 + 2);
L_80A3272: cyc -= 2; CMP(r0, 0x40u);
L_80A3274: cyc -= 2; if (fz) { pc = 0x80A328Au; goto out; }
L_80A3276: cyc -= 2; CMP(r0, 0x40u);
L_80A3278: cyc -= 2; if (!fz && fn == fv) { pc = 0x80A3284u; goto out; }
L_80A327A: cyc -= 2; CMP(r0, 0x1u);
L_80A327C: cyc -= 2; if (fz) { pc = 0x80A3292u; goto out; }
L_80A327E: cyc -= 2; { pc = 0x80A32B2u; goto out; }
    pc = 0x80A3280u; goto out;
bad:
    cpu_fatal("entrada desconocida", pc);
out:
    SAVE(); G.pc = pc; G.cyc = cyc;
}

void rec_8834(void)
{
    REGS();
    switch (pc) {
    case 0x80A3284u: goto L_80A3284;
    case 0x80A3286u: goto L_80A3286;
    case 0x80A3288u: goto L_80A3288;
    case 0x80A328Au: goto L_80A328A;
    case 0x80A328Cu: goto L_80A328C;
    case 0x80A328Eu: goto L_80A328E;
    case 0x80A3290u: goto L_80A3290;
    case 0x80A3292u: goto L_80A3292;
    case 0x80A3294u: goto L_80A3294;
    case 0x80A3296u: goto L_80A3296;
    case 0x80A3298u: goto L_80A3298;
    case 0x80A329Au: goto L_80A329A;
    case 0x80A329Cu: goto L_80A329C;
    case 0x80A329Eu: goto L_80A329E;
    case 0x80A32A0u: goto L_80A32A0;
    case 0x80A32A2u: goto L_80A32A2;
    case 0x80A32A4u: goto L_80A32A4;
    case 0x80A32A6u: goto L_80A32A6;
    case 0x80A32A8u: goto L_80A32A8;
    case 0x80A32AAu: goto L_80A32AA;
    case 0x80A32ACu: goto L_80A32AC;
    case 0x80A32AEu: goto L_80A32AE;
    case 0x80A32B0u: goto L_80A32B0;
    case 0x80A32B2u: goto L_80A32B2;
    case 0x80A32B4u: goto L_80A32B4;
    case 0x80A32B6u: goto L_80A32B6;
    case 0x80A32B8u: goto L_80A32B8;
    case 0x80A32BAu: goto L_80A32BA;
    case 0x80A32BCu: goto L_80A32BC;
    case 0x80A32BEu: goto L_80A32BE;
    case 0x80A32C0u: goto L_80A32C0;
    case 0x80A32C2u: goto L_80A32C2;
    case 0x80A32C4u: goto L_80A32C4;
    case 0x80A32C6u: goto L_80A32C6;
    case 0x80A32C8u: goto L_80A32C8;
    case 0x80A32CAu: goto L_80A32CA;
    default: goto bad;
    }
L_80A3284: cyc -= 2; CMP(r0, 0x80u);
L_80A3286: cyc -= 2; if (fz) goto L_80A328E;
L_80A3288: cyc -= 2; goto L_80A32B2;
L_80A328A: cyc -= 2; r4 = 0x0u; NZ(r4);
L_80A328C: cyc -= 2; goto L_80A32B2;
L_80A328E: cyc -= 2; r4 = 0x1u; NZ(r4);
L_80A3290: cyc -= 2; goto L_80A32B2;
L_80A3292: cyc -= 2; CMP(r4, 0x0u);
L_80A3294: cyc -= 2; if (fz) goto L_80A329A;
L_80A3296: cyc -= 2; r0 = 0x4u; NZ(r0);
L_80A3298: cyc -= 2; goto L_80A32A4;
L_80A329A: cyc -= 2; r0 = 0x8u; NZ(r0);
L_80A329C: cyc -= 2; r1 = 0x0u; NZ(r1);
L_80A329E: cyc -= 2; r14 = 0x804F2A2u;
L_80A32A0: cyc -= 2; { u32 t = r14 + 3250; r14 = 0x80A32A3u; pc = t & ~1u; goto out; }
L_80A32A2: cyc -= 2; r0 = 0x2u; NZ(r0);
L_80A32A4: cyc -= 2; r1 = 0x2000080u;
L_80A32A6: cyc -= 2; w8(r1 + 6, r0);
L_80A32A8: cyc -= 2; r0 = 0x3Cu; NZ(r0);
L_80A32AA: cyc -= 2; w16(r1 + 8, r0);
L_80A32AC: cyc -= 2; r0 = 0x6Au; NZ(r0);
L_80A32AE: cyc -= 2; r14 = 0x80A22B2u;
L_80A32B0: cyc -= 2; { u32 t = r14 + 1998; r14 = 0x80A32B3u; pc = t & ~1u; goto out; }
L_80A32B2: cyc -= 2; r1 = 0x2000080u;
L_80A32B4: cyc -= 2; r0 = rd8(r1 + 3);
L_80A32B6: cyc -= 2; CMP(r0, r4);
L_80A32B8: cyc -= 2; if (fz) { pc = 0x80A334Eu; goto out; }
L_80A32BA: cyc -= 2; w8(r1 + 3, r4);
L_80A32BC: cyc -= 2; r0 = 0x0u; NZ(r0);
L_80A32BE: cyc -= 2; ADDS(r1, r4, 0x0u);
L_80A32C0: cyc -= 2; r14 = 0x80512C4u;
L_80A32C2: cyc -= 2; { u32 t = r14 + 3452; r14 = 0x80A32C5u; pc = t & ~1u; goto out; }
L_80A32C4: cyc -= 2; r0 = 0x69u; NZ(r0);
L_80A32C6: cyc -= 2; r14 = 0x80A22CAu;
L_80A32C8: cyc -= 2; { u32 t = r14 + 1974; r14 = 0x80A32CBu; pc = t & ~1u; goto out; }
L_80A32CA: cyc -= 2; { pc = 0x80A334Eu; goto out; }
    pc = 0x80A32CCu; goto out;
bad:
    cpu_fatal("entrada desconocida", pc);
out:
    SAVE(); G.pc = pc; G.cyc = cyc;
}

void rec_8835(void)
{
    REGS();
    switch (pc) {
    case 0x80A32D0u: goto L_80A32D0;
    case 0x80A32D2u: goto L_80A32D2;
    case 0x80A32D4u: goto L_80A32D4;
    case 0x80A32D6u: goto L_80A32D6;
    case 0x80A32D8u: goto L_80A32D8;
    case 0x80A32DAu: goto L_80A32DA;
    case 0x80A32DCu: goto L_80A32DC;
    case 0x80A32DEu: goto L_80A32DE;
    case 0x80A32E0u: goto L_80A32E0;
    case 0x80A32E2u: goto L_80A32E2;
    case 0x80A32E4u: goto L_80A32E4;
    case 0x80A32E6u: goto L_80A32E6;
    case 0x80A32E8u: goto L_80A32E8;
    case 0x80A32EAu: goto L_80A32EA;
    case 0x80A32ECu: goto L_80A32EC;
    default: goto bad;
    }
L_80A32D0: cyc -= 2; r0 = 0x0u; NZ(r0);
L_80A32D2: cyc -= 2; r14 = 0x807C2D6u;
L_80A32D4: cyc -= 2; { u32 t = r14 + 1266; r14 = 0x80A32D7u; pc = t & ~1u; goto out; }
L_80A32D6: cyc -= 2; ADDS(r1, r0, 0x0u);
L_80A32D8: cyc -= 2; r4 = 0x2000080u;
L_80A32DA: cyc -= 2; w8(r4 + 0, r1);
L_80A32DC: cyc -= 2; r0 = 0x1u; NZ(r0);
L_80A32DE: cyc -= 2; SUBS(r0, 0u, r0);
L_80A32E0: cyc -= 2; CMP(r1, r0);
L_80A32E2: cyc -= 2; if (fz) { pc = 0x80A32F4u; goto out; }
L_80A32E4: cyc -= 2; CMP(r1, 0x1u);
L_80A32E6: cyc -= 2; if (!fz) { pc = 0x80A334Eu; goto out; }
L_80A32E8: cyc -= 2; r0 = 0x4u; NZ(r0);
L_80A32EA: cyc -= 2; w8(r4 + 6, r0);
L_80A32EC: cyc -= 2; { pc = 0x80A334Eu; goto out; }
    pc = 0x80A32EEu; goto out;
bad:
    cpu_fatal("entrada desconocida", pc);
out:
    SAVE(); G.pc = pc; G.cyc = cyc;
}

void rec_8836(void)
{
    REGS();
    switch (pc) {
    case 0x80A32F4u: goto L_80A32F4;
    case 0x80A32F6u: goto L_80A32F6;
    case 0x80A32F8u: goto L_80A32F8;
    case 0x80A32FAu: goto L_80A32FA;
    case 0x80A32FCu: goto L_80A32FC;
    case 0x80A32FEu: goto L_80A32FE;
    case 0x80A3300u: goto L_80A3300;
    case 0x80A3302u: goto L_80A3302;
    case 0x80A3304u: goto L_80A3304;
    case 0x80A3306u: goto L_80A3306;
    case 0x80A3308u: goto L_80A3308;
    case 0x80A330Au: goto L_80A330A;
    case 0x80A330Cu: goto L_80A330C;
    case 0x80A330Eu: goto L_80A330E;
    case 0x80A3310u: goto L_80A3310;
    case 0x80A3312u: goto L_80A3312;
    case 0x80A3314u: goto L_80A3314;
    case 0x80A3316u: goto L_80A3316;
    case 0x80A3318u: goto L_80A3318;
    case 0x80A331Au: goto L_80A331A;
    case 0x80A331Cu: goto L_80A331C;
    case 0x80A331Eu: goto L_80A331E;
    case 0x80A3320u: goto L_80A3320;
    case 0x80A3322u: goto L_80A3322;
    case 0x80A3324u: goto L_80A3324;
    default: goto bad;
    }
L_80A32F4: cyc -= 2; r0 = 0x3Cu; NZ(r0);
L_80A32F6: cyc -= 2; w16(r4 + 8, r0);
L_80A32F8: cyc -= 2; r0 = 0x9u; NZ(r0);
L_80A32FA: cyc -= 2; r1 = 0x0u; NZ(r1);
L_80A32FC: cyc -= 2; r14 = 0x804F300u;
L_80A32FE: cyc -= 2; { u32 t = r14 + 3156; r14 = 0x80A3301u; pc = t & ~1u; goto out; }
L_80A3300: cyc -= 2; r0 = 0x3u; NZ(r0);
L_80A3302: cyc -= 2; w8(r4 + 6, r0);
L_80A3304: cyc -= 2; { pc = 0x80A334Eu; goto out; }
L_80A3306: cyc -= 2; ADDS(r1, r2, 0x0u);
L_80A3308: cyc -= 2; r0 = ldr16(r1 + 8);
L_80A330A: cyc -= 2; CMP(r0, 0x0u);
L_80A330C: cyc -= 2; if (fz) goto L_80A3314;
L_80A330E: cyc -= 2; SUBS(r0, r0, 0x1u);
L_80A3310: cyc -= 2; w16(r1 + 8, r0);
L_80A3312: cyc -= 2; { pc = 0x80A334Eu; goto out; }
L_80A3314: cyc -= 2; r0 = 0x3000FF0u;
L_80A3316: cyc -= 2; r1 = ldr16(r0 + 2);
L_80A3318: cyc -= 2; r0 = 0xBu; NZ(r0);
L_80A331A: cyc -= 2; r0 &= r1; NZ(r0);
L_80A331C: cyc -= 2; CMP(r0, 0x0u);
L_80A331E: cyc -= 2; if (fz) { pc = 0x80A334Eu; goto out; }
L_80A3320: cyc -= 2; r0 = 0x1u; NZ(r0);
L_80A3322: cyc -= 2; w8(r2 + 6, r0);
L_80A3324: cyc -= 2; { pc = 0x80A334Eu; goto out; }
    pc = 0x80A3326u; goto out;
bad:
    cpu_fatal("entrada desconocida", pc);
out:
    SAVE(); G.pc = pc; G.cyc = cyc;
}

void rec_8837(void)
{
    REGS();
    switch (pc) {
    case 0x80A332Cu: goto L_80A332C;
    case 0x80A332Eu: goto L_80A332E;
    case 0x80A3330u: goto L_80A3330;
    case 0x80A3332u: goto L_80A3332;
    case 0x80A3334u: goto L_80A3334;
    case 0x80A3336u: goto L_80A3336;
    case 0x80A3338u: goto L_80A3338;
    case 0x80A333Au: goto L_80A333A;
    case 0x80A333Cu: goto L_80A333C;
    case 0x80A333Eu: goto L_80A333E;
    case 0x80A3340u: goto L_80A3340;
    case 0x80A3342u: goto L_80A3342;
    case 0x80A3344u: goto L_80A3344;
    case 0x80A3346u: goto L_80A3346;
    case 0x80A3348u: goto L_80A3348;
    case 0x80A334Au: goto L_80A334A;
    case 0x80A334Cu: goto L_80A334C;
    case 0x80A334Eu: goto L_80A334E;
    default: goto bad;
    }
L_80A332C: cyc -= 2; r2 = 0x3000F50u;
L_80A332E: cyc -= 2; r1 = ldr16(r2 + 0);
L_80A3330: cyc -= 2; r0 = 0xFDFFu;
L_80A3332: cyc -= 2; r0 &= r1; NZ(r0);
L_80A3334: cyc -= 2; r4 = 0x0u; NZ(r4);
L_80A3336: cyc -= 2; w16(r2 + 0, r0);
L_80A3338: cyc -= 2; r14 = 0x804F33Cu;
L_80A333A: cyc -= 2; { u32 t = r14 + 3204; r14 = 0x80A333Du; pc = t & ~1u; goto out; }
L_80A333C: cyc -= 2; r0 = 0x7u; NZ(r0);
L_80A333E: cyc -= 2; r1 = 0x8u; NZ(r1);
L_80A3340: cyc -= 2; r14 = 0x804F344u;
L_80A3342: cyc -= 2; { u32 t = r14 + 2380; r14 = 0x80A3345u; pc = t & ~1u; goto out; }
L_80A3344: cyc -= 2; r1 = 0x3001000u;
L_80A3346: cyc -= 2; r0 = 0x3u; NZ(r0);
L_80A3348: cyc -= 2; w8(r1 + 3, r0);
L_80A334A: cyc -= 2; r0 = 0x2000080u;
L_80A334C: cyc -= 2; w8(r0 + 6, r4);
L_80A334E: cyc -= 2; { u32 ea = r13 & ~3u; r4 = rd32(ea); ea += 4; r5 = rd32(ea); ea += 4; pc = rd32(ea) & ~1u; ea += 4; r13 = ea; goto out; }
    pc = 0x80A3350u; goto out;
bad:
    cpu_fatal("entrada desconocida", pc);
out:
    SAVE(); G.pc = pc; G.cyc = cyc;
}

void rec_8838(void)
{
    REGS();
    switch (pc) {
    case 0x80A3360u: goto L_80A3360;
    case 0x80A3362u: goto L_80A3362;
    case 0x80A3364u: goto L_80A3364;
    case 0x80A3366u: goto L_80A3366;
    case 0x80A3368u: goto L_80A3368;
    case 0x80A336Au: goto L_80A336A;
    case 0x80A336Cu: goto L_80A336C;
    case 0x80A336Eu: goto L_80A336E;
    case 0x80A3370u: goto L_80A3370;
    case 0x80A3372u: goto L_80A3372;
    case 0x80A3374u: goto L_80A3374;
    case 0x80A3376u: goto L_80A3376;
    case 0x80A3378u: goto L_80A3378;
    case 0x80A337Au: goto L_80A337A;
    case 0x80A337Cu: goto L_80A337C;
    case 0x80A337Eu: goto L_80A337E;
    case 0x80A3380u: goto L_80A3380;
    default: goto bad;
    }
L_80A3360: cyc -= 2; { r13 -= 4; u32 ea = r13 & ~3u; w32(ea, r14); ea += 4; }
L_80A3362: cyc -= 2; r1 = 0x0u; NZ(r1);
L_80A3364: cyc -= 2; r0 = 0x2002A40u;
L_80A3366: cyc -= 2; r3 = 0x12Bu;
L_80A3368: cyc -= 2; ADDS(r2, r0, r3);
L_80A336A: cyc -= 2; r0 = rd8(r2 + 0);
L_80A336C: cyc -= 2; CMP(r0, 0x0u);
L_80A336E: cyc -= 2; if (fz) goto L_80A337E;
L_80A3370: cyc -= 2; ADDS(r1, r1, 0x1u);
L_80A3372: cyc -= 2; CMP(r1, 0x12u);
L_80A3374: cyc -= 2; if (fc && !fz) goto L_80A337E;
L_80A3376: cyc -= 2; ADDS(r0, r1, r2);
L_80A3378: cyc -= 2; r0 = rd8(r0 + 0);
L_80A337A: cyc -= 2; CMP(r0, 0x0u);
L_80A337C: cyc -= 2; if (!fz) { if (cyc <= 0) { pc = 0x80A3370u; goto out; } goto L_80A3370; }
L_80A337E: cyc -= 2; ADDS(r0, r1, 0x0u);
L_80A3380: cyc -= 2; { u32 ea = r13 & ~3u; pc = rd32(ea) & ~1u; ea += 4; r13 = ea; goto out; }
    pc = 0x80A3382u; goto out;
bad:
    cpu_fatal("entrada desconocida", pc);
out:
    SAVE(); G.pc = pc; G.cyc = cyc;
}

void rec_8839(void)
{
    REGS();
    switch (pc) {
    case 0x80A338Cu: goto L_80A338C;
    case 0x80A338Eu: goto L_80A338E;
    case 0x80A3390u: goto L_80A3390;
    case 0x80A3392u: goto L_80A3392;
    case 0x80A3394u: goto L_80A3394;
    default: goto bad;
    }
L_80A338C: cyc -= 2; r0 = 0x2000080u;
L_80A338E: cyc -= 2; ADDS(r0, r0, 0x2Fu);
L_80A3390: cyc -= 2; r1 = 0x0u; NZ(r1);
L_80A3392: cyc -= 2; w8(r0 + 0, r1);
L_80A3394: cyc -= 2; { pc = r14 & ~1u; goto out; }
    pc = 0x80A3396u; goto out;
bad:
    cpu_fatal("entrada desconocida", pc);
out:
    SAVE(); G.pc = pc; G.cyc = cyc;
}

void rec_8840(void)
{
    REGS();
    switch (pc) {
    case 0x80A339Cu: goto L_80A339C;
    case 0x80A339Eu: goto L_80A339E;
    case 0x80A33A0u: goto L_80A33A0;
    case 0x80A33A2u: goto L_80A33A2;
    case 0x80A33A4u: goto L_80A33A4;
    case 0x80A33A6u: goto L_80A33A6;
    case 0x80A33A8u: goto L_80A33A8;
    case 0x80A33AAu: goto L_80A33AA;
    case 0x80A33ACu: goto L_80A33AC;
    case 0x80A33AEu: goto L_80A33AE;
    case 0x80A33B0u: goto L_80A33B0;
    case 0x80A33B2u: goto L_80A33B2;
    case 0x80A33B4u: goto L_80A33B4;
    case 0x80A33B6u: goto L_80A33B6;
    case 0x80A33B8u: goto L_80A33B8;
    case 0x80A33BAu: goto L_80A33BA;
    case 0x80A33BCu: goto L_80A33BC;
    case 0x80A33BEu: goto L_80A33BE;
    case 0x80A33C0u: goto L_80A33C0;
    case 0x80A33C2u: goto L_80A33C2;
    case 0x80A33C4u: goto L_80A33C4;
    case 0x80A33C6u: goto L_80A33C6;
    case 0x80A33C8u: goto L_80A33C8;
    case 0x80A33CAu: goto L_80A33CA;
    case 0x80A33CCu: goto L_80A33CC;
    case 0x80A33CEu: goto L_80A33CE;
    case 0x80A33D0u: goto L_80A33D0;
    case 0x80A33D2u: goto L_80A33D2;
    case 0x80A33D4u: goto L_80A33D4;
    case 0x80A33D6u: goto L_80A33D6;
    case 0x80A33D8u: goto L_80A33D8;
    case 0x80A33DAu: goto L_80A33DA;
    default: goto bad;
    }
L_80A339C: cyc -= 2; { r13 -= 12; u32 ea = r13 & ~3u; w32(ea, r4); ea += 4; w32(ea, r5); ea += 4; w32(ea, r14); ea += 4; }
L_80A339E: cyc -= 2; r4 = 0x30010A0u;
L_80A33A0: cyc -= 2; ADDS(r4, r4, 0x2Cu);
L_80A33A2: cyc -= 2; r5 = 0x0u; NZ(r5);
L_80A33A4: cyc -= 2; r0 = 0x2u; NZ(r0);
L_80A33A6: cyc -= 2; w8(r4 + 0, r0);
L_80A33A8: cyc -= 2; r14 = 0x80AC3ACu;
L_80A33AA: cyc -= 2; { u32 t = r14 + 3332; r14 = 0x80A33ADu; pc = t & ~1u; goto out; }
L_80A33AC: cyc -= 2; r1 = 0x81277FCu;
L_80A33AE: cyc -= 2; r0 = 0x2000080u;
L_80A33B0: cyc -= 2; r0 = rd8(r0 + 5);
L_80A33B2: cyc -= 2; { u32 v = r0; fc = (v >> 30) & 1; r0 = v << 2; NZ(r0); }
L_80A33B4: cyc -= 2; ADDS(r0, r0, r1);
L_80A33B6: cyc -= 2; r0 = ldr32(r0 + 0);
L_80A33B8: cyc -= 2; r14 = 0x80003BCu;
L_80A33BA: cyc -= 2; { u32 t = r14 + 2942; r14 = 0x80A33BDu; pc = t & ~1u; goto out; }
L_80A33BC: cyc -= 2; r14 = 0x80A23C0u;
L_80A33BE: cyc -= 2; { u32 t = r14 + 4044; r14 = 0x80A33C1u; pc = t & ~1u; goto out; }
L_80A33C0: cyc -= 2; r14 = 0x80A33C4u;
L_80A33C2: cyc -= 2; { u32 t = r14 + 1192; r14 = 0x80A33C5u; pc = t & ~1u; goto out; }
L_80A33C4: cyc -= 2; r14 = 0x801B3C8u;
L_80A33C6: cyc -= 2; { u32 t = r14 + 3652; r14 = 0x80A33C9u; pc = t & ~1u; goto out; }
L_80A33C8: cyc -= 2; r14 = 0x801B3CCu;
L_80A33CA: cyc -= 2; { u32 t = r14 + 3700; r14 = 0x80A33CDu; pc = t & ~1u; goto out; }
L_80A33CC: cyc -= 2; r14 = 0x805D3D0u;
L_80A33CE: cyc -= 2; { u32 t = r14 + 3192; r14 = 0x80A33D1u; pc = t & ~1u; goto out; }
L_80A33D0: cyc -= 2; r14 = 0x80AC3D4u;
L_80A33D2: cyc -= 2; { u32 t = r14 + 3456; r14 = 0x80A33D5u; pc = t & ~1u; goto out; }
L_80A33D4: cyc -= 2; r14 = 0x80AC3D8u;
L_80A33D6: cyc -= 2; { u32 t = r14 + 3300; r14 = 0x80A33D9u; pc = t & ~1u; goto out; }
L_80A33D8: cyc -= 2; w8(r4 + 0, r5);
L_80A33DA: cyc -= 2; { u32 ea = r13 & ~3u; r4 = rd32(ea); ea += 4; r5 = rd32(ea); ea += 4; pc = rd32(ea) & ~1u; ea += 4; r13 = ea; goto out; }
    pc = 0x80A33DCu; goto out;
bad:
    cpu_fatal("entrada desconocida", pc);
out:
    SAVE(); G.pc = pc; G.cyc = cyc;
}

void rec_8841(void)
{
    REGS();
    switch (pc) {
    case 0x80A33E8u: goto L_80A33E8;
    case 0x80A33EAu: goto L_80A33EA;
    case 0x80A33ECu: goto L_80A33EC;
    case 0x80A33EEu: goto L_80A33EE;
    case 0x80A33F0u: goto L_80A33F0;
    case 0x80A33F2u: goto L_80A33F2;
    case 0x80A33F4u: goto L_80A33F4;
    case 0x80A33F6u: goto L_80A33F6;
    case 0x80A33F8u: goto L_80A33F8;
    case 0x80A33FAu: goto L_80A33FA;
    case 0x80A33FCu: goto L_80A33FC;
    case 0x80A33FEu: goto L_80A33FE;
    case 0x80A3400u: goto L_80A3400;
    case 0x80A3402u: goto L_80A3402;
    case 0x80A3404u: goto L_80A3404;
    case 0x80A3406u: goto L_80A3406;
    case 0x80A3408u: goto L_80A3408;
    case 0x80A340Au: goto L_80A340A;
    case 0x80A340Cu: goto L_80A340C;
    case 0x80A340Eu: goto L_80A340E;
    case 0x80A3410u: goto L_80A3410;
    case 0x80A3412u: goto L_80A3412;
    case 0x80A3414u: goto L_80A3414;
    case 0x80A3416u: goto L_80A3416;
    case 0x80A3418u: goto L_80A3418;
    case 0x80A341Au: goto L_80A341A;
    case 0x80A341Cu: goto L_80A341C;
    case 0x80A341Eu: goto L_80A341E;
    case 0x80A3420u: goto L_80A3420;
    case 0x80A3422u: goto L_80A3422;
    case 0x80A3424u: goto L_80A3424;
    case 0x80A3426u: goto L_80A3426;
    case 0x80A3428u: goto L_80A3428;
    case 0x80A342Au: goto L_80A342A;
    case 0x80A342Cu: goto L_80A342C;
    case 0x80A342Eu: goto L_80A342E;
    case 0x80A3430u: goto L_80A3430;
    case 0x80A3432u: goto L_80A3432;
    case 0x80A3434u: goto L_80A3434;
    case 0x80A3436u: goto L_80A3436;
    case 0x80A3438u: goto L_80A3438;
    case 0x80A343Au: goto L_80A343A;
    case 0x80A343Cu: goto L_80A343C;
    case 0x80A343Eu: goto L_80A343E;
    case 0x80A3440u: goto L_80A3440;
    case 0x80A3442u: goto L_80A3442;
    case 0x80A3444u: goto L_80A3444;
    case 0x80A3446u: goto L_80A3446;
    case 0x80A3448u: goto L_80A3448;
    case 0x80A344Au: goto L_80A344A;
    case 0x80A344Cu: goto L_80A344C;
    case 0x80A344Eu: goto L_80A344E;
    case 0x80A3450u: goto L_80A3450;
    case 0x80A3452u: goto L_80A3452;
    case 0x80A3454u: goto L_80A3454;
    case 0x80A3456u: goto L_80A3456;
    case 0x80A3458u: goto L_80A3458;
    case 0x80A345Au: goto L_80A345A;
    case 0x80A345Cu: goto L_80A345C;
    case 0x80A345Eu: goto L_80A345E;
    case 0x80A3460u: goto L_80A3460;
    case 0x80A3462u: goto L_80A3462;
    case 0x80A3464u: goto L_80A3464;
    case 0x80A3466u: goto L_80A3466;
    case 0x80A3468u: goto L_80A3468;
    case 0x80A346Au: goto L_80A346A;
    default: goto bad;
    }
L_80A33E8: cyc -= 2; { r13 -= 8; u32 ea = r13 & ~3u; w32(ea, r4); ea += 4; w32(ea, r14); ea += 4; }
L_80A33EA: cyc -= 2; r0 = 0x2000080u;
L_80A33EC: cyc -= 2; r1 = 0x0u; NZ(r1);
L_80A33EE: cyc -= 2; r4 = 0x1u; NZ(r4);
L_80A33F0: cyc -= 2; w8(r0 + 1, r4);
L_80A33F2: cyc -= 2; ADDS(r0, r0, 0x2Au);
L_80A33F4: cyc -= 2; w8(r0 + 0, r1);
L_80A33F6: cyc -= 2; r14 = 0x80A43FAu;
L_80A33F8: cyc -= 2; { u32 t = r14 + 338; r14 = 0x80A33FBu; pc = t & ~1u; goto out; }
L_80A33FA: cyc -= 2; r0 = 0xCBu; NZ(r0);
L_80A33FC: cyc -= 2; r14 = 0x801D400u;
L_80A33FE: cyc -= 2; { u32 t = r14 + 844; r14 = 0x80A3401u; pc = t & ~1u; goto out; }
L_80A3400: cyc -= 2; r0 = 0x75u; NZ(r0);
L_80A3402: cyc -= 2; r14 = 0x801D406u;
L_80A3404: cyc -= 2; { u32 t = r14 + 1054; r14 = 0x80A3407u; pc = t & ~1u; goto out; }
L_80A3406: cyc -= 2; r14 = 0x80A340Au;
L_80A3408: cyc -= 2; { u32 t = r14 + 2210; r14 = 0x80A340Bu; pc = t & ~1u; goto out; }
L_80A340A: cyc -= 2; ADDS(r1, r0, 0x7u);
L_80A340C: cyc -= 2; CMP(r1, 0x0u);
L_80A340E: cyc -= 2; if (fn == fv) goto L_80A3412;
L_80A3410: cyc -= 2; ADDS(r1, r1, 0x7u);
L_80A3412: cyc -= 2; { u32 v = r1; fc = (v >> 2) & 1; r0 = (u32)((s32)v >> 3); NZ(r0); }
L_80A3414: cyc -= 2; SUBS(r0, r0, 0x6u);
L_80A3416: cyc -= 2; CMP(r0, 0x0u);
L_80A3418: cyc -= 2; if (fn == fv) goto L_80A341C;
L_80A341A: cyc -= 2; r0 = 0x0u; NZ(r0);
L_80A341C: cyc -= 2; CMP(r0, 0x6u);
L_80A341E: cyc -= 2; if (fz || fn != fv) goto L_80A3422;
L_80A3420: cyc -= 2; r0 = 0x6u; NZ(r0);
L_80A3422: cyc -= 2; ADDS(r0, r0, 0x76u);
L_80A3424: cyc -= 2; r14 = 0x801D428u;
L_80A3426: cyc -= 2; { u32 t = r14 + 1020; r14 = 0x80A3429u; pc = t & ~1u; goto out; }
L_80A3428: cyc -= 2; r1 = 0x3000F50u;
L_80A342A: cyc -= 2; r2 = ldr16(r1 + 0);
L_80A342C: cyc -= 2; r3 = 0xF0u; NZ(r3);
L_80A342E: cyc -= 2; { u32 v = r3; fc = (v >> 27) & 1; r3 = v << 5; NZ(r3); }
L_80A3430: cyc -= 2; ADDS(r0, r3, 0x0u);
L_80A3432: cyc -= 2; r0 |= r2; NZ(r0);
L_80A3434: cyc -= 2; w16(r1 + 0, r0);
L_80A3436: cyc -= 2; r0 = 0x1C01u;
L_80A3438: cyc -= 2; w16(r1 + 20, r0);
L_80A343A: cyc -= 2; r0 = 0x1D02u;
L_80A343C: cyc -= 2; w16(r1 + 32, r0);
L_80A343E: cyc -= 2; r0 = 0x1E0Bu;
L_80A3440: cyc -= 2; w16(r1 + 44, r0);
L_80A3442: cyc -= 2; w16(r1 + 26, r4);
L_80A3444: cyc -= 2; w16(r1 + 38, r4);
L_80A3446: cyc -= 2; w16(r1 + 50, r4);
L_80A3448: cyc -= 2; r14 = 0x80A344Cu;
L_80A344A: cyc -= 2; { u32 t = r14 + 2292; r14 = 0x80A344Du; pc = t & ~1u; goto out; }
L_80A344C: cyc -= 2; r14 = 0x80A3450u;
L_80A344E: cyc -= 2; { u32 t = r14 + 1888; r14 = 0x80A3451u; pc = t & ~1u; goto out; }
L_80A3450: cyc -= 2; r0 = 0x0u; NZ(r0);
L_80A3452: cyc -= 2; r14 = 0x801E456u;
L_80A3454: cyc -= 2; { u32 t = r14 + 794; r14 = 0x80A3457u; pc = t & ~1u; goto out; }
L_80A3456: cyc -= 2; r0 = 0x8127814u;
L_80A3458: cyc -= 2; r14 = 0x80A645Cu;
L_80A345A: cyc -= 2; { u32 t = r14 + 1096; r14 = 0x80A345Du; pc = t & ~1u; goto out; }
L_80A345C: cyc -= 2; r0 = 0x1u; NZ(r0);
L_80A345E: cyc -= 2; r14 = 0x80A6462u;
L_80A3460: cyc -= 2; { u32 t = r14 + 1194; r14 = 0x80A3463u; pc = t & ~1u; goto out; }
L_80A3462: cyc -= 2; r0 = 0x6u; NZ(r0);
L_80A3464: cyc -= 2; r1 = 0x8u; NZ(r1);
L_80A3466: cyc -= 2; r14 = 0x804F46Au;
L_80A3468: cyc -= 2; { u32 t = r14 + 2086; r14 = 0x80A346Bu; pc = t & ~1u; goto out; }
L_80A346A: cyc -= 2; { u32 ea = r13 & ~3u; r4 = rd32(ea); ea += 4; pc = rd32(ea) & ~1u; ea += 4; r13 = ea; goto out; }
    pc = 0x80A346Cu; goto out;
bad:
    cpu_fatal("entrada desconocida", pc);
out:
    SAVE(); G.pc = pc; G.cyc = cyc;
}

void rec_8842(void)
{
    REGS();
    switch (pc) {
    case 0x80A3484u: goto L_80A3484;
    case 0x80A3486u: goto L_80A3486;
    case 0x80A3488u: goto L_80A3488;
    case 0x80A348Au: goto L_80A348A;
    case 0x80A348Cu: goto L_80A348C;
    case 0x80A348Eu: goto L_80A348E;
    case 0x80A3490u: goto L_80A3490;
    case 0x80A3492u: goto L_80A3492;
    case 0x80A3494u: goto L_80A3494;
    case 0x80A3496u: goto L_80A3496;
    case 0x80A3498u: goto L_80A3498;
    case 0x80A349Au: goto L_80A349A;
    case 0x80A349Cu: goto L_80A349C;
    case 0x80A349Eu: goto L_80A349E;
    case 0x80A34A0u: goto L_80A34A0;
    case 0x80A34A2u: goto L_80A34A2;
    case 0x80A34A4u: goto L_80A34A4;
    case 0x80A34A6u: goto L_80A34A6;
    case 0x80A34A8u: goto L_80A34A8;
    case 0x80A34AAu: goto L_80A34AA;
    case 0x80A34ACu: goto L_80A34AC;
    case 0x80A34AEu: goto L_80A34AE;
    case 0x80A34B0u: goto L_80A34B0;
    case 0x80A34B2u: goto L_80A34B2;
    default: goto bad;
    }
L_80A3484: cyc -= 2; { r13 -= 12; u32 ea = r13 & ~3u; w32(ea, r4); ea += 4; w32(ea, r5); ea += 4; w32(ea, r14); ea += 4; }
L_80A3486: cyc -= 2; r0 = 0x3000FD0u;
L_80A3488: cyc -= 2; r0 = rd8(r0 + 0);
L_80A348A: cyc -= 2; CMP(r0, 0x0u);
L_80A348C: cyc -= 2; if (fz) goto L_80A3490;
L_80A348E: cyc -= 2; { pc = 0x80A35C0u; goto out; }
L_80A3490: cyc -= 2; r5 = 0x2000080u;
L_80A3492: cyc -= 2; r0 = 0x2u; NZ(r0);
L_80A3494: cyc -= 2; w8(r5 + 1, r0);
L_80A3496: cyc -= 2; ADDS(r0, r5, 0x0u);
L_80A3498: cyc -= 2; ADDS(r0, r0, 0x28u);
L_80A349A: cyc -= 2; r0 = rd8(r0 + 0);
L_80A349C: cyc -= 2; { u32 v = r0; fc = (v >> 16) & 1; r2 = v << 16; NZ(r2); }
L_80A349E: cyc -= 2; r0 = ldr32(r5 + 16);
L_80A34A0: cyc -= 2; SUBS(r4, r2, r0);
L_80A34A2: cyc -= 2; ADDS(r1, r4, 0x0u);
L_80A34A4: cyc -= 2; CMP(r4, 0x0u);
L_80A34A6: cyc -= 2; if (fn == fv) goto L_80A34AA;
L_80A34A8: cyc -= 2; SUBS(r1, 0u, r4);
L_80A34AA: cyc -= 2; r0 = 0x1FFDu;
L_80A34AC: cyc -= 2; CMP(r1, r0);
L_80A34AE: cyc -= 2; if (fc && !fz) { pc = 0x80A34C0u; goto out; }
L_80A34B0: cyc -= 2; w32(r5 + 16, r2);
L_80A34B2: cyc -= 2; { pc = 0x80A34F6u; goto out; }
    pc = 0x80A34B4u; goto out;
bad:
    cpu_fatal("entrada desconocida", pc);
out:
    SAVE(); G.pc = pc; G.cyc = cyc;
}

void rec_8843(void)
{
    REGS();
    switch (pc) {
    case 0x80A34C0u: goto L_80A34C0;
    case 0x80A34C2u: goto L_80A34C2;
    case 0x80A34C4u: goto L_80A34C4;
    case 0x80A34C6u: goto L_80A34C6;
    case 0x80A34C8u: goto L_80A34C8;
    case 0x80A34CAu: goto L_80A34CA;
    case 0x80A34CCu: goto L_80A34CC;
    case 0x80A34CEu: goto L_80A34CE;
    case 0x80A34D0u: goto L_80A34D0;
    case 0x80A34D2u: goto L_80A34D2;
    case 0x80A34D4u: goto L_80A34D4;
    case 0x80A34D6u: goto L_80A34D6;
    case 0x80A34D8u: goto L_80A34D8;
    case 0x80A34DAu: goto L_80A34DA;
    case 0x80A34DCu: goto L_80A34DC;
    case 0x80A34DEu: goto L_80A34DE;
    case 0x80A34E0u: goto L_80A34E0;
    case 0x80A34E2u: goto L_80A34E2;
    case 0x80A34E4u: goto L_80A34E4;
    case 0x80A34E6u: goto L_80A34E6;
    case 0x80A34E8u: goto L_80A34E8;
    case 0x80A34EAu: goto L_80A34EA;
    case 0x80A34ECu: goto L_80A34EC;
    case 0x80A34EEu: goto L_80A34EE;
    case 0x80A34F0u: goto L_80A34F0;
    case 0x80A34F2u: goto L_80A34F2;
    case 0x80A34F4u: goto L_80A34F4;
    case 0x80A34F6u: goto L_80A34F6;
    case 0x80A34F8u: goto L_80A34F8;
    case 0x80A34FAu: goto L_80A34FA;
    case 0x80A34FCu: goto L_80A34FC;
    case 0x80A34FEu: goto L_80A34FE;
    case 0x80A3500u: goto L_80A3500;
    case 0x80A3502u: goto L_80A3502;
    case 0x80A3504u: goto L_80A3504;
    case 0x80A3506u: goto L_80A3506;
    case 0x80A3508u: goto L_80A3508;
    case 0x80A350Au: goto L_80A350A;
    case 0x80A350Cu: goto L_80A350C;
    case 0x80A350Eu: goto L_80A350E;
    case 0x80A3510u: goto L_80A3510;
    case 0x80A3512u: goto L_80A3512;
    case 0x80A3514u: goto L_80A3514;
    case 0x80A3516u: goto L_80A3516;
    case 0x80A3518u: goto L_80A3518;
    case 0x80A351Au: goto L_80A351A;
    case 0x80A351Cu: goto L_80A351C;
    case 0x80A351Eu: goto L_80A351E;
    case 0x80A3520u: goto L_80A3520;
    case 0x80A3522u: goto L_80A3522;
    case 0x80A3524u: goto L_80A3524;
    case 0x80A3526u: goto L_80A3526;
    case 0x80A3528u: goto L_80A3528;
    case 0x80A352Au: goto L_80A352A;
    case 0x80A352Cu: goto L_80A352C;
    case 0x80A352Eu: goto L_80A352E;
    default: goto bad;
    }
L_80A34C0: cyc -= 2; r0 = 0x1u; NZ(r0);
L_80A34C2: cyc -= 2; w8(r5 + 1, r0);
L_80A34C4: cyc -= 2; ADDS(r0, r4, 0x0u);
L_80A34C6: cyc -= 2; r14 = 0x80004CAu;
L_80A34C8: cyc -= 2; { u32 t = r14 + 2498; r14 = 0x80A34CBu; pc = t & ~1u; goto out; }
L_80A34CA: cyc -= 2; ADDS(r2, r0, 0x0u);
L_80A34CC: cyc -= 2; ADDS(r0, r4, 0x0u);
L_80A34CE: cyc -= 2; CMP(r0, 0x0u);
L_80A34D0: cyc -= 2; if (fn == fv) goto L_80A34D6;
L_80A34D2: cyc -= 2; r1 = 0x1FFFFu;
L_80A34D4: cyc -= 2; ADDS(r0, r0, r1);
L_80A34D6: cyc -= 2; { u32 v = r0; fc = (v >> 16) & 1; r4 = (u32)((s32)v >> 17); NZ(r4); }
L_80A34D8: cyc -= 2; CMP(r4, 0x0u);
L_80A34DA: cyc -= 2; if (fn == fv) goto L_80A34DE;
L_80A34DC: cyc -= 2; SUBS(r4, 0u, r4);
L_80A34DE: cyc -= 2; CMP(r4, 0x5u);
L_80A34E0: cyc -= 2; if (fz || fn != fv) goto L_80A34E4;
L_80A34E2: cyc -= 2; r4 = 0x5u; NZ(r4);
L_80A34E4: cyc -= 2; r0 = 0x8127826u;
L_80A34E6: cyc -= 2; ADDS(r0, r4, r0);
L_80A34E8: cyc -= 2; r1 = rd8(r0 + 0);
L_80A34EA: cyc -= 2; r0 = 0x666u;
L_80A34EC: cyc -= 2; r0 *= r2; NZ(r0); cyc -= 3;
L_80A34EE: cyc -= 2; r1 *= r0; NZ(r1); cyc -= 3;
L_80A34F0: cyc -= 2; r0 = ldr32(r5 + 16);
L_80A34F2: cyc -= 2; ADDS(r0, r0, r1);
L_80A34F4: cyc -= 2; w32(r5 + 16, r0);
L_80A34F6: cyc -= 2; ADDS(r3, r5, 0x0u);
L_80A34F8: cyc -= 2; ADDS(r3, r3, 0x29u);
L_80A34FA: cyc -= 2; r2 = rd8(r3 + 0);
L_80A34FC: cyc -= 2; r0 = ldr32(r5 + 16);
L_80A34FE: cyc -= 2; ADDS(r1, r0, 0x0u);
L_80A3500: cyc -= 2; CMP(r0, 0x0u);
L_80A3502: cyc -= 2; if (fn == fv) goto L_80A3508;
L_80A3504: cyc -= 2; r4 = 0xFFFFu;
L_80A3506: cyc -= 2; ADDS(r1, r0, r4);
L_80A3508: cyc -= 2; { u32 v = r1; fc = (v >> 15) & 1; r1 = (u32)((s32)v >> 16); NZ(r1); }
L_80A350A: cyc -= 2; CMP(r2, r1);
L_80A350C: cyc -= 2; if (fz) goto L_80A3516;
L_80A350E: cyc -= 2; w8(r3 + 0, r1);
L_80A3510: cyc -= 2; r0 = 0x69u; NZ(r0);
L_80A3512: cyc -= 2; r14 = 0x80A2516u;
L_80A3514: cyc -= 2; { u32 t = r14 + 1386; r14 = 0x80A3517u; pc = t & ~1u; goto out; }
L_80A3516: cyc -= 2; r2 = 0x3000FF0u;
L_80A3518: cyc -= 2; r1 = ldr16(r2 + 2);
L_80A351A: cyc -= 2; r0 = 0x20Au;
L_80A351C: cyc -= 2; r0 &= r1; NZ(r0);
L_80A351E: cyc -= 2; CMP(r0, 0x0u);
L_80A3520: cyc -= 2; if (fz) { pc = 0x80A3548u; goto out; }
L_80A3522: cyc -= 2; r0 = 0x2u; NZ(r0);
L_80A3524: cyc -= 2; r14 = 0x80A6528u;
L_80A3526: cyc -= 2; { u32 t = r14 + 996; r14 = 0x80A3529u; pc = t & ~1u; goto out; }
L_80A3528: cyc -= 2; r0 = 0x6Cu; NZ(r0);
L_80A352A: cyc -= 2; r14 = 0x80A252Eu;
L_80A352C: cyc -= 2; { u32 t = r14 + 1362; r14 = 0x80A352Fu; pc = t & ~1u; goto out; }
L_80A352E: cyc -= 2; { pc = 0x80A35C0u; goto out; }
    pc = 0x80A3530u; goto out;
bad:
    cpu_fatal("entrada desconocida", pc);
out:
    SAVE(); G.pc = pc; G.cyc = cyc;
}

