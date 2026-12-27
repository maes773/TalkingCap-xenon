#include "rec.h"

void rec_1303(void)
{
    REGS();
    switch (pc) {
    case 0x802D8CCu: goto L_802D8CC;
    case 0x802D8CEu: goto L_802D8CE;
    case 0x802D8D0u: goto L_802D8D0;
    case 0x802D8D2u: goto L_802D8D2;
    case 0x802D8D4u: goto L_802D8D4;
    case 0x802D8D6u: goto L_802D8D6;
    case 0x802D8D8u: goto L_802D8D8;
    case 0x802D8DAu: goto L_802D8DA;
    case 0x802D8DCu: goto L_802D8DC;
    case 0x802D8DEu: goto L_802D8DE;
    case 0x802D8E0u: goto L_802D8E0;
    case 0x802D8E2u: goto L_802D8E2;
    case 0x802D8E4u: goto L_802D8E4;
    case 0x802D8E6u: goto L_802D8E6;
    case 0x802D8E8u: goto L_802D8E8;
    case 0x802D8EAu: goto L_802D8EA;
    case 0x802D8ECu: goto L_802D8EC;
    case 0x802D8EEu: goto L_802D8EE;
    case 0x802D8F0u: goto L_802D8F0;
    case 0x802D8F2u: goto L_802D8F2;
    case 0x802D8F4u: goto L_802D8F4;
    case 0x802D8F6u: goto L_802D8F6;
    case 0x802D8F8u: goto L_802D8F8;
    case 0x802D8FAu: goto L_802D8FA;
    case 0x802D8FCu: goto L_802D8FC;
    case 0x802D8FEu: goto L_802D8FE;
    case 0x802D900u: goto L_802D900;
    case 0x802D902u: goto L_802D902;
    case 0x802D904u: goto L_802D904;
    case 0x802D906u: goto L_802D906;
    case 0x802D908u: goto L_802D908;
    case 0x802D90Au: goto L_802D90A;
    case 0x802D90Cu: goto L_802D90C;
    case 0x802D90Eu: goto L_802D90E;
    case 0x802D910u: goto L_802D910;
    case 0x802D912u: goto L_802D912;
    case 0x802D914u: goto L_802D914;
    case 0x802D916u: goto L_802D916;
    case 0x802D918u: goto L_802D918;
    case 0x802D91Au: goto L_802D91A;
    case 0x802D91Cu: goto L_802D91C;
    case 0x802D91Eu: goto L_802D91E;
    case 0x802D920u: goto L_802D920;
    case 0x802D922u: goto L_802D922;
    case 0x802D924u: goto L_802D924;
    case 0x802D926u: goto L_802D926;
    case 0x802D928u: goto L_802D928;
    case 0x802D92Au: goto L_802D92A;
    case 0x802D92Cu: goto L_802D92C;
    case 0x802D92Eu: goto L_802D92E;
    case 0x802D930u: goto L_802D930;
    case 0x802D932u: goto L_802D932;
    case 0x802D934u: goto L_802D934;
    case 0x802D936u: goto L_802D936;
    case 0x802D938u: goto L_802D938;
    case 0x802D93Au: goto L_802D93A;
    case 0x802D93Cu: goto L_802D93C;
    case 0x802D93Eu: goto L_802D93E;
    case 0x802D940u: goto L_802D940;
    case 0x802D942u: goto L_802D942;
    case 0x802D944u: goto L_802D944;
    case 0x802D946u: goto L_802D946;
    case 0x802D948u: goto L_802D948;
    case 0x802D94Au: goto L_802D94A;
    case 0x802D94Cu: goto L_802D94C;
    case 0x802D94Eu: goto L_802D94E;
    case 0x802D950u: goto L_802D950;
    case 0x802D952u: goto L_802D952;
    case 0x802D954u: goto L_802D954;
    case 0x802D956u: goto L_802D956;
    case 0x802D958u: goto L_802D958;
    case 0x802D95Au: goto L_802D95A;
    case 0x802D95Cu: goto L_802D95C;
    case 0x802D95Eu: goto L_802D95E;
    case 0x802D960u: goto L_802D960;
    case 0x802D962u: goto L_802D962;
    case 0x802D964u: goto L_802D964;
    case 0x802D966u: goto L_802D966;
    case 0x802D968u: goto L_802D968;
    case 0x802D96Au: goto L_802D96A;
    case 0x802D96Cu: goto L_802D96C;
    case 0x802D96Eu: goto L_802D96E;
    case 0x802D970u: goto L_802D970;
    case 0x802D972u: goto L_802D972;
    default: goto bad;
    }
L_802D8CC: cyc -= 2; ADDS(r0, r4, 0x0u);
L_802D8CE: cyc -= 2; ADDS(r0, r0, 0x5Au);
L_802D8D0: cyc -= 2; r0 = rd8(r0 + 0);
L_802D8D2: cyc -= 2; CMP(r0, 0x0u);
L_802D8D4: cyc -= 2; if (!fz) goto L_802D8DE;
L_802D8D6: cyc -= 2; ADDS(r0, r4, 0x0u);
L_802D8D8: cyc -= 2; r14 = 0x80038DCu;
L_802D8DA: cyc -= 2; { u32 t = r14 + 2676; r14 = 0x802D8DDu; pc = t & ~1u; goto out; }
L_802D8DC: cyc -= 2; { pc = 0x802DAFEu; goto out; }
L_802D8DE: cyc -= 2; r1 = 0xC0u; NZ(r1);
L_802D8E0: cyc -= 2; { u32 v = r1; fc = (v >> 27) & 1; r1 = v << 5; NZ(r1); }
L_802D8E2: cyc -= 2; ADDS(r0, r4, 0x0u);
L_802D8E4: cyc -= 2; r14 = 0x80038E8u;
L_802D8E6: cyc -= 2; { u32 t = r14 + 1908; r14 = 0x802D8E9u; pc = t & ~1u; goto out; }
L_802D8E8: cyc -= 2; ADDS(r2, r0, 0x0u);
L_802D8EA: cyc -= 2; CMP(r2, 0x0u);
L_802D8EC: cyc -= 2; if (fz) goto L_802D8F0;
L_802D8EE: cyc -= 2; { pc = 0x802DAFEu; goto out; }
L_802D8F0: cyc -= 2; r0 = ldr32(r4 + 80);
L_802D8F2: cyc -= 2; ADDS(r0, r0, 0x7Bu);
L_802D8F4: cyc -= 2; r1 = 0x1u; NZ(r1);
L_802D8F6: cyc -= 2; w8(r0 + 0, r1);
L_802D8F8: cyc -= 2; w8(r4 + 14, r2);
L_802D8FA: cyc -= 2; r3 = rd8(r4 + 14);
L_802D8FC: cyc -= 2; ADDS(r0, r4, 0x0u);
L_802D8FE: cyc -= 2; r1 = 0x67u; NZ(r1);
L_802D900: cyc -= 2; r2 = 0x0u; NZ(r2);
L_802D902: cyc -= 2; r14 = 0x80A1906u;
L_802D904: cyc -= 2; { u32 t = r14 + 2206; r14 = 0x802D907u; pc = t & ~1u; goto out; }
L_802D906: cyc -= 2; r0 = rd8(r4 + 14);
L_802D908: cyc -= 2; ADDS(r0, r0, 0x1u);
L_802D90A: cyc -= 2; w8(r4 + 14, r0);
L_802D90C: cyc -= 2; { u32 v = r0; fc = (v >> 8) & 1; r0 = v << 24; NZ(r0); }
L_802D90E: cyc -= 2; { u32 v = r0; fc = (v >> 23) & 1; r0 = v >> 24; NZ(r0); }
L_802D910: cyc -= 2; CMP(r0, 0x7u);
L_802D912: cyc -= 2; if (!fc || fz) { if (cyc <= 0) { pc = 0x802D8FAu; goto out; } goto L_802D8FA; }
L_802D914: cyc -= 2; r0 = 0xA8u; NZ(r0);
L_802D916: cyc -= 2; { u32 v = r0; fc = (v >> 31) & 1; r0 = v << 1; NZ(r0); }
L_802D918: cyc -= 2; r14 = 0x80A291Cu;
L_802D91A: cyc -= 2; { u32 t = r14 + 356; r14 = 0x802D91Du; pc = t & ~1u; goto out; }
L_802D91C: cyc -= 2; r14 = 0x805D920u;
L_802D91E: cyc -= 2; { u32 t = r14 + 2280; r14 = 0x802D921u; pc = t & ~1u; goto out; }
L_802D920: cyc -= 2; { pc = 0x802DAFEu; goto out; }
L_802D922: cyc -= 2; r0 = 0x30010A0u;
L_802D924: cyc -= 2; r0 = ldr32(r0 + 0);
L_802D926: cyc -= 2; r1 = 0x1u; NZ(r1);
L_802D928: cyc -= 2; r0 &= r1; NZ(r0);
L_802D92A: cyc -= 2; CMP(r0, 0x0u);
L_802D92C: cyc -= 2; if (fz) goto L_802D938;
L_802D92E: cyc -= 2; r0 = ldr32(r4 + 80);
L_802D930: cyc -= 2; r0 = rd8(r0 + 12);
L_802D932: cyc -= 2; CMP(r0, 0x2u);
L_802D934: cyc -= 2; if (!fz) goto L_802D938;
L_802D936: cyc -= 2; { pc = 0x802DAFEu; goto out; }
L_802D938: cyc -= 2; ADDS(r0, r4, 0x0u);
L_802D93A: cyc -= 2; r14 = 0x800393Eu;
L_802D93C: cyc -= 2; { u32 t = r14 + 2578; r14 = 0x802D93Fu; pc = t & ~1u; goto out; }
L_802D93E: cyc -= 2; ADDS(r0, r4, 0x0u);
L_802D940: cyc -= 2; ADDS(r0, r0, 0x5Au);
L_802D942: cyc -= 2; r1 = rd8(r0 + 0);
L_802D944: cyc -= 2; r0 = 0x80u; NZ(r0);
L_802D946: cyc -= 2; r0 &= r1; NZ(r0);
L_802D948: cyc -= 2; CMP(r0, 0x0u);
L_802D94A: cyc -= 2; if (!fz) goto L_802D94E;
L_802D94C: cyc -= 2; { pc = 0x802DAFEu; goto out; }
L_802D94E: cyc -= 2; r0 = 0x24u; NZ(r0);
L_802D950: cyc -= 2; r1 = 0x6u; NZ(r1);
L_802D952: cyc -= 2; r14 = 0x8049956u;
L_802D954: cyc -= 2; { u32 t = r14 + 3622; r14 = 0x802D957u; pc = t & ~1u; goto out; }
L_802D956: cyc -= 2; ADDS(r1, r0, 0x0u);
L_802D958: cyc -= 2; w32(r4 + 84, r1);
L_802D95A: cyc -= 2; CMP(r1, 0x0u);
L_802D95C: cyc -= 2; if (fz) { if (cyc <= 0) { pc = 0x802D91Cu; goto out; } goto L_802D91C; }
L_802D95E: cyc -= 2; r0 = ldr32(r4 + 80);
L_802D960: cyc -= 2; w32(r1 + 80, r0);
L_802D962: cyc -= 2; ADDS(r2, r4, 0x0u);
L_802D964: cyc -= 2; ADDS(r2, r2, 0x84u);
L_802D966: cyc -= 2; r1 = ldr32(r2 + 0);
L_802D968: cyc -= 2; r0 = ldr32(r4 + 84);
L_802D96A: cyc -= 2; w32(r1 + 56, r0);
L_802D96C: cyc -= 2; ADDS(r0, r0, 0x84u);
L_802D96E: cyc -= 2; r1 = ldr32(r2 + 0);
L_802D970: cyc -= 2; w32(r0 + 0, r1);
L_802D972: cyc -= 2; { if (cyc <= 0) { pc = 0x802D91Cu; goto out; } goto L_802D91C; }
    pc = 0x802D974u; goto out;
bad:
    cpu_fatal("entrada desconocida", pc);
out:
    SAVE(); G.pc = pc; G.cyc = cyc;
}

void rec_1304(void)
{
    REGS();
    switch (pc) {
    case 0x802D978u: goto L_802D978;
    case 0x802D97Au: goto L_802D97A;
    case 0x802D97Cu: goto L_802D97C;
    case 0x802D97Eu: goto L_802D97E;
    case 0x802D980u: goto L_802D980;
    case 0x802D982u: goto L_802D982;
    case 0x802D984u: goto L_802D984;
    case 0x802D986u: goto L_802D986;
    case 0x802D988u: goto L_802D988;
    case 0x802D98Au: goto L_802D98A;
    case 0x802D98Cu: goto L_802D98C;
    case 0x802D98Eu: goto L_802D98E;
    case 0x802D990u: goto L_802D990;
    case 0x802D992u: goto L_802D992;
    case 0x802D994u: goto L_802D994;
    case 0x802D996u: goto L_802D996;
    case 0x802D998u: goto L_802D998;
    case 0x802D99Au: goto L_802D99A;
    case 0x802D99Cu: goto L_802D99C;
    case 0x802D99Eu: goto L_802D99E;
    case 0x802D9A0u: goto L_802D9A0;
    case 0x802D9A2u: goto L_802D9A2;
    case 0x802D9A4u: goto L_802D9A4;
    case 0x802D9A6u: goto L_802D9A6;
    case 0x802D9A8u: goto L_802D9A8;
    case 0x802D9AAu: goto L_802D9AA;
    case 0x802D9ACu: goto L_802D9AC;
    case 0x802D9AEu: goto L_802D9AE;
    case 0x802D9B0u: goto L_802D9B0;
    case 0x802D9B2u: goto L_802D9B2;
    case 0x802D9B4u: goto L_802D9B4;
    case 0x802D9B6u: goto L_802D9B6;
    case 0x802D9B8u: goto L_802D9B8;
    case 0x802D9BAu: goto L_802D9BA;
    case 0x802D9BCu: goto L_802D9BC;
    case 0x802D9BEu: goto L_802D9BE;
    case 0x802D9C0u: goto L_802D9C0;
    case 0x802D9C2u: goto L_802D9C2;
    case 0x802D9C4u: goto L_802D9C4;
    case 0x802D9C6u: goto L_802D9C6;
    case 0x802D9C8u: goto L_802D9C8;
    case 0x802D9CAu: goto L_802D9CA;
    case 0x802D9CCu: goto L_802D9CC;
    case 0x802D9CEu: goto L_802D9CE;
    default: goto bad;
    }
L_802D978: cyc -= 2; r0 = 0x30010A0u;
L_802D97A: cyc -= 2; r0 = ldr32(r0 + 0);
L_802D97C: cyc -= 2; r1 = 0x1u; NZ(r1);
L_802D97E: cyc -= 2; r0 &= r1; NZ(r0);
L_802D980: cyc -= 2; CMP(r0, 0x0u);
L_802D982: cyc -= 2; if (fz) goto L_802D98E;
L_802D984: cyc -= 2; r0 = ldr32(r4 + 80);
L_802D986: cyc -= 2; r0 = rd8(r0 + 12);
L_802D988: cyc -= 2; CMP(r0, 0x2u);
L_802D98A: cyc -= 2; if (!fz) goto L_802D98E;
L_802D98C: cyc -= 2; { pc = 0x802DAFEu; goto out; }
L_802D98E: cyc -= 2; ADDS(r0, r4, 0x0u);
L_802D990: cyc -= 2; r14 = 0x8003994u;
L_802D992: cyc -= 2; { u32 t = r14 + 2424; r14 = 0x802D995u; pc = t & ~1u; goto out; }
L_802D994: cyc -= 2; ADDS(r0, r4, 0x0u);
L_802D996: cyc -= 2; ADDS(r0, r0, 0x5Au);
L_802D998: cyc -= 2; r1 = rd8(r0 + 0);
L_802D99A: cyc -= 2; r0 = 0x80u; NZ(r0);
L_802D99C: cyc -= 2; r0 &= r1; NZ(r0);
L_802D99E: cyc -= 2; CMP(r0, 0x0u);
L_802D9A0: cyc -= 2; if (!fz) goto L_802D9A4;
L_802D9A2: cyc -= 2; { pc = 0x802DAFEu; goto out; }
L_802D9A4: cyc -= 2; r0 = 0x24u; NZ(r0);
L_802D9A6: cyc -= 2; r1 = 0x3u; NZ(r1);
L_802D9A8: cyc -= 2; r14 = 0x80499ACu;
L_802D9AA: cyc -= 2; { u32 t = r14 + 3536; r14 = 0x802D9ADu; pc = t & ~1u; goto out; }
L_802D9AC: cyc -= 2; ADDS(r1, r0, 0x0u);
L_802D9AE: cyc -= 2; w32(r4 + 84, r1);
L_802D9B0: cyc -= 2; CMP(r1, 0x0u);
L_802D9B2: cyc -= 2; if (fz) { pc = 0x802D91Cu; goto out; }
L_802D9B4: cyc -= 2; r0 = ldr32(r4 + 80);
L_802D9B6: cyc -= 2; w32(r1 + 80, r0);
L_802D9B8: cyc -= 2; ADDS(r1, r4, 0x0u);
L_802D9BA: cyc -= 2; ADDS(r1, r1, 0x84u);
L_802D9BC: cyc -= 2; r0 = ldr32(r1 + 0);
L_802D9BE: cyc -= 2; r0 = rd8(r0 + 1);
L_802D9C0: cyc -= 2; w8(r4 + 14, r0);
L_802D9C2: cyc -= 2; r2 = ldr32(r1 + 0);
L_802D9C4: cyc -= 2; r0 = ldr32(r4 + 84);
L_802D9C6: cyc -= 2; w32(r2 + 56, r0);
L_802D9C8: cyc -= 2; ADDS(r0, r0, 0x84u);
L_802D9CA: cyc -= 2; r1 = ldr32(r1 + 0);
L_802D9CC: cyc -= 2; w32(r0 + 0, r1);
L_802D9CE: cyc -= 2; { pc = 0x802D91Cu; goto out; }
    pc = 0x802D9D0u; goto out;
bad:
    cpu_fatal("entrada desconocida", pc);
out:
    SAVE(); G.pc = pc; G.cyc = cyc;
}

void rec_1305(void)
{
    REGS();
    switch (pc) {
    case 0x802D9D4u: goto L_802D9D4;
    case 0x802D9D6u: goto L_802D9D6;
    case 0x802D9D8u: goto L_802D9D8;
    case 0x802D9DAu: goto L_802D9DA;
    case 0x802D9DCu: goto L_802D9DC;
    case 0x802D9DEu: goto L_802D9DE;
    case 0x802D9E0u: goto L_802D9E0;
    case 0x802D9E2u: goto L_802D9E2;
    case 0x802D9E4u: goto L_802D9E4;
    case 0x802D9E6u: goto L_802D9E6;
    case 0x802D9E8u: goto L_802D9E8;
    case 0x802D9EAu: goto L_802D9EA;
    case 0x802D9ECu: goto L_802D9EC;
    case 0x802D9EEu: goto L_802D9EE;
    case 0x802D9F0u: goto L_802D9F0;
    case 0x802D9F2u: goto L_802D9F2;
    case 0x802D9F4u: goto L_802D9F4;
    case 0x802D9F6u: goto L_802D9F6;
    case 0x802D9F8u: goto L_802D9F8;
    case 0x802D9FAu: goto L_802D9FA;
    case 0x802D9FCu: goto L_802D9FC;
    case 0x802D9FEu: goto L_802D9FE;
    case 0x802DA00u: goto L_802DA00;
    case 0x802DA02u: goto L_802DA02;
    case 0x802DA04u: goto L_802DA04;
    case 0x802DA06u: goto L_802DA06;
    case 0x802DA08u: goto L_802DA08;
    case 0x802DA0Au: goto L_802DA0A;
    case 0x802DA0Cu: goto L_802DA0C;
    case 0x802DA0Eu: goto L_802DA0E;
    case 0x802DA10u: goto L_802DA10;
    case 0x802DA12u: goto L_802DA12;
    case 0x802DA14u: goto L_802DA14;
    case 0x802DA16u: goto L_802DA16;
    case 0x802DA18u: goto L_802DA18;
    case 0x802DA1Au: goto L_802DA1A;
    case 0x802DA1Cu: goto L_802DA1C;
    case 0x802DA1Eu: goto L_802DA1E;
    case 0x802DA20u: goto L_802DA20;
    case 0x802DA22u: goto L_802DA22;
    case 0x802DA24u: goto L_802DA24;
    case 0x802DA26u: goto L_802DA26;
    case 0x802DA28u: goto L_802DA28;
    case 0x802DA2Au: goto L_802DA2A;
    case 0x802DA2Cu: goto L_802DA2C;
    case 0x802DA2Eu: goto L_802DA2E;
    case 0x802DA30u: goto L_802DA30;
    case 0x802DA32u: goto L_802DA32;
    case 0x802DA34u: goto L_802DA34;
    case 0x802DA36u: goto L_802DA36;
    case 0x802DA38u: goto L_802DA38;
    case 0x802DA3Au: goto L_802DA3A;
    case 0x802DA3Cu: goto L_802DA3C;
    case 0x802DA3Eu: goto L_802DA3E;
    case 0x802DA40u: goto L_802DA40;
    case 0x802DA42u: goto L_802DA42;
    case 0x802DA44u: goto L_802DA44;
    case 0x802DA46u: goto L_802DA46;
    case 0x802DA48u: goto L_802DA48;
    case 0x802DA4Au: goto L_802DA4A;
    case 0x802DA4Cu: goto L_802DA4C;
    case 0x802DA4Eu: goto L_802DA4E;
    case 0x802DA50u: goto L_802DA50;
    default: goto bad;
    }
L_802D9D4: cyc -= 2; ADDS(r0, r4, 0x0u);
L_802D9D6: cyc -= 2; ADDS(r0, r0, 0x74u);
L_802D9D8: cyc -= 2; r1 = rd8(r0 + 0);
L_802D9DA: cyc -= 2; ADDS(r6, r0, 0x0u);
L_802D9DC: cyc -= 2; CMP(r1, 0x0u);
L_802D9DE: cyc -= 2; if (fz) goto L_802DA16;
L_802D9E0: cyc -= 2; SUBS(r0, r1, 0x1u);
L_802D9E2: cyc -= 2; w8(r6 + 0, r0);
L_802D9E4: cyc -= 2; { u32 v = r0; fc = (v >> 8) & 1; r0 = v << 24; NZ(r0); }
L_802D9E6: cyc -= 2; CMP(r0, 0x0u);
L_802D9E8: cyc -= 2; if (!fz) goto L_802DA16;
L_802D9EA: cyc -= 2; ADDS(r5, r4, 0x0u);
L_802D9EC: cyc -= 2; ADDS(r5, r5, 0x75u);
L_802D9EE: cyc -= 2; r0 = rd8(r5 + 0);
L_802D9F0: cyc -= 2; ADDS(r0, r0, 0x2u);
L_802D9F2: cyc -= 2; w8(r5 + 0, r0);
L_802D9F4: cyc -= 2; r7 = 0x80CCFB0u;
L_802D9F6: cyc -= 2; r0 = rd8(r5 + 0);
L_802D9F8: cyc -= 2; ADDS(r0, r0, r7);
L_802D9FA: cyc -= 2; r0 = rd8(r0 + 0);
L_802D9FC: cyc -= 2; w8(r6 + 0, r0);
L_802D9FE: cyc -= 2; CMP(r0, 0x0u);
L_802DA00: cyc -= 2; if (fz) goto L_802DA16;
L_802DA02: cyc -= 2; ADDS(r0, r4, 0x0u);
L_802DA04: cyc -= 2; r14 = 0x801CA08u;
L_802DA06: cyc -= 2; { u32 t = r14 + 2144; r14 = 0x802DA09u; pc = t & ~1u; goto out; }
L_802DA08: cyc -= 2; r0 = rd8(r5 + 0);
L_802DA0A: cyc -= 2; ADDS(r0, r0, 0x1u);
L_802DA0C: cyc -= 2; ADDS(r0, r0, r7);
L_802DA0E: cyc -= 2; r1 = rd8(r0 + 0);
L_802DA10: cyc -= 2; ADDS(r0, r4, 0x0u);
L_802DA12: cyc -= 2; r14 = 0x801CA16u;
L_802DA14: cyc -= 2; { u32 t = r14 + 1634; r14 = 0x802DA17u; pc = t & ~1u; goto out; }
L_802DA16: cyc -= 2; ADDS(r0, r4, 0x0u);
L_802DA18: cyc -= 2; ADDS(r0, r0, 0x41u);
L_802DA1A: cyc -= 2; r1 = rd8(r0 + 0);
L_802DA1C: cyc -= 2; r0 = 0x80u; NZ(r0);
L_802DA1E: cyc -= 2; r0 &= r1; NZ(r0);
L_802DA20: cyc -= 2; CMP(r0, 0x0u);
L_802DA22: cyc -= 2; if (fz) { pc = 0x802DA58u; goto out; }
L_802DA24: cyc -= 2; r2 = rd8(r6 + 0);
L_802DA26: cyc -= 2; CMP(r2, 0x0u);
L_802DA28: cyc -= 2; if (!fz) { pc = 0x802DA58u; goto out; }
L_802DA2A: cyc -= 2; r0 = 0x7Fu; NZ(r0);
L_802DA2C: cyc -= 2; r0 &= r1; NZ(r0);
L_802DA2E: cyc -= 2; CMP(r0, 0x1Du);
L_802DA30: cyc -= 2; if (!fz) { pc = 0x802DAA0u; goto out; }
L_802DA32: cyc -= 2; r0 = 0xC0u; NZ(r0);
L_802DA34: cyc -= 2; { u32 v = r0; fc = (v >> 22) & 1; r0 = v << 10; NZ(r0); }
L_802DA36: cyc -= 2; w32(r4 + 32, r0);
L_802DA38: cyc -= 2; r1 = ldr32(r4 + 80);
L_802DA3A: cyc -= 2; r0 = 0x4u; NZ(r0);
L_802DA3C: cyc -= 2; w8(r1 + 13, r0);
L_802DA3E: cyc -= 2; r0 = ldr32(r4 + 80);
L_802DA40: cyc -= 2; w8(r0 + 11, r2);
L_802DA42: cyc -= 2; r0 = ldr32(r4 + 80);
L_802DA44: cyc -= 2; ADDS(r0, r0, 0x7Bu);
L_802DA46: cyc -= 2; w8(r0 + 0, r2);
L_802DA48: cyc -= 2; r0 = 0x86u; NZ(r0);
L_802DA4A: cyc -= 2; { u32 v = r0; fc = (v >> 31) & 1; r0 = v << 1; NZ(r0); }
L_802DA4C: cyc -= 2; r14 = 0x80A2A50u;
L_802DA4E: cyc -= 2; { u32 t = r14 + 48; r14 = 0x802DA51u; pc = t & ~1u; goto out; }
L_802DA50: cyc -= 2; { pc = 0x802DAA0u; goto out; }
    pc = 0x802DA52u; goto out;
bad:
    cpu_fatal("entrada desconocida", pc);
out:
    SAVE(); G.pc = pc; G.cyc = cyc;
}

void rec_1306(void)
{
    REGS();
    switch (pc) {
    case 0x802DA58u: goto L_802DA58;
    case 0x802DA5Au: goto L_802DA5A;
    case 0x802DA5Cu: goto L_802DA5C;
    case 0x802DA5Eu: goto L_802DA5E;
    case 0x802DA60u: goto L_802DA60;
    case 0x802DA62u: goto L_802DA62;
    case 0x802DA64u: goto L_802DA64;
    case 0x802DA66u: goto L_802DA66;
    case 0x802DA68u: goto L_802DA68;
    case 0x802DA6Au: goto L_802DA6A;
    case 0x802DA6Cu: goto L_802DA6C;
    case 0x802DA6Eu: goto L_802DA6E;
    case 0x802DA70u: goto L_802DA70;
    case 0x802DA72u: goto L_802DA72;
    case 0x802DA74u: goto L_802DA74;
    case 0x802DA76u: goto L_802DA76;
    case 0x802DA78u: goto L_802DA78;
    case 0x802DA7Au: goto L_802DA7A;
    case 0x802DA7Cu: goto L_802DA7C;
    case 0x802DA7Eu: goto L_802DA7E;
    case 0x802DA80u: goto L_802DA80;
    case 0x802DA82u: goto L_802DA82;
    case 0x802DA84u: goto L_802DA84;
    case 0x802DA86u: goto L_802DA86;
    case 0x802DA88u: goto L_802DA88;
    case 0x802DA8Au: goto L_802DA8A;
    case 0x802DA8Cu: goto L_802DA8C;
    case 0x802DA8Eu: goto L_802DA8E;
    case 0x802DA90u: goto L_802DA90;
    case 0x802DA92u: goto L_802DA92;
    case 0x802DA94u: goto L_802DA94;
    case 0x802DA96u: goto L_802DA96;
    case 0x802DA98u: goto L_802DA98;
    case 0x802DA9Au: goto L_802DA9A;
    case 0x802DA9Cu: goto L_802DA9C;
    case 0x802DA9Eu: goto L_802DA9E;
    case 0x802DAA0u: goto L_802DAA0;
    case 0x802DAA2u: goto L_802DAA2;
    case 0x802DAA4u: goto L_802DAA4;
    case 0x802DAA6u: goto L_802DAA6;
    case 0x802DAA8u: goto L_802DAA8;
    case 0x802DAAAu: goto L_802DAAA;
    case 0x802DAACu: goto L_802DAAC;
    case 0x802DAAEu: goto L_802DAAE;
    case 0x802DAB0u: goto L_802DAB0;
    case 0x802DAB2u: goto L_802DAB2;
    case 0x802DAB4u: goto L_802DAB4;
    case 0x802DAB6u: goto L_802DAB6;
    case 0x802DAB8u: goto L_802DAB8;
    case 0x802DABAu: goto L_802DABA;
    case 0x802DABCu: goto L_802DABC;
    case 0x802DABEu: goto L_802DABE;
    case 0x802DAC0u: goto L_802DAC0;
    case 0x802DAC2u: goto L_802DAC2;
    case 0x802DAC4u: goto L_802DAC4;
    case 0x802DAC6u: goto L_802DAC6;
    case 0x802DAC8u: goto L_802DAC8;
    case 0x802DACAu: goto L_802DACA;
    case 0x802DACCu: goto L_802DACC;
    case 0x802DACEu: goto L_802DACE;
    case 0x802DAD0u: goto L_802DAD0;
    case 0x802DAD2u: goto L_802DAD2;
    case 0x802DAD4u: goto L_802DAD4;
    case 0x802DAD6u: goto L_802DAD6;
    case 0x802DAD8u: goto L_802DAD8;
    case 0x802DADAu: goto L_802DADA;
    case 0x802DADCu: goto L_802DADC;
    case 0x802DADEu: goto L_802DADE;
    case 0x802DAE0u: goto L_802DAE0;
    case 0x802DAE2u: goto L_802DAE2;
    case 0x802DAE4u: goto L_802DAE4;
    case 0x802DAE6u: goto L_802DAE6;
    case 0x802DAE8u: goto L_802DAE8;
    case 0x802DAEAu: goto L_802DAEA;
    case 0x802DAECu: goto L_802DAEC;
    case 0x802DAEEu: goto L_802DAEE;
    case 0x802DAF0u: goto L_802DAF0;
    case 0x802DAF2u: goto L_802DAF2;
    case 0x802DAF4u: goto L_802DAF4;
    case 0x802DAF6u: goto L_802DAF6;
    case 0x802DAF8u: goto L_802DAF8;
    case 0x802DAFAu: goto L_802DAFA;
    case 0x802DAFCu: goto L_802DAFC;
    case 0x802DAFEu: goto L_802DAFE;
    default: goto bad;
    }
L_802DA58: cyc -= 2; ADDS(r0, r4, 0x0u);
L_802DA5A: cyc -= 2; ADDS(r0, r0, 0x84u);
L_802DA5C: cyc -= 2; r2 = ldr32(r0 + 0);
L_802DA5E: cyc -= 2; r1 = rd8(r4 + 14);
L_802DA60: cyc -= 2; ADDS(r3, r0, 0x0u);
L_802DA62: cyc -= 2; r0 = rd8(r2 + 1);
L_802DA64: cyc -= 2; CMP(r1, r0);
L_802DA66: cyc -= 2; if (fz) goto L_802DAA0;
L_802DA68: cyc -= 2; ADDS(r0, r1, 0x0u);
L_802DA6A: cyc -= 2; r1 = rd8(r2 + 1);
L_802DA6C: cyc -= 2; SUBS(r0, r0, r1);
L_802DA6E: cyc -= 2; r1 = 0x1Fu; NZ(r1);
L_802DA70: cyc -= 2; r0 &= r1; NZ(r0);
L_802DA72: cyc -= 2; CMP(r0, 0x10u);
L_802DA74: cyc -= 2; if (fz || fn != fv) goto L_802DA88;
L_802DA76: cyc -= 2; r0 = rd8(r4 + 30);
L_802DA78: cyc -= 2; ADDS(r0, r0, 0x1u);
L_802DA7A: cyc -= 2; w8(r4 + 30, r0);
L_802DA7C: cyc -= 2; { u32 v = r0; fc = (v >> 8) & 1; r0 = v << 24; NZ(r0); }
L_802DA7E: cyc -= 2; { u32 v = r0; fc = (v >> 23) & 1; r0 = v >> 24; NZ(r0); }
L_802DA80: cyc -= 2; CMP(r0, 0x30u);
L_802DA82: cyc -= 2; if (!fc || fz) goto L_802DA9A;
L_802DA84: cyc -= 2; r0 = 0x28u; NZ(r0);
L_802DA86: cyc -= 2; goto L_802DA98;
L_802DA88: cyc -= 2; r0 = rd8(r4 + 30);
L_802DA8A: cyc -= 2; SUBS(r0, r0, 0x1u);
L_802DA8C: cyc -= 2; w8(r4 + 30, r0);
L_802DA8E: cyc -= 2; { u32 v = r0; fc = (v >> 8) & 1; r0 = v << 24; NZ(r0); }
L_802DA90: cyc -= 2; { u32 v = r0; fc = (v >> 23) & 1; r0 = v >> 24; NZ(r0); }
L_802DA92: cyc -= 2; CMP(r0, 0x27u);
L_802DA94: cyc -= 2; if (fc && !fz) goto L_802DA9A;
L_802DA96: cyc -= 2; r0 = 0x30u; NZ(r0);
L_802DA98: cyc -= 2; w8(r4 + 30, r0);
L_802DA9A: cyc -= 2; r0 = ldr32(r3 + 0);
L_802DA9C: cyc -= 2; r0 = rd8(r0 + 1);
L_802DA9E: cyc -= 2; w8(r4 + 14, r0);
L_802DAA0: cyc -= 2; r0 = ldr32(r4 + 32);
L_802DAA2: cyc -= 2; CMP(r0, 0x0u);
L_802DAA4: cyc -= 2; if (fz || fn != fv) goto L_802DAFE;
L_802DAA6: cyc -= 2; r1 = 0xC0u; NZ(r1);
L_802DAA8: cyc -= 2; { u32 v = r1; fc = (v >> 27) & 1; r1 = v << 5; NZ(r1); }
L_802DAAA: cyc -= 2; ADDS(r0, r4, 0x0u);
L_802DAAC: cyc -= 2; r14 = 0x8003AB0u;
L_802DAAE: cyc -= 2; { u32 t = r14 + 1452; r14 = 0x802DAB1u; pc = t & ~1u; goto out; }
L_802DAB0: cyc -= 2; r0 = ldr32(r4 + 32);
L_802DAB2: cyc -= 2; CMP(r0, 0x0u);
L_802DAB4: cyc -= 2; if (!fz && fn == fv) goto L_802DAFE;
L_802DAB6: cyc -= 2; r0 = 0x24u; NZ(r0);
L_802DAB8: cyc -= 2; r1 = 0x4u; NZ(r1);
L_802DABA: cyc -= 2; r14 = 0x8049ABEu;
L_802DABC: cyc -= 2; { u32 t = r14 + 3262; r14 = 0x802DABFu; pc = t & ~1u; goto out; }
L_802DABE: cyc -= 2; ADDS(r1, r0, 0x0u);
L_802DAC0: cyc -= 2; w32(r4 + 84, r1);
L_802DAC2: cyc -= 2; CMP(r1, 0x0u);
L_802DAC4: cyc -= 2; if (fz) goto L_802DAFE;
L_802DAC6: cyc -= 2; r0 = ldr32(r4 + 80);
L_802DAC8: cyc -= 2; w32(r1 + 80, r0);
L_802DACA: cyc -= 2; ADDS(r2, r4, 0x0u);
L_802DACC: cyc -= 2; ADDS(r2, r2, 0x84u);
L_802DACE: cyc -= 2; r1 = ldr32(r2 + 0);
L_802DAD0: cyc -= 2; r0 = ldr32(r4 + 84);
L_802DAD2: cyc -= 2; w32(r1 + 56, r0);
L_802DAD4: cyc -= 2; ADDS(r0, r0, 0x84u);
L_802DAD6: cyc -= 2; r1 = ldr32(r2 + 0);
L_802DAD8: cyc -= 2; w32(r0 + 0, r1);
L_802DADA: cyc -= 2; r1 = ldr32(r4 + 84);
L_802DADC: cyc -= 2; ADDS(r0, r4, 0x0u);
L_802DADE: cyc -= 2; r14 = 0x806EAE2u;
L_802DAE0: cyc -= 2; { u32 t = r14 + 2434; r14 = 0x802DAE3u; pc = t & ~1u; goto out; }
L_802DAE2: cyc -= 2; { pc = 0x802D91Cu; goto out; }
L_802DAE4: cyc -= 2; r1 = 0x80CCF3Cu;
L_802DAE6: cyc -= 2; r0 = rd8(r4 + 13);
L_802DAE8: cyc -= 2; { u32 v = r0; fc = (v >> 30) & 1; r0 = v << 2; NZ(r0); }
L_802DAEA: cyc -= 2; ADDS(r0, r0, r1);
L_802DAEC: cyc -= 2; r1 = ldr32(r0 + 0);
L_802DAEE: cyc -= 2; ADDS(r0, r4, 0x0u);
L_802DAF0: cyc -= 2; r14 = 0x8000AF4u;
L_802DAF2: cyc -= 2; { u32 t = r14 + 1096; r14 = 0x802DAF5u; pc = t & ~1u; goto out; }
L_802DAF4: cyc -= 2; ADDS(r0, r4, 0x0u);
L_802DAF6: cyc -= 2; ADDS(r0, r0, 0x84u);
L_802DAF8: cyc -= 2; r0 = ldr32(r0 + 0);
L_802DAFA: cyc -= 2; r14 = 0x802DAFEu;
L_802DAFC: cyc -= 2; { u32 t = r14 + 3174; r14 = 0x802DAFFu; pc = t & ~1u; goto out; }
L_802DAFE: cyc -= 2; { u32 ea = r13 & ~3u; r4 = rd32(ea); ea += 4; r5 = rd32(ea); ea += 4; r6 = rd32(ea); ea += 4; r7 = rd32(ea); ea += 4; pc = rd32(ea) & ~1u; ea += 4; r13 = ea; goto out; }
    pc = 0x802DB00u; goto out;
bad:
    cpu_fatal("entrada desconocida", pc);
out:
    SAVE(); G.pc = pc; G.cyc = cyc;
}

void rec_1307(void)
{
    REGS();
    switch (pc) {
    case 0x802DB04u: goto L_802DB04;
    case 0x802DB06u: goto L_802DB06;
    case 0x802DB08u: goto L_802DB08;
    case 0x802DB0Au: goto L_802DB0A;
    case 0x802DB0Cu: goto L_802DB0C;
    case 0x802DB0Eu: goto L_802DB0E;
    case 0x802DB10u: goto L_802DB10;
    case 0x802DB12u: goto L_802DB12;
    case 0x802DB14u: goto L_802DB14;
    case 0x802DB16u: goto L_802DB16;
    case 0x802DB18u: goto L_802DB18;
    case 0x802DB1Au: goto L_802DB1A;
    case 0x802DB1Cu: goto L_802DB1C;
    case 0x802DB1Eu: goto L_802DB1E;
    case 0x802DB20u: goto L_802DB20;
    case 0x802DB22u: goto L_802DB22;
    case 0x802DB24u: goto L_802DB24;
    case 0x802DB26u: goto L_802DB26;
    case 0x802DB28u: goto L_802DB28;
    case 0x802DB2Au: goto L_802DB2A;
    case 0x802DB2Cu: goto L_802DB2C;
    default: goto bad;
    }
L_802DB04: cyc -= 2; { r13 -= 12; u32 ea = r13 & ~3u; w32(ea, r4); ea += 4; w32(ea, r5); ea += 4; w32(ea, r14); ea += 4; }
L_802DB06: cyc -= 2; ADDS(r5, r0, 0x0u);
L_802DB08: cyc -= 2; r1 = 0x3001160u;
L_802DB0A: cyc -= 2; r14 = 0x8003B0Eu;
L_802DB0C: cyc -= 2; { u32 t = r14 + 2894; r14 = 0x802DB0Fu; pc = t & ~1u; goto out; }
L_802DB0E: cyc -= 2; w8(r5 + 21, r0);
L_802DB10: cyc -= 2; ADDS(r1, r5, 0x0u);
L_802DB12: cyc -= 2; ADDS(r1, r1, 0x84u);
L_802DB14: cyc -= 2; r2 = ldr32(r1 + 0);
L_802DB16: cyc -= 2; r1 = rd8(r2 + 1);
L_802DB18: cyc -= 2; { u32 v = r0; fc = (v >> 8) & 1; r0 = v << 24; NZ(r0); }
L_802DB1A: cyc -= 2; { u32 v = r0; fc = (v >> 23) & 1; r0 = v >> 24; NZ(r0); }
L_802DB1C: cyc -= 2; CMP(r1, r0);
L_802DB1E: cyc -= 2; if (!fz) { pc = 0x802DB34u; goto out; }
L_802DB20: cyc -= 2; r0 = 0x1u; NZ(r0);
L_802DB22: cyc -= 2; w8(r5 + 13, r0);
L_802DB24: cyc -= 2; ADDS(r1, r5, 0x0u);
L_802DB26: cyc -= 2; ADDS(r1, r1, 0x78u);
L_802DB28: cyc -= 2; r0 = 0x0u; NZ(r0);
L_802DB2A: cyc -= 2; w8(r1 + 0, r0);
L_802DB2C: cyc -= 2; { pc = 0x802DB9Au; goto out; }
    pc = 0x802DB2Eu; goto out;
bad:
    cpu_fatal("entrada desconocida", pc);
out:
    SAVE(); G.pc = pc; G.cyc = cyc;
}

void rec_1308(void)
{
    REGS();
    switch (pc) {
    case 0x802DB34u: goto L_802DB34;
    case 0x802DB36u: goto L_802DB36;
    case 0x802DB38u: goto L_802DB38;
    case 0x802DB3Au: goto L_802DB3A;
    case 0x802DB3Cu: goto L_802DB3C;
    case 0x802DB3Eu: goto L_802DB3E;
    case 0x802DB40u: goto L_802DB40;
    case 0x802DB42u: goto L_802DB42;
    case 0x802DB44u: goto L_802DB44;
    case 0x802DB46u: goto L_802DB46;
    case 0x802DB48u: goto L_802DB48;
    case 0x802DB4Au: goto L_802DB4A;
    case 0x802DB4Cu: goto L_802DB4C;
    case 0x802DB4Eu: goto L_802DB4E;
    case 0x802DB50u: goto L_802DB50;
    case 0x802DB52u: goto L_802DB52;
    case 0x802DB54u: goto L_802DB54;
    case 0x802DB56u: goto L_802DB56;
    case 0x802DB58u: goto L_802DB58;
    case 0x802DB5Au: goto L_802DB5A;
    case 0x802DB5Cu: goto L_802DB5C;
    case 0x802DB5Eu: goto L_802DB5E;
    case 0x802DB60u: goto L_802DB60;
    case 0x802DB62u: goto L_802DB62;
    case 0x802DB64u: goto L_802DB64;
    case 0x802DB66u: goto L_802DB66;
    case 0x802DB68u: goto L_802DB68;
    case 0x802DB6Au: goto L_802DB6A;
    case 0x802DB6Cu: goto L_802DB6C;
    case 0x802DB6Eu: goto L_802DB6E;
    case 0x802DB70u: goto L_802DB70;
    case 0x802DB72u: goto L_802DB72;
    case 0x802DB74u: goto L_802DB74;
    case 0x802DB76u: goto L_802DB76;
    case 0x802DB78u: goto L_802DB78;
    case 0x802DB7Au: goto L_802DB7A;
    case 0x802DB7Cu: goto L_802DB7C;
    case 0x802DB7Eu: goto L_802DB7E;
    case 0x802DB80u: goto L_802DB80;
    case 0x802DB82u: goto L_802DB82;
    case 0x802DB84u: goto L_802DB84;
    case 0x802DB86u: goto L_802DB86;
    case 0x802DB88u: goto L_802DB88;
    case 0x802DB8Au: goto L_802DB8A;
    case 0x802DB8Cu: goto L_802DB8C;
    case 0x802DB8Eu: goto L_802DB8E;
    case 0x802DB90u: goto L_802DB90;
    case 0x802DB92u: goto L_802DB92;
    case 0x802DB94u: goto L_802DB94;
    case 0x802DB96u: goto L_802DB96;
    case 0x802DB98u: goto L_802DB98;
    case 0x802DB9Au: goto L_802DB9A;
    default: goto bad;
    }
L_802DB34: cyc -= 2; r0 = rd8(r2 + 1);
L_802DB36: cyc -= 2; r1 = rd8(r5 + 21);
L_802DB38: cyc -= 2; SUBS(r0, r0, r1);
L_802DB3A: cyc -= 2; r1 = 0x1Fu; NZ(r1);
L_802DB3C: cyc -= 2; r0 &= r1; NZ(r0);
L_802DB3E: cyc -= 2; CMP(r0, 0x10u);
L_802DB40: cyc -= 2; if (fz || fn != fv) goto L_802DB4E;
L_802DB42: cyc -= 2; r3 = 0x0u; NZ(r3);
L_802DB44: cyc -= 2; r1 = rd8(r5 + 14);
L_802DB46: cyc -= 2; r0 = 0xFEu; NZ(r0);
L_802DB48: cyc -= 2; r0 &= r1; NZ(r0);
L_802DB4A: cyc -= 2; w8(r5 + 14, r0);
L_802DB4C: cyc -= 2; goto L_802DB52;
L_802DB4E: cyc -= 2; r3 = 0x1u; NZ(r3);
L_802DB50: cyc -= 2; w8(r5 + 14, r3);
L_802DB52: cyc -= 2; ADDS(r0, r5, 0x0u);
L_802DB54: cyc -= 2; ADDS(r0, r0, 0x79u);
L_802DB56: cyc -= 2; r0 = rd8(r0 + 0);
L_802DB58: cyc -= 2; CMP(r0, 0x1u);
L_802DB5A: cyc -= 2; if (fz) goto L_802DB70;
L_802DB5C: cyc -= 2; CMP(r0, 0x1u);
L_802DB5E: cyc -= 2; if (!fz && fn == fv) goto L_802DB66;
L_802DB60: cyc -= 2; CMP(r0, 0x0u);
L_802DB62: cyc -= 2; if (fz) goto L_802DB6C;
L_802DB64: cyc -= 2; goto L_802DB78;
L_802DB66: cyc -= 2; CMP(r0, 0x2u);
L_802DB68: cyc -= 2; if (fz) goto L_802DB74;
L_802DB6A: cyc -= 2; goto L_802DB78;
L_802DB6C: cyc -= 2; r0 = 0x30u; NZ(r0);
L_802DB6E: cyc -= 2; goto L_802DB76;
L_802DB70: cyc -= 2; r0 = 0x40u; NZ(r0);
L_802DB72: cyc -= 2; goto L_802DB76;
L_802DB74: cyc -= 2; r0 = 0x50u; NZ(r0);
L_802DB76: cyc -= 2; w16(r5 + 36, r0);
L_802DB78: cyc -= 2; ADDS(r4, r5, 0x0u);
L_802DB7A: cyc -= 2; ADDS(r4, r4, 0x84u);
L_802DB7C: cyc -= 2; r0 = ldr32(r4 + 0);
L_802DB7E: cyc -= 2; r1 = 0x24u; NZ(r1);
L_802DB80: cyc -= 2; r2 = ldrsh(r5 + r1);
L_802DB82: cyc -= 2; r1 = 0x5u; NZ(r1);
L_802DB84: cyc -= 2; r14 = 0x802DB88u;
L_802DB86: cyc -= 2; { u32 t = r14 + 3648; r14 = 0x802DB89u; pc = t & ~1u; goto out; }
L_802DB88: cyc -= 2; r0 = ldr32(r4 + 0);
L_802DB8A: cyc -= 2; r14 = 0x802DB8Eu;
L_802DB8C: cyc -= 2; { u32 t = r14 + 2906; r14 = 0x802DB8Fu; pc = t & ~1u; goto out; }
L_802DB8E: cyc -= 2; ADDS(r0, r5, 0x0u);
L_802DB90: cyc -= 2; r14 = 0x802DB94u;
L_802DB92: cyc -= 2; { u32 t = r14 + 2308; r14 = 0x802DB95u; pc = t & ~1u; goto out; }
L_802DB94: cyc -= 2; ADDS(r0, r5, 0x0u);
L_802DB96: cyc -= 2; r14 = 0x802DB9Au;
L_802DB98: cyc -= 2; { u32 t = r14 + 4010; r14 = 0x802DB9Bu; pc = t & ~1u; goto out; }
L_802DB9A: cyc -= 2; { u32 ea = r13 & ~3u; r4 = rd32(ea); ea += 4; r5 = rd32(ea); ea += 4; pc = rd32(ea) & ~1u; ea += 4; r13 = ea; goto out; }
    pc = 0x802DB9Cu; goto out;
bad:
    cpu_fatal("entrada desconocida", pc);
out:
    SAVE(); G.pc = pc; G.cyc = cyc;
}

void rec_1309(void)
{
    REGS();
    switch (pc) {
    case 0x802DB9Cu: goto L_802DB9C;
    case 0x802DB9Eu: goto L_802DB9E;
    case 0x802DBA0u: goto L_802DBA0;
    case 0x802DBA2u: goto L_802DBA2;
    case 0x802DBA4u: goto L_802DBA4;
    case 0x802DBA6u: goto L_802DBA6;
    case 0x802DBA8u: goto L_802DBA8;
    case 0x802DBAAu: goto L_802DBAA;
    case 0x802DBACu: goto L_802DBAC;
    case 0x802DBAEu: goto L_802DBAE;
    case 0x802DBB0u: goto L_802DBB0;
    case 0x802DBB2u: goto L_802DBB2;
    case 0x802DBB4u: goto L_802DBB4;
    case 0x802DBB6u: goto L_802DBB6;
    case 0x802DBB8u: goto L_802DBB8;
    case 0x802DBBAu: goto L_802DBBA;
    case 0x802DBBCu: goto L_802DBBC;
    case 0x802DBBEu: goto L_802DBBE;
    default: goto bad;
    }
L_802DB9C: cyc -= 2; { r13 -= 16; u32 ea = r13 & ~3u; w32(ea, r4); ea += 4; w32(ea, r5); ea += 4; w32(ea, r6); ea += 4; w32(ea, r14); ea += 4; }
L_802DB9E: cyc -= 2; ADDS(r5, r0, 0x0u);
L_802DBA0: cyc -= 2; r1 = 0x3001160u;
L_802DBA2: cyc -= 2; r14 = 0x8003BA6u;
L_802DBA4: cyc -= 2; { u32 t = r14 + 2742; r14 = 0x802DBA7u; pc = t & ~1u; goto out; }
L_802DBA6: cyc -= 2; ADDS(r3, r0, 0x0u);
L_802DBA8: cyc -= 2; ADDS(r1, r5, 0x0u);
L_802DBAA: cyc -= 2; ADDS(r1, r1, 0x84u);
L_802DBAC: cyc -= 2; r0 = ldr32(r1 + 0);
L_802DBAE: cyc -= 2; r0 = rd8(r0 + 1);
L_802DBB0: cyc -= 2; SUBS(r3, r0, r3);
L_802DBB2: cyc -= 2; r0 = 0x1Fu; NZ(r0);
L_802DBB4: cyc -= 2; r3 &= r0; NZ(r3);
L_802DBB6: cyc -= 2; CMP(r3, 0x10u);
L_802DBB8: cyc -= 2; if (!fc || fz) { pc = 0x802DBC4u; goto out; }
L_802DBBA: cyc -= 2; CMP(r3, 0x1Du);
L_802DBBC: cyc -= 2; if (fc && !fz) { pc = 0x802DBD4u; goto out; }
L_802DBBE: cyc -= 2; { pc = 0x802DBC8u; goto out; }
    pc = 0x802DBC0u; goto out;
bad:
    cpu_fatal("entrada desconocida", pc);
out:
    SAVE(); G.pc = pc; G.cyc = cyc;
}

void rec_1310(void)
{
    REGS();
    switch (pc) {
    case 0x802DBC4u: goto L_802DBC4;
    case 0x802DBC6u: goto L_802DBC6;
    case 0x802DBC8u: goto L_802DBC8;
    case 0x802DBCAu: goto L_802DBCA;
    case 0x802DBCCu: goto L_802DBCC;
    case 0x802DBCEu: goto L_802DBCE;
    case 0x802DBD0u: goto L_802DBD0;
    case 0x802DBD2u: goto L_802DBD2;
    case 0x802DBD4u: goto L_802DBD4;
    case 0x802DBD6u: goto L_802DBD6;
    case 0x802DBD8u: goto L_802DBD8;
    case 0x802DBDAu: goto L_802DBDA;
    case 0x802DBDCu: goto L_802DBDC;
    case 0x802DBDEu: goto L_802DBDE;
    case 0x802DBE0u: goto L_802DBE0;
    case 0x802DBE2u: goto L_802DBE2;
    case 0x802DBE4u: goto L_802DBE4;
    case 0x802DBE6u: goto L_802DBE6;
    case 0x802DBE8u: goto L_802DBE8;
    case 0x802DBEAu: goto L_802DBEA;
    case 0x802DBECu: goto L_802DBEC;
    case 0x802DBEEu: goto L_802DBEE;
    case 0x802DBF0u: goto L_802DBF0;
    case 0x802DBF2u: goto L_802DBF2;
    case 0x802DBF4u: goto L_802DBF4;
    case 0x802DBF6u: goto L_802DBF6;
    case 0x802DBF8u: goto L_802DBF8;
    case 0x802DBFAu: goto L_802DBFA;
    case 0x802DBFCu: goto L_802DBFC;
    case 0x802DBFEu: goto L_802DBFE;
    case 0x802DC00u: goto L_802DC00;
    case 0x802DC02u: goto L_802DC02;
    case 0x802DC04u: goto L_802DC04;
    case 0x802DC06u: goto L_802DC06;
    case 0x802DC08u: goto L_802DC08;
    case 0x802DC0Au: goto L_802DC0A;
    case 0x802DC0Cu: goto L_802DC0C;
    case 0x802DC0Eu: goto L_802DC0E;
    case 0x802DC10u: goto L_802DC10;
    case 0x802DC12u: goto L_802DC12;
    case 0x802DC14u: goto L_802DC14;
    case 0x802DC16u: goto L_802DC16;
    case 0x802DC18u: goto L_802DC18;
    case 0x802DC1Au: goto L_802DC1A;
    case 0x802DC1Cu: goto L_802DC1C;
    case 0x802DC1Eu: goto L_802DC1E;
    case 0x802DC20u: goto L_802DC20;
    case 0x802DC22u: goto L_802DC22;
    case 0x802DC24u: goto L_802DC24;
    case 0x802DC26u: goto L_802DC26;
    case 0x802DC28u: goto L_802DC28;
    case 0x802DC2Au: goto L_802DC2A;
    case 0x802DC2Cu: goto L_802DC2C;
    case 0x802DC2Eu: goto L_802DC2E;
    case 0x802DC30u: goto L_802DC30;
    case 0x802DC32u: goto L_802DC32;
    case 0x802DC34u: goto L_802DC34;
    case 0x802DC36u: goto L_802DC36;
    case 0x802DC38u: goto L_802DC38;
    case 0x802DC3Au: goto L_802DC3A;
    case 0x802DC3Cu: goto L_802DC3C;
    case 0x802DC3Eu: goto L_802DC3E;
    case 0x802DC40u: goto L_802DC40;
    case 0x802DC42u: goto L_802DC42;
    case 0x802DC44u: goto L_802DC44;
    case 0x802DC46u: goto L_802DC46;
    case 0x802DC48u: goto L_802DC48;
    case 0x802DC4Au: goto L_802DC4A;
    case 0x802DC4Cu: goto L_802DC4C;
    case 0x802DC4Eu: goto L_802DC4E;
    case 0x802DC50u: goto L_802DC50;
    case 0x802DC52u: goto L_802DC52;
    case 0x802DC54u: goto L_802DC54;
    case 0x802DC56u: goto L_802DC56;
    case 0x802DC58u: goto L_802DC58;
    case 0x802DC5Au: goto L_802DC5A;
    case 0x802DC5Cu: goto L_802DC5C;
    case 0x802DC5Eu: goto L_802DC5E;
    default: goto bad;
    }
L_802DBC4: cyc -= 2; CMP(r3, 0x2u);
L_802DBC6: cyc -= 2; if (!fc || fz) goto L_802DBD4;
L_802DBC8: cyc -= 2; r0 = 0x0u; NZ(r0);
L_802DBCA: cyc -= 2; w8(r5 + 13, r0);
L_802DBCC: cyc -= 2; r1 = ldr32(r1 + 0);
L_802DBCE: cyc -= 2; r1 = ldr32(r1 + 80);
L_802DBD0: cyc -= 2; w8(r1 + 14, r0);
L_802DBD2: cyc -= 2; goto L_802DC5E;
L_802DBD4: cyc -= 2; ADDS(r0, r5, 0x0u);
L_802DBD6: cyc -= 2; ADDS(r0, r0, 0x78u);
L_802DBD8: cyc -= 2; r1 = rd8(r0 + 0);
L_802DBDA: cyc -= 2; ADDS(r6, r0, 0x0u);
L_802DBDC: cyc -= 2; CMP(r1, 0x0u);
L_802DBDE: cyc -= 2; if (fz) goto L_802DBEA;
L_802DBE0: cyc -= 2; SUBS(r0, r1, 0x1u);
L_802DBE2: cyc -= 2; w8(r6 + 0, r0);
L_802DBE4: cyc -= 2; ADDS(r4, r5, 0x0u);
L_802DBE6: cyc -= 2; ADDS(r4, r4, 0x84u);
L_802DBE8: cyc -= 2; goto L_802DC46;
L_802DBEA: cyc -= 2; r0 = rd8(r5 + 14);
L_802DBEC: cyc -= 2; r3 = 0x0u; NZ(r3);
L_802DBEE: cyc -= 2; CMP(r0, 0x1u);
L_802DBF0: cyc -= 2; if (!fz) goto L_802DBF4;
L_802DBF2: cyc -= 2; r3 = 0x1u; NZ(r3);
L_802DBF4: cyc -= 2; ADDS(r4, r5, 0x0u);
L_802DBF6: cyc -= 2; ADDS(r4, r4, 0x84u);
L_802DBF8: cyc -= 2; r0 = ldr32(r4 + 0);
L_802DBFA: cyc -= 2; r1 = 0x5u; NZ(r1);
L_802DBFC: cyc -= 2; r2 = 0x20u; NZ(r2);
L_802DBFE: cyc -= 2; r14 = 0x802DC02u;
L_802DC00: cyc -= 2; { u32 t = r14 + 3526; r14 = 0x802DC03u; pc = t & ~1u; goto out; }
L_802DC02: cyc -= 2; r1 = ldr32(r4 + 0);
L_802DC04: cyc -= 2; r0 = ldr16(r1 + 0);
L_802DC06: cyc -= 2; r1 = ldr16(r1 + 20);
L_802DC08: cyc -= 2; r2 = 0x4u; NZ(r2);
L_802DC0A: cyc -= 2; r14 = 0x802DC0Eu;
L_802DC0C: cyc -= 2; { u32 t = r14 + 3466; r14 = 0x802DC0Fu; pc = t & ~1u; goto out; }
L_802DC0E: cyc -= 2; CMP(r0, 0x0u);
L_802DC10: cyc -= 2; if (fz) goto L_802DC46;
L_802DC12: cyc -= 2; r0 = rd8(r5 + 14);
L_802DC14: cyc -= 2; CMP(r0, 0x1u);
L_802DC16: cyc -= 2; if (!fz) goto L_802DC2C;
L_802DC18: cyc -= 2; r2 = ldr32(r4 + 0);
L_802DC1A: cyc -= 2; r0 = rd8(r2 + 1);
L_802DC1C: cyc -= 2; SUBS(r0, r0, 0x4u);
L_802DC1E: cyc -= 2; r1 = 0x1Fu; NZ(r1);
L_802DC20: cyc -= 2; r0 &= r1; NZ(r0);
L_802DC22: cyc -= 2; { u32 v = r0; fc = (v >> 24) & 1; r0 = v << 8; NZ(r0); }
L_802DC24: cyc -= 2; r1 = 0xFFu; NZ(r1);
L_802DC26: cyc -= 2; r0 |= r1; NZ(r0);
L_802DC28: cyc -= 2; w16(r2 + 20, r0);
L_802DC2A: cyc -= 2; goto L_802DC3A;
L_802DC2C: cyc -= 2; r0 = ldr32(r4 + 0);
L_802DC2E: cyc -= 2; r1 = rd8(r0 + 1);
L_802DC30: cyc -= 2; ADDS(r1, r1, 0x4u);
L_802DC32: cyc -= 2; r2 = 0x1Fu; NZ(r2);
L_802DC34: cyc -= 2; r1 &= r2; NZ(r1);
L_802DC36: cyc -= 2; { u32 v = r1; fc = (v >> 24) & 1; r1 = v << 8; NZ(r1); }
L_802DC38: cyc -= 2; w16(r0 + 20, r1);
L_802DC3A: cyc -= 2; r0 = rd8(r5 + 14);
L_802DC3C: cyc -= 2; r1 = 0x1u; NZ(r1);
L_802DC3E: cyc -= 2; r0 ^= r1; NZ(r0);
L_802DC40: cyc -= 2; w8(r5 + 14, r0);
L_802DC42: cyc -= 2; r0 = 0xCu; NZ(r0);
L_802DC44: cyc -= 2; w8(r6 + 0, r0);
L_802DC46: cyc -= 2; ADDS(r0, r5, 0x0u);
L_802DC48: cyc -= 2; r14 = 0x802DC4Cu;
L_802DC4A: cyc -= 2; { u32 t = r14 + 3300; r14 = 0x802DC4Du; pc = t & ~1u; goto out; }
L_802DC4C: cyc -= 2; r0 = ldr32(r4 + 0);
L_802DC4E: cyc -= 2; r14 = 0x802DC52u;
L_802DC50: cyc -= 2; { u32 t = r14 + 2710; r14 = 0x802DC53u; pc = t & ~1u; goto out; }
L_802DC52: cyc -= 2; ADDS(r0, r5, 0x0u);
L_802DC54: cyc -= 2; r14 = 0x802DC58u;
L_802DC56: cyc -= 2; { u32 t = r14 + 2112; r14 = 0x802DC59u; pc = t & ~1u; goto out; }
L_802DC58: cyc -= 2; ADDS(r0, r5, 0x0u);
L_802DC5A: cyc -= 2; r14 = 0x802DC5Eu;
L_802DC5C: cyc -= 2; { u32 t = r14 + 3814; r14 = 0x802DC5Fu; pc = t & ~1u; goto out; }
L_802DC5E: cyc -= 2; { u32 ea = r13 & ~3u; r4 = rd32(ea); ea += 4; r5 = rd32(ea); ea += 4; r6 = rd32(ea); ea += 4; pc = rd32(ea) & ~1u; ea += 4; r13 = ea; goto out; }
    pc = 0x802DC60u; goto out;
bad:
    cpu_fatal("entrada desconocida", pc);
out:
    SAVE(); G.pc = pc; G.cyc = cyc;
}

void rec_1311(void)
{
    REGS();
    switch (pc) {
    case 0x802DC60u: goto L_802DC60;
    case 0x802DC62u: goto L_802DC62;
    case 0x802DC64u: goto L_802DC64;
    case 0x802DC66u: goto L_802DC66;
    case 0x802DC68u: goto L_802DC68;
    case 0x802DC6Au: goto L_802DC6A;
    case 0x802DC6Cu: goto L_802DC6C;
    case 0x802DC6Eu: goto L_802DC6E;
    case 0x802DC70u: goto L_802DC70;
    case 0x802DC72u: goto L_802DC72;
    case 0x802DC74u: goto L_802DC74;
    case 0x802DC76u: goto L_802DC76;
    case 0x802DC78u: goto L_802DC78;
    case 0x802DC7Au: goto L_802DC7A;
    case 0x802DC7Cu: goto L_802DC7C;
    case 0x802DC7Eu: goto L_802DC7E;
    case 0x802DC80u: goto L_802DC80;
    case 0x802DC82u: goto L_802DC82;
    case 0x802DC84u: goto L_802DC84;
    case 0x802DC86u: goto L_802DC86;
    case 0x802DC88u: goto L_802DC88;
    case 0x802DC8Au: goto L_802DC8A;
    case 0x802DC8Cu: goto L_802DC8C;
    case 0x802DC8Eu: goto L_802DC8E;
    case 0x802DC90u: goto L_802DC90;
    case 0x802DC92u: goto L_802DC92;
    case 0x802DC94u: goto L_802DC94;
    case 0x802DC96u: goto L_802DC96;
    case 0x802DC98u: goto L_802DC98;
    case 0x802DC9Au: goto L_802DC9A;
    default: goto bad;
    }
L_802DC60: cyc -= 2; { r13 -= 16; u32 ea = r13 & ~3u; w32(ea, r4); ea += 4; w32(ea, r5); ea += 4; w32(ea, r6); ea += 4; w32(ea, r14); ea += 4; }
L_802DC62: cyc -= 2; ADDS(r4, r0, 0x0u);
L_802DC64: cyc -= 2; ADDS(r5, r4, 0x0u);
L_802DC66: cyc -= 2; ADDS(r5, r5, 0x84u);
L_802DC68: cyc -= 2; r0 = ldr32(r5 + 0);
L_802DC6A: cyc -= 2; r1 = ldr32(r0 + 80);
L_802DC6C: cyc -= 2; r0 = rd8(r1 + 14);
L_802DC6E: cyc -= 2; CMP(r0, 0xCu);
L_802DC70: cyc -= 2; if (fz) { pc = 0x802DCC4u; goto out; }
L_802DC72: cyc -= 2; r1 = 0x3001160u;
L_802DC74: cyc -= 2; ADDS(r0, r4, 0x0u);
L_802DC76: cyc -= 2; r14 = 0x8003C7Au;
L_802DC78: cyc -= 2; { u32 t = r14 + 2530; r14 = 0x802DC7Bu; pc = t & ~1u; goto out; }
L_802DC7A: cyc -= 2; w8(r4 + 21, r0);
L_802DC7C: cyc -= 2; r2 = ldr32(r5 + 0);
L_802DC7E: cyc -= 2; r1 = rd8(r2 + 21);
L_802DC80: cyc -= 2; { u32 v = r0; fc = (v >> 8) & 1; r0 = v << 24; NZ(r0); }
L_802DC82: cyc -= 2; { u32 v = r0; fc = (v >> 23) & 1; r0 = v >> 24; NZ(r0); }
L_802DC84: cyc -= 2; CMP(r1, r0);
L_802DC86: cyc -= 2; if (!fz) { pc = 0x802DCA0u; goto out; }
L_802DC88: cyc -= 2; r1 = ldr32(r2 + 80);
L_802DC8A: cyc -= 2; r0 = 0xCu; NZ(r0);
L_802DC8C: cyc -= 2; w8(r1 + 14, r0);
L_802DC8E: cyc -= 2; ADDS(r1, r4, 0x0u);
L_802DC90: cyc -= 2; ADDS(r1, r1, 0x82u);
L_802DC92: cyc -= 2; r0 = 0x4u; NZ(r0);
L_802DC94: cyc -= 2; w8(r1 + 0, r0);
L_802DC96: cyc -= 2; r0 = 0x0u; NZ(r0);
L_802DC98: cyc -= 2; w8(r4 + 15, r0);
L_802DC9A: cyc -= 2; { pc = 0x802DD50u; goto out; }
    pc = 0x802DC9Cu; goto out;
bad:
    cpu_fatal("entrada desconocida", pc);
out:
    SAVE(); G.pc = pc; G.cyc = cyc;
}

void rec_1312(void)
{
    REGS();
    switch (pc) {
    case 0x802DCA0u: goto L_802DCA0;
    case 0x802DCA2u: goto L_802DCA2;
    case 0x802DCA4u: goto L_802DCA4;
    case 0x802DCA6u: goto L_802DCA6;
    case 0x802DCA8u: goto L_802DCA8;
    case 0x802DCAAu: goto L_802DCAA;
    case 0x802DCACu: goto L_802DCAC;
    case 0x802DCAEu: goto L_802DCAE;
    case 0x802DCB0u: goto L_802DCB0;
    case 0x802DCB2u: goto L_802DCB2;
    case 0x802DCB4u: goto L_802DCB4;
    case 0x802DCB6u: goto L_802DCB6;
    case 0x802DCB8u: goto L_802DCB8;
    case 0x802DCBAu: goto L_802DCBA;
    case 0x802DCBCu: goto L_802DCBC;
    case 0x802DCBEu: goto L_802DCBE;
    case 0x802DCC0u: goto L_802DCC0;
    case 0x802DCC2u: goto L_802DCC2;
    case 0x802DCC4u: goto L_802DCC4;
    case 0x802DCC6u: goto L_802DCC6;
    case 0x802DCC8u: goto L_802DCC8;
    case 0x802DCCAu: goto L_802DCCA;
    case 0x802DCCCu: goto L_802DCCC;
    case 0x802DCCEu: goto L_802DCCE;
    case 0x802DCD0u: goto L_802DCD0;
    case 0x802DCD2u: goto L_802DCD2;
    case 0x802DCD4u: goto L_802DCD4;
    case 0x802DCD6u: goto L_802DCD6;
    case 0x802DCD8u: goto L_802DCD8;
    case 0x802DCDAu: goto L_802DCDA;
    case 0x802DCDCu: goto L_802DCDC;
    case 0x802DCDEu: goto L_802DCDE;
    case 0x802DCE0u: goto L_802DCE0;
    case 0x802DCE2u: goto L_802DCE2;
    case 0x802DCE4u: goto L_802DCE4;
    case 0x802DCE6u: goto L_802DCE6;
    case 0x802DCE8u: goto L_802DCE8;
    case 0x802DCEAu: goto L_802DCEA;
    case 0x802DCECu: goto L_802DCEC;
    case 0x802DCEEu: goto L_802DCEE;
    case 0x802DCF0u: goto L_802DCF0;
    case 0x802DCF2u: goto L_802DCF2;
    case 0x802DCF4u: goto L_802DCF4;
    case 0x802DCF6u: goto L_802DCF6;
    case 0x802DCF8u: goto L_802DCF8;
    case 0x802DCFAu: goto L_802DCFA;
    case 0x802DCFCu: goto L_802DCFC;
    case 0x802DCFEu: goto L_802DCFE;
    case 0x802DD00u: goto L_802DD00;
    case 0x802DD02u: goto L_802DD02;
    case 0x802DD04u: goto L_802DD04;
    case 0x802DD06u: goto L_802DD06;
    case 0x802DD08u: goto L_802DD08;
    case 0x802DD0Au: goto L_802DD0A;
    case 0x802DD0Cu: goto L_802DD0C;
    case 0x802DD0Eu: goto L_802DD0E;
    case 0x802DD10u: goto L_802DD10;
    case 0x802DD12u: goto L_802DD12;
    case 0x802DD14u: goto L_802DD14;
    case 0x802DD16u: goto L_802DD16;
    case 0x802DD18u: goto L_802DD18;
    case 0x802DD1Au: goto L_802DD1A;
    case 0x802DD1Cu: goto L_802DD1C;
    case 0x802DD1Eu: goto L_802DD1E;
    case 0x802DD20u: goto L_802DD20;
    case 0x802DD22u: goto L_802DD22;
    case 0x802DD24u: goto L_802DD24;
    case 0x802DD26u: goto L_802DD26;
    case 0x802DD28u: goto L_802DD28;
    case 0x802DD2Au: goto L_802DD2A;
    case 0x802DD2Cu: goto L_802DD2C;
    case 0x802DD2Eu: goto L_802DD2E;
    case 0x802DD30u: goto L_802DD30;
    case 0x802DD32u: goto L_802DD32;
    case 0x802DD34u: goto L_802DD34;
    case 0x802DD36u: goto L_802DD36;
    case 0x802DD38u: goto L_802DD38;
    case 0x802DD3Au: goto L_802DD3A;
    case 0x802DD3Cu: goto L_802DD3C;
    case 0x802DD3Eu: goto L_802DD3E;
    case 0x802DD40u: goto L_802DD40;
    case 0x802DD42u: goto L_802DD42;
    case 0x802DD44u: goto L_802DD44;
    case 0x802DD46u: goto L_802DD46;
    case 0x802DD48u: goto L_802DD48;
    case 0x802DD4Au: goto L_802DD4A;
    case 0x802DD4Cu: goto L_802DD4C;
    case 0x802DD4Eu: goto L_802DD4E;
    case 0x802DD50u: goto L_802DD50;
    case 0x802DD52u: goto L_802DD52;
    case 0x802DD54u: goto L_802DD54;
    case 0x802DD56u: goto L_802DD56;
    default: goto bad;
    }
L_802DCA0: cyc -= 2; r0 = rd8(r2 + 21);
L_802DCA2: cyc -= 2; r1 = rd8(r4 + 21);
L_802DCA4: cyc -= 2; SUBS(r0, r0, r1);
L_802DCA6: cyc -= 2; r1 = 0x1Fu; NZ(r1);
L_802DCA8: cyc -= 2; r0 &= r1; NZ(r0);
L_802DCAA: cyc -= 2; r3 = 0x1u; NZ(r3);
L_802DCAC: cyc -= 2; CMP(r0, 0x10u);
L_802DCAE: cyc -= 2; if (fz || fn != fv) goto L_802DCB2;
L_802DCB0: cyc -= 2; r3 = 0x0u; NZ(r3);
L_802DCB2: cyc -= 2; ADDS(r0, r2, 0x0u);
L_802DCB4: cyc -= 2; r1 = 0x5u; NZ(r1);
L_802DCB6: cyc -= 2; r2 = 0x20u; NZ(r2);
L_802DCB8: cyc -= 2; r14 = 0x802DCBCu;
L_802DCBA: cyc -= 2; { u32 t = r14 + 3340; r14 = 0x802DCBDu; pc = t & ~1u; goto out; }
L_802DCBC: cyc -= 2; r0 = ldr32(r5 + 0);
L_802DCBE: cyc -= 2; r14 = 0x802DCC2u;
L_802DCC0: cyc -= 2; { u32 t = r14 + 2598; r14 = 0x802DCC3u; pc = t & ~1u; goto out; }
L_802DCC2: cyc -= 2; goto L_802DD50;
L_802DCC4: cyc -= 2; r0 = rd8(r4 + 15);
L_802DCC6: cyc -= 2; CMP(r0, 0x5u);
L_802DCC8: cyc -= 2; if (fc && !fz) goto L_802DCF4;
L_802DCCA: cyc -= 2; ADDS(r1, r4, 0x0u);
L_802DCCC: cyc -= 2; ADDS(r1, r1, 0x82u);
L_802DCCE: cyc -= 2; r0 = rd8(r1 + 0);
L_802DCD0: cyc -= 2; CMP(r0, 0x0u);
L_802DCD2: cyc -= 2; if (!fz) goto L_802DCEE;
L_802DCD4: cyc -= 2; r2 = 0x4u; NZ(r2);
L_802DCD6: cyc -= 2; w8(r1 + 0, r2);
L_802DCD8: cyc -= 2; r1 = ldr32(r5 + 0);
L_802DCDA: cyc -= 2; r0 = rd8(r4 + 15);
L_802DCDC: cyc -= 2; { u32 v = r0; fc = (v >> 30) & 1; r0 = v << 2; NZ(r0); }
L_802DCDE: cyc -= 2; ADDS(r1, r1, 0x3Cu);
L_802DCE0: cyc -= 2; ADDS(r1, r1, r0);
L_802DCE2: cyc -= 2; r0 = ldr32(r1 + 0);
L_802DCE4: cyc -= 2; w8(r0 + 15, r2);
L_802DCE6: cyc -= 2; r0 = rd8(r4 + 15);
L_802DCE8: cyc -= 2; ADDS(r0, r0, 0x1u);
L_802DCEA: cyc -= 2; w8(r4 + 15, r0);
L_802DCEC: cyc -= 2; goto L_802DD50;
L_802DCEE: cyc -= 2; SUBS(r0, r0, 0x1u);
L_802DCF0: cyc -= 2; w8(r1 + 0, r0);
L_802DCF2: cyc -= 2; goto L_802DD50;
L_802DCF4: cyc -= 2; r6 = rd8(r1 + 15);
L_802DCF6: cyc -= 2; CMP(r6, 0x0u);
L_802DCF8: cyc -= 2; if (!fz) goto L_802DD50;
L_802DCFA: cyc -= 2; ADDS(r0, r4, 0x0u);
L_802DCFC: cyc -= 2; r1 = 0xAu; NZ(r1);
L_802DCFE: cyc -= 2; r2 = 0x0u; NZ(r2);
L_802DD00: cyc -= 2; r14 = 0x8049D04u;
L_802DD02: cyc -= 2; { u32 t = r14 + 2468; r14 = 0x802DD05u; pc = t & ~1u; goto out; }
L_802DD04: cyc -= 2; ADDS(r1, r0, 0x0u);
L_802DD06: cyc -= 2; w32(r4 + 84, r1);
L_802DD08: cyc -= 2; CMP(r1, 0x0u);
L_802DD0A: cyc -= 2; if (fz) goto L_802DD32;
L_802DD0C: cyc -= 2; r0 = ldr32(r5 + 0);
L_802DD0E: cyc -= 2; r0 = rd8(r0 + 21);
L_802DD10: cyc -= 2; w8(r1 + 21, r0);
L_802DD12: cyc -= 2; r2 = ldr32(r4 + 84);
L_802DD14: cyc -= 2; r0 = ldr32(r5 + 0);
L_802DD16: cyc -= 2; r0 = ldr32(r0 + 80);
L_802DD18: cyc -= 2; ADDS(r0, r0, 0x5Au);
L_802DD1A: cyc -= 2; r1 = rd8(r0 + 0);
L_802DD1C: cyc -= 2; r0 = 0xFu; NZ(r0);
L_802DD1E: cyc -= 2; r0 &= r1; NZ(r0);
L_802DD20: cyc -= 2; w8(r2 + 11, r0);
L_802DD22: cyc -= 2; r1 = ldr32(r4 + 84);
L_802DD24: cyc -= 2; r0 = ldr32(r5 + 0);
L_802DD26: cyc -= 2; r0 = ldr32(r0 + 80);
L_802DD28: cyc -= 2; w32(r1 + 80, r0);
L_802DD2A: cyc -= 2; r1 = ldr32(r4 + 84);
L_802DD2C: cyc -= 2; r0 = ldr32(r5 + 0);
L_802DD2E: cyc -= 2; r0 = ldr32(r0 + 60);
L_802DD30: cyc -= 2; w32(r1 + 84, r0);
L_802DD32: cyc -= 2; r0 = ldr32(r5 + 0);
L_802DD34: cyc -= 2; r0 = ldr32(r0 + 80);
L_802DD36: cyc -= 2; w8(r0 + 14, r6);
L_802DD38: cyc -= 2; ADDS(r1, r4, 0x0u);
L_802DD3A: cyc -= 2; ADDS(r1, r1, 0x74u);
L_802DD3C: cyc -= 2; r0 = rd8(r1 + 0);
L_802DD3E: cyc -= 2; CMP(r0, 0x0u);
L_802DD40: cyc -= 2; if (!fz) goto L_802DD48;
L_802DD42: cyc -= 2; r0 = 0x1u; NZ(r0);
L_802DD44: cyc -= 2; w8(r1 + 0, r0);
L_802DD46: cyc -= 2; goto L_802DD50;
L_802DD48: cyc -= 2; w8(r4 + 13, r6);
L_802DD4A: cyc -= 2; ADDS(r0, r4, 0x0u);
L_802DD4C: cyc -= 2; r14 = 0x802DD50u;
L_802DD4E: cyc -= 2; { u32 t = r14 + 3532; r14 = 0x802DD51u; pc = t & ~1u; goto out; }
L_802DD50: cyc -= 2; ADDS(r0, r4, 0x0u);
L_802DD52: cyc -= 2; r14 = 0x802DD56u;
L_802DD54: cyc -= 2; { u32 t = r14 + 1858; r14 = 0x802DD57u; pc = t & ~1u; goto out; }
L_802DD56: cyc -= 2; { u32 ea = r13 & ~3u; r4 = rd32(ea); ea += 4; r5 = rd32(ea); ea += 4; r6 = rd32(ea); ea += 4; pc = rd32(ea) & ~1u; ea += 4; r13 = ea; goto out; }
    pc = 0x802DD58u; goto out;
bad:
    cpu_fatal("entrada desconocida", pc);
out:
    SAVE(); G.pc = pc; G.cyc = cyc;
}

void rec_1313(void)
{
    REGS();
    switch (pc) {
    case 0x802DD58u: goto L_802DD58;
    case 0x802DD5Au: goto L_802DD5A;
    case 0x802DD5Cu: goto L_802DD5C;
    case 0x802DD5Eu: goto L_802DD5E;
    case 0x802DD60u: goto L_802DD60;
    case 0x802DD62u: goto L_802DD62;
    case 0x802DD64u: goto L_802DD64;
    case 0x802DD66u: goto L_802DD66;
    case 0x802DD68u: goto L_802DD68;
    case 0x802DD6Au: goto L_802DD6A;
    case 0x802DD6Cu: goto L_802DD6C;
    case 0x802DD6Eu: goto L_802DD6E;
    case 0x802DD70u: goto L_802DD70;
    case 0x802DD72u: goto L_802DD72;
    case 0x802DD74u: goto L_802DD74;
    case 0x802DD76u: goto L_802DD76;
    case 0x802DD78u: goto L_802DD78;
    case 0x802DD7Au: goto L_802DD7A;
    case 0x802DD7Cu: goto L_802DD7C;
    case 0x802DD7Eu: goto L_802DD7E;
    case 0x802DD80u: goto L_802DD80;
    case 0x802DD82u: goto L_802DD82;
    case 0x802DD84u: goto L_802DD84;
    case 0x802DD86u: goto L_802DD86;
    case 0x802DD88u: goto L_802DD88;
    case 0x802DD8Au: goto L_802DD8A;
    case 0x802DD8Cu: goto L_802DD8C;
    case 0x802DD8Eu: goto L_802DD8E;
    case 0x802DD90u: goto L_802DD90;
    case 0x802DD92u: goto L_802DD92;
    case 0x802DD94u: goto L_802DD94;
    case 0x802DD96u: goto L_802DD96;
    case 0x802DD98u: goto L_802DD98;
    case 0x802DD9Au: goto L_802DD9A;
    case 0x802DD9Cu: goto L_802DD9C;
    case 0x802DD9Eu: goto L_802DD9E;
    case 0x802DDA0u: goto L_802DDA0;
    case 0x802DDA2u: goto L_802DDA2;
    case 0x802DDA4u: goto L_802DDA4;
    case 0x802DDA6u: goto L_802DDA6;
    case 0x802DDA8u: goto L_802DDA8;
    case 0x802DDAAu: goto L_802DDAA;
    case 0x802DDACu: goto L_802DDAC;
    case 0x802DDAEu: goto L_802DDAE;
    case 0x802DDB0u: goto L_802DDB0;
    case 0x802DDB2u: goto L_802DDB2;
    case 0x802DDB4u: goto L_802DDB4;
    case 0x802DDB6u: goto L_802DDB6;
    case 0x802DDB8u: goto L_802DDB8;
    case 0x802DDBAu: goto L_802DDBA;
    case 0x802DDBCu: goto L_802DDBC;
    case 0x802DDBEu: goto L_802DDBE;
    case 0x802DDC0u: goto L_802DDC0;
    case 0x802DDC2u: goto L_802DDC2;
    case 0x802DDC4u: goto L_802DDC4;
    case 0x802DDC6u: goto L_802DDC6;
    case 0x802DDC8u: goto L_802DDC8;
    case 0x802DDCAu: goto L_802DDCA;
    case 0x802DDCCu: goto L_802DDCC;
    case 0x802DDCEu: goto L_802DDCE;
    case 0x802DDD0u: goto L_802DDD0;
    case 0x802DDD2u: goto L_802DDD2;
    case 0x802DDD4u: goto L_802DDD4;
    case 0x802DDD6u: goto L_802DDD6;
    case 0x802DDD8u: goto L_802DDD8;
    case 0x802DDDAu: goto L_802DDDA;
    case 0x802DDDCu: goto L_802DDDC;
    case 0x802DDDEu: goto L_802DDDE;
    case 0x802DDE0u: goto L_802DDE0;
    case 0x802DDE2u: goto L_802DDE2;
    case 0x802DDE4u: goto L_802DDE4;
    case 0x802DDE6u: goto L_802DDE6;
    case 0x802DDE8u: goto L_802DDE8;
    case 0x802DDEAu: goto L_802DDEA;
    case 0x802DDECu: goto L_802DDEC;
    case 0x802DDEEu: goto L_802DDEE;
    case 0x802DDF0u: goto L_802DDF0;
    case 0x802DDF2u: goto L_802DDF2;
    case 0x802DDF4u: goto L_802DDF4;
    case 0x802DDF6u: goto L_802DDF6;
    case 0x802DDF8u: goto L_802DDF8;
    case 0x802DDFAu: goto L_802DDFA;
    case 0x802DDFCu: goto L_802DDFC;
    case 0x802DDFEu: goto L_802DDFE;
    case 0x802DE00u: goto L_802DE00;
    case 0x802DE02u: goto L_802DE02;
    case 0x802DE04u: goto L_802DE04;
    case 0x802DE06u: goto L_802DE06;
    case 0x802DE08u: goto L_802DE08;
    case 0x802DE0Au: goto L_802DE0A;
    case 0x802DE0Cu: goto L_802DE0C;
    case 0x802DE0Eu: goto L_802DE0E;
    case 0x802DE10u: goto L_802DE10;
    case 0x802DE12u: goto L_802DE12;
    case 0x802DE14u: goto L_802DE14;
    case 0x802DE16u: goto L_802DE16;
    case 0x802DE18u: goto L_802DE18;
    case 0x802DE1Au: goto L_802DE1A;
    case 0x802DE1Cu: goto L_802DE1C;
    case 0x802DE1Eu: goto L_802DE1E;
    case 0x802DE20u: goto L_802DE20;
    case 0x802DE22u: goto L_802DE22;
    case 0x802DE24u: goto L_802DE24;
    case 0x802DE26u: goto L_802DE26;
    case 0x802DE28u: goto L_802DE28;
    case 0x802DE2Au: goto L_802DE2A;
    case 0x802DE2Cu: goto L_802DE2C;
    case 0x802DE2Eu: goto L_802DE2E;
    case 0x802DE30u: goto L_802DE30;
    case 0x802DE32u: goto L_802DE32;
    case 0x802DE34u: goto L_802DE34;
    case 0x802DE36u: goto L_802DE36;
    case 0x802DE38u: goto L_802DE38;
    case 0x802DE3Au: goto L_802DE3A;
    case 0x802DE3Cu: goto L_802DE3C;
    case 0x802DE3Eu: goto L_802DE3E;
    case 0x802DE40u: goto L_802DE40;
    case 0x802DE42u: goto L_802DE42;
    case 0x802DE44u: goto L_802DE44;
    case 0x802DE46u: goto L_802DE46;
    case 0x802DE48u: goto L_802DE48;
    case 0x802DE4Au: goto L_802DE4A;
    case 0x802DE4Cu: goto L_802DE4C;
    case 0x802DE4Eu: goto L_802DE4E;
    case 0x802DE50u: goto L_802DE50;
    case 0x802DE52u: goto L_802DE52;
    case 0x802DE54u: goto L_802DE54;
    case 0x802DE56u: goto L_802DE56;
    case 0x802DE58u: goto L_802DE58;
    case 0x802DE5Au: goto L_802DE5A;
    case 0x802DE5Cu: goto L_802DE5C;
    case 0x802DE5Eu: goto L_802DE5E;
    case 0x802DE60u: goto L_802DE60;
    case 0x802DE62u: goto L_802DE62;
    case 0x802DE64u: goto L_802DE64;
    case 0x802DE66u: goto L_802DE66;
    case 0x802DE68u: goto L_802DE68;
    case 0x802DE6Au: goto L_802DE6A;
    case 0x802DE6Cu: goto L_802DE6C;
    case 0x802DE6Eu: goto L_802DE6E;
    case 0x802DE70u: goto L_802DE70;
    case 0x802DE72u: goto L_802DE72;
    case 0x802DE74u: goto L_802DE74;
    case 0x802DE76u: goto L_802DE76;
    case 0x802DE78u: goto L_802DE78;
    case 0x802DE7Au: goto L_802DE7A;
    case 0x802DE7Cu: goto L_802DE7C;
    case 0x802DE7Eu: goto L_802DE7E;
    case 0x802DE80u: goto L_802DE80;
    case 0x802DE82u: goto L_802DE82;
    case 0x802DE84u: goto L_802DE84;
    case 0x802DE86u: goto L_802DE86;
    case 0x802DE88u: goto L_802DE88;
    case 0x802DE8Au: goto L_802DE8A;
    case 0x802DE8Cu: goto L_802DE8C;
    case 0x802DE8Eu: goto L_802DE8E;
    case 0x802DE90u: goto L_802DE90;
    case 0x802DE92u: goto L_802DE92;
    case 0x802DE94u: goto L_802DE94;
    case 0x802DE96u: goto L_802DE96;
    case 0x802DE98u: goto L_802DE98;
    case 0x802DE9Au: goto L_802DE9A;
    case 0x802DE9Cu: goto L_802DE9C;
    case 0x802DE9Eu: goto L_802DE9E;
    case 0x802DEA0u: goto L_802DEA0;
    case 0x802DEA2u: goto L_802DEA2;
    case 0x802DEA4u: goto L_802DEA4;
    case 0x802DEA6u: goto L_802DEA6;
    case 0x802DEA8u: goto L_802DEA8;
    case 0x802DEAAu: goto L_802DEAA;
    case 0x802DEACu: goto L_802DEAC;
    case 0x802DEAEu: goto L_802DEAE;
    case 0x802DEB0u: goto L_802DEB0;
    case 0x802DEB2u: goto L_802DEB2;
    case 0x802DEB4u: goto L_802DEB4;
    case 0x802DEB6u: goto L_802DEB6;
    case 0x802DEB8u: goto L_802DEB8;
    case 0x802DEBAu: goto L_802DEBA;
    case 0x802DEBCu: goto L_802DEBC;
    case 0x802DEBEu: goto L_802DEBE;
    case 0x802DEC0u: goto L_802DEC0;
    case 0x802DEC2u: goto L_802DEC2;
    case 0x802DEC4u: goto L_802DEC4;
    case 0x802DEC6u: goto L_802DEC6;
    case 0x802DEC8u: goto L_802DEC8;
    case 0x802DECAu: goto L_802DECA;
    case 0x802DECCu: goto L_802DECC;
    case 0x802DECEu: goto L_802DECE;
    case 0x802DED0u: goto L_802DED0;
    case 0x802DED2u: goto L_802DED2;
    case 0x802DED4u: goto L_802DED4;
    case 0x802DED6u: goto L_802DED6;
    case 0x802DED8u: goto L_802DED8;
    case 0x802DEDAu: goto L_802DEDA;
    case 0x802DEDCu: goto L_802DEDC;
    case 0x802DEDEu: goto L_802DEDE;
    case 0x802DEE0u: goto L_802DEE0;
    case 0x802DEE2u: goto L_802DEE2;
    case 0x802DEE4u: goto L_802DEE4;
    case 0x802DEE6u: goto L_802DEE6;
    case 0x802DEE8u: goto L_802DEE8;
    case 0x802DEEAu: goto L_802DEEA;
    case 0x802DEECu: goto L_802DEEC;
    case 0x802DEEEu: goto L_802DEEE;
    case 0x802DEF0u: goto L_802DEF0;
    case 0x802DEF2u: goto L_802DEF2;
    case 0x802DEF4u: goto L_802DEF4;
    case 0x802DEF6u: goto L_802DEF6;
    case 0x802DEF8u: goto L_802DEF8;
    case 0x802DEFAu: goto L_802DEFA;
    case 0x802DEFCu: goto L_802DEFC;
    case 0x802DEFEu: goto L_802DEFE;
    case 0x802DF00u: goto L_802DF00;
    case 0x802DF02u: goto L_802DF02;
    case 0x802DF04u: goto L_802DF04;
    case 0x802DF06u: goto L_802DF06;
    case 0x802DF08u: goto L_802DF08;
    case 0x802DF0Au: goto L_802DF0A;
    case 0x802DF0Cu: goto L_802DF0C;
    case 0x802DF0Eu: goto L_802DF0E;
    case 0x802DF10u: goto L_802DF10;
    case 0x802DF12u: goto L_802DF12;
    case 0x802DF14u: goto L_802DF14;
    case 0x802DF16u: goto L_802DF16;
    case 0x802DF18u: goto L_802DF18;
    case 0x802DF1Au: goto L_802DF1A;
    case 0x802DF1Cu: goto L_802DF1C;
    case 0x802DF1Eu: goto L_802DF1E;
    case 0x802DF20u: goto L_802DF20;
    case 0x802DF22u: goto L_802DF22;
    case 0x802DF24u: goto L_802DF24;
    case 0x802DF26u: goto L_802DF26;
    default: goto bad;
    }
L_802DD58: cyc -= 2; { r13 -= 20; u32 ea = r13 & ~3u; w32(ea, r4); ea += 4; w32(ea, r5); ea += 4; w32(ea, r6); ea += 4; w32(ea, r7); ea += 4; w32(ea, r14); ea += 4; }
L_802DD5A: cyc -= 2; r7 = r9;
L_802DD5C: cyc -= 2; r6 = r8_;
L_802DD5E: cyc -= 2; { r13 -= 8; u32 ea = r13 & ~3u; w32(ea, r6); ea += 4; w32(ea, r7); ea += 4; }
L_802DD60: cyc -= 2; ADDS(r5, r0, 0x0u);
L_802DD62: cyc -= 2; ADDS(r0, r0, 0x76u);
L_802DD64: cyc -= 2; r0 = rd8(r0 + 0);
L_802DD66: cyc -= 2; r7 = 0x4u; NZ(r7);
L_802DD68: cyc -= 2; CMP(r0, 0x0u);
L_802DD6A: cyc -= 2; if (fz) goto L_802DD86;
L_802DD6C: cyc -= 2; r7 = 0x6u; NZ(r7);
L_802DD6E: cyc -= 2; ADDS(r0, r5, 0x0u);
L_802DD70: cyc -= 2; ADDS(r0, r0, 0x79u);
L_802DD72: cyc -= 2; r0 = rd8(r0 + 0);
L_802DD74: cyc -= 2; CMP(r0, 0x2u);
L_802DD76: cyc -= 2; if (!fz) goto L_802DD86;
L_802DD78: cyc -= 2; r14 = 0x8000D7Cu;
L_802DD7A: cyc -= 2; { u32 t = r14 + 284; r14 = 0x802DD7Du; pc = t & ~1u; goto out; }
L_802DD7C: cyc -= 2; r1 = 0x1u; NZ(r1);
L_802DD7E: cyc -= 2; r1 &= r0; NZ(r1);
L_802DD80: cyc -= 2; CMP(r1, 0x0u);
L_802DD82: cyc -= 2; if (!fz) goto L_802DD86;
L_802DD84: cyc -= 2; r7 = 0xCu; NZ(r7);
L_802DD86: cyc -= 2; r0 = rd8(r5 + 11);
L_802DD88: cyc -= 2; CMP(r0, 0x0u);
L_802DD8A: cyc -= 2; if (fz) goto L_802DDAE;
L_802DD8C: cyc -= 2; CMP(r0, 0x0u);
L_802DD8E: cyc -= 2; if (fn == fv) goto L_802DD92;
L_802DD90: cyc -= 2; goto L_802DF1A;
L_802DD92: cyc -= 2; CMP(r0, 0x2u);
L_802DD94: cyc -= 2; if (fz || fn != fv) goto L_802DD98;
L_802DD96: cyc -= 2; goto L_802DF1A;
L_802DD98: cyc -= 2; ADDS(r6, r5, 0x0u);
L_802DD9A: cyc -= 2; ADDS(r6, r6, 0x84u);
L_802DD9C: cyc -= 2; CMP(r0, 0x1u);
L_802DD9E: cyc -= 2; if (fz) goto L_802DE7E;
L_802DDA0: cyc -= 2; ADDS(r0, r5, 0x0u);
L_802DDA2: cyc -= 2; ADDS(r0, r0, 0x76u);
L_802DDA4: cyc -= 2; r1 = rd8(r0 + 0);
L_802DDA6: cyc -= 2; r9 = r0;
L_802DDA8: cyc -= 2; CMP(r1, 0x0u);
L_802DDAA: cyc -= 2; if (!fz) goto L_802DDF6;
L_802DDAC: cyc -= 2; goto L_802DDEC;
L_802DDAE: cyc -= 2; ADDS(r6, r5, 0x0u);
L_802DDB0: cyc -= 2; ADDS(r6, r6, 0x84u);
L_802DDB2: cyc -= 2; r0 = ldr32(r6 + 0);
L_802DDB4: cyc -= 2; r14 = 0x802DDB8u;
L_802DDB6: cyc -= 2; { u32 t = r14 + 3152; r14 = 0x802DDB9u; pc = t & ~1u; goto out; }
L_802DDB8: cyc -= 2; CMP(r0, 0x0u);
L_802DDBA: cyc -= 2; if (fz) goto L_802DDBE;
L_802DDBC: cyc -= 2; goto L_802DF1A;
L_802DDBE: cyc -= 2; r4 = 0x1u; NZ(r4);
L_802DDC0: cyc -= 2; w8(r5 + 11, r4);
L_802DDC2: cyc -= 2; w8(r5 + 15, r0);
L_802DDC4: cyc -= 2; r14 = 0x8000DC8u;
L_802DDC6: cyc -= 2; { u32 t = r14 + 208; r14 = 0x802DDC9u; pc = t & ~1u; goto out; }
L_802DDC8: cyc -= 2; r0 &= r4; NZ(r0);
L_802DDCA: cyc -= 2; CMP(r0, 0x0u);
L_802DDCC: cyc -= 2; if (!fz) goto L_802DDD8;
L_802DDCE: cyc -= 2; w8(r5 + 21, r0);
L_802DDD0: cyc -= 2; r0 = ldr32(r6 + 0);
L_802DDD2: cyc -= 2; r0 = rd8(r0 + 1);
L_802DDD4: cyc -= 2; ADDS(r0, r0, r7);
L_802DDD6: cyc -= 2; goto L_802DDE0;
L_802DDD8: cyc -= 2; w8(r5 + 21, r4);
L_802DDDA: cyc -= 2; r0 = ldr32(r6 + 0);
L_802DDDC: cyc -= 2; r0 = rd8(r0 + 1);
L_802DDDE: cyc -= 2; SUBS(r0, r0, r7);
L_802DDE0: cyc -= 2; r1 = 0x1Fu; NZ(r1);
L_802DDE2: cyc -= 2; r0 &= r1; NZ(r0);
L_802DDE4: cyc -= 2; ADDS(r1, r5, 0x0u);
L_802DDE6: cyc -= 2; ADDS(r1, r1, 0x7Au);
L_802DDE8: cyc -= 2; w8(r1 + 0, r0);
L_802DDEA: cyc -= 2; goto L_802DF1A;
L_802DDEC: cyc -= 2; r2 = 0x1u; NZ(r2);
L_802DDEE: cyc -= 2; r0 = 0x2u; NZ(r0);
L_802DDF0: cyc -= 2; r8_ = r0;
L_802DDF2: cyc -= 2; r4 = 0x1u; NZ(r4);
L_802DDF4: cyc -= 2; goto L_802DDFE;
L_802DDF6: cyc -= 2; r2 = 0x2u; NZ(r2);
L_802DDF8: cyc -= 2; r1 = 0x6u; NZ(r1);
L_802DDFA: cyc -= 2; r8_ = r1;
L_802DDFC: cyc -= 2; r4 = 0x0u; NZ(r4);
L_802DDFE: cyc -= 2; ADDS(r1, r5, 0x0u);
L_802DE00: cyc -= 2; ADDS(r1, r1, 0x84u);
L_802DE02: cyc -= 2; r0 = ldr32(r1 + 0);
L_802DE04: cyc -= 2; r0 = ldr32(r0 + 80);
L_802DE06: cyc -= 2; r0 = rd8(r0 + 15);
L_802DE08: cyc -= 2; ADDS(r6, r1, 0x0u);
L_802DE0A: cyc -= 2; CMP(r0, 0x1u);
L_802DE0C: cyc -= 2; if (!fz) goto L_802DE44;
L_802DE0E: cyc -= 2; ADDS(r0, r5, 0x0u);
L_802DE10: cyc -= 2; r1 = 0xAu; NZ(r1);
L_802DE12: cyc -= 2; r14 = 0x8049E16u;
L_802DE14: cyc -= 2; { u32 t = r14 + 2194; r14 = 0x802DE17u; pc = t & ~1u; goto out; }
L_802DE16: cyc -= 2; ADDS(r1, r0, 0x0u);
L_802DE18: cyc -= 2; w32(r5 + 84, r1);
L_802DE1A: cyc -= 2; CMP(r1, 0x0u);
L_802DE1C: cyc -= 2; if (fz) goto L_802DE44;
L_802DE1E: cyc -= 2; r0 = ldr32(r6 + 0);
L_802DE20: cyc -= 2; r0 = rd8(r0 + 21);
L_802DE22: cyc -= 2; w8(r1 + 21, r0);
L_802DE24: cyc -= 2; r2 = ldr32(r5 + 84);
L_802DE26: cyc -= 2; r0 = ldr32(r6 + 0);
L_802DE28: cyc -= 2; r0 = ldr32(r0 + 80);
L_802DE2A: cyc -= 2; ADDS(r0, r0, 0x5Au);
L_802DE2C: cyc -= 2; r1 = rd8(r0 + 0);
L_802DE2E: cyc -= 2; r0 = 0xFu; NZ(r0);
L_802DE30: cyc -= 2; r0 &= r1; NZ(r0);
L_802DE32: cyc -= 2; w8(r2 + 11, r0);
L_802DE34: cyc -= 2; r1 = ldr32(r5 + 84);
L_802DE36: cyc -= 2; r0 = ldr32(r6 + 0);
L_802DE38: cyc -= 2; r0 = ldr32(r0 + 80);
L_802DE3A: cyc -= 2; w32(r1 + 80, r0);
L_802DE3C: cyc -= 2; r1 = ldr32(r5 + 84);
L_802DE3E: cyc -= 2; r0 = ldr32(r6 + 0);
L_802DE40: cyc -= 2; r0 = ldr32(r0 + 60);
L_802DE42: cyc -= 2; w32(r1 + 84, r0);
L_802DE44: cyc -= 2; ADDS(r1, r5, 0x0u);
L_802DE46: cyc -= 2; ADDS(r1, r1, 0x74u);
L_802DE48: cyc -= 2; r0 = rd8(r1 + 0);
L_802DE4A: cyc -= 2; ADDS(r2, r0, 0x0u);
L_802DE4C: cyc -= 2; CMP(r2, 0x0u);
L_802DE4E: cyc -= 2; if (!fz) goto L_802DE74;
L_802DE50: cyc -= 2; w8(r1 + 0, r4);
L_802DE52: cyc -= 2; r1 = ldr32(r6 + 0);
L_802DE54: cyc -= 2; r0 = rd8(r5 + 15);
L_802DE56: cyc -= 2; { u32 v = r0; fc = (v >> 30) & 1; r0 = v << 2; NZ(r0); }
L_802DE58: cyc -= 2; ADDS(r1, r1, 0x3Cu);
L_802DE5A: cyc -= 2; ADDS(r1, r1, r0);
L_802DE5C: cyc -= 2; r0 = ldr32(r1 + 0);
L_802DE5E: cyc -= 2; r1 = r8_;
L_802DE60: cyc -= 2; w8(r0 + 15, r1);
L_802DE62: cyc -= 2; r0 = rd8(r5 + 15);
L_802DE64: cyc -= 2; ADDS(r0, r0, 0x1u);
L_802DE66: cyc -= 2; w8(r5 + 15, r0);
L_802DE68: cyc -= 2; { u32 v = r0; fc = (v >> 8) & 1; r0 = v << 24; NZ(r0); }
L_802DE6A: cyc -= 2; { u32 v = r0; fc = (v >> 23) & 1; r0 = v >> 24; NZ(r0); }
L_802DE6C: cyc -= 2; CMP(r0, 0x5u);
L_802DE6E: cyc -= 2; if (!fc || fz) goto L_802DE78;
L_802DE70: cyc -= 2; w8(r5 + 15, r2);
L_802DE72: cyc -= 2; goto L_802DE78;
L_802DE74: cyc -= 2; SUBS(r0, r0, 0x1u);
L_802DE76: cyc -= 2; w8(r1 + 0, r0);
L_802DE78: cyc -= 2; r0 = rd8(r5 + 11);
L_802DE7A: cyc -= 2; CMP(r0, 0x1u);
L_802DE7C: cyc -= 2; if (!fz) goto L_802DE8C;
L_802DE7E: cyc -= 2; r0 = ldr32(r6 + 0);
L_802DE80: cyc -= 2; r3 = rd8(r5 + 21);
L_802DE82: cyc -= 2; r1 = 0x5u; NZ(r1);
L_802DE84: cyc -= 2; r2 = 0x40u; NZ(r2);
L_802DE86: cyc -= 2; r14 = 0x802DE8Au;
L_802DE88: cyc -= 2; { u32 t = r14 + 2878; r14 = 0x802DE8Bu; pc = t & ~1u; goto out; }
L_802DE8A: cyc -= 2; goto L_802DEAE;
L_802DE8C: cyc -= 2; r1 = r9;
L_802DE8E: cyc -= 2; r0 = rd8(r1 + 0);
L_802DE90: cyc -= 2; CMP(r0, 0x0u);
L_802DE92: cyc -= 2; if (!fz) goto L_802DEA2;
L_802DE94: cyc -= 2; r0 = ldr32(r6 + 0);
L_802DE96: cyc -= 2; r3 = rd8(r5 + 21);
L_802DE98: cyc -= 2; r1 = 0x5u; NZ(r1);
L_802DE9A: cyc -= 2; r2 = 0x20u; NZ(r2);
L_802DE9C: cyc -= 2; r14 = 0x802DEA0u;
L_802DE9E: cyc -= 2; { u32 t = r14 + 2856; r14 = 0x802DEA1u; pc = t & ~1u; goto out; }
L_802DEA0: cyc -= 2; goto L_802DEAE;
L_802DEA2: cyc -= 2; r0 = ldr32(r6 + 0);
L_802DEA4: cyc -= 2; r3 = rd8(r5 + 21);
L_802DEA6: cyc -= 2; r1 = 0x5u; NZ(r1);
L_802DEA8: cyc -= 2; r2 = 0x10u; NZ(r2);
L_802DEAA: cyc -= 2; r14 = 0x802DEAEu;
L_802DEAC: cyc -= 2; { u32 t = r14 + 2842; r14 = 0x802DEAFu; pc = t & ~1u; goto out; }
L_802DEAE: cyc -= 2; ADDS(r4, r6, 0x0u);
L_802DEB0: cyc -= 2; r0 = ldr32(r4 + 0);
L_802DEB2: cyc -= 2; r14 = 0x802DEB6u;
L_802DEB4: cyc -= 2; { u32 t = r14 + 2098; r14 = 0x802DEB7u; pc = t & ~1u; goto out; }
L_802DEB6: cyc -= 2; ADDS(r2, r5, 0x0u);
L_802DEB8: cyc -= 2; ADDS(r2, r2, 0x7Au);
L_802DEBA: cyc -= 2; r1 = ldr32(r4 + 0);
L_802DEBC: cyc -= 2; r0 = rd8(r2 + 0);
L_802DEBE: cyc -= 2; r1 = rd8(r1 + 21);
L_802DEC0: cyc -= 2; CMP(r0, r1);
L_802DEC2: cyc -= 2; if (!fz) goto L_802DF1A;
L_802DEC4: cyc -= 2; r0 = rd8(r5 + 11);
L_802DEC6: cyc -= 2; CMP(r0, 0x1u);
L_802DEC8: cyc -= 2; if (!fz) goto L_802DF0A;
L_802DECA: cyc -= 2; r0 = 0x2u; NZ(r0);
L_802DECC: cyc -= 2; w8(r5 + 11, r0);
L_802DECE: cyc -= 2; r0 = rd8(r5 + 21);
L_802DED0: cyc -= 2; r1 = 0x1u; NZ(r1);
L_802DED2: cyc -= 2; r0 ^= r1; NZ(r0);
L_802DED4: cyc -= 2; w8(r5 + 21, r0);
L_802DED6: cyc -= 2; ADDS(r3, r0, 0x0u);
L_802DED8: cyc -= 2; CMP(r3, 0x1u);
L_802DEDA: cyc -= 2; if (!fz) goto L_802DEEC;
L_802DEDC: cyc -= 2; { u32 v = r7; fc = (v >> 31) & 1; r0 = v << 1; NZ(r0); }
L_802DEDE: cyc -= 2; r1 = rd8(r2 + 0);
L_802DEE0: cyc -= 2; SUBS(r1, r1, r0);
L_802DEE2: cyc -= 2; r0 = 0x1Fu; NZ(r0);
L_802DEE4: cyc -= 2; r1 &= r0; NZ(r1);
L_802DEE6: cyc -= 2; w8(r2 + 0, r1);
L_802DEE8: cyc -= 2; w8(r5 + 14, r3);
L_802DEEA: cyc -= 2; goto L_802DF00;
L_802DEEC: cyc -= 2; { u32 v = r7; fc = (v >> 31) & 1; r0 = v << 1; NZ(r0); }
L_802DEEE: cyc -= 2; r1 = rd8(r2 + 0);
L_802DEF0: cyc -= 2; ADDS(r0, r0, r1);
L_802DEF2: cyc -= 2; r1 = 0x1Fu; NZ(r1);
L_802DEF4: cyc -= 2; r0 &= r1; NZ(r0);
L_802DEF6: cyc -= 2; w8(r2 + 0, r0);
L_802DEF8: cyc -= 2; r1 = rd8(r5 + 14);
L_802DEFA: cyc -= 2; r0 = 0xFEu; NZ(r0);
L_802DEFC: cyc -= 2; r0 &= r1; NZ(r0);
L_802DEFE: cyc -= 2; w8(r5 + 14, r0);
L_802DF00: cyc -= 2; r0 = ldr32(r6 + 0);
L_802DF02: cyc -= 2; r1 = ldr32(r0 + 80);
L_802DF04: cyc -= 2; r0 = 0xCu; NZ(r0);
L_802DF06: cyc -= 2; w8(r1 + 14, r0);
L_802DF08: cyc -= 2; goto L_802DF1A;
L_802DF0A: cyc -= 2; r0 = 0x0u; NZ(r0);
L_802DF0C: cyc -= 2; w8(r5 + 13, r0);
L_802DF0E: cyc -= 2; r1 = ldr32(r6 + 0);
L_802DF10: cyc -= 2; r1 = ldr32(r1 + 80);
L_802DF12: cyc -= 2; w8(r1 + 14, r0);
L_802DF14: cyc -= 2; ADDS(r0, r5, 0x0u);
L_802DF16: cyc -= 2; r14 = 0x802DF1Au;
L_802DF18: cyc -= 2; { u32 t = r14 + 3074; r14 = 0x802DF1Bu; pc = t & ~1u; goto out; }
L_802DF1A: cyc -= 2; ADDS(r0, r5, 0x0u);
L_802DF1C: cyc -= 2; r14 = 0x802DF20u;
L_802DF1E: cyc -= 2; { u32 t = r14 + 1400; r14 = 0x802DF21u; pc = t & ~1u; goto out; }
L_802DF20: cyc -= 2; { u32 ea = r13 & ~3u; r3 = rd32(ea); ea += 4; r4 = rd32(ea); ea += 4; r13 = ea; }
L_802DF22: cyc -= 2; r8_ = r3;
L_802DF24: cyc -= 2; r9 = r4;
L_802DF26: cyc -= 2; { u32 ea = r13 & ~3u; r4 = rd32(ea); ea += 4; r5 = rd32(ea); ea += 4; r6 = rd32(ea); ea += 4; r7 = rd32(ea); ea += 4; pc = rd32(ea) & ~1u; ea += 4; r13 = ea; goto out; }
    pc = 0x802DF28u; goto out;
bad:
    cpu_fatal("entrada desconocida", pc);
out:
    SAVE(); G.pc = pc; G.cyc = cyc;
}

void rec_1314(void)
{
    REGS();
    switch (pc) {
    case 0x802DF28u: goto L_802DF28;
    case 0x802DF2Au: goto L_802DF2A;
    case 0x802DF2Cu: goto L_802DF2C;
    case 0x802DF2Eu: goto L_802DF2E;
    case 0x802DF30u: goto L_802DF30;
    case 0x802DF32u: goto L_802DF32;
    case 0x802DF34u: goto L_802DF34;
    case 0x802DF36u: goto L_802DF36;
    case 0x802DF38u: goto L_802DF38;
    default: goto bad;
    }
L_802DF28: cyc -= 2; { r13 -= 4; u32 ea = r13 & ~3u; w32(ea, r14); ea += 4; }
L_802DF2A: cyc -= 2; r2 = 0x80CCF54u;
L_802DF2C: cyc -= 2; r1 = rd8(r0 + 11);
L_802DF2E: cyc -= 2; { u32 v = r1; fc = (v >> 30) & 1; r1 = v << 2; NZ(r1); }
L_802DF30: cyc -= 2; ADDS(r1, r1, r2);
L_802DF32: cyc -= 2; r1 = ldr32(r1 + 0);
L_802DF34: cyc -= 2; r14 = 0x8000F38u;
L_802DF36: cyc -= 2; { u32 t = r14 + 4; r14 = 0x802DF39u; pc = t & ~1u; goto out; }
L_802DF38: cyc -= 2; { u32 ea = r13 & ~3u; pc = rd32(ea) & ~1u; ea += 4; r13 = ea; goto out; }
    pc = 0x802DF3Au; goto out;
bad:
    cpu_fatal("entrada desconocida", pc);
out:
    SAVE(); G.pc = pc; G.cyc = cyc;
}

void rec_1315(void)
{
    REGS();
    switch (pc) {
    case 0x802DF40u: goto L_802DF40;
    case 0x802DF42u: goto L_802DF42;
    case 0x802DF44u: goto L_802DF44;
    case 0x802DF46u: goto L_802DF46;
    case 0x802DF48u: goto L_802DF48;
    case 0x802DF4Au: goto L_802DF4A;
    case 0x802DF4Cu: goto L_802DF4C;
    case 0x802DF4Eu: goto L_802DF4E;
    case 0x802DF50u: goto L_802DF50;
    case 0x802DF52u: goto L_802DF52;
    case 0x802DF54u: goto L_802DF54;
    case 0x802DF56u: goto L_802DF56;
    case 0x802DF58u: goto L_802DF58;
    case 0x802DF5Au: goto L_802DF5A;
    case 0x802DF5Cu: goto L_802DF5C;
    case 0x802DF5Eu: goto L_802DF5E;
    case 0x802DF60u: goto L_802DF60;
    case 0x802DF62u: goto L_802DF62;
    case 0x802DF64u: goto L_802DF64;
    case 0x802DF66u: goto L_802DF66;
    case 0x802DF68u: goto L_802DF68;
    case 0x802DF6Au: goto L_802DF6A;
    case 0x802DF6Cu: goto L_802DF6C;
    case 0x802DF6Eu: goto L_802DF6E;
    case 0x802DF70u: goto L_802DF70;
    case 0x802DF72u: goto L_802DF72;
    case 0x802DF74u: goto L_802DF74;
    case 0x802DF76u: goto L_802DF76;
    case 0x802DF78u: goto L_802DF78;
    case 0x802DF7Au: goto L_802DF7A;
    case 0x802DF7Cu: goto L_802DF7C;
    case 0x802DF7Eu: goto L_802DF7E;
    case 0x802DF80u: goto L_802DF80;
    case 0x802DF82u: goto L_802DF82;
    case 0x802DF84u: goto L_802DF84;
    case 0x802DF86u: goto L_802DF86;
    case 0x802DF88u: goto L_802DF88;
    case 0x802DF8Au: goto L_802DF8A;
    case 0x802DF8Cu: goto L_802DF8C;
    case 0x802DF8Eu: goto L_802DF8E;
    case 0x802DF90u: goto L_802DF90;
    case 0x802DF92u: goto L_802DF92;
    case 0x802DF94u: goto L_802DF94;
    case 0x802DF96u: goto L_802DF96;
    case 0x802DF98u: goto L_802DF98;
    case 0x802DF9Au: goto L_802DF9A;
    case 0x802DF9Cu: goto L_802DF9C;
    case 0x802DF9Eu: goto L_802DF9E;
    case 0x802DFA0u: goto L_802DFA0;
    case 0x802DFA2u: goto L_802DFA2;
    case 0x802DFA4u: goto L_802DFA4;
    case 0x802DFA6u: goto L_802DFA6;
    case 0x802DFA8u: goto L_802DFA8;
    case 0x802DFAAu: goto L_802DFAA;
    case 0x802DFACu: goto L_802DFAC;
    default: goto bad;
    }
L_802DF40: cyc -= 2; { r13 -= 12; u32 ea = r13 & ~3u; w32(ea, r4); ea += 4; w32(ea, r5); ea += 4; w32(ea, r14); ea += 4; }
L_802DF42: cyc -= 2; ADDS(r5, r0, 0x0u);
L_802DF44: cyc -= 2; ADDS(r4, r5, 0x0u);
L_802DF46: cyc -= 2; ADDS(r4, r4, 0x84u);
L_802DF48: cyc -= 2; r2 = ldr32(r4 + 0);
L_802DF4A: cyc -= 2; r0 = rd8(r2 + 1);
L_802DF4C: cyc -= 2; r1 = 0x7u; NZ(r1);
L_802DF4E: cyc -= 2; r1 &= r0; NZ(r1);
L_802DF50: cyc -= 2; CMP(r1, 0x0u);
L_802DF52: cyc -= 2; if (fz) goto L_802DF78;
L_802DF54: cyc -= 2; CMP(r1, 0x4u);
L_802DF56: cyc -= 2; if (!fc || fz) goto L_802DF5C;
L_802DF58: cyc -= 2; r0 = 0x0u; NZ(r0);
L_802DF5A: cyc -= 2; goto L_802DF5E;
L_802DF5C: cyc -= 2; r0 = 0x1u; NZ(r0);
L_802DF5E: cyc -= 2; w8(r5 + 21, r0);
L_802DF60: cyc -= 2; ADDS(r4, r5, 0x0u);
L_802DF62: cyc -= 2; ADDS(r4, r4, 0x84u);
L_802DF64: cyc -= 2; r0 = ldr32(r4 + 0);
L_802DF66: cyc -= 2; r3 = rd8(r5 + 21);
L_802DF68: cyc -= 2; r1 = 0x0u; NZ(r1);
L_802DF6A: cyc -= 2; r2 = 0x20u; NZ(r2);
L_802DF6C: cyc -= 2; r14 = 0x802DF70u;
L_802DF6E: cyc -= 2; { u32 t = r14 + 2648; r14 = 0x802DF71u; pc = t & ~1u; goto out; }
L_802DF70: cyc -= 2; r0 = ldr32(r4 + 0);
L_802DF72: cyc -= 2; r14 = 0x802DF76u;
L_802DF74: cyc -= 2; { u32 t = r14 + 2706; r14 = 0x802DF77u; pc = t & ~1u; goto out; }
L_802DF76: cyc -= 2; goto L_802DFA6;
L_802DF78: cyc -= 2; ADDS(r0, r2, 0x0u);
L_802DF7A: cyc -= 2; r14 = 0x802DF7Eu;
L_802DF7C: cyc -= 2; { u32 t = r14 + 2698; r14 = 0x802DF7Fu; pc = t & ~1u; goto out; }
L_802DF7E: cyc -= 2; CMP(r0, 0x0u);
L_802DF80: cyc -= 2; if (!fz) goto L_802DFA6;
L_802DF82: cyc -= 2; ADDS(r0, r5, 0x0u);
L_802DF84: cyc -= 2; ADDS(r0, r0, 0x7Bu);
L_802DF86: cyc -= 2; r0 = rd8(r0 + 0);
L_802DF88: cyc -= 2; CMP(r0, 0x0u);
L_802DF8A: cyc -= 2; if (fz) goto L_802DFA6;
L_802DF8C: cyc -= 2; r1 = rd8(r5 + 16);
L_802DF8E: cyc -= 2; r0 = 0x80u; NZ(r0);
L_802DF90: cyc -= 2; r0 |= r1; NZ(r0);
L_802DF92: cyc -= 2; w8(r5 + 16, r0);
L_802DF94: cyc -= 2; r0 = 0x1u; NZ(r0);
L_802DF96: cyc -= 2; w8(r5 + 11, r0);
L_802DF98: cyc -= 2; r0 = ldr32(r4 + 0);
L_802DF9A: cyc -= 2; r1 = ldr32(r0 + 80);
L_802DF9C: cyc -= 2; r0 = 0x18u; NZ(r0);
L_802DF9E: cyc -= 2; w8(r1 + 14, r0);
L_802DFA0: cyc -= 2; r0 = 0x127u;
L_802DFA2: cyc -= 2; r14 = 0x80A1FA6u;
L_802DFA4: cyc -= 2; { u32 t = r14 + 2778; r14 = 0x802DFA7u; pc = t & ~1u; goto out; }
L_802DFA6: cyc -= 2; ADDS(r0, r5, 0x0u);
L_802DFA8: cyc -= 2; r14 = 0x802DFACu;
L_802DFAA: cyc -= 2; { u32 t = r14 + 1260; r14 = 0x802DFADu; pc = t & ~1u; goto out; }
L_802DFAC: cyc -= 2; { u32 ea = r13 & ~3u; r4 = rd32(ea); ea += 4; r5 = rd32(ea); ea += 4; pc = rd32(ea) & ~1u; ea += 4; r13 = ea; goto out; }
    pc = 0x802DFAEu; goto out;
bad:
    cpu_fatal("entrada desconocida", pc);
out:
    SAVE(); G.pc = pc; G.cyc = cyc;
}

void rec_1316(void)
{
    REGS();
    switch (pc) {
    case 0x802DFB4u: goto L_802DFB4;
    case 0x802DFB6u: goto L_802DFB6;
    case 0x802DFB8u: goto L_802DFB8;
    case 0x802DFBAu: goto L_802DFBA;
    case 0x802DFBCu: goto L_802DFBC;
    case 0x802DFBEu: goto L_802DFBE;
    case 0x802DFC0u: goto L_802DFC0;
    case 0x802DFC2u: goto L_802DFC2;
    case 0x802DFC4u: goto L_802DFC4;
    case 0x802DFC6u: goto L_802DFC6;
    case 0x802DFC8u: goto L_802DFC8;
    case 0x802DFCAu: goto L_802DFCA;
    case 0x802DFCCu: goto L_802DFCC;
    case 0x802DFCEu: goto L_802DFCE;
    case 0x802DFD0u: goto L_802DFD0;
    case 0x802DFD2u: goto L_802DFD2;
    case 0x802DFD4u: goto L_802DFD4;
    case 0x802DFD6u: goto L_802DFD6;
    case 0x802DFD8u: goto L_802DFD8;
    case 0x802DFDAu: goto L_802DFDA;
    case 0x802DFDCu: goto L_802DFDC;
    case 0x802DFDEu: goto L_802DFDE;
    case 0x802DFE0u: goto L_802DFE0;
    case 0x802DFE2u: goto L_802DFE2;
    case 0x802DFE4u: goto L_802DFE4;
    case 0x802DFE6u: goto L_802DFE6;
    case 0x802DFE8u: goto L_802DFE8;
    case 0x802DFEAu: goto L_802DFEA;
    case 0x802DFECu: goto L_802DFEC;
    case 0x802DFEEu: goto L_802DFEE;
    case 0x802DFF0u: goto L_802DFF0;
    case 0x802DFF2u: goto L_802DFF2;
    case 0x802DFF4u: goto L_802DFF4;
    default: goto bad;
    }
L_802DFB4: cyc -= 2; { r13 -= 12; u32 ea = r13 & ~3u; w32(ea, r4); ea += 4; w32(ea, r5); ea += 4; w32(ea, r14); ea += 4; }
L_802DFB6: cyc -= 2; ADDS(r4, r0, 0x0u);
L_802DFB8: cyc -= 2; ADDS(r0, r0, 0x84u);
L_802DFBA: cyc -= 2; r5 = ldr32(r0 + 0);
L_802DFBC: cyc -= 2; r0 = rd8(r4 + 11);
L_802DFBE: cyc -= 2; CMP(r0, 0x1u);
L_802DFC0: cyc -= 2; if (!fz) goto L_802DFCA;
L_802DFC2: cyc -= 2; r0 = 0x2u; NZ(r0);
L_802DFC4: cyc -= 2; w8(r4 + 21, r0);
L_802DFC6: cyc -= 2; r0 = 0x0u; NZ(r0);
L_802DFC8: cyc -= 2; goto L_802DFD8;
L_802DFCA: cyc -= 2; r0 = 0x3u; NZ(r0);
L_802DFCC: cyc -= 2; w8(r4 + 21, r0);
L_802DFCE: cyc -= 2; r1 = 0x80CCF6Cu;
L_802DFD0: cyc -= 2; r0 = rd8(r5 + 1);
L_802DFD2: cyc -= 2; { u32 v = r0; fc = (v >> 2) & 1; r0 = v >> 3; NZ(r0); }
L_802DFD4: cyc -= 2; ADDS(r0, r0, r1);
L_802DFD6: cyc -= 2; r0 = rd8(r0 + 0);
L_802DFD8: cyc -= 2; r1 = rd8(r5 + 25);
L_802DFDA: cyc -= 2; CMP(r0, r1);
L_802DFDC: cyc -= 2; if (fz) { pc = 0x802DFFCu; goto out; }
L_802DFDE: cyc -= 2; r3 = rd8(r4 + 21);
L_802DFE0: cyc -= 2; ADDS(r0, r5, 0x0u);
L_802DFE2: cyc -= 2; r1 = 0x0u; NZ(r1);
L_802DFE4: cyc -= 2; r2 = 0x40u; NZ(r2);
L_802DFE6: cyc -= 2; r14 = 0x802DFEAu;
L_802DFE8: cyc -= 2; { u32 t = r14 + 2558; r14 = 0x802DFEBu; pc = t & ~1u; goto out; }
L_802DFEA: cyc -= 2; ADDS(r0, r5, 0x0u);
L_802DFEC: cyc -= 2; r1 = 0x40u; NZ(r1);
L_802DFEE: cyc -= 2; r2 = 0x2u; NZ(r2);
L_802DFF0: cyc -= 2; r14 = 0x802DFF4u;
L_802DFF2: cyc -= 2; { u32 t = r14 + 2708; r14 = 0x802DFF5u; pc = t & ~1u; goto out; }
L_802DFF4: cyc -= 2; { pc = 0x802E030u; goto out; }
    pc = 0x802DFF6u; goto out;
bad:
    cpu_fatal("entrada desconocida", pc);
out:
    SAVE(); G.pc = pc; G.cyc = cyc;
}

void rec_1317(void)
{
    REGS();
    switch (pc) {
    case 0x802DFFCu: goto L_802DFFC;
    case 0x802DFFEu: goto L_802DFFE;
    case 0x802E000u: goto L_802E000;
    case 0x802E002u: goto L_802E002;
    case 0x802E004u: goto L_802E004;
    case 0x802E006u: goto L_802E006;
    case 0x802E008u: goto L_802E008;
    case 0x802E00Au: goto L_802E00A;
    case 0x802E00Cu: goto L_802E00C;
    case 0x802E00Eu: goto L_802E00E;
    case 0x802E010u: goto L_802E010;
    case 0x802E012u: goto L_802E012;
    case 0x802E014u: goto L_802E014;
    case 0x802E016u: goto L_802E016;
    case 0x802E018u: goto L_802E018;
    case 0x802E01Au: goto L_802E01A;
    case 0x802E01Cu: goto L_802E01C;
    case 0x802E01Eu: goto L_802E01E;
    case 0x802E020u: goto L_802E020;
    case 0x802E022u: goto L_802E022;
    case 0x802E024u: goto L_802E024;
    case 0x802E026u: goto L_802E026;
    case 0x802E028u: goto L_802E028;
    case 0x802E02Au: goto L_802E02A;
    case 0x802E02Cu: goto L_802E02C;
    case 0x802E02Eu: goto L_802E02E;
    case 0x802E030u: goto L_802E030;
    case 0x802E032u: goto L_802E032;
    case 0x802E034u: goto L_802E034;
    case 0x802E036u: goto L_802E036;
    default: goto bad;
    }
L_802DFFC: cyc -= 2; ADDS(r0, r5, 0x0u);
L_802DFFE: cyc -= 2; r1 = 0x80u; NZ(r1);
L_802E000: cyc -= 2; r2 = 0x2u; NZ(r2);
L_802E002: cyc -= 2; r14 = 0x802E006u;
L_802E004: cyc -= 2; { u32 t = r14 + 2690; r14 = 0x802E007u; pc = t & ~1u; goto out; }
L_802E006: cyc -= 2; CMP(r0, 0x0u);
L_802E008: cyc -= 2; if (!fz) goto L_802E030;
L_802E00A: cyc -= 2; r0 = rd8(r4 + 11);
L_802E00C: cyc -= 2; CMP(r0, 0x2u);
L_802E00E: cyc -= 2; if (!fz) goto L_802E026;
L_802E010: cyc -= 2; ADDS(r1, r4, 0x0u);
L_802E012: cyc -= 2; ADDS(r1, r1, 0x7Cu);
L_802E014: cyc -= 2; r2 = 0x0u; NZ(r2);
L_802E016: cyc -= 2; r0 = 0xB4u; NZ(r0);
L_802E018: cyc -= 2; { u32 v = r0; fc = (v >> 31) & 1; r0 = v << 1; NZ(r0); }
L_802E01A: cyc -= 2; w16(r1 + 0, r0);
L_802E01C: cyc -= 2; ADDS(r1, r1, 0x4u);
L_802E01E: cyc -= 2; r0 = 0x1u; NZ(r0);
L_802E020: cyc -= 2; w8(r1 + 0, r0);
L_802E022: cyc -= 2; r0 = ldr32(r5 + 80);
L_802E024: cyc -= 2; w8(r0 + 14, r2);
L_802E026: cyc -= 2; r0 = rd8(r4 + 11);
L_802E028: cyc -= 2; ADDS(r0, r0, 0x1u);
L_802E02A: cyc -= 2; w8(r4 + 11, r0);
L_802E02C: cyc -= 2; r0 = 0x1u; NZ(r0);
L_802E02E: cyc -= 2; w8(r5 + 25, r0);
L_802E030: cyc -= 2; ADDS(r0, r4, 0x0u);
L_802E032: cyc -= 2; r14 = 0x802E036u;
L_802E034: cyc -= 2; { u32 t = r14 + 1122; r14 = 0x802E037u; pc = t & ~1u; goto out; }
L_802E036: cyc -= 2; { u32 ea = r13 & ~3u; r4 = rd32(ea); ea += 4; r5 = rd32(ea); ea += 4; pc = rd32(ea) & ~1u; ea += 4; r13 = ea; goto out; }
    pc = 0x802E038u; goto out;
bad:
    cpu_fatal("entrada desconocida", pc);
out:
    SAVE(); G.pc = pc; G.cyc = cyc;
}

void rec_1318(void)
{
    REGS();
    switch (pc) {
    case 0x802E038u: goto L_802E038;
    case 0x802E03Au: goto L_802E03A;
    case 0x802E03Cu: goto L_802E03C;
    case 0x802E03Eu: goto L_802E03E;
    case 0x802E040u: goto L_802E040;
    case 0x802E042u: goto L_802E042;
    case 0x802E044u: goto L_802E044;
    case 0x802E046u: goto L_802E046;
    case 0x802E048u: goto L_802E048;
    case 0x802E04Au: goto L_802E04A;
    case 0x802E04Cu: goto L_802E04C;
    case 0x802E04Eu: goto L_802E04E;
    case 0x802E050u: goto L_802E050;
    case 0x802E052u: goto L_802E052;
    case 0x802E054u: goto L_802E054;
    case 0x802E056u: goto L_802E056;
    case 0x802E058u: goto L_802E058;
    case 0x802E05Au: goto L_802E05A;
    case 0x802E05Cu: goto L_802E05C;
    case 0x802E05Eu: goto L_802E05E;
    case 0x802E060u: goto L_802E060;
    case 0x802E062u: goto L_802E062;
    case 0x802E064u: goto L_802E064;
    case 0x802E066u: goto L_802E066;
    case 0x802E068u: goto L_802E068;
    case 0x802E06Au: goto L_802E06A;
    case 0x802E06Cu: goto L_802E06C;
    case 0x802E06Eu: goto L_802E06E;
    case 0x802E070u: goto L_802E070;
    case 0x802E072u: goto L_802E072;
    case 0x802E074u: goto L_802E074;
    case 0x802E076u: goto L_802E076;
    case 0x802E078u: goto L_802E078;
    case 0x802E07Au: goto L_802E07A;
    case 0x802E07Cu: goto L_802E07C;
    case 0x802E07Eu: goto L_802E07E;
    case 0x802E080u: goto L_802E080;
    case 0x802E082u: goto L_802E082;
    case 0x802E084u: goto L_802E084;
    case 0x802E086u: goto L_802E086;
    case 0x802E088u: goto L_802E088;
    case 0x802E08Au: goto L_802E08A;
    case 0x802E08Cu: goto L_802E08C;
    case 0x802E08Eu: goto L_802E08E;
    case 0x802E090u: goto L_802E090;
    case 0x802E092u: goto L_802E092;
    case 0x802E094u: goto L_802E094;
    case 0x802E096u: goto L_802E096;
    case 0x802E098u: goto L_802E098;
    case 0x802E09Au: goto L_802E09A;
    case 0x802E09Cu: goto L_802E09C;
    case 0x802E09Eu: goto L_802E09E;
    case 0x802E0A0u: goto L_802E0A0;
    case 0x802E0A2u: goto L_802E0A2;
    case 0x802E0A4u: goto L_802E0A4;
    case 0x802E0A6u: goto L_802E0A6;
    default: goto bad;
    }
L_802E038: cyc -= 2; { r13 -= 16; u32 ea = r13 & ~3u; w32(ea, r4); ea += 4; w32(ea, r5); ea += 4; w32(ea, r6); ea += 4; w32(ea, r14); ea += 4; }
L_802E03A: cyc -= 2; ADDS(r4, r0, 0x0u);
L_802E03C: cyc -= 2; r0 = ldr16(r4 + 50);
L_802E03E: cyc -= 2; SUBS(r0, r0, 0x4u);
L_802E040: cyc -= 2; w16(r4 + 50, r0);
L_802E042: cyc -= 2; ADDS(r0, r4, 0x0u);
L_802E044: cyc -= 2; r14 = 0x8004048u;
L_802E046: cyc -= 2; { u32 t = r14 + 1196; r14 = 0x802E049u; pc = t & ~1u; goto out; }
L_802E048: cyc -= 2; r0 = ldr16(r4 + 50);
L_802E04A: cyc -= 2; ADDS(r0, r0, 0x4u);
L_802E04C: cyc -= 2; w16(r4 + 50, r0);
L_802E04E: cyc -= 2; ADDS(r0, r4, 0x0u);
L_802E050: cyc -= 2; ADDS(r0, r0, 0x5Au);
L_802E052: cyc -= 2; r0 = rd8(r0 + 0);
L_802E054: cyc -= 2; r2 = 0x3Fu; NZ(r2);
L_802E056: cyc -= 2; r2 &= r0; NZ(r2);
L_802E058: cyc -= 2; CMP(r2, 0x0u);
L_802E05A: cyc -= 2; if (fz) goto L_802E074;
L_802E05C: cyc -= 2; r1 = 0x3001160u;
L_802E05E: cyc -= 2; ADDS(r0, r4, 0x0u);
L_802E060: cyc -= 2; r14 = 0x806F064u;
L_802E062: cyc -= 2; { u32 t = r14 + 1628; r14 = 0x802E065u; pc = t & ~1u; goto out; }
L_802E064: cyc -= 2; CMP(r0, 0x0u);
L_802E066: cyc -= 2; if (fz) goto L_802E074;
L_802E068: cyc -= 2; r0 = 0x3003F80u;
L_802E06A: cyc -= 2; r1 = 0x1u; NZ(r1);
L_802E06C: cyc -= 2; w8(r0 + 20, r1);
L_802E06E: cyc -= 2; ADDS(r0, r0, 0x3Fu);
L_802E070: cyc -= 2; r1 = 0xFAu; NZ(r1);
L_802E072: cyc -= 2; w8(r0 + 0, r1);
L_802E074: cyc -= 2; r0 = 0x80CCF70u;
L_802E076: cyc -= 2; ADDS(r3, r4, 0x0u);
L_802E078: cyc -= 2; ADDS(r3, r3, 0x79u);
L_802E07A: cyc -= 2; r5 = rd8(r3 + 0);
L_802E07C: cyc -= 2; r6 = 0x7Fu; NZ(r6);
L_802E07E: cyc -= 2; ADDS(r1, r6, 0x0u);
L_802E080: cyc -= 2; r1 &= r5; NZ(r1);
L_802E082: cyc -= 2; ADDS(r1, r1, r0);
L_802E084: cyc -= 2; ADDS(r2, r4, 0x0u);
L_802E086: cyc -= 2; ADDS(r2, r2, 0x45u);
L_802E088: cyc -= 2; r0 = rd8(r1 + 0);
L_802E08A: cyc -= 2; r1 = rd8(r2 + 0);
L_802E08C: cyc -= 2; CMP(r0, r1);
L_802E08E: cyc -= 2; if (!fc) { pc = 0x802E0D8u; goto out; }
L_802E090: cyc -= 2; CMP(r5, 0x1u);
L_802E092: cyc -= 2; if (!fc || fz) { pc = 0x802E0B4u; goto out; }
L_802E094: cyc -= 2; r0 = 0x0u; NZ(r0);
L_802E096: cyc -= 2; w8(r2 + 0, r0);
L_802E098: cyc -= 2; w8(r4 + 12, r0);
L_802E09A: cyc -= 2; r14 = 0x807809Eu;
L_802E09C: cyc -= 2; { u32 t = r14 + 1238; r14 = 0x802E09Fu; pc = t & ~1u; goto out; }
L_802E09E: cyc -= 2; r0 = 0x94u; NZ(r0);
L_802E0A0: cyc -= 2; { u32 v = r0; fc = (v >> 31) & 1; r0 = v << 1; NZ(r0); }
L_802E0A2: cyc -= 2; r14 = 0x80A20A6u;
L_802E0A4: cyc -= 2; { u32 t = r14 + 2522; r14 = 0x802E0A7u; pc = t & ~1u; goto out; }
L_802E0A6: cyc -= 2; { pc = 0x802E14Au; goto out; }
    pc = 0x802E0A8u; goto out;
bad:
    cpu_fatal("entrada desconocida", pc);
out:
    SAVE(); G.pc = pc; G.cyc = cyc;
}

void rec_1319(void)
{
    REGS();
    switch (pc) {
    case 0x802E0B4u: goto L_802E0B4;
    case 0x802E0B6u: goto L_802E0B6;
    case 0x802E0B8u: goto L_802E0B8;
    case 0x802E0BAu: goto L_802E0BA;
    case 0x802E0BCu: goto L_802E0BC;
    case 0x802E0BEu: goto L_802E0BE;
    case 0x802E0C0u: goto L_802E0C0;
    case 0x802E0C2u: goto L_802E0C2;
    case 0x802E0C4u: goto L_802E0C4;
    case 0x802E0C6u: goto L_802E0C6;
    case 0x802E0C8u: goto L_802E0C8;
    case 0x802E0CAu: goto L_802E0CA;
    case 0x802E0CCu: goto L_802E0CC;
    case 0x802E0CEu: goto L_802E0CE;
    case 0x802E0D0u: goto L_802E0D0;
    case 0x802E0D2u: goto L_802E0D2;
    case 0x802E0D4u: goto L_802E0D4;
    case 0x802E0D6u: goto L_802E0D6;
    case 0x802E0D8u: goto L_802E0D8;
    case 0x802E0DAu: goto L_802E0DA;
    case 0x802E0DCu: goto L_802E0DC;
    case 0x802E0DEu: goto L_802E0DE;
    case 0x802E0E0u: goto L_802E0E0;
    case 0x802E0E2u: goto L_802E0E2;
    case 0x802E0E4u: goto L_802E0E4;
    case 0x802E0E6u: goto L_802E0E6;
    case 0x802E0E8u: goto L_802E0E8;
    case 0x802E0EAu: goto L_802E0EA;
    case 0x802E0ECu: goto L_802E0EC;
    case 0x802E0EEu: goto L_802E0EE;
    case 0x802E0F0u: goto L_802E0F0;
    case 0x802E0F2u: goto L_802E0F2;
    case 0x802E0F4u: goto L_802E0F4;
    case 0x802E0F6u: goto L_802E0F6;
    case 0x802E0F8u: goto L_802E0F8;
    case 0x802E0FAu: goto L_802E0FA;
    case 0x802E0FCu: goto L_802E0FC;
    case 0x802E0FEu: goto L_802E0FE;
    case 0x802E100u: goto L_802E100;
    case 0x802E102u: goto L_802E102;
    case 0x802E104u: goto L_802E104;
    case 0x802E106u: goto L_802E106;
    case 0x802E108u: goto L_802E108;
    default: goto bad;
    }
L_802E0B4: cyc -= 2; r1 = rd8(r4 + 16);
L_802E0B6: cyc -= 2; ADDS(r0, r6, 0x0u);
L_802E0B8: cyc -= 2; r0 &= r1; NZ(r0);
L_802E0BA: cyc -= 2; w8(r4 + 16, r0);
L_802E0BC: cyc -= 2; r0 = rd8(r3 + 0);
L_802E0BE: cyc -= 2; ADDS(r0, r0, 0x1u);
L_802E0C0: cyc -= 2; r1 = 0x80u; NZ(r1);
L_802E0C2: cyc -= 2; r0 |= r1; NZ(r0);
L_802E0C4: cyc -= 2; w8(r3 + 0, r0);
L_802E0C6: cyc -= 2; r0 = 0xFFu; NZ(r0);
L_802E0C8: cyc -= 2; w8(r2 + 0, r0);
L_802E0CA: cyc -= 2; ADDS(r1, r4, 0x0u);
L_802E0CC: cyc -= 2; ADDS(r1, r1, 0x7Cu);
L_802E0CE: cyc -= 2; r0 = ldr16(r1 + 0);
L_802E0D0: cyc -= 2; CMP(r0, 0x78u);
L_802E0D2: cyc -= 2; if (!fc || fz) goto L_802E0D8;
L_802E0D4: cyc -= 2; r0 = 0x78u; NZ(r0);
L_802E0D6: cyc -= 2; w16(r1 + 0, r0);
L_802E0D8: cyc -= 2; ADDS(r0, r4, 0x0u);
L_802E0DA: cyc -= 2; ADDS(r0, r0, 0x7Cu);
L_802E0DC: cyc -= 2; r1 = ldr16(r0 + 0);
L_802E0DE: cyc -= 2; SUBS(r1, r1, 0x1u);
L_802E0E0: cyc -= 2; w16(r0 + 0, r1);
L_802E0E2: cyc -= 2; { u32 v = r1; fc = (v >> 16) & 1; r1 = v << 16; NZ(r1); }
L_802E0E4: cyc -= 2; r2 = 0xFFFF0000u;
L_802E0E6: cyc -= 2; ADDS(r5, r0, 0x0u);
L_802E0E8: cyc -= 2; CMP(r1, r2);
L_802E0EA: cyc -= 2; if (!fz) { pc = 0x802E110u; goto out; }
L_802E0EC: cyc -= 2; r1 = rd8(r4 + 16);
L_802E0EE: cyc -= 2; r0 = 0x7Fu; NZ(r0);
L_802E0F0: cyc -= 2; r0 &= r1; NZ(r0);
L_802E0F2: cyc -= 2; w8(r4 + 16, r0);
L_802E0F4: cyc -= 2; ADDS(r1, r4, 0x0u);
L_802E0F6: cyc -= 2; ADDS(r1, r1, 0x62u);
L_802E0F8: cyc -= 2; r0 = 0x0u; NZ(r0);
L_802E0FA: cyc -= 2; w8(r1 + 0, r0);
L_802E0FC: cyc -= 2; r0 = 0x4u; NZ(r0);
L_802E0FE: cyc -= 2; w8(r4 + 11, r0);
L_802E100: cyc -= 2; ADDS(r0, r4, 0x0u);
L_802E102: cyc -= 2; r1 = 0x4Eu; NZ(r1);
L_802E104: cyc -= 2; r14 = 0x8004108u;
L_802E106: cyc -= 2; { u32 t = r14 + 496; r14 = 0x802E109u; pc = t & ~1u; goto out; }
L_802E108: cyc -= 2; { pc = 0x802E144u; goto out; }
    pc = 0x802E10Au; goto out;
bad:
    cpu_fatal("entrada desconocida", pc);
out:
    SAVE(); G.pc = pc; G.cyc = cyc;
}

void rec_1320(void)
{
    REGS();
    switch (pc) {
    case 0x802E110u: goto L_802E110;
    case 0x802E112u: goto L_802E112;
    case 0x802E114u: goto L_802E114;
    case 0x802E116u: goto L_802E116;
    case 0x802E118u: goto L_802E118;
    case 0x802E11Au: goto L_802E11A;
    case 0x802E11Cu: goto L_802E11C;
    case 0x802E11Eu: goto L_802E11E;
    case 0x802E120u: goto L_802E120;
    case 0x802E122u: goto L_802E122;
    case 0x802E124u: goto L_802E124;
    case 0x802E126u: goto L_802E126;
    case 0x802E128u: goto L_802E128;
    case 0x802E12Au: goto L_802E12A;
    case 0x802E12Cu: goto L_802E12C;
    case 0x802E12Eu: goto L_802E12E;
    case 0x802E130u: goto L_802E130;
    case 0x802E132u: goto L_802E132;
    case 0x802E134u: goto L_802E134;
    case 0x802E136u: goto L_802E136;
    case 0x802E138u: goto L_802E138;
    case 0x802E13Au: goto L_802E13A;
    case 0x802E13Cu: goto L_802E13C;
    case 0x802E13Eu: goto L_802E13E;
    case 0x802E140u: goto L_802E140;
    case 0x802E142u: goto L_802E142;
    case 0x802E144u: goto L_802E144;
    case 0x802E146u: goto L_802E146;
    case 0x802E148u: goto L_802E148;
    case 0x802E14Au: goto L_802E14A;
    default: goto bad;
    }
L_802E110: cyc -= 2; ADDS(r0, r4, 0x0u);
L_802E112: cyc -= 2; ADDS(r0, r0, 0x41u);
L_802E114: cyc -= 2; r1 = rd8(r0 + 0);
L_802E116: cyc -= 2; r0 = 0x80u; NZ(r0);
L_802E118: cyc -= 2; r0 &= r1; NZ(r0);
L_802E11A: cyc -= 2; CMP(r0, 0x0u);
L_802E11C: cyc -= 2; if (fz) goto L_802E132;
L_802E11E: cyc -= 2; ADDS(r0, r4, 0x0u);
L_802E120: cyc -= 2; ADDS(r0, r0, 0x3Du);
L_802E122: cyc -= 2; r0 = rd8(r0 + 0);
L_802E124: cyc -= 2; { u32 v = r0; fc = (v >> 8) & 1; r0 = v << 24; NZ(r0); }
L_802E126: cyc -= 2; { u32 v = r0; fc = (v >> 23) & 1; r0 = (u32)((s32)v >> 24); NZ(r0); }
L_802E128: cyc -= 2; CMP(r0, 0x0u);
L_802E12A: cyc -= 2; if (fz || fn != fv) goto L_802E132;
L_802E12C: cyc -= 2; r0 = 0x127u;
L_802E12E: cyc -= 2; r14 = 0x80A2132u;
L_802E130: cyc -= 2; { u32 t = r14 + 2382; r14 = 0x802E133u; pc = t & ~1u; goto out; }
L_802E132: cyc -= 2; r0 = ldr16(r5 + 0);
L_802E134: cyc -= 2; CMP(r0, 0x77u);
L_802E136: cyc -= 2; if (fc && !fz) goto L_802E144;
L_802E138: cyc -= 2; ADDS(r2, r4, 0x0u);
L_802E13A: cyc -= 2; ADDS(r2, r2, 0x62u);
L_802E13C: cyc -= 2; r0 = rd8(r2 + 0);
L_802E13E: cyc -= 2; r1 = 0x1u; NZ(r1);
L_802E140: cyc -= 2; r0 ^= r1; NZ(r0);
L_802E142: cyc -= 2; w8(r2 + 0, r0);
L_802E144: cyc -= 2; ADDS(r0, r4, 0x0u);
L_802E146: cyc -= 2; r14 = 0x802E14Au;
L_802E148: cyc -= 2; { u32 t = r14 + 846; r14 = 0x802E14Bu; pc = t & ~1u; goto out; }
L_802E14A: cyc -= 2; { u32 ea = r13 & ~3u; r4 = rd32(ea); ea += 4; r5 = rd32(ea); ea += 4; r6 = rd32(ea); ea += 4; pc = rd32(ea) & ~1u; ea += 4; r13 = ea; goto out; }
    pc = 0x802E14Cu; goto out;
bad:
    cpu_fatal("entrada desconocida", pc);
out:
    SAVE(); G.pc = pc; G.cyc = cyc;
}

void rec_1321(void)
{
    REGS();
    switch (pc) {
    case 0x802E150u: goto L_802E150;
    case 0x802E152u: goto L_802E152;
    case 0x802E154u: goto L_802E154;
    case 0x802E156u: goto L_802E156;
    case 0x802E158u: goto L_802E158;
    case 0x802E15Au: goto L_802E15A;
    case 0x802E15Cu: goto L_802E15C;
    case 0x802E15Eu: goto L_802E15E;
    case 0x802E160u: goto L_802E160;
    case 0x802E162u: goto L_802E162;
    case 0x802E164u: goto L_802E164;
    case 0x802E166u: goto L_802E166;
    case 0x802E168u: goto L_802E168;
    case 0x802E16Au: goto L_802E16A;
    case 0x802E16Cu: goto L_802E16C;
    case 0x802E16Eu: goto L_802E16E;
    case 0x802E170u: goto L_802E170;
    case 0x802E172u: goto L_802E172;
    case 0x802E174u: goto L_802E174;
    case 0x802E176u: goto L_802E176;
    case 0x802E178u: goto L_802E178;
    case 0x802E17Au: goto L_802E17A;
    case 0x802E17Cu: goto L_802E17C;
    case 0x802E17Eu: goto L_802E17E;
    case 0x802E180u: goto L_802E180;
    case 0x802E182u: goto L_802E182;
    case 0x802E184u: goto L_802E184;
    case 0x802E186u: goto L_802E186;
    case 0x802E188u: goto L_802E188;
    case 0x802E18Au: goto L_802E18A;
    case 0x802E18Cu: goto L_802E18C;
    case 0x802E18Eu: goto L_802E18E;
    case 0x802E190u: goto L_802E190;
    case 0x802E192u: goto L_802E192;
    case 0x802E194u: goto L_802E194;
    case 0x802E196u: goto L_802E196;
    case 0x802E198u: goto L_802E198;
    case 0x802E19Au: goto L_802E19A;
    case 0x802E19Cu: goto L_802E19C;
    case 0x802E19Eu: goto L_802E19E;
    case 0x802E1A0u: goto L_802E1A0;
    case 0x802E1A2u: goto L_802E1A2;
    case 0x802E1A4u: goto L_802E1A4;
    case 0x802E1A6u: goto L_802E1A6;
    case 0x802E1A8u: goto L_802E1A8;
    case 0x802E1AAu: goto L_802E1AA;
    case 0x802E1ACu: goto L_802E1AC;
    case 0x802E1AEu: goto L_802E1AE;
    case 0x802E1B0u: goto L_802E1B0;
    case 0x802E1B2u: goto L_802E1B2;
    case 0x802E1B4u: goto L_802E1B4;
    case 0x802E1B6u: goto L_802E1B6;
    case 0x802E1B8u: goto L_802E1B8;
    case 0x802E1BAu: goto L_802E1BA;
    case 0x802E1BCu: goto L_802E1BC;
    case 0x802E1BEu: goto L_802E1BE;
    case 0x802E1C0u: goto L_802E1C0;
    case 0x802E1C2u: goto L_802E1C2;
    case 0x802E1C4u: goto L_802E1C4;
    case 0x802E1C6u: goto L_802E1C6;
    case 0x802E1C8u: goto L_802E1C8;
    case 0x802E1CAu: goto L_802E1CA;
    case 0x802E1CCu: goto L_802E1CC;
    case 0x802E1CEu: goto L_802E1CE;
    case 0x802E1D0u: goto L_802E1D0;
    case 0x802E1D2u: goto L_802E1D2;
    case 0x802E1D4u: goto L_802E1D4;
    case 0x802E1D6u: goto L_802E1D6;
    case 0x802E1D8u: goto L_802E1D8;
    case 0x802E1DAu: goto L_802E1DA;
    case 0x802E1DCu: goto L_802E1DC;
    case 0x802E1DEu: goto L_802E1DE;
    case 0x802E1E0u: goto L_802E1E0;
    case 0x802E1E2u: goto L_802E1E2;
    case 0x802E1E4u: goto L_802E1E4;
    case 0x802E1E6u: goto L_802E1E6;
    case 0x802E1E8u: goto L_802E1E8;
    case 0x802E1EAu: goto L_802E1EA;
    case 0x802E1ECu: goto L_802E1EC;
    case 0x802E1EEu: goto L_802E1EE;
    case 0x802E1F0u: goto L_802E1F0;
    case 0x802E1F2u: goto L_802E1F2;
    case 0x802E1F4u: goto L_802E1F4;
    case 0x802E1F6u: goto L_802E1F6;
    case 0x802E1F8u: goto L_802E1F8;
    case 0x802E1FAu: goto L_802E1FA;
    case 0x802E1FCu: goto L_802E1FC;
    case 0x802E1FEu: goto L_802E1FE;
    default: goto bad;
    }
L_802E150: cyc -= 2; { r13 -= 20; u32 ea = r13 & ~3u; w32(ea, r4); ea += 4; w32(ea, r5); ea += 4; w32(ea, r6); ea += 4; w32(ea, r7); ea += 4; w32(ea, r14); ea += 4; }
L_802E152: cyc -= 2; r7 = r10;
L_802E154: cyc -= 2; r6 = r9;
L_802E156: cyc -= 2; r5 = r8_;
L_802E158: cyc -= 2; { r13 -= 12; u32 ea = r13 & ~3u; w32(ea, r5); ea += 4; w32(ea, r6); ea += 4; w32(ea, r7); ea += 4; }
L_802E15A: cyc -= 2; ADDS(r5, r0, 0x0u);
L_802E15C: cyc -= 2; ADDS(r0, r0, 0x84u);
L_802E15E: cyc -= 2; r0 = ldr32(r0 + 0);
L_802E160: cyc -= 2; r8_ = r0;
L_802E162: cyc -= 2; ADDS(r4, r5, 0x0u);
L_802E164: cyc -= 2; ADDS(r4, r4, 0x5Au);
L_802E166: cyc -= 2; r1 = rd8(r4 + 0);
L_802E168: cyc -= 2; r0 = 0x80u; NZ(r0);
L_802E16A: cyc -= 2; r0 &= r1; NZ(r0);
L_802E16C: cyc -= 2; CMP(r0, 0x0u);
L_802E16E: cyc -= 2; if (!fz) goto L_802E176;
L_802E170: cyc -= 2; ADDS(r0, r5, 0x0u);
L_802E172: cyc -= 2; r14 = 0x8004176u;
L_802E174: cyc -= 2; { u32 t = r14 + 406; r14 = 0x802E177u; pc = t & ~1u; goto out; }
L_802E176: cyc -= 2; r0 = rd8(r4 + 0);
L_802E178: cyc -= 2; r2 = 0x3Fu; NZ(r2);
L_802E17A: cyc -= 2; r2 &= r0; NZ(r2);
L_802E17C: cyc -= 2; CMP(r2, 0x0u);
L_802E17E: cyc -= 2; if (fz) goto L_802E198;
L_802E180: cyc -= 2; r1 = 0x3001160u;
L_802E182: cyc -= 2; ADDS(r0, r5, 0x0u);
L_802E184: cyc -= 2; r14 = 0x806F188u;
L_802E186: cyc -= 2; { u32 t = r14 + 1336; r14 = 0x802E189u; pc = t & ~1u; goto out; }
L_802E188: cyc -= 2; CMP(r0, 0x0u);
L_802E18A: cyc -= 2; if (fz) goto L_802E198;
L_802E18C: cyc -= 2; r0 = 0x3003F80u;
L_802E18E: cyc -= 2; r1 = 0x1u; NZ(r1);
L_802E190: cyc -= 2; w8(r0 + 20, r1);
L_802E192: cyc -= 2; ADDS(r0, r0, 0x3Fu);
L_802E194: cyc -= 2; r1 = 0xFAu; NZ(r1);
L_802E196: cyc -= 2; w8(r0 + 0, r1);
L_802E198: cyc -= 2; ADDS(r0, r5, 0x0u);
L_802E19A: cyc -= 2; ADDS(r0, r0, 0x5Au);
L_802E19C: cyc -= 2; r1 = rd8(r0 + 0);
L_802E19E: cyc -= 2; r0 = 0x40u; NZ(r0);
L_802E1A0: cyc -= 2; r0 &= r1; NZ(r0);
L_802E1A2: cyc -= 2; CMP(r0, 0x0u);
L_802E1A4: cyc -= 2; if (fz) { pc = 0x802E270u; goto out; }
L_802E1A6: cyc -= 2; r4 = 0x0u; NZ(r4);
L_802E1A8: cyc -= 2; r2 = r8_;
L_802E1AA: cyc -= 2; ADDS(r2, r2, 0x30u);
L_802E1AC: cyc -= 2; ADDS(r7, r5, 0x0u);
L_802E1AE: cyc -= 2; ADDS(r7, r7, 0x7Cu);
L_802E1B0: cyc -= 2; r0 = 0x3000F50u;
L_802E1B2: cyc -= 2; r9 = r0;
L_802E1B4: cyc -= 2; r1 = 0x66u; NZ(r1);
L_802E1B6: cyc -= 2; r1 = r1 + r9;
L_802E1B8: cyc -= 2; r10 = r1;
L_802E1BA: cyc -= 2; ADDS(r1, r2, r4);
L_802E1BC: cyc -= 2; r0 = rd8(r1 + 0);
L_802E1BE: cyc -= 2; CMP(r0, 0x0u);
L_802E1C0: cyc -= 2; if (fz) { pc = 0x802E26Au; goto out; }
L_802E1C2: cyc -= 2; SUBS(r0, r0, 0x1u);
L_802E1C4: cyc -= 2; w8(r1 + 0, r0);
L_802E1C6: cyc -= 2; { u32 v = r0; fc = (v >> 8) & 1; r0 = v << 24; NZ(r0); }
L_802E1C8: cyc -= 2; { u32 v = r0; fc = (v >> 23) & 1; r6 = v >> 24; NZ(r6); }
L_802E1CA: cyc -= 2; CMP(r6, 0x0u);
L_802E1CC: cyc -= 2; if (!fz) { pc = 0x802E270u; goto out; }
L_802E1CE: cyc -= 2; r1 = r8_;
L_802E1D0: cyc -= 2; r0 = ldr32(r1 + 60);
L_802E1D2: cyc -= 2; r1 = 0xCu; NZ(r1);
L_802E1D4: cyc -= 2; r2 = 0x0u; NZ(r2);
L_802E1D6: cyc -= 2; r14 = 0x80A11DAu;
L_802E1D8: cyc -= 2; { u32 t = r14 + 4078; r14 = 0x802E1DBu; pc = t & ~1u; goto out; }
L_802E1DA: cyc -= 2; r0 = 0x92u; NZ(r0);
L_802E1DC: cyc -= 2; { u32 v = r0; fc = (v >> 31) & 1; r0 = v << 1; NZ(r0); }
L_802E1DE: cyc -= 2; r14 = 0x80A21E2u;
L_802E1E0: cyc -= 2; { u32 t = r14 + 2206; r14 = 0x802E1E3u; pc = t & ~1u; goto out; }
L_802E1E2: cyc -= 2; CMP(r4, 0x5u);
L_802E1E4: cyc -= 2; if (!fz) { pc = 0x802E270u; goto out; }
L_802E1E6: cyc -= 2; ADDS(r0, r5, 0x0u);
L_802E1E8: cyc -= 2; ADDS(r0, r0, 0x79u);
L_802E1EA: cyc -= 2; r1 = rd8(r0 + 0);
L_802E1EC: cyc -= 2; r0 = 0x80u; NZ(r0);
L_802E1EE: cyc -= 2; r0 &= r1; NZ(r0);
L_802E1F0: cyc -= 2; CMP(r0, 0x0u);
L_802E1F2: cyc -= 2; if (!fz) { pc = 0x802E20Cu; goto out; }
L_802E1F4: cyc -= 2; r0 = 0xF0u; NZ(r0);
L_802E1F6: cyc -= 2; w16(r7 + 0, r0);
L_802E1F8: cyc -= 2; r1 = 0x0u; NZ(r1);
L_802E1FA: cyc -= 2; r14 = 0x80801FEu;
L_802E1FC: cyc -= 2; { u32 t = r14 + 326; r14 = 0x802E1FFu; pc = t & ~1u; goto out; }
L_802E1FE: cyc -= 2; { pc = 0x802E264u; goto out; }
    pc = 0x802E200u; goto out;
bad:
    cpu_fatal("entrada desconocida", pc);
out:
    SAVE(); G.pc = pc; G.cyc = cyc;
}

void rec_1322(void)
{
    REGS();
    switch (pc) {
    case 0x802E20Cu: goto L_802E20C;
    case 0x802E20Eu: goto L_802E20E;
    case 0x802E210u: goto L_802E210;
    case 0x802E212u: goto L_802E212;
    case 0x802E214u: goto L_802E214;
    case 0x802E216u: goto L_802E216;
    case 0x802E218u: goto L_802E218;
    case 0x802E21Au: goto L_802E21A;
    case 0x802E21Cu: goto L_802E21C;
    case 0x802E21Eu: goto L_802E21E;
    case 0x802E220u: goto L_802E220;
    case 0x802E222u: goto L_802E222;
    case 0x802E224u: goto L_802E224;
    case 0x802E226u: goto L_802E226;
    case 0x802E228u: goto L_802E228;
    case 0x802E22Au: goto L_802E22A;
    case 0x802E22Cu: goto L_802E22C;
    case 0x802E22Eu: goto L_802E22E;
    case 0x802E230u: goto L_802E230;
    case 0x802E232u: goto L_802E232;
    case 0x802E234u: goto L_802E234;
    case 0x802E236u: goto L_802E236;
    case 0x802E238u: goto L_802E238;
    case 0x802E23Au: goto L_802E23A;
    case 0x802E23Cu: goto L_802E23C;
    case 0x802E23Eu: goto L_802E23E;
    case 0x802E240u: goto L_802E240;
    case 0x802E242u: goto L_802E242;
    case 0x802E244u: goto L_802E244;
    case 0x802E246u: goto L_802E246;
    case 0x802E248u: goto L_802E248;
    case 0x802E24Au: goto L_802E24A;
    case 0x802E24Cu: goto L_802E24C;
    case 0x802E24Eu: goto L_802E24E;
    case 0x802E250u: goto L_802E250;
    case 0x802E252u: goto L_802E252;
    case 0x802E254u: goto L_802E254;
    case 0x802E256u: goto L_802E256;
    case 0x802E258u: goto L_802E258;
    case 0x802E25Au: goto L_802E25A;
    case 0x802E25Cu: goto L_802E25C;
    case 0x802E25Eu: goto L_802E25E;
    case 0x802E260u: goto L_802E260;
    case 0x802E262u: goto L_802E262;
    case 0x802E264u: goto L_802E264;
    case 0x802E266u: goto L_802E266;
    case 0x802E268u: goto L_802E268;
    case 0x802E26Au: goto L_802E26A;
    case 0x802E26Cu: goto L_802E26C;
    case 0x802E26Eu: goto L_802E26E;
    case 0x802E270u: goto L_802E270;
    case 0x802E272u: goto L_802E272;
    case 0x802E274u: goto L_802E274;
    case 0x802E276u: goto L_802E276;
    case 0x802E278u: goto L_802E278;
    case 0x802E27Au: goto L_802E27A;
    case 0x802E27Cu: goto L_802E27C;
    case 0x802E27Eu: goto L_802E27E;
    default: goto bad;
    }
L_802E20C: cyc -= 2; ADDS(r4, r7, 0x0u);
L_802E20E: cyc -= 2; w16(r4 + 0, r6);
L_802E210: cyc -= 2; r0 = 0x7Cu; NZ(r0);
L_802E212: cyc -= 2; ADDS(r0, r0, r5);
L_802E214: cyc -= 2; r8_ = r0;
L_802E216: cyc -= 2; ADDS(r6, r5, 0x0u);
L_802E218: cyc -= 2; ADDS(r6, r6, 0x74u);
L_802E21A: cyc -= 2; ADDS(r7, r5, 0x0u);
L_802E21C: cyc -= 2; ADDS(r7, r7, 0x75u);
L_802E21E: cyc -= 2; r3 = ldr16(r4 + 0);
L_802E220: cyc -= 2; ADDS(r0, r5, 0x0u);
L_802E222: cyc -= 2; r1 = 0x67u; NZ(r1);
L_802E224: cyc -= 2; r2 = 0x1u; NZ(r2);
L_802E226: cyc -= 2; r14 = 0x80A122Au;
L_802E228: cyc -= 2; { u32 t = r14 + 3962; r14 = 0x802E22Bu; pc = t & ~1u; goto out; }
L_802E22A: cyc -= 2; r0 = ldr16(r4 + 0);
L_802E22C: cyc -= 2; ADDS(r0, r0, 0x1u);
L_802E22E: cyc -= 2; w16(r4 + 0, r0);
L_802E230: cyc -= 2; { u32 v = r0; fc = (v >> 16) & 1; r0 = v << 16; NZ(r0); }
L_802E232: cyc -= 2; { u32 v = r0; fc = (v >> 15) & 1; r0 = v >> 16; NZ(r0); }
L_802E234: cyc -= 2; CMP(r0, 0x3u);
L_802E236: cyc -= 2; if (!fc || fz) { if (cyc <= 0) { pc = 0x802E21Eu; goto out; } goto L_802E21E; }
L_802E238: cyc -= 2; r0 = 0x0u; NZ(r0);
L_802E23A: cyc -= 2; w8(r6 + 0, r0);
L_802E23C: cyc -= 2; r0 = 0x10u; NZ(r0);
L_802E23E: cyc -= 2; w8(r7 + 0, r0);
L_802E240: cyc -= 2; r0 = 0xBu; NZ(r0);
L_802E242: cyc -= 2; r1 = r8_;
L_802E244: cyc -= 2; w16(r1 + 0, r0);
L_802E246: cyc -= 2; r1 = rd8(r6 + 0);
L_802E248: cyc -= 2; r0 = rd8(r7 + 0);
L_802E24A: cyc -= 2; { u32 v = r0; fc = (v >> 24) & 1; r0 = v << 8; NZ(r0); }
L_802E24C: cyc -= 2; r1 |= r0; NZ(r1);
L_802E24E: cyc -= 2; r0 = r9;
L_802E250: cyc -= 2; ADDS(r0, r0, 0x68u);
L_802E252: cyc -= 2; w16(r0 + 0, r1);
L_802E254: cyc -= 2; r0 = 0x90u; NZ(r0);
L_802E256: cyc -= 2; { u32 v = r0; fc = (v >> 30) & 1; r0 = v << 2; NZ(r0); }
L_802E258: cyc -= 2; r1 = r10;
L_802E25A: cyc -= 2; w16(r1 + 0, r0);
L_802E25C: cyc -= 2; r0 = 0x1Eu; NZ(r0);
L_802E25E: cyc -= 2; r1 = 0x0u; NZ(r1);
L_802E260: cyc -= 2; r14 = 0x8080264u;
L_802E262: cyc -= 2; { u32 t = r14 + 224; r14 = 0x802E265u; pc = t & ~1u; goto out; }
L_802E264: cyc -= 2; r0 = 0x5u; NZ(r0);
L_802E266: cyc -= 2; w8(r5 + 11, r0);
L_802E268: cyc -= 2; goto L_802E270;
L_802E26A: cyc -= 2; ADDS(r4, r4, 0x1u);
L_802E26C: cyc -= 2; CMP(r4, 0x5u);
L_802E26E: cyc -= 2; if (!fc || fz) { pc = 0x802E1BAu; goto out; }
L_802E270: cyc -= 2; ADDS(r0, r5, 0x0u);
L_802E272: cyc -= 2; r14 = 0x802E276u;
L_802E274: cyc -= 2; { u32 t = r14 + 546; r14 = 0x802E277u; pc = t & ~1u; goto out; }
L_802E276: cyc -= 2; { u32 ea = r13 & ~3u; r3 = rd32(ea); ea += 4; r4 = rd32(ea); ea += 4; r5 = rd32(ea); ea += 4; r13 = ea; }
L_802E278: cyc -= 2; r8_ = r3;
L_802E27A: cyc -= 2; r9 = r4;
L_802E27C: cyc -= 2; r10 = r5;
L_802E27E: cyc -= 2; { u32 ea = r13 & ~3u; r4 = rd32(ea); ea += 4; r5 = rd32(ea); ea += 4; r6 = rd32(ea); ea += 4; r7 = rd32(ea); ea += 4; pc = rd32(ea) & ~1u; ea += 4; r13 = ea; goto out; }
    pc = 0x802E280u; goto out;
bad:
    cpu_fatal("entrada desconocida", pc);
out:
    SAVE(); G.pc = pc; G.cyc = cyc;
}

void rec_1323(void)
{
    REGS();
    switch (pc) {
    case 0x802E280u: goto L_802E280;
    case 0x802E282u: goto L_802E282;
    case 0x802E284u: goto L_802E284;
    case 0x802E286u: goto L_802E286;
    case 0x802E288u: goto L_802E288;
    case 0x802E28Au: goto L_802E28A;
    case 0x802E28Cu: goto L_802E28C;
    case 0x802E28Eu: goto L_802E28E;
    case 0x802E290u: goto L_802E290;
    case 0x802E292u: goto L_802E292;
    case 0x802E294u: goto L_802E294;
    case 0x802E296u: goto L_802E296;
    case 0x802E298u: goto L_802E298;
    case 0x802E29Au: goto L_802E29A;
    case 0x802E29Cu: goto L_802E29C;
    case 0x802E29Eu: goto L_802E29E;
    case 0x802E2A0u: goto L_802E2A0;
    case 0x802E2A2u: goto L_802E2A2;
    case 0x802E2A4u: goto L_802E2A4;
    case 0x802E2A6u: goto L_802E2A6;
    case 0x802E2A8u: goto L_802E2A8;
    case 0x802E2AAu: goto L_802E2AA;
    case 0x802E2ACu: goto L_802E2AC;
    case 0x802E2AEu: goto L_802E2AE;
    case 0x802E2B0u: goto L_802E2B0;
    case 0x802E2B2u: goto L_802E2B2;
    case 0x802E2B4u: goto L_802E2B4;
    case 0x802E2B6u: goto L_802E2B6;
    case 0x802E2B8u: goto L_802E2B8;
    case 0x802E2BAu: goto L_802E2BA;
    case 0x802E2BCu: goto L_802E2BC;
    case 0x802E2BEu: goto L_802E2BE;
    case 0x802E2C0u: goto L_802E2C0;
    case 0x802E2C2u: goto L_802E2C2;
    case 0x802E2C4u: goto L_802E2C4;
    case 0x802E2C6u: goto L_802E2C6;
    case 0x802E2C8u: goto L_802E2C8;
    case 0x802E2CAu: goto L_802E2CA;
    case 0x802E2CCu: goto L_802E2CC;
    case 0x802E2CEu: goto L_802E2CE;
    case 0x802E2D0u: goto L_802E2D0;
    case 0x802E2D2u: goto L_802E2D2;
    case 0x802E2D4u: goto L_802E2D4;
    case 0x802E2D6u: goto L_802E2D6;
    case 0x802E2D8u: goto L_802E2D8;
    case 0x802E2DAu: goto L_802E2DA;
    case 0x802E2DCu: goto L_802E2DC;
    case 0x802E2DEu: goto L_802E2DE;
    case 0x802E2E0u: goto L_802E2E0;
    case 0x802E2E2u: goto L_802E2E2;
    case 0x802E2E4u: goto L_802E2E4;
    case 0x802E2E6u: goto L_802E2E6;
    case 0x802E2E8u: goto L_802E2E8;
    case 0x802E2EAu: goto L_802E2EA;
    case 0x802E2ECu: goto L_802E2EC;
    case 0x802E2EEu: goto L_802E2EE;
    case 0x802E2F0u: goto L_802E2F0;
    case 0x802E2F2u: goto L_802E2F2;
    case 0x802E2F4u: goto L_802E2F4;
    case 0x802E2F6u: goto L_802E2F6;
    case 0x802E2F8u: goto L_802E2F8;
    case 0x802E2FAu: goto L_802E2FA;
    case 0x802E2FCu: goto L_802E2FC;
    case 0x802E2FEu: goto L_802E2FE;
    case 0x802E300u: goto L_802E300;
    case 0x802E302u: goto L_802E302;
    case 0x802E304u: goto L_802E304;
    case 0x802E306u: goto L_802E306;
    case 0x802E308u: goto L_802E308;
    case 0x802E30Au: goto L_802E30A;
    case 0x802E30Cu: goto L_802E30C;
    case 0x802E30Eu: goto L_802E30E;
    case 0x802E310u: goto L_802E310;
    case 0x802E312u: goto L_802E312;
    case 0x802E314u: goto L_802E314;
    case 0x802E316u: goto L_802E316;
    case 0x802E318u: goto L_802E318;
    case 0x802E31Au: goto L_802E31A;
    case 0x802E31Cu: goto L_802E31C;
    case 0x802E31Eu: goto L_802E31E;
    default: goto bad;
    }
L_802E280: cyc -= 2; { r13 -= 16; u32 ea = r13 & ~3u; w32(ea, r4); ea += 4; w32(ea, r5); ea += 4; w32(ea, r6); ea += 4; w32(ea, r14); ea += 4; }
L_802E282: cyc -= 2; ADDS(r4, r0, 0x0u);
L_802E284: cyc -= 2; ADDS(r0, r0, 0x79u);
L_802E286: cyc -= 2; r1 = rd8(r0 + 0);
L_802E288: cyc -= 2; r0 = 0x80u; NZ(r0);
L_802E28A: cyc -= 2; r0 &= r1; NZ(r0);
L_802E28C: cyc -= 2; CMP(r0, 0x0u);
L_802E28E: cyc -= 2; if (!fz) goto L_802E29E;
L_802E290: cyc -= 2; ADDS(r1, r4, 0x0u);
L_802E292: cyc -= 2; ADDS(r1, r1, 0x7Cu);
L_802E294: cyc -= 2; r0 = ldr16(r1 + 0);
L_802E296: cyc -= 2; SUBS(r0, r0, 0x1u);
L_802E298: cyc -= 2; w16(r1 + 0, r0);
L_802E29A: cyc -= 2; ADDS(r5, r1, 0x0u);
L_802E29C: cyc -= 2; goto L_802E2DE;
L_802E29E: cyc -= 2; ADDS(r1, r4, 0x0u);
L_802E2A0: cyc -= 2; ADDS(r1, r1, 0x74u);
L_802E2A2: cyc -= 2; r0 = rd8(r1 + 0);
L_802E2A4: cyc -= 2; ADDS(r5, r4, 0x0u);
L_802E2A6: cyc -= 2; ADDS(r5, r5, 0x7Cu);
L_802E2A8: cyc -= 2; CMP(r0, 0x10u);
L_802E2AA: cyc -= 2; if (fz) goto L_802E2DE;
L_802E2AC: cyc -= 2; r0 = ldr16(r5 + 0);
L_802E2AE: cyc -= 2; CMP(r0, 0x0u);
L_802E2B0: cyc -= 2; if (fz) goto L_802E2E4;
L_802E2B2: cyc -= 2; SUBS(r0, r0, 0x1u);
L_802E2B4: cyc -= 2; w16(r5 + 0, r0);
L_802E2B6: cyc -= 2; { u32 v = r0; fc = (v >> 16) & 1; r0 = v << 16; NZ(r0); }
L_802E2B8: cyc -= 2; CMP(r0, 0x0u);
L_802E2BA: cyc -= 2; if (!fz) { pc = 0x802E38Cu; goto out; }
L_802E2BC: cyc -= 2; r0 = 0xBu; NZ(r0);
L_802E2BE: cyc -= 2; w16(r5 + 0, r0);
L_802E2C0: cyc -= 2; ADDS(r3, r4, 0x0u);
L_802E2C2: cyc -= 2; ADDS(r3, r3, 0x75u);
L_802E2C4: cyc -= 2; r0 = rd8(r3 + 0);
L_802E2C6: cyc -= 2; SUBS(r0, r0, 0x1u);
L_802E2C8: cyc -= 2; w8(r3 + 0, r0);
L_802E2CA: cyc -= 2; r0 = rd8(r1 + 0);
L_802E2CC: cyc -= 2; ADDS(r0, r0, 0x1u);
L_802E2CE: cyc -= 2; w8(r1 + 0, r0);
L_802E2D0: cyc -= 2; r2 = 0x3000F50u;
L_802E2D2: cyc -= 2; r1 = rd8(r1 + 0);
L_802E2D4: cyc -= 2; r0 = rd8(r3 + 0);
L_802E2D6: cyc -= 2; { u32 v = r0; fc = (v >> 24) & 1; r0 = v << 8; NZ(r0); }
L_802E2D8: cyc -= 2; r1 |= r0; NZ(r1);
L_802E2DA: cyc -= 2; ADDS(r2, r2, 0x68u);
L_802E2DC: cyc -= 2; w16(r2 + 0, r1);
L_802E2DE: cyc -= 2; r0 = ldr16(r5 + 0);
L_802E2E0: cyc -= 2; CMP(r0, 0x0u);
L_802E2E2: cyc -= 2; if (!fz) { pc = 0x802E38Cu; goto out; }
L_802E2E4: cyc -= 2; ADDS(r2, r4, 0x0u);
L_802E2E6: cyc -= 2; ADDS(r2, r2, 0x79u);
L_802E2E8: cyc -= 2; r1 = rd8(r2 + 0);
L_802E2EA: cyc -= 2; r0 = 0x80u; NZ(r0);
L_802E2EC: cyc -= 2; r0 &= r1; NZ(r0);
L_802E2EE: cyc -= 2; CMP(r0, 0x0u);
L_802E2F0: cyc -= 2; if (fz) { pc = 0x802E324u; goto out; }
L_802E2F2: cyc -= 2; ADDS(r3, r4, 0x0u);
L_802E2F4: cyc -= 2; ADDS(r3, r3, 0x75u);
L_802E2F6: cyc -= 2; r0 = rd8(r3 + 0);
L_802E2F8: cyc -= 2; CMP(r0, 0x10u);
L_802E2FA: cyc -= 2; if (fz) { pc = 0x802E324u; goto out; }
L_802E2FC: cyc -= 2; r0 = 0xBu; NZ(r0);
L_802E2FE: cyc -= 2; w16(r5 + 0, r0);
L_802E300: cyc -= 2; r0 = rd8(r3 + 0);
L_802E302: cyc -= 2; ADDS(r0, r0, 0x1u);
L_802E304: cyc -= 2; w8(r3 + 0, r0);
L_802E306: cyc -= 2; ADDS(r1, r4, 0x0u);
L_802E308: cyc -= 2; ADDS(r1, r1, 0x74u);
L_802E30A: cyc -= 2; r0 = rd8(r1 + 0);
L_802E30C: cyc -= 2; SUBS(r0, r0, 0x1u);
L_802E30E: cyc -= 2; w8(r1 + 0, r0);
L_802E310: cyc -= 2; r2 = 0x3000F50u;
L_802E312: cyc -= 2; r1 = rd8(r1 + 0);
L_802E314: cyc -= 2; r0 = rd8(r3 + 0);
L_802E316: cyc -= 2; { u32 v = r0; fc = (v >> 24) & 1; r0 = v << 8; NZ(r0); }
L_802E318: cyc -= 2; r1 |= r0; NZ(r1);
L_802E31A: cyc -= 2; ADDS(r2, r2, 0x68u);
L_802E31C: cyc -= 2; w16(r2 + 0, r1);
L_802E31E: cyc -= 2; { pc = 0x802E3A8u; goto out; }
    pc = 0x802E320u; goto out;
bad:
    cpu_fatal("entrada desconocida", pc);
out:
    SAVE(); G.pc = pc; G.cyc = cyc;
}

void rec_1324(void)
{
    REGS();
    switch (pc) {
    case 0x802E324u: goto L_802E324;
    case 0x802E326u: goto L_802E326;
    case 0x802E328u: goto L_802E328;
    case 0x802E32Au: goto L_802E32A;
    case 0x802E32Cu: goto L_802E32C;
    case 0x802E32Eu: goto L_802E32E;
    case 0x802E330u: goto L_802E330;
    case 0x802E332u: goto L_802E332;
    case 0x802E334u: goto L_802E334;
    case 0x802E336u: goto L_802E336;
    case 0x802E338u: goto L_802E338;
    case 0x802E33Au: goto L_802E33A;
    case 0x802E33Cu: goto L_802E33C;
    case 0x802E33Eu: goto L_802E33E;
    case 0x802E340u: goto L_802E340;
    case 0x802E342u: goto L_802E342;
    case 0x802E344u: goto L_802E344;
    case 0x802E346u: goto L_802E346;
    case 0x802E348u: goto L_802E348;
    case 0x802E34Au: goto L_802E34A;
    case 0x802E34Cu: goto L_802E34C;
    case 0x802E34Eu: goto L_802E34E;
    case 0x802E350u: goto L_802E350;
    case 0x802E352u: goto L_802E352;
    case 0x802E354u: goto L_802E354;
    case 0x802E356u: goto L_802E356;
    case 0x802E358u: goto L_802E358;
    case 0x802E35Au: goto L_802E35A;
    case 0x802E35Cu: goto L_802E35C;
    case 0x802E35Eu: goto L_802E35E;
    case 0x802E360u: goto L_802E360;
    case 0x802E362u: goto L_802E362;
    case 0x802E364u: goto L_802E364;
    case 0x802E366u: goto L_802E366;
    case 0x802E368u: goto L_802E368;
    case 0x802E36Au: goto L_802E36A;
    case 0x802E36Cu: goto L_802E36C;
    case 0x802E36Eu: goto L_802E36E;
    case 0x802E370u: goto L_802E370;
    case 0x802E372u: goto L_802E372;
    case 0x802E374u: goto L_802E374;
    case 0x802E376u: goto L_802E376;
    case 0x802E378u: goto L_802E378;
    case 0x802E37Au: goto L_802E37A;
    case 0x802E37Cu: goto L_802E37C;
    case 0x802E37Eu: goto L_802E37E;
    case 0x802E380u: goto L_802E380;
    case 0x802E382u: goto L_802E382;
    case 0x802E384u: goto L_802E384;
    case 0x802E386u: goto L_802E386;
    default: goto bad;
    }
L_802E324: cyc -= 2; r1 = rd8(r2 + 0);
L_802E326: cyc -= 2; r0 = 0x7Fu; NZ(r0);
L_802E328: cyc -= 2; r0 &= r1; NZ(r0);
L_802E32A: cyc -= 2; w8(r2 + 0, r0);
L_802E32C: cyc -= 2; ADDS(r0, r4, 0x0u);
L_802E32E: cyc -= 2; ADDS(r0, r0, 0x84u);
L_802E330: cyc -= 2; r5 = ldr32(r0 + 0);
L_802E332: cyc -= 2; r1 = 0x3001160u;
L_802E334: cyc -= 2; ADDS(r0, r4, 0x0u);
L_802E336: cyc -= 2; r14 = 0x800433Au;
L_802E338: cyc -= 2; { u32 t = r14 + 802; r14 = 0x802E33Bu; pc = t & ~1u; goto out; }
L_802E33A: cyc -= 2; r14 = 0x806E33Eu;
L_802E33C: cyc -= 2; { u32 t = r14 + 3238; r14 = 0x802E33Fu; pc = t & ~1u; goto out; }
L_802E33E: cyc -= 2; { u32 v = r0; fc = (v >> 29) & 1; r0 = v << 3; NZ(r0); }
L_802E340: cyc -= 2; r2 = 0x0u; NZ(r2);
L_802E342: cyc -= 2; ADDS(r6, r4, 0x0u);
L_802E344: cyc -= 2; ADDS(r6, r6, 0x80u);
L_802E346: cyc -= 2; r3 = 0x0u; NZ(r3);
L_802E348: cyc -= 2; ADDS(r1, r5, 0x0u);
L_802E34A: cyc -= 2; w16(r1 + 24, r3);
L_802E34C: cyc -= 2; w8(r1 + 1, r0);
L_802E34E: cyc -= 2; ADDS(r1, r1, 0x4u);
L_802E350: cyc -= 2; ADDS(r2, r2, 0x1u);
L_802E352: cyc -= 2; CMP(r2, 0x5u);
L_802E354: cyc -= 2; if (!fc || fz) { if (cyc <= 0) { pc = 0x802E34Au; goto out; } goto L_802E34A; }
L_802E356: cyc -= 2; r1 = 0x0u; NZ(r1);
L_802E358: cyc -= 2; r0 = 0x5u; NZ(r0);
L_802E35A: cyc -= 2; w8(r4 + 13, r0);
L_802E35C: cyc -= 2; w8(r4 + 11, r1);
L_802E35E: cyc -= 2; w8(r6 + 0, r1);
L_802E360: cyc -= 2; ADDS(r0, r4, 0x0u);
L_802E362: cyc -= 2; r1 = 0x4Du; NZ(r1);
L_802E364: cyc -= 2; r14 = 0x8003368u;
L_802E366: cyc -= 2; { u32 t = r14 + 3984; r14 = 0x802E369u; pc = t & ~1u; goto out; }
L_802E368: cyc -= 2; r0 = 0x24u; NZ(r0);
L_802E36A: cyc -= 2; r1 = 0x5u; NZ(r1);
L_802E36C: cyc -= 2; r14 = 0x804A370u;
L_802E36E: cyc -= 2; { u32 t = r14 + 1036; r14 = 0x802E371u; pc = t & ~1u; goto out; }
L_802E370: cyc -= 2; w32(r4 + 84, r0);
L_802E372: cyc -= 2; CMP(r0, 0x0u);
L_802E374: cyc -= 2; if (fz) goto L_802E380;
L_802E376: cyc -= 2; w32(r0 + 80, r4);
L_802E378: cyc -= 2; r0 = ldr32(r4 + 84);
L_802E37A: cyc -= 2; w32(r5 + 56, r0);
L_802E37C: cyc -= 2; ADDS(r0, r0, 0x84u);
L_802E37E: cyc -= 2; w32(r0 + 0, r5);
L_802E380: cyc -= 2; r1 = ldr32(r5 + 80);
L_802E382: cyc -= 2; r0 = 0x18u; NZ(r0);
L_802E384: cyc -= 2; w8(r1 + 14, r0);
L_802E386: cyc -= 2; { pc = 0x802E3A2u; goto out; }
    pc = 0x802E388u; goto out;
bad:
    cpu_fatal("entrada desconocida", pc);
out:
    SAVE(); G.pc = pc; G.cyc = cyc;
}

void rec_1325(void)
{
    REGS();
    switch (pc) {
    case 0x802E38Cu: goto L_802E38C;
    case 0x802E38Eu: goto L_802E38E;
    case 0x802E390u: goto L_802E390;
    case 0x802E392u: goto L_802E392;
    case 0x802E394u: goto L_802E394;
    case 0x802E396u: goto L_802E396;
    case 0x802E398u: goto L_802E398;
    case 0x802E39Au: goto L_802E39A;
    case 0x802E39Cu: goto L_802E39C;
    case 0x802E39Eu: goto L_802E39E;
    case 0x802E3A0u: goto L_802E3A0;
    case 0x802E3A2u: goto L_802E3A2;
    case 0x802E3A4u: goto L_802E3A4;
    case 0x802E3A6u: goto L_802E3A6;
    case 0x802E3A8u: goto L_802E3A8;
    default: goto bad;
    }
L_802E38C: cyc -= 2; r0 = 0x30010A0u;
L_802E38E: cyc -= 2; r0 = ldr32(r0 + 0);
L_802E390: cyc -= 2; r1 = 0xFu; NZ(r1);
L_802E392: cyc -= 2; r0 &= r1; NZ(r0);
L_802E394: cyc -= 2; CMP(r0, 0x0u);
L_802E396: cyc -= 2; if (!fz) goto L_802E3A2;
L_802E398: cyc -= 2; ADDS(r0, r4, 0x0u);
L_802E39A: cyc -= 2; r1 = 0xAu; NZ(r1);
L_802E39C: cyc -= 2; r2 = 0x3u; NZ(r2);
L_802E39E: cyc -= 2; r14 = 0x804A3A2u;
L_802E3A0: cyc -= 2; { u32 t = r14 + 774; r14 = 0x802E3A3u; pc = t & ~1u; goto out; }
L_802E3A2: cyc -= 2; ADDS(r0, r4, 0x0u);
L_802E3A4: cyc -= 2; r14 = 0x802E3A8u;
L_802E3A6: cyc -= 2; { u32 t = r14 + 240; r14 = 0x802E3A9u; pc = t & ~1u; goto out; }
L_802E3A8: cyc -= 2; { u32 ea = r13 & ~3u; r4 = rd32(ea); ea += 4; r5 = rd32(ea); ea += 4; r6 = rd32(ea); ea += 4; pc = rd32(ea) & ~1u; ea += 4; r13 = ea; goto out; }
    pc = 0x802E3AAu; goto out;
bad:
    cpu_fatal("entrada desconocida", pc);
out:
    SAVE(); G.pc = pc; G.cyc = cyc;
}

void rec_1326(void)
{
    REGS();
    switch (pc) {
    case 0x802E3B0u: goto L_802E3B0;
    case 0x802E3B2u: goto L_802E3B2;
    case 0x802E3B4u: goto L_802E3B4;
    case 0x802E3B6u: goto L_802E3B6;
    case 0x802E3B8u: goto L_802E3B8;
    case 0x802E3BAu: goto L_802E3BA;
    case 0x802E3BCu: goto L_802E3BC;
    case 0x802E3BEu: goto L_802E3BE;
    case 0x802E3C0u: goto L_802E3C0;
    default: goto bad;
    }
L_802E3B0: cyc -= 2; { r13 -= 4; u32 ea = r13 & ~3u; w32(ea, r14); ea += 4; }
L_802E3B2: cyc -= 2; r2 = 0x80CCF74u;
L_802E3B4: cyc -= 2; r1 = rd8(r0 + 11);
L_802E3B6: cyc -= 2; { u32 v = r1; fc = (v >> 30) & 1; r1 = v << 2; NZ(r1); }
L_802E3B8: cyc -= 2; ADDS(r1, r1, r2);
L_802E3BA: cyc -= 2; r1 = ldr32(r1 + 0);
L_802E3BC: cyc -= 2; r14 = 0x80003C0u;
L_802E3BE: cyc -= 2; { u32 t = r14 + 2940; r14 = 0x802E3C1u; pc = t & ~1u; goto out; }
L_802E3C0: cyc -= 2; { u32 ea = r13 & ~3u; pc = rd32(ea) & ~1u; ea += 4; r13 = ea; goto out; }
    pc = 0x802E3C2u; goto out;
bad:
    cpu_fatal("entrada desconocida", pc);
out:
    SAVE(); G.pc = pc; G.cyc = cyc;
}

void rec_1327(void)
{
    REGS();
    switch (pc) {
    case 0x802E3C8u: goto L_802E3C8;
    case 0x802E3CAu: goto L_802E3CA;
    case 0x802E3CCu: goto L_802E3CC;
    case 0x802E3CEu: goto L_802E3CE;
    case 0x802E3D0u: goto L_802E3D0;
    case 0x802E3D2u: goto L_802E3D2;
    case 0x802E3D4u: goto L_802E3D4;
    case 0x802E3D6u: goto L_802E3D6;
    case 0x802E3D8u: goto L_802E3D8;
    case 0x802E3DAu: goto L_802E3DA;
    case 0x802E3DCu: goto L_802E3DC;
    case 0x802E3DEu: goto L_802E3DE;
    case 0x802E3E0u: goto L_802E3E0;
    case 0x802E3E2u: goto L_802E3E2;
    case 0x802E3E4u: goto L_802E3E4;
    case 0x802E3E6u: goto L_802E3E6;
    case 0x802E3E8u: goto L_802E3E8;
    case 0x802E3EAu: goto L_802E3EA;
    case 0x802E3ECu: goto L_802E3EC;
    case 0x802E3EEu: goto L_802E3EE;
    case 0x802E3F0u: goto L_802E3F0;
    case 0x802E3F2u: goto L_802E3F2;
    case 0x802E3F4u: goto L_802E3F4;
    case 0x802E3F6u: goto L_802E3F6;
    case 0x802E3F8u: goto L_802E3F8;
    case 0x802E3FAu: goto L_802E3FA;
    case 0x802E3FCu: goto L_802E3FC;
    case 0x802E3FEu: goto L_802E3FE;
    case 0x802E400u: goto L_802E400;
    case 0x802E402u: goto L_802E402;
    case 0x802E404u: goto L_802E404;
    case 0x802E406u: goto L_802E406;
    case 0x802E408u: goto L_802E408;
    case 0x802E40Au: goto L_802E40A;
    case 0x802E40Cu: goto L_802E40C;
    case 0x802E40Eu: goto L_802E40E;
    case 0x802E410u: goto L_802E410;
    case 0x802E412u: goto L_802E412;
    case 0x802E414u: goto L_802E414;
    case 0x802E416u: goto L_802E416;
    case 0x802E418u: goto L_802E418;
    case 0x802E41Au: goto L_802E41A;
    case 0x802E41Cu: goto L_802E41C;
    case 0x802E41Eu: goto L_802E41E;
    case 0x802E420u: goto L_802E420;
    case 0x802E422u: goto L_802E422;
    case 0x802E424u: goto L_802E424;
    case 0x802E426u: goto L_802E426;
    case 0x802E428u: goto L_802E428;
    case 0x802E42Au: goto L_802E42A;
    case 0x802E42Cu: goto L_802E42C;
    case 0x802E42Eu: goto L_802E42E;
    case 0x802E430u: goto L_802E430;
    case 0x802E432u: goto L_802E432;
    case 0x802E434u: goto L_802E434;
    case 0x802E436u: goto L_802E436;
    case 0x802E438u: goto L_802E438;
    case 0x802E43Au: goto L_802E43A;
    case 0x802E43Cu: goto L_802E43C;
    default: goto bad;
    }
L_802E3C8: cyc -= 2; { r13 -= 20; u32 ea = r13 & ~3u; w32(ea, r4); ea += 4; w32(ea, r5); ea += 4; w32(ea, r6); ea += 4; w32(ea, r7); ea += 4; w32(ea, r14); ea += 4; }
L_802E3CA: cyc -= 2; ADDS(r7, r0, 0x0u);
L_802E3CC: cyc -= 2; ADDS(r0, r0, 0x84u);
L_802E3CE: cyc -= 2; r6 = ldr32(r0 + 0);
L_802E3D0: cyc -= 2; r5 = 0x5u; NZ(r5);
L_802E3D2: cyc -= 2; ADDS(r0, r6, 0x0u);
L_802E3D4: cyc -= 2; ADDS(r0, r0, 0x30u);
L_802E3D6: cyc -= 2; ADDS(r4, r0, r5);
L_802E3D8: cyc -= 2; r0 = rd8(r4 + 0);
L_802E3DA: cyc -= 2; CMP(r0, 0x0u);
L_802E3DC: cyc -= 2; if (!fz) goto L_802E3EE;
L_802E3DE: cyc -= 2; r0 = ldr32(r6 + 60);
L_802E3E0: cyc -= 2; r1 = 0xCu; NZ(r1);
L_802E3E2: cyc -= 2; r2 = 0x0u; NZ(r2);
L_802E3E4: cyc -= 2; r14 = 0x80A13E8u;
L_802E3E6: cyc -= 2; { u32 t = r14 + 3552; r14 = 0x802E3E9u; pc = t & ~1u; goto out; }
L_802E3E8: cyc -= 2; r0 = 0x7Du; NZ(r0);
L_802E3EA: cyc -= 2; r14 = 0x80A23EEu;
L_802E3EC: cyc -= 2; { u32 t = r14 + 1682; r14 = 0x802E3EFu; pc = t & ~1u; goto out; }
L_802E3EE: cyc -= 2; r0 = rd8(r4 + 0);
L_802E3F0: cyc -= 2; CMP(r0, 0xAu);
L_802E3F2: cyc -= 2; if (fz) goto L_802E40A;
L_802E3F4: cyc -= 2; ADDS(r0, r0, 0x1u);
L_802E3F6: cyc -= 2; w8(r4 + 0, r0);
L_802E3F8: cyc -= 2; { u32 v = r0; fc = (v >> 8) & 1; r0 = v << 24; NZ(r0); }
L_802E3FA: cyc -= 2; { u32 v = r0; fc = (v >> 23) & 1; r0 = v >> 24; NZ(r0); }
L_802E3FC: cyc -= 2; CMP(r0, 0xAu);
L_802E3FE: cyc -= 2; if (!fz) goto L_802E410;
L_802E400: cyc -= 2; CMP(r5, 0x0u);
L_802E402: cyc -= 2; if (!fz) goto L_802E410;
L_802E404: cyc -= 2; r0 = 0x1u; NZ(r0);
L_802E406: cyc -= 2; w8(r7 + 11, r0);
L_802E408: cyc -= 2; goto L_802E410;
L_802E40A: cyc -= 2; SUBS(r5, r5, 0x1u);
L_802E40C: cyc -= 2; CMP(r5, 0x0u);
L_802E40E: cyc -= 2; if (fn == fv) { if (cyc <= 0) { pc = 0x802E3D2u; goto out; } goto L_802E3D2; }
L_802E410: cyc -= 2; ADDS(r0, r6, 0x0u);
L_802E412: cyc -= 2; ADDS(r0, r0, 0x2Du);
L_802E414: cyc -= 2; r0 = rd8(r0 + 0);
L_802E416: cyc -= 2; CMP(r0, 0x9u);
L_802E418: cyc -= 2; if (fc && !fz) goto L_802E426;
L_802E41A: cyc -= 2; ADDS(r0, r6, 0x0u);
L_802E41C: cyc -= 2; r1 = 0x5u; NZ(r1);
L_802E41E: cyc -= 2; r2 = 0x40u; NZ(r2);
L_802E420: cyc -= 2; r3 = 0x3u; NZ(r3);
L_802E422: cyc -= 2; r14 = 0x802E426u;
L_802E424: cyc -= 2; { u32 t = r14 + 1474; r14 = 0x802E427u; pc = t & ~1u; goto out; }
L_802E426: cyc -= 2; ADDS(r0, r7, 0x0u);
L_802E428: cyc -= 2; r14 = 0x800342Cu;
L_802E42A: cyc -= 2; { u32 t = r14 + 3808; r14 = 0x802E42Du; pc = t & ~1u; goto out; }
L_802E42C: cyc -= 2; ADDS(r0, r7, 0x0u);
L_802E42E: cyc -= 2; ADDS(r0, r0, 0x84u);
L_802E430: cyc -= 2; r0 = ldr32(r0 + 0);
L_802E432: cyc -= 2; r14 = 0x802E436u;
L_802E434: cyc -= 2; { u32 t = r14 + 690; r14 = 0x802E437u; pc = t & ~1u; goto out; }
L_802E436: cyc -= 2; ADDS(r0, r7, 0x0u);
L_802E438: cyc -= 2; r14 = 0x802E43Cu;
L_802E43A: cyc -= 2; { u32 t = r14 + 92; r14 = 0x802E43Du; pc = t & ~1u; goto out; }
L_802E43C: cyc -= 2; { u32 ea = r13 & ~3u; r4 = rd32(ea); ea += 4; r5 = rd32(ea); ea += 4; r6 = rd32(ea); ea += 4; r7 = rd32(ea); ea += 4; pc = rd32(ea) & ~1u; ea += 4; r13 = ea; goto out; }
    pc = 0x802E43Eu; goto out;
bad:
    cpu_fatal("entrada desconocida", pc);
out:
    SAVE(); G.pc = pc; G.cyc = cyc;
}

void rec_1328(void)
{
    REGS();
    switch (pc) {
    case 0x802E440u: goto L_802E440;
    case 0x802E442u: goto L_802E442;
    case 0x802E444u: goto L_802E444;
    case 0x802E446u: goto L_802E446;
    case 0x802E448u: goto L_802E448;
    case 0x802E44Au: goto L_802E44A;
    case 0x802E44Cu: goto L_802E44C;
    case 0x802E44Eu: goto L_802E44E;
    case 0x802E450u: goto L_802E450;
    case 0x802E452u: goto L_802E452;
    case 0x802E454u: goto L_802E454;
    case 0x802E456u: goto L_802E456;
    case 0x802E458u: goto L_802E458;
    case 0x802E45Au: goto L_802E45A;
    case 0x802E45Cu: goto L_802E45C;
    case 0x802E45Eu: goto L_802E45E;
    case 0x802E460u: goto L_802E460;
    case 0x802E462u: goto L_802E462;
    case 0x802E464u: goto L_802E464;
    case 0x802E466u: goto L_802E466;
    case 0x802E468u: goto L_802E468;
    case 0x802E46Au: goto L_802E46A;
    case 0x802E46Cu: goto L_802E46C;
    case 0x802E46Eu: goto L_802E46E;
    case 0x802E470u: goto L_802E470;
    case 0x802E472u: goto L_802E472;
    case 0x802E474u: goto L_802E474;
    case 0x802E476u: goto L_802E476;
    case 0x802E478u: goto L_802E478;
    case 0x802E47Au: goto L_802E47A;
    case 0x802E47Cu: goto L_802E47C;
    case 0x802E47Eu: goto L_802E47E;
    case 0x802E480u: goto L_802E480;
    case 0x802E482u: goto L_802E482;
    case 0x802E484u: goto L_802E484;
    case 0x802E486u: goto L_802E486;
    case 0x802E488u: goto L_802E488;
    case 0x802E48Au: goto L_802E48A;
    case 0x802E48Cu: goto L_802E48C;
    case 0x802E48Eu: goto L_802E48E;
    case 0x802E490u: goto L_802E490;
    case 0x802E492u: goto L_802E492;
    case 0x802E494u: goto L_802E494;
    case 0x802E496u: goto L_802E496;
    default: goto bad;
    }
L_802E440: cyc -= 2; { r13 -= 8; u32 ea = r13 & ~3u; w32(ea, r4); ea += 4; w32(ea, r14); ea += 4; }
L_802E442: cyc -= 2; ADDS(r4, r0, 0x0u);
L_802E444: cyc -= 2; r14 = 0x8003448u;
L_802E446: cyc -= 2; { u32 t = r14 + 3780; r14 = 0x802E449u; pc = t & ~1u; goto out; }
L_802E448: cyc -= 2; ADDS(r0, r4, 0x0u);
L_802E44A: cyc -= 2; ADDS(r0, r0, 0x5Au);
L_802E44C: cyc -= 2; r1 = rd8(r0 + 0);
L_802E44E: cyc -= 2; r0 = 0x80u; NZ(r0);
L_802E450: cyc -= 2; r0 &= r1; NZ(r0);
L_802E452: cyc -= 2; CMP(r0, 0x0u);
L_802E454: cyc -= 2; if (fz) goto L_802E490;
L_802E456: cyc -= 2; r0 = rd8(r4 + 12);
L_802E458: cyc -= 2; CMP(r0, 0x2u);
L_802E45A: cyc -= 2; if (fz) goto L_802E48A;
L_802E45C: cyc -= 2; ADDS(r0, r4, 0x0u);
L_802E45E: cyc -= 2; ADDS(r0, r0, 0x74u);
L_802E460: cyc -= 2; r2 = 0x0u; NZ(r2);
L_802E462: cyc -= 2; w8(r0 + 0, r2);
L_802E464: cyc -= 2; ADDS(r1, r4, 0x0u);
L_802E466: cyc -= 2; ADDS(r1, r1, 0x75u);
L_802E468: cyc -= 2; r0 = 0x8u; NZ(r0);
L_802E46A: cyc -= 2; w8(r1 + 0, r0);
L_802E46C: cyc -= 2; ADDS(r0, r4, 0x0u);
L_802E46E: cyc -= 2; ADDS(r0, r0, 0x79u);
L_802E470: cyc -= 2; r0 = rd8(r0 + 0);
L_802E472: cyc -= 2; CMP(r0, 0x0u);
L_802E474: cyc -= 2; if (fz) goto L_802E482;
L_802E476: cyc -= 2; ADDS(r0, r4, 0x0u);
L_802E478: cyc -= 2; ADDS(r0, r0, 0x76u);
L_802E47A: cyc -= 2; w8(r0 + 0, r2);
L_802E47C: cyc -= 2; ADDS(r1, r1, 0x2u);
L_802E47E: cyc -= 2; r0 = 0x3u; NZ(r0);
L_802E480: cyc -= 2; w8(r1 + 0, r0);
L_802E482: cyc -= 2; ADDS(r0, r4, 0x0u);
L_802E484: cyc -= 2; r14 = 0x802E488u;
L_802E486: cyc -= 2; { u32 t = r14 + 1724; r14 = 0x802E489u; pc = t & ~1u; goto out; }
L_802E488: cyc -= 2; goto L_802E490;
L_802E48A: cyc -= 2; r0 = rd8(r4 + 11);
L_802E48C: cyc -= 2; ADDS(r0, r0, 0x1u);
L_802E48E: cyc -= 2; w8(r4 + 11, r0);
L_802E490: cyc -= 2; ADDS(r0, r4, 0x0u);
L_802E492: cyc -= 2; r14 = 0x802E496u;
L_802E494: cyc -= 2; { u32 t = r14 + 2; r14 = 0x802E497u; pc = t & ~1u; goto out; }
L_802E496: cyc -= 2; { u32 ea = r13 & ~3u; r4 = rd32(ea); ea += 4; pc = rd32(ea) & ~1u; ea += 4; r13 = ea; goto out; }
    pc = 0x802E498u; goto out;
bad:
    cpu_fatal("entrada desconocida", pc);
out:
    SAVE(); G.pc = pc; G.cyc = cyc;
}

void rec_1329(void)
{
    REGS();
    switch (pc) {
    case 0x802E498u: goto L_802E498;
    case 0x802E49Au: goto L_802E49A;
    case 0x802E49Cu: goto L_802E49C;
    case 0x802E49Eu: goto L_802E49E;
    case 0x802E4A0u: goto L_802E4A0;
    case 0x802E4A2u: goto L_802E4A2;
    case 0x802E4A4u: goto L_802E4A4;
    case 0x802E4A6u: goto L_802E4A6;
    case 0x802E4A8u: goto L_802E4A8;
    case 0x802E4AAu: goto L_802E4AA;
    case 0x802E4ACu: goto L_802E4AC;
    case 0x802E4AEu: goto L_802E4AE;
    case 0x802E4B0u: goto L_802E4B0;
    case 0x802E4B2u: goto L_802E4B2;
    case 0x802E4B4u: goto L_802E4B4;
    case 0x802E4B6u: goto L_802E4B6;
    case 0x802E4B8u: goto L_802E4B8;
    case 0x802E4BAu: goto L_802E4BA;
    case 0x802E4BCu: goto L_802E4BC;
    case 0x802E4BEu: goto L_802E4BE;
    case 0x802E4C0u: goto L_802E4C0;
    case 0x802E4C2u: goto L_802E4C2;
    case 0x802E4C4u: goto L_802E4C4;
    case 0x802E4C6u: goto L_802E4C6;
    case 0x802E4C8u: goto L_802E4C8;
    case 0x802E4CAu: goto L_802E4CA;
    case 0x802E4CCu: goto L_802E4CC;
    case 0x802E4CEu: goto L_802E4CE;
    case 0x802E4D0u: goto L_802E4D0;
    case 0x802E4D2u: goto L_802E4D2;
    case 0x802E4D4u: goto L_802E4D4;
    case 0x802E4D6u: goto L_802E4D6;
    case 0x802E4D8u: goto L_802E4D8;
    case 0x802E4DAu: goto L_802E4DA;
    case 0x802E4DCu: goto L_802E4DC;
    case 0x802E4DEu: goto L_802E4DE;
    case 0x802E4E0u: goto L_802E4E0;
    case 0x802E4E2u: goto L_802E4E2;
    case 0x802E4E4u: goto L_802E4E4;
    case 0x802E4E6u: goto L_802E4E6;
    case 0x802E4E8u: goto L_802E4E8;
    case 0x802E4EAu: goto L_802E4EA;
    case 0x802E4ECu: goto L_802E4EC;
    case 0x802E4EEu: goto L_802E4EE;
    case 0x802E4F0u: goto L_802E4F0;
    case 0x802E4F2u: goto L_802E4F2;
    case 0x802E4F4u: goto L_802E4F4;
    case 0x802E4F6u: goto L_802E4F6;
    case 0x802E4F8u: goto L_802E4F8;
    case 0x802E4FAu: goto L_802E4FA;
    case 0x802E4FCu: goto L_802E4FC;
    case 0x802E4FEu: goto L_802E4FE;
    case 0x802E500u: goto L_802E500;
    case 0x802E502u: goto L_802E502;
    case 0x802E504u: goto L_802E504;
    case 0x802E506u: goto L_802E506;
    case 0x802E508u: goto L_802E508;
    case 0x802E50Au: goto L_802E50A;
    case 0x802E50Cu: goto L_802E50C;
    case 0x802E50Eu: goto L_802E50E;
    case 0x802E510u: goto L_802E510;
    case 0x802E512u: goto L_802E512;
    case 0x802E514u: goto L_802E514;
    case 0x802E516u: goto L_802E516;
    case 0x802E518u: goto L_802E518;
    case 0x802E51Au: goto L_802E51A;
    case 0x802E51Cu: goto L_802E51C;
    case 0x802E51Eu: goto L_802E51E;
    case 0x802E520u: goto L_802E520;
    case 0x802E522u: goto L_802E522;
    case 0x802E524u: goto L_802E524;
    case 0x802E526u: goto L_802E526;
    case 0x802E528u: goto L_802E528;
    case 0x802E52Au: goto L_802E52A;
    case 0x802E52Cu: goto L_802E52C;
    case 0x802E52Eu: goto L_802E52E;
    case 0x802E530u: goto L_802E530;
    case 0x802E532u: goto L_802E532;
    case 0x802E534u: goto L_802E534;
    case 0x802E536u: goto L_802E536;
    case 0x802E538u: goto L_802E538;
    case 0x802E53Au: goto L_802E53A;
    case 0x802E53Cu: goto L_802E53C;
    case 0x802E53Eu: goto L_802E53E;
    case 0x802E540u: goto L_802E540;
    case 0x802E542u: goto L_802E542;
    case 0x802E544u: goto L_802E544;
    case 0x802E546u: goto L_802E546;
    case 0x802E548u: goto L_802E548;
    case 0x802E54Au: goto L_802E54A;
    case 0x802E54Cu: goto L_802E54C;
    case 0x802E54Eu: goto L_802E54E;
    case 0x802E550u: goto L_802E550;
    case 0x802E552u: goto L_802E552;
    case 0x802E554u: goto L_802E554;
    case 0x802E556u: goto L_802E556;
    case 0x802E558u: goto L_802E558;
    case 0x802E55Au: goto L_802E55A;
    case 0x802E55Cu: goto L_802E55C;
    case 0x802E55Eu: goto L_802E55E;
    case 0x802E560u: goto L_802E560;
    case 0x802E562u: goto L_802E562;
    case 0x802E564u: goto L_802E564;
    case 0x802E566u: goto L_802E566;
    case 0x802E568u: goto L_802E568;
    case 0x802E56Au: goto L_802E56A;
    case 0x802E56Cu: goto L_802E56C;
    case 0x802E56Eu: goto L_802E56E;
    case 0x802E570u: goto L_802E570;
    case 0x802E572u: goto L_802E572;
    case 0x802E574u: goto L_802E574;
    case 0x802E576u: goto L_802E576;
    case 0x802E578u: goto L_802E578;
    case 0x802E57Au: goto L_802E57A;
    case 0x802E57Cu: goto L_802E57C;
    case 0x802E57Eu: goto L_802E57E;
    case 0x802E580u: goto L_802E580;
    case 0x802E582u: goto L_802E582;
    case 0x802E584u: goto L_802E584;
    case 0x802E586u: goto L_802E586;
    case 0x802E588u: goto L_802E588;
    case 0x802E58Au: goto L_802E58A;
    case 0x802E58Cu: goto L_802E58C;
    case 0x802E58Eu: goto L_802E58E;
    case 0x802E590u: goto L_802E590;
    case 0x802E592u: goto L_802E592;
    case 0x802E594u: goto L_802E594;
    case 0x802E596u: goto L_802E596;
    case 0x802E598u: goto L_802E598;
    case 0x802E59Au: goto L_802E59A;
    case 0x802E59Cu: goto L_802E59C;
    case 0x802E59Eu: goto L_802E59E;
    case 0x802E5A0u: goto L_802E5A0;
    case 0x802E5A2u: goto L_802E5A2;
    case 0x802E5A4u: goto L_802E5A4;
    case 0x802E5A6u: goto L_802E5A6;
    case 0x802E5A8u: goto L_802E5A8;
    case 0x802E5AAu: goto L_802E5AA;
    case 0x802E5ACu: goto L_802E5AC;
    case 0x802E5AEu: goto L_802E5AE;
    case 0x802E5B0u: goto L_802E5B0;
    case 0x802E5B2u: goto L_802E5B2;
    case 0x802E5B4u: goto L_802E5B4;
    case 0x802E5B6u: goto L_802E5B6;
    case 0x802E5B8u: goto L_802E5B8;
    case 0x802E5BAu: goto L_802E5BA;
    case 0x802E5BCu: goto L_802E5BC;
    case 0x802E5BEu: goto L_802E5BE;
    case 0x802E5C0u: goto L_802E5C0;
    default: goto bad;
    }
L_802E498: cyc -= 2; { r13 -= 20; u32 ea = r13 & ~3u; w32(ea, r4); ea += 4; w32(ea, r5); ea += 4; w32(ea, r6); ea += 4; w32(ea, r7); ea += 4; w32(ea, r14); ea += 4; }
L_802E49A: cyc -= 2; r7 = r10;
L_802E49C: cyc -= 2; r6 = r9;
L_802E49E: cyc -= 2; r5 = r8_;
L_802E4A0: cyc -= 2; { r13 -= 12; u32 ea = r13 & ~3u; w32(ea, r5); ea += 4; w32(ea, r6); ea += 4; w32(ea, r7); ea += 4; }
L_802E4A2: cyc -= 2; r13 -= 12;
L_802E4A4: cyc -= 2; w32(r13 + 0, r0);
L_802E4A6: cyc -= 2; ADDS(r0, r0, 0x84u);
L_802E4A8: cyc -= 2; r0 = ldr32(r0 + 0);
L_802E4AA: cyc -= 2; r9 = r0;
L_802E4AC: cyc -= 2; r1 = ldr32(r0 + 60);
L_802E4AE: cyc -= 2; r0 = ldr32(r1 + 80);
L_802E4B0: cyc -= 2; r14 = 0x806E4B4u;
L_802E4B2: cyc -= 2; { u32 t = r14 + 4016; r14 = 0x802E4B5u; pc = t & ~1u; goto out; }
L_802E4B4: cyc -= 2; r0 = r9;
L_802E4B6: cyc -= 2; r1 = ldr32(r0 + 60);
L_802E4B8: cyc -= 2; r0 = rd8(r0 + 1);
L_802E4BA: cyc -= 2; w8(r1 + 21, r0);
L_802E4BC: cyc -= 2; r1 = r9;
L_802E4BE: cyc -= 2; r6 = rd8(r1 + 1);
L_802E4C0: cyc -= 2; CMP(r6, 0x10u);
L_802E4C2: cyc -= 2; if (!fc || fz) goto L_802E4CC;
L_802E4C4: cyc -= 2; r0 = 0xFu; NZ(r0);
L_802E4C6: cyc -= 2; r6 ^= r0; NZ(r6);
L_802E4C8: cyc -= 2; ADDS(r6, r6, 0x1u);
L_802E4CA: cyc -= 2; r6 &= r0; NZ(r6);
L_802E4CC: cyc -= 2; CMP(r6, 0x10u);
L_802E4CE: cyc -= 2; if (!fz) goto L_802E4D2;
L_802E4D0: cyc -= 2; r6 = 0xFu; NZ(r6);
L_802E4D2: cyc -= 2; r2 = r9;
L_802E4D4: cyc -= 2; r1 = ldr32(r2 + 60);
L_802E4D6: cyc -= 2; r0 = 0xFu; NZ(r0);
L_802E4D8: cyc -= 2; r6 ^= r0; NZ(r6);
L_802E4DA: cyc -= 2; ADDS(r0, r6, 0x0u);
L_802E4DC: cyc -= 2; ADDS(r0, r0, 0x12u);
L_802E4DE: cyc -= 2; { u32 v = r0; fc = (v >> 24) & 1; r0 = v << 8; NZ(r0); }
L_802E4E0: cyc -= 2; w16(r1 + 36, r0);
L_802E4E2: cyc -= 2; r0 = ldr32(r2 + 60);
L_802E4E4: cyc -= 2; r14 = 0x806E4E8u;
L_802E4E6: cyc -= 2; { u32 t = r14 + 3060; r14 = 0x802E4E9u; pc = t & ~1u; goto out; }
L_802E4E8: cyc -= 2; r6 = 0x0u; NZ(r6);
L_802E4EA: cyc -= 2; r0 = 0x3Cu; NZ(r0);
L_802E4EC: cyc -= 2; r0 = r0 + r9;
L_802E4EE: cyc -= 2; r10 = r0;
L_802E4F0: cyc -= 2; r1 = r9;
L_802E4F2: cyc -= 2; ADDS(r1, r1, 0x30u);
L_802E4F4: cyc -= 2; w32(r13 + 4, r1);
L_802E4F6: cyc -= 2; r2 = ldr32(r13 + 0);
L_802E4F8: cyc -= 2; ADDS(r2, r2, 0x80u);
L_802E4FA: cyc -= 2; w32(r13 + 8, r2);
L_802E4FC: cyc -= 2; r7 = 0x80u; NZ(r7);
L_802E4FE: cyc -= 2; { u32 v = r7; fc = (v >> 31) & 1; r7 = v << 1; NZ(r7); }
L_802E500: cyc -= 2; { u32 v = r6; fc = (v >> 30) & 1; r0 = v << 2; NZ(r0); }
L_802E502: cyc -= 2; r0 = r0 + r10;
L_802E504: cyc -= 2; r0 = ldr32(r0 + 0);
L_802E506: cyc -= 2; ADDS(r1, r6, 0x1u);
L_802E508: cyc -= 2; r8_ = r1;
L_802E50A: cyc -= 2; { u32 v = r1; fc = (v >> 30) & 1; r4 = v << 2; NZ(r4); }
L_802E50C: cyc -= 2; r2 = r10;
L_802E50E: cyc -= 2; ADDS(r5, r2, r4);
L_802E510: cyc -= 2; r1 = ldr32(r5 + 0);
L_802E512: cyc -= 2; r14 = 0x806E516u;
L_802E514: cyc -= 2; { u32 t = r14 + 3918; r14 = 0x802E517u; pc = t & ~1u; goto out; }
L_802E516: cyc -= 2; r4 = r4 + r9;
L_802E518: cyc -= 2; r0 = rd8(r4 + 25);
L_802E51A: cyc -= 2; { u32 v = r0; fc = (v >> 28) & 1; r0 = v << 4; NZ(r0); }
L_802E51C: cyc -= 2; r1 = 0x80C8888u;
L_802E51E: cyc -= 2; ADDS(r0, r0, r1);
L_802E520: cyc -= 2; r2 = 0x0u; NZ(r2);
L_802E522: cyc -= 2; r0 = ldrsh(r0 + r2);
L_802E524: cyc -= 2; r1 = ldr32(r13 + 4);
L_802E526: cyc -= 2; ADDS(r6, r1, r6);
L_802E528: cyc -= 2; r1 = rd8(r6 + 0);
L_802E52A: cyc -= 2; { u32 v = r1; fc = (v >> 8) & 1; r1 = v << 24; NZ(r1); }
L_802E52C: cyc -= 2; { u32 v = r1; fc = (v >> 15) & 1; r1 = (u32)((s32)v >> 16); NZ(r1); }
L_802E52E: cyc -= 2; r14 = 0x806E532u;
L_802E530: cyc -= 2; { u32 t = r14 + 3834; r14 = 0x802E533u; pc = t & ~1u; goto out; }
L_802E532: cyc -= 2; { u32 v = r0; fc = (v >> 16) & 1; r0 = v << 16; NZ(r0); }
L_802E534: cyc -= 2; { u32 v = r0; fc = (v >> 15) & 1; r0 = (u32)((s32)v >> 16); NZ(r0); }
L_802E536: cyc -= 2; ADDS(r1, r7, 0x0u);
L_802E538: cyc -= 2; r14 = 0x806E53Cu;
L_802E53A: cyc -= 2; { u32 t = r14 + 3848; r14 = 0x802E53Du; pc = t & ~1u; goto out; }
L_802E53C: cyc -= 2; ADDS(r1, r0, 0x0u);
L_802E53E: cyc -= 2; r0 = rd8(r4 + 1);
L_802E540: cyc -= 2; { u32 v = r0; fc = (v >> 28) & 1; r0 = v << 4; NZ(r0); }
L_802E542: cyc -= 2; r2 = 0x80C8888u;
L_802E544: cyc -= 2; ADDS(r0, r0, r2);
L_802E546: cyc -= 2; r2 = 0x0u; NZ(r2);
L_802E548: cyc -= 2; r0 = ldrsh(r0 + r2);
L_802E54A: cyc -= 2; { u32 v = r1; fc = (v >> 16) & 1; r1 = v << 16; NZ(r1); }
L_802E54C: cyc -= 2; { u32 v = r1; fc = (v >> 15) & 1; r1 = (u32)((s32)v >> 16); NZ(r1); }
L_802E54E: cyc -= 2; r14 = 0x806E552u;
L_802E550: cyc -= 2; { u32 t = r14 + 3802; r14 = 0x802E553u; pc = t & ~1u; goto out; }
L_802E552: cyc -= 2; { u32 v = r0; fc = (v >> 16) & 1; r0 = v << 16; NZ(r0); }
L_802E554: cyc -= 2; { u32 v = r0; fc = (v >> 15) & 1; r0 = (u32)((s32)v >> 16); NZ(r0); }
L_802E556: cyc -= 2; ADDS(r1, r7, 0x0u);
L_802E558: cyc -= 2; r14 = 0x806E55Cu;
L_802E55A: cyc -= 2; { u32 t = r14 + 3816; r14 = 0x802E55Du; pc = t & ~1u; goto out; }
L_802E55C: cyc -= 2; r2 = ldr32(r5 + 0);
L_802E55E: cyc -= 2; { u32 v = r0; fc = (v >> 16) & 1; r0 = v << 16; NZ(r0); }
L_802E560: cyc -= 2; { u32 v = r0; fc = (v >> 7) & 1; r0 = (u32)((s32)v >> 8); NZ(r0); }
L_802E562: cyc -= 2; r1 = ldr32(r2 + 44);
L_802E564: cyc -= 2; ADDS(r1, r1, r0);
L_802E566: cyc -= 2; w32(r2 + 44, r1);
L_802E568: cyc -= 2; r0 = rd8(r4 + 25);
L_802E56A: cyc -= 2; { u32 v = r0; fc = (v >> 28) & 1; r0 = v << 4; NZ(r0); }
L_802E56C: cyc -= 2; ADDS(r0, r0, 0x80u);
L_802E56E: cyc -= 2; r1 = 0x80C8888u;
L_802E570: cyc -= 2; ADDS(r0, r0, r1);
L_802E572: cyc -= 2; r2 = 0x0u; NZ(r2);
L_802E574: cyc -= 2; r0 = ldrsh(r0 + r2);
L_802E576: cyc -= 2; r1 = rd8(r6 + 0);
L_802E578: cyc -= 2; { u32 v = r1; fc = (v >> 8) & 1; r1 = v << 24; NZ(r1); }
L_802E57A: cyc -= 2; { u32 v = r1; fc = (v >> 15) & 1; r1 = (u32)((s32)v >> 16); NZ(r1); }
L_802E57C: cyc -= 2; r14 = 0x806E580u;
L_802E57E: cyc -= 2; { u32 t = r14 + 3756; r14 = 0x802E581u; pc = t & ~1u; goto out; }
L_802E580: cyc -= 2; { u32 v = r0; fc = (v >> 16) & 1; r0 = v << 16; NZ(r0); }
L_802E582: cyc -= 2; { u32 v = r0; fc = (v >> 15) & 1; r0 = (u32)((s32)v >> 16); NZ(r0); }
L_802E584: cyc -= 2; ADDS(r1, r7, 0x0u);
L_802E586: cyc -= 2; r14 = 0x806E58Au;
L_802E588: cyc -= 2; { u32 t = r14 + 3770; r14 = 0x802E58Bu; pc = t & ~1u; goto out; }
L_802E58A: cyc -= 2; r2 = ldr32(r5 + 0);
L_802E58C: cyc -= 2; { u32 v = r0; fc = (v >> 16) & 1; r0 = v << 16; NZ(r0); }
L_802E58E: cyc -= 2; { u32 v = r0; fc = (v >> 7) & 1; r0 = (u32)((s32)v >> 8); NZ(r0); }
L_802E590: cyc -= 2; r1 = ldr32(r2 + 48);
L_802E592: cyc -= 2; SUBS(r1, r1, r0);
L_802E594: cyc -= 2; w32(r2 + 48, r1);
L_802E596: cyc -= 2; r6 = r8_;
L_802E598: cyc -= 2; CMP(r6, 0x4u);
L_802E59A: cyc -= 2; if (!fc || fz) { if (cyc <= 0) { pc = 0x802E500u; goto out; } goto L_802E500; }
L_802E59C: cyc -= 2; r1 = r9;
L_802E59E: cyc -= 2; r0 = ldr32(r1 + 80);
L_802E5A0: cyc -= 2; r1 = rd8(r0 + 14);
L_802E5A2: cyc -= 2; ADDS(r2, r0, 0x0u);
L_802E5A4: cyc -= 2; CMP(r1, 0x18u);
L_802E5A6: cyc -= 2; if (!fz) { pc = 0x802E5E2u; goto out; }
L_802E5A8: cyc -= 2; r1 = r9;
L_802E5AA: cyc -= 2; r0 = rd8(r1 + 21);
L_802E5AC: cyc -= 2; { u32 v = r0; fc = (v >> 2) & 1; r0 = v >> 3; NZ(r0); }
L_802E5AE: cyc -= 2; { u32 v = r0; fc = (v >> 30) & 1; r7 = v << 2; NZ(r7); }
L_802E5B0: cyc -= 2; r0 = r9;
L_802E5B2: cyc -= 2; ADDS(r0, r0, 0x2Du);
L_802E5B4: cyc -= 2; r0 = rd8(r0 + 0);
L_802E5B6: cyc -= 2; { u32 v = r0; fc = (v >> 8) & 1; r1 = v << 24; NZ(r1); }
L_802E5B8: cyc -= 2; { u32 v = r1; fc = (v >> 23) & 1; r0 = v >> 24; NZ(r0); }
L_802E5BA: cyc -= 2; CMP(r0, 0xCu);
L_802E5BC: cyc -= 2; if (!fc || fz) { pc = 0x802E5C8u; goto out; }
L_802E5BE: cyc -= 2; ADDS(r7, r7, 0x3u);
L_802E5C0: cyc -= 2; { pc = 0x802E5CCu; goto out; }
    pc = 0x802E5C2u; goto out;
bad:
    cpu_fatal("entrada desconocida", pc);
out:
    SAVE(); G.pc = pc; G.cyc = cyc;
}

void rec_1330(void)
{
    REGS();
    switch (pc) {
    case 0x802E5C8u: goto L_802E5C8;
    case 0x802E5CAu: goto L_802E5CA;
    case 0x802E5CCu: goto L_802E5CC;
    case 0x802E5CEu: goto L_802E5CE;
    case 0x802E5D0u: goto L_802E5D0;
    case 0x802E5D2u: goto L_802E5D2;
    case 0x802E5D4u: goto L_802E5D4;
    case 0x802E5D6u: goto L_802E5D6;
    case 0x802E5D8u: goto L_802E5D8;
    case 0x802E5DAu: goto L_802E5DA;
    case 0x802E5DCu: goto L_802E5DC;
    case 0x802E5DEu: goto L_802E5DE;
    case 0x802E5E0u: goto L_802E5E0;
    case 0x802E5E2u: goto L_802E5E2;
    case 0x802E5E4u: goto L_802E5E4;
    case 0x802E5E6u: goto L_802E5E6;
    case 0x802E5E8u: goto L_802E5E8;
    case 0x802E5EAu: goto L_802E5EA;
    case 0x802E5ECu: goto L_802E5EC;
    case 0x802E5EEu: goto L_802E5EE;
    case 0x802E5F0u: goto L_802E5F0;
    case 0x802E5F2u: goto L_802E5F2;
    case 0x802E5F4u: goto L_802E5F4;
    case 0x802E5F6u: goto L_802E5F6;
    case 0x802E5F8u: goto L_802E5F8;
    case 0x802E5FAu: goto L_802E5FA;
    case 0x802E5FCu: goto L_802E5FC;
    case 0x802E5FEu: goto L_802E5FE;
    case 0x802E600u: goto L_802E600;
    case 0x802E602u: goto L_802E602;
    case 0x802E604u: goto L_802E604;
    case 0x802E606u: goto L_802E606;
    case 0x802E608u: goto L_802E608;
    case 0x802E60Au: goto L_802E60A;
    case 0x802E60Cu: goto L_802E60C;
    case 0x802E60Eu: goto L_802E60E;
    case 0x802E610u: goto L_802E610;
    case 0x802E612u: goto L_802E612;
    case 0x802E614u: goto L_802E614;
    case 0x802E616u: goto L_802E616;
    case 0x802E618u: goto L_802E618;
    case 0x802E61Au: goto L_802E61A;
    case 0x802E61Cu: goto L_802E61C;
    case 0x802E61Eu: goto L_802E61E;
    case 0x802E620u: goto L_802E620;
    case 0x802E622u: goto L_802E622;
    case 0x802E624u: goto L_802E624;
    case 0x802E626u: goto L_802E626;
    case 0x802E628u: goto L_802E628;
    case 0x802E62Au: goto L_802E62A;
    case 0x802E62Cu: goto L_802E62C;
    case 0x802E62Eu: goto L_802E62E;
    case 0x802E630u: goto L_802E630;
    case 0x802E632u: goto L_802E632;
    case 0x802E634u: goto L_802E634;
    case 0x802E636u: goto L_802E636;
    case 0x802E638u: goto L_802E638;
    case 0x802E63Au: goto L_802E63A;
    case 0x802E63Cu: goto L_802E63C;
    case 0x802E63Eu: goto L_802E63E;
    case 0x802E640u: goto L_802E640;
    case 0x802E642u: goto L_802E642;
    case 0x802E644u: goto L_802E644;
    case 0x802E646u: goto L_802E646;
    case 0x802E648u: goto L_802E648;
    case 0x802E64Au: goto L_802E64A;
    case 0x802E64Cu: goto L_802E64C;
    case 0x802E64Eu: goto L_802E64E;
    case 0x802E650u: goto L_802E650;
    case 0x802E652u: goto L_802E652;
    case 0x802E654u: goto L_802E654;
    case 0x802E656u: goto L_802E656;
    case 0x802E658u: goto L_802E658;
    case 0x802E65Au: goto L_802E65A;
    case 0x802E65Cu: goto L_802E65C;
    case 0x802E65Eu: goto L_802E65E;
    case 0x802E660u: goto L_802E660;
    case 0x802E662u: goto L_802E662;
    case 0x802E664u: goto L_802E664;
    case 0x802E666u: goto L_802E666;
    case 0x802E668u: goto L_802E668;
    case 0x802E66Au: goto L_802E66A;
    case 0x802E66Cu: goto L_802E66C;
    case 0x802E66Eu: goto L_802E66E;
    case 0x802E670u: goto L_802E670;
    case 0x802E672u: goto L_802E672;
    case 0x802E674u: goto L_802E674;
    case 0x802E676u: goto L_802E676;
    case 0x802E678u: goto L_802E678;
    case 0x802E67Au: goto L_802E67A;
    case 0x802E67Cu: goto L_802E67C;
    case 0x802E67Eu: goto L_802E67E;
    case 0x802E680u: goto L_802E680;
    case 0x802E682u: goto L_802E682;
    case 0x802E684u: goto L_802E684;
    case 0x802E686u: goto L_802E686;
    case 0x802E688u: goto L_802E688;
    case 0x802E68Au: goto L_802E68A;
    case 0x802E68Cu: goto L_802E68C;
    case 0x802E68Eu: goto L_802E68E;
    case 0x802E690u: goto L_802E690;
    case 0x802E692u: goto L_802E692;
    case 0x802E694u: goto L_802E694;
    case 0x802E696u: goto L_802E696;
    case 0x802E698u: goto L_802E698;
    case 0x802E69Au: goto L_802E69A;
    case 0x802E69Cu: goto L_802E69C;
    case 0x802E69Eu: goto L_802E69E;
    case 0x802E6A0u: goto L_802E6A0;
    case 0x802E6A2u: goto L_802E6A2;
    case 0x802E6A4u: goto L_802E6A4;
    case 0x802E6A6u: goto L_802E6A6;
    case 0x802E6A8u: goto L_802E6A8;
    case 0x802E6AAu: goto L_802E6AA;
    case 0x802E6ACu: goto L_802E6AC;
    case 0x802E6AEu: goto L_802E6AE;
    case 0x802E6B0u: goto L_802E6B0;
    case 0x802E6B2u: goto L_802E6B2;
    case 0x802E6B4u: goto L_802E6B4;
    case 0x802E6B6u: goto L_802E6B6;
    case 0x802E6B8u: goto L_802E6B8;
    case 0x802E6BAu: goto L_802E6BA;
    case 0x802E6BCu: goto L_802E6BC;
    case 0x802E6BEu: goto L_802E6BE;
    case 0x802E6C0u: goto L_802E6C0;
    case 0x802E6C2u: goto L_802E6C2;
    case 0x802E6C4u: goto L_802E6C4;
    case 0x802E6C6u: goto L_802E6C6;
    case 0x802E6C8u: goto L_802E6C8;
    case 0x802E6CAu: goto L_802E6CA;
    case 0x802E6CCu: goto L_802E6CC;
    case 0x802E6CEu: goto L_802E6CE;
    case 0x802E6D0u: goto L_802E6D0;
    case 0x802E6D2u: goto L_802E6D2;
    case 0x802E6D4u: goto L_802E6D4;
    case 0x802E6D6u: goto L_802E6D6;
    case 0x802E6D8u: goto L_802E6D8;
    case 0x802E6DAu: goto L_802E6DA;
    case 0x802E6DCu: goto L_802E6DC;
    case 0x802E6DEu: goto L_802E6DE;
    case 0x802E6E0u: goto L_802E6E0;
    case 0x802E6E2u: goto L_802E6E2;
    case 0x802E6E4u: goto L_802E6E4;
    case 0x802E6E6u: goto L_802E6E6;
    default: goto bad;
    }
L_802E5C8: cyc -= 2; { u32 v = r1; fc = (v >> 25) & 1; r0 = v >> 26; NZ(r0); }
L_802E5CA: cyc -= 2; ADDS(r7, r7, r0);
L_802E5CC: cyc -= 2; ADDS(r0, r2, 0x0u);
L_802E5CE: cyc -= 2; ADDS(r0, r0, 0x58u);
L_802E5D0: cyc -= 2; r0 = rd8(r0 + 0);
L_802E5D2: cyc -= 2; ADDS(r1, r7, 0x0u);
L_802E5D4: cyc -= 2; ADDS(r1, r1, 0x18u);
L_802E5D6: cyc -= 2; CMP(r0, r1);
L_802E5D8: cyc -= 2; if (fz) goto L_802E668;
L_802E5DA: cyc -= 2; ADDS(r0, r2, 0x0u);
L_802E5DC: cyc -= 2; r14 = 0x80035E0u;
L_802E5DE: cyc -= 2; { u32 t = r14 + 3428; r14 = 0x802E5E1u; pc = t & ~1u; goto out; }
L_802E5E0: cyc -= 2; goto L_802E668;
L_802E5E2: cyc -= 2; r2 = ldr32(r13 + 8);
L_802E5E4: cyc -= 2; r0 = rd8(r2 + 0);
L_802E5E6: cyc -= 2; CMP(r0, 0x0u);
L_802E5E8: cyc -= 2; if (!fz) goto L_802E608;
L_802E5EA: cyc -= 2; r0 = r9;
L_802E5EC: cyc -= 2; r1 = 0x5u; NZ(r1);
L_802E5EE: cyc -= 2; r2 = 0x0u; NZ(r2);
L_802E5F0: cyc -= 2; r3 = 0x0u; NZ(r3);
L_802E5F2: cyc -= 2; r14 = 0x802E5F6u;
L_802E5F4: cyc -= 2; { u32 t = r14 + 342; r14 = 0x802E5F7u; pc = t & ~1u; goto out; }
L_802E5F6: cyc -= 2; r0 = r9;
L_802E5F8: cyc -= 2; r2 = ldr32(r0 + 80);
L_802E5FA: cyc -= 2; r1 = rd8(r2 + 20);
L_802E5FC: cyc -= 2; { u32 v = r1; fc = (v >> 0) & 1; r0 = v >> 1; NZ(r0); }
L_802E5FE: cyc -= 2; ADDS(r7, r1, r0);
L_802E600: cyc -= 2; { u32 v = r7; fc = (v >> 1) & 1; r0 = v >> 2; NZ(r0); }
L_802E602: cyc -= 2; r2 = rd8(r2 + 14);
L_802E604: cyc -= 2; ADDS(r7, r0, r2);
L_802E606: cyc -= 2; goto L_802E64A;
L_802E608: cyc -= 2; r0 = ldr32(r13 + 0);
L_802E60A: cyc -= 2; ADDS(r0, r0, 0x3Du);
L_802E60C: cyc -= 2; r0 = rd8(r0 + 0);
L_802E60E: cyc -= 2; { u32 v = r0; fc = (v >> 8) & 1; r0 = v << 24; NZ(r0); }
L_802E610: cyc -= 2; { u32 v = r0; fc = (v >> 23) & 1; r0 = (u32)((s32)v >> 24); NZ(r0); }
L_802E612: cyc -= 2; CMP(r0, 0x0u);
L_802E614: cyc -= 2; if (!fz) goto L_802E640;
L_802E616: cyc -= 2; r0 = ldr32(r13 + 0);
L_802E618: cyc -= 2; ADDS(r0, r0, 0x58u);
L_802E61A: cyc -= 2; r3 = rd8(r0 + 0);
L_802E61C: cyc -= 2; r1 = r9;
L_802E61E: cyc -= 2; r0 = rd8(r1 + 21);
L_802E620: cyc -= 2; { u32 v = r0; fc = (v >> 2) & 1; r2 = v >> 3; NZ(r2); }
L_802E622: cyc -= 2; ADDS(r0, r2, 0x0u);
L_802E624: cyc -= 2; ADDS(r0, r0, 0x2Fu);
L_802E626: cyc -= 2; CMP(r3, r0);
L_802E628: cyc -= 2; if (!fz) goto L_802E63A;
L_802E62A: cyc -= 2; r0 = ldr32(r13 + 0);
L_802E62C: cyc -= 2; ADDS(r0, r0, 0x5Au);
L_802E62E: cyc -= 2; r1 = rd8(r0 + 0);
L_802E630: cyc -= 2; r0 = 0x80u; NZ(r0);
L_802E632: cyc -= 2; r0 &= r1; NZ(r0);
L_802E634: cyc -= 2; ADDS(r7, r3, 0x0u);
L_802E636: cyc -= 2; CMP(r0, 0x0u);
L_802E638: cyc -= 2; if (fz) goto L_802E64A;
L_802E63A: cyc -= 2; ADDS(r7, r2, 0x0u);
L_802E63C: cyc -= 2; ADDS(r7, r7, 0x28u);
L_802E63E: cyc -= 2; goto L_802E64A;
L_802E640: cyc -= 2; r2 = r9;
L_802E642: cyc -= 2; r0 = rd8(r2 + 21);
L_802E644: cyc -= 2; { u32 v = r0; fc = (v >> 2) & 1; r0 = v >> 3; NZ(r0); }
L_802E646: cyc -= 2; ADDS(r7, r0, 0x0u);
L_802E648: cyc -= 2; ADDS(r7, r7, 0x2Fu);
L_802E64A: cyc -= 2; r0 = r9;
L_802E64C: cyc -= 2; r1 = ldr32(r0 + 80);
L_802E64E: cyc -= 2; ADDS(r0, r1, 0x0u);
L_802E650: cyc -= 2; ADDS(r0, r0, 0x58u);
L_802E652: cyc -= 2; r0 = rd8(r0 + 0);
L_802E654: cyc -= 2; CMP(r0, r7);
L_802E656: cyc -= 2; if (fz) goto L_802E662;
L_802E658: cyc -= 2; ADDS(r0, r1, 0x0u);
L_802E65A: cyc -= 2; ADDS(r1, r7, 0x0u);
L_802E65C: cyc -= 2; r14 = 0x8003660u;
L_802E65E: cyc -= 2; { u32 t = r14 + 3300; r14 = 0x802E661u; pc = t & ~1u; goto out; }
L_802E660: cyc -= 2; goto L_802E668;
L_802E662: cyc -= 2; ADDS(r0, r1, 0x0u);
L_802E664: cyc -= 2; r14 = 0x8003668u;
L_802E666: cyc -= 2; { u32 t = r14 + 3304; r14 = 0x802E669u; pc = t & ~1u; goto out; }
L_802E668: cyc -= 2; r6 = 0x0u; NZ(r6);
L_802E66A: cyc -= 2; r1 = ldr32(r13 + 8);
L_802E66C: cyc -= 2; r0 = rd8(r1 + 0);
L_802E66E: cyc -= 2; CMP(r0, 0x0u);
L_802E670: cyc -= 2; if (!fz) goto L_802E6AE;
L_802E672: cyc -= 2; { u32 v = r6; fc = (v >> 8) & 1; r1 = v << 24; NZ(r1); }
L_802E674: cyc -= 2; { u32 v = r1; fc = (v >> 23) & 1; r1 = v >> 24; NZ(r1); }
L_802E676: cyc -= 2; r0 = r9;
L_802E678: cyc -= 2; r2 = 0x0u; NZ(r2);
L_802E67A: cyc -= 2; r3 = 0x0u; NZ(r3);
L_802E67C: cyc -= 2; r14 = 0x802E680u;
L_802E67E: cyc -= 2; { u32 t = r14 + 204; r14 = 0x802E681u; pc = t & ~1u; goto out; }
L_802E680: cyc -= 2; { u32 v = r6; fc = (v >> 30) & 1; r5 = v << 2; NZ(r5); }
L_802E682: cyc -= 2; r2 = r10;
L_802E684: cyc -= 2; ADDS(r0, r2, r5);
L_802E686: cyc -= 2; r0 = ldr32(r0 + 0);
L_802E688: cyc -= 2; r1 = rd8(r0 + 20);
L_802E68A: cyc -= 2; { u32 v = r1; fc = (v >> 0) & 1; r0 = v >> 1; NZ(r0); }
L_802E68C: cyc -= 2; ADDS(r7, r1, r0);
L_802E68E: cyc -= 2; { u32 v = r7; fc = (v >> 1) & 1; r7 = v >> 2; NZ(r7); }
L_802E690: cyc -= 2; ADDS(r4, r6, 0x1u);
L_802E692: cyc -= 2; { u32 v = r4; fc = (v >> 30) & 1; r0 = v << 2; NZ(r0); }
L_802E694: cyc -= 2; r0 = r0 + r9;
L_802E696: cyc -= 2; r0 = rd8(r0 + 25);
L_802E698: cyc -= 2; r1 = 0x3u; NZ(r1);
L_802E69A: cyc -= 2; r14 = 0x800069Eu;
L_802E69C: cyc -= 2; { u32 t = r14 + 2186; r14 = 0x802E69Fu; pc = t & ~1u; goto out; }
L_802E69E: cyc -= 2; { u32 v = r0; fc = (v >> 8) & 1; r0 = v << 24; NZ(r0); }
L_802E6A0: cyc -= 2; { u32 v = r0; fc = (v >> 23) & 1; r0 = v >> 24; NZ(r0); }
L_802E6A2: cyc -= 2; { u32 v = r0; fc = (v >> 31) & 1; r1 = v << 1; NZ(r1); }
L_802E6A4: cyc -= 2; ADDS(r1, r1, r0);
L_802E6A6: cyc -= 2; { u32 v = r1; fc = (v >> 30) & 1; r1 = v << 2; NZ(r1); }
L_802E6A8: cyc -= 2; ADDS(r7, r7, r1);
L_802E6AA: cyc -= 2; ADDS(r1, r5, 0x0u);
L_802E6AC: cyc -= 2; goto L_802E6BE;
L_802E6AE: cyc -= 2; { u32 v = r6; fc = (v >> 30) & 1; r1 = v << 2; NZ(r1); }
L_802E6B0: cyc -= 2; r2 = r9;
L_802E6B2: cyc -= 2; ADDS(r0, r2, r1);
L_802E6B4: cyc -= 2; r0 = rd8(r0 + 1);
L_802E6B6: cyc -= 2; { u32 v = r0; fc = (v >> 2) & 1; r0 = v >> 3; NZ(r0); }
L_802E6B8: cyc -= 2; ADDS(r7, r0, 0x0u);
L_802E6BA: cyc -= 2; ADDS(r7, r7, 0x48u);
L_802E6BC: cyc -= 2; ADDS(r4, r6, 0x1u);
L_802E6BE: cyc -= 2; r2 = r10;
L_802E6C0: cyc -= 2; ADDS(r0, r2, r1);
L_802E6C2: cyc -= 2; r1 = ldr32(r0 + 0);
L_802E6C4: cyc -= 2; ADDS(r0, r1, 0x0u);
L_802E6C6: cyc -= 2; ADDS(r0, r0, 0x58u);
L_802E6C8: cyc -= 2; r0 = rd8(r0 + 0);
L_802E6CA: cyc -= 2; CMP(r0, r7);
L_802E6CC: cyc -= 2; if (fz) goto L_802E6D6;
L_802E6CE: cyc -= 2; ADDS(r0, r1, 0x0u);
L_802E6D0: cyc -= 2; ADDS(r1, r7, 0x0u);
L_802E6D2: cyc -= 2; r14 = 0x80036D6u;
L_802E6D4: cyc -= 2; { u32 t = r14 + 3106; r14 = 0x802E6D7u; pc = t & ~1u; goto out; }
L_802E6D6: cyc -= 2; ADDS(r6, r4, 0x0u);
L_802E6D8: cyc -= 2; CMP(r6, 0x4u);
L_802E6DA: cyc -= 2; if (!fc || fz) { if (cyc <= 0) { pc = 0x802E66Au; goto out; } goto L_802E66A; }
L_802E6DC: cyc -= 2; r13 += 12;
L_802E6DE: cyc -= 2; { u32 ea = r13 & ~3u; r3 = rd32(ea); ea += 4; r4 = rd32(ea); ea += 4; r5 = rd32(ea); ea += 4; r13 = ea; }
L_802E6E0: cyc -= 2; r8_ = r3;
L_802E6E2: cyc -= 2; r9 = r4;
L_802E6E4: cyc -= 2; r10 = r5;
L_802E6E6: cyc -= 2; { u32 ea = r13 & ~3u; r4 = rd32(ea); ea += 4; r5 = rd32(ea); ea += 4; r6 = rd32(ea); ea += 4; r7 = rd32(ea); ea += 4; pc = rd32(ea) & ~1u; ea += 4; r13 = ea; goto out; }
    pc = 0x802E6E8u; goto out;
bad:
    cpu_fatal("entrada desconocida", pc);
out:
    SAVE(); G.pc = pc; G.cyc = cyc;
}

void rec_1331(void)
{
    REGS();
    switch (pc) {
    case 0x802E6E8u: goto L_802E6E8;
    case 0x802E6EAu: goto L_802E6EA;
    case 0x802E6ECu: goto L_802E6EC;
    case 0x802E6EEu: goto L_802E6EE;
    case 0x802E6F0u: goto L_802E6F0;
    case 0x802E6F2u: goto L_802E6F2;
    case 0x802E6F4u: goto L_802E6F4;
    case 0x802E6F6u: goto L_802E6F6;
    case 0x802E6F8u: goto L_802E6F8;
    case 0x802E6FAu: goto L_802E6FA;
    case 0x802E6FCu: goto L_802E6FC;
    case 0x802E6FEu: goto L_802E6FE;
    case 0x802E700u: goto L_802E700;
    case 0x802E702u: goto L_802E702;
    case 0x802E704u: goto L_802E704;
    case 0x802E706u: goto L_802E706;
    case 0x802E708u: goto L_802E708;
    case 0x802E70Au: goto L_802E70A;
    case 0x802E70Cu: goto L_802E70C;
    case 0x802E70Eu: goto L_802E70E;
    case 0x802E710u: goto L_802E710;
    case 0x802E712u: goto L_802E712;
    case 0x802E714u: goto L_802E714;
    case 0x802E716u: goto L_802E716;
    case 0x802E718u: goto L_802E718;
    case 0x802E71Au: goto L_802E71A;
    case 0x802E71Cu: goto L_802E71C;
    case 0x802E71Eu: goto L_802E71E;
    case 0x802E720u: goto L_802E720;
    case 0x802E722u: goto L_802E722;
    case 0x802E724u: goto L_802E724;
    case 0x802E726u: goto L_802E726;
    case 0x802E728u: goto L_802E728;
    case 0x802E72Au: goto L_802E72A;
    case 0x802E72Cu: goto L_802E72C;
    case 0x802E72Eu: goto L_802E72E;
    case 0x802E730u: goto L_802E730;
    case 0x802E732u: goto L_802E732;
    case 0x802E734u: goto L_802E734;
    case 0x802E736u: goto L_802E736;
    case 0x802E738u: goto L_802E738;
    case 0x802E73Au: goto L_802E73A;
    case 0x802E73Cu: goto L_802E73C;
    case 0x802E73Eu: goto L_802E73E;
    case 0x802E740u: goto L_802E740;
    case 0x802E742u: goto L_802E742;
    case 0x802E744u: goto L_802E744;
    case 0x802E746u: goto L_802E746;
    case 0x802E748u: goto L_802E748;
    default: goto bad;
    }
L_802E6E8: cyc -= 2; { r13 -= 16; u32 ea = r13 & ~3u; w32(ea, r4); ea += 4; w32(ea, r5); ea += 4; w32(ea, r6); ea += 4; w32(ea, r14); ea += 4; }
L_802E6EA: cyc -= 2; ADDS(r4, r0, 0x0u);
L_802E6EC: cyc -= 2; r2 = 0x0u; NZ(r2);
L_802E6EE: cyc -= 2; r6 = 0x1Fu; NZ(r6);
L_802E6F0: cyc -= 2; { u32 v = r2; fc = (v >> 30) & 1; r3 = v << 2; NZ(r3); }
L_802E6F2: cyc -= 2; ADDS(r0, r4, r3);
L_802E6F4: cyc -= 2; r1 = rd8(r0 + 1);
L_802E6F6: cyc -= 2; ADDS(r2, r2, 0x1u);
L_802E6F8: cyc -= 2; { u32 v = r2; fc = (v >> 30) & 1; r0 = v << 2; NZ(r0); }
L_802E6FA: cyc -= 2; ADDS(r0, r4, r0);
L_802E6FC: cyc -= 2; r0 = rd8(r0 + 1);
L_802E6FE: cyc -= 2; SUBS(r0, r1, r0);
L_802E700: cyc -= 2; r0 &= r6; NZ(r0);
L_802E702: cyc -= 2; ADDS(r5, r2, 0x0u);
L_802E704: cyc -= 2; CMP(r0, 0x10u);
L_802E706: cyc -= 2; if (fz || fn != fv) goto L_802E710;
L_802E708: cyc -= 2; CMP(r0, 0x1Eu);
L_802E70A: cyc -= 2; if (!fz && fn == fv) goto L_802E718;
L_802E70C: cyc -= 2; ADDS(r1, r1, 0x1u);
L_802E70E: cyc -= 2; goto L_802E716;
L_802E710: cyc -= 2; CMP(r0, 0x1u);
L_802E712: cyc -= 2; if (fz || fn != fv) goto L_802E718;
L_802E714: cyc -= 2; SUBS(r1, r1, 0x1u);
L_802E716: cyc -= 2; r1 &= r6; NZ(r1);
L_802E718: cyc -= 2; ADDS(r0, r4, r3);
L_802E71A: cyc -= 2; w8(r0 + 1, r1);
L_802E71C: cyc -= 2; r1 = rd8(r0 + 25);
L_802E71E: cyc -= 2; { u32 v = r5; fc = (v >> 30) & 1; r0 = v << 2; NZ(r0); }
L_802E720: cyc -= 2; ADDS(r0, r4, r0);
L_802E722: cyc -= 2; r0 = rd8(r0 + 25);
L_802E724: cyc -= 2; SUBS(r0, r1, r0);
L_802E726: cyc -= 2; r2 = 0x1Fu; NZ(r2);
L_802E728: cyc -= 2; r0 &= r2; NZ(r0);
L_802E72A: cyc -= 2; CMP(r0, 0x10u);
L_802E72C: cyc -= 2; if (fz || fn != fv) goto L_802E736;
L_802E72E: cyc -= 2; CMP(r0, 0x1Du);
L_802E730: cyc -= 2; if (!fz && fn == fv) goto L_802E73E;
L_802E732: cyc -= 2; ADDS(r1, r1, 0x1u);
L_802E734: cyc -= 2; goto L_802E73C;
L_802E736: cyc -= 2; CMP(r0, 0x2u);
L_802E738: cyc -= 2; if (fz || fn != fv) goto L_802E73E;
L_802E73A: cyc -= 2; SUBS(r1, r1, 0x1u);
L_802E73C: cyc -= 2; r1 &= r2; NZ(r1);
L_802E73E: cyc -= 2; ADDS(r0, r4, r3);
L_802E740: cyc -= 2; w8(r0 + 25, r1);
L_802E742: cyc -= 2; ADDS(r2, r5, 0x0u);
L_802E744: cyc -= 2; CMP(r2, 0x4u);
L_802E746: cyc -= 2; if (!fc || fz) { if (cyc <= 0) { pc = 0x802E6F0u; goto out; } goto L_802E6F0; }
L_802E748: cyc -= 2; { u32 ea = r13 & ~3u; r4 = rd32(ea); ea += 4; r5 = rd32(ea); ea += 4; r6 = rd32(ea); ea += 4; pc = rd32(ea) & ~1u; ea += 4; r13 = ea; goto out; }
    pc = 0x802E74Au; goto out;
bad:
    cpu_fatal("entrada desconocida", pc);
out:
    SAVE(); G.pc = pc; G.cyc = cyc;
}

void rec_1332(void)
{
    REGS();
    switch (pc) {
    case 0x802E74Cu: goto L_802E74C;
    case 0x802E74Eu: goto L_802E74E;
    case 0x802E750u: goto L_802E750;
    case 0x802E752u: goto L_802E752;
    case 0x802E754u: goto L_802E754;
    case 0x802E756u: goto L_802E756;
    case 0x802E758u: goto L_802E758;
    case 0x802E75Au: goto L_802E75A;
    case 0x802E75Cu: goto L_802E75C;
    case 0x802E75Eu: goto L_802E75E;
    case 0x802E760u: goto L_802E760;
    case 0x802E762u: goto L_802E762;
    case 0x802E764u: goto L_802E764;
    case 0x802E766u: goto L_802E766;
    case 0x802E768u: goto L_802E768;
    case 0x802E76Au: goto L_802E76A;
    case 0x802E76Cu: goto L_802E76C;
    case 0x802E76Eu: goto L_802E76E;
    case 0x802E770u: goto L_802E770;
    case 0x802E772u: goto L_802E772;
    case 0x802E774u: goto L_802E774;
    case 0x802E776u: goto L_802E776;
    case 0x802E778u: goto L_802E778;
    case 0x802E77Au: goto L_802E77A;
    case 0x802E77Cu: goto L_802E77C;
    case 0x802E77Eu: goto L_802E77E;
    case 0x802E780u: goto L_802E780;
    case 0x802E782u: goto L_802E782;
    case 0x802E784u: goto L_802E784;
    case 0x802E786u: goto L_802E786;
    case 0x802E788u: goto L_802E788;
    case 0x802E78Au: goto L_802E78A;
    case 0x802E78Cu: goto L_802E78C;
    case 0x802E78Eu: goto L_802E78E;
    case 0x802E790u: goto L_802E790;
    case 0x802E792u: goto L_802E792;
    case 0x802E794u: goto L_802E794;
    case 0x802E796u: goto L_802E796;
    case 0x802E798u: goto L_802E798;
    case 0x802E79Au: goto L_802E79A;
    case 0x802E79Cu: goto L_802E79C;
    case 0x802E79Eu: goto L_802E79E;
    case 0x802E7A0u: goto L_802E7A0;
    case 0x802E7A2u: goto L_802E7A2;
    case 0x802E7A4u: goto L_802E7A4;
    case 0x802E7A6u: goto L_802E7A6;
    case 0x802E7A8u: goto L_802E7A8;
    case 0x802E7AAu: goto L_802E7AA;
    case 0x802E7ACu: goto L_802E7AC;
    case 0x802E7AEu: goto L_802E7AE;
    case 0x802E7B0u: goto L_802E7B0;
    case 0x802E7B2u: goto L_802E7B2;
    case 0x802E7B4u: goto L_802E7B4;
    case 0x802E7B6u: goto L_802E7B6;
    case 0x802E7B8u: goto L_802E7B8;
    case 0x802E7BAu: goto L_802E7BA;
    case 0x802E7BCu: goto L_802E7BC;
    case 0x802E7BEu: goto L_802E7BE;
    case 0x802E7C0u: goto L_802E7C0;
    case 0x802E7C2u: goto L_802E7C2;
    case 0x802E7C4u: goto L_802E7C4;
    case 0x802E7C6u: goto L_802E7C6;
    case 0x802E7C8u: goto L_802E7C8;
    case 0x802E7CAu: goto L_802E7CA;
    case 0x802E7CCu: goto L_802E7CC;
    case 0x802E7CEu: goto L_802E7CE;
    case 0x802E7D0u: goto L_802E7D0;
    case 0x802E7D2u: goto L_802E7D2;
    case 0x802E7D4u: goto L_802E7D4;
    case 0x802E7D6u: goto L_802E7D6;
    case 0x802E7D8u: goto L_802E7D8;
    case 0x802E7DAu: goto L_802E7DA;
    case 0x802E7DCu: goto L_802E7DC;
    case 0x802E7DEu: goto L_802E7DE;
    case 0x802E7E0u: goto L_802E7E0;
    case 0x802E7E2u: goto L_802E7E2;
    case 0x802E7E4u: goto L_802E7E4;
    case 0x802E7E6u: goto L_802E7E6;
    case 0x802E7E8u: goto L_802E7E8;
    case 0x802E7EAu: goto L_802E7EA;
    case 0x802E7ECu: goto L_802E7EC;
    case 0x802E7EEu: goto L_802E7EE;
    case 0x802E7F0u: goto L_802E7F0;
    case 0x802E7F2u: goto L_802E7F2;
    case 0x802E7F4u: goto L_802E7F4;
    case 0x802E7F6u: goto L_802E7F6;
    case 0x802E7F8u: goto L_802E7F8;
    case 0x802E7FAu: goto L_802E7FA;
    case 0x802E7FCu: goto L_802E7FC;
    case 0x802E7FEu: goto L_802E7FE;
    case 0x802E800u: goto L_802E800;
    case 0x802E802u: goto L_802E802;
    case 0x802E804u: goto L_802E804;
    case 0x802E806u: goto L_802E806;
    case 0x802E808u: goto L_802E808;
    case 0x802E80Au: goto L_802E80A;
    case 0x802E80Cu: goto L_802E80C;
    case 0x802E80Eu: goto L_802E80E;
    case 0x802E810u: goto L_802E810;
    case 0x802E812u: goto L_802E812;
    case 0x802E814u: goto L_802E814;
    case 0x802E816u: goto L_802E816;
    case 0x802E818u: goto L_802E818;
    case 0x802E81Au: goto L_802E81A;
    case 0x802E81Cu: goto L_802E81C;
    case 0x802E81Eu: goto L_802E81E;
    case 0x802E820u: goto L_802E820;
    case 0x802E822u: goto L_802E822;
    case 0x802E824u: goto L_802E824;
    case 0x802E826u: goto L_802E826;
    case 0x802E828u: goto L_802E828;
    case 0x802E82Au: goto L_802E82A;
    case 0x802E82Cu: goto L_802E82C;
    case 0x802E82Eu: goto L_802E82E;
    case 0x802E830u: goto L_802E830;
    case 0x802E832u: goto L_802E832;
    case 0x802E834u: goto L_802E834;
    case 0x802E836u: goto L_802E836;
    case 0x802E838u: goto L_802E838;
    case 0x802E83Au: goto L_802E83A;
    case 0x802E83Cu: goto L_802E83C;
    case 0x802E83Eu: goto L_802E83E;
    case 0x802E840u: goto L_802E840;
    case 0x802E842u: goto L_802E842;
    case 0x802E844u: goto L_802E844;
    case 0x802E846u: goto L_802E846;
    case 0x802E848u: goto L_802E848;
    case 0x802E84Au: goto L_802E84A;
    case 0x802E84Cu: goto L_802E84C;
    case 0x802E84Eu: goto L_802E84E;
    case 0x802E850u: goto L_802E850;
    case 0x802E852u: goto L_802E852;
    case 0x802E854u: goto L_802E854;
    case 0x802E856u: goto L_802E856;
    case 0x802E858u: goto L_802E858;
    case 0x802E85Au: goto L_802E85A;
    case 0x802E85Cu: goto L_802E85C;
    case 0x802E85Eu: goto L_802E85E;
    case 0x802E860u: goto L_802E860;
    case 0x802E862u: goto L_802E862;
    case 0x802E864u: goto L_802E864;
    case 0x802E866u: goto L_802E866;
    case 0x802E868u: goto L_802E868;
    case 0x802E86Au: goto L_802E86A;
    case 0x802E86Cu: goto L_802E86C;
    case 0x802E86Eu: goto L_802E86E;
    case 0x802E870u: goto L_802E870;
    case 0x802E872u: goto L_802E872;
    case 0x802E874u: goto L_802E874;
    case 0x802E876u: goto L_802E876;
    case 0x802E878u: goto L_802E878;
    case 0x802E87Au: goto L_802E87A;
    case 0x802E87Cu: goto L_802E87C;
    case 0x802E87Eu: goto L_802E87E;
    case 0x802E880u: goto L_802E880;
    case 0x802E882u: goto L_802E882;
    case 0x802E884u: goto L_802E884;
    case 0x802E886u: goto L_802E886;
    case 0x802E888u: goto L_802E888;
    case 0x802E88Au: goto L_802E88A;
    case 0x802E88Cu: goto L_802E88C;
    case 0x802E88Eu: goto L_802E88E;
    case 0x802E890u: goto L_802E890;
    case 0x802E892u: goto L_802E892;
    case 0x802E894u: goto L_802E894;
    case 0x802E896u: goto L_802E896;
    case 0x802E898u: goto L_802E898;
    case 0x802E89Au: goto L_802E89A;
    case 0x802E89Cu: goto L_802E89C;
    case 0x802E89Eu: goto L_802E89E;
    case 0x802E8A0u: goto L_802E8A0;
    case 0x802E8A2u: goto L_802E8A2;
    case 0x802E8A4u: goto L_802E8A4;
    case 0x802E8A6u: goto L_802E8A6;
    case 0x802E8A8u: goto L_802E8A8;
    case 0x802E8AAu: goto L_802E8AA;
    case 0x802E8ACu: goto L_802E8AC;
    case 0x802E8AEu: goto L_802E8AE;
    case 0x802E8B0u: goto L_802E8B0;
    case 0x802E8B2u: goto L_802E8B2;
    case 0x802E8B4u: goto L_802E8B4;
    case 0x802E8B6u: goto L_802E8B6;
    case 0x802E8B8u: goto L_802E8B8;
    case 0x802E8BAu: goto L_802E8BA;
    case 0x802E8BCu: goto L_802E8BC;
    case 0x802E8BEu: goto L_802E8BE;
    case 0x802E8C0u: goto L_802E8C0;
    case 0x802E8C2u: goto L_802E8C2;
    case 0x802E8C4u: goto L_802E8C4;
    case 0x802E8C6u: goto L_802E8C6;
    case 0x802E8C8u: goto L_802E8C8;
    case 0x802E8CAu: goto L_802E8CA;
    case 0x802E8CCu: goto L_802E8CC;
    case 0x802E8CEu: goto L_802E8CE;
    case 0x802E8D0u: goto L_802E8D0;
    case 0x802E8D2u: goto L_802E8D2;
    case 0x802E8D4u: goto L_802E8D4;
    case 0x802E8D6u: goto L_802E8D6;
    case 0x802E8D8u: goto L_802E8D8;
    case 0x802E8DAu: goto L_802E8DA;
    case 0x802E8DCu: goto L_802E8DC;
    case 0x802E8DEu: goto L_802E8DE;
    case 0x802E8E0u: goto L_802E8E0;
    case 0x802E8E2u: goto L_802E8E2;
    case 0x802E8E4u: goto L_802E8E4;
    case 0x802E8E6u: goto L_802E8E6;
    case 0x802E8E8u: goto L_802E8E8;
    case 0x802E8EAu: goto L_802E8EA;
    case 0x802E8ECu: goto L_802E8EC;
    case 0x802E8EEu: goto L_802E8EE;
    case 0x802E8F0u: goto L_802E8F0;
    case 0x802E8F2u: goto L_802E8F2;
    case 0x802E8F4u: goto L_802E8F4;
    case 0x802E8F6u: goto L_802E8F6;
    case 0x802E8F8u: goto L_802E8F8;
    case 0x802E8FAu: goto L_802E8FA;
    case 0x802E8FCu: goto L_802E8FC;
    case 0x802E8FEu: goto L_802E8FE;
    case 0x802E900u: goto L_802E900;
    case 0x802E902u: goto L_802E902;
    case 0x802E904u: goto L_802E904;
    case 0x802E906u: goto L_802E906;
    case 0x802E908u: goto L_802E908;
    case 0x802E90Au: goto L_802E90A;
    case 0x802E90Cu: goto L_802E90C;
    case 0x802E90Eu: goto L_802E90E;
    case 0x802E910u: goto L_802E910;
    case 0x802E912u: goto L_802E912;
    case 0x802E914u: goto L_802E914;
    case 0x802E916u: goto L_802E916;
    case 0x802E918u: goto L_802E918;
    case 0x802E91Au: goto L_802E91A;
    case 0x802E91Cu: goto L_802E91C;
    case 0x802E91Eu: goto L_802E91E;
    case 0x802E920u: goto L_802E920;
    case 0x802E922u: goto L_802E922;
    case 0x802E924u: goto L_802E924;
    case 0x802E926u: goto L_802E926;
    case 0x802E928u: goto L_802E928;
    case 0x802E92Au: goto L_802E92A;
    case 0x802E92Cu: goto L_802E92C;
    default: goto bad;
    }
L_802E74C: cyc -= 2; { u32 v = r1; fc = (v >> 8) & 1; r1 = v << 24; NZ(r1); }
L_802E74E: cyc -= 2; { u32 v = r1; fc = (v >> 21) & 1; r1 = v >> 22; NZ(r1); }
L_802E750: cyc -= 2; ADDS(r2, r0, 0x0u);
L_802E752: cyc -= 2; ADDS(r2, r2, 0x3Cu);
L_802E754: cyc -= 2; ADDS(r2, r2, r1);
L_802E756: cyc -= 2; r3 = ldr32(r2 + 0);
L_802E758: cyc -= 2; ADDS(r0, r0, r1);
L_802E75A: cyc -= 2; r0 = rd8(r0 + 1);
L_802E75C: cyc -= 2; w8(r3 + 20, r0);
L_802E75E: cyc -= 2; r0 = ldr32(r2 + 0);
L_802E760: cyc -= 2; r0 = rd8(r0 + 20);
L_802E762: cyc -= 2; { pc = r14 & ~1u; goto out; }
L_802E764: cyc -= 2; { r13 -= 20; u32 ea = r13 & ~3u; w32(ea, r4); ea += 4; w32(ea, r5); ea += 4; w32(ea, r6); ea += 4; w32(ea, r7); ea += 4; w32(ea, r14); ea += 4; }
L_802E766: cyc -= 2; r7 = r10;
L_802E768: cyc -= 2; r6 = r9;
L_802E76A: cyc -= 2; r5 = r8_;
L_802E76C: cyc -= 2; { r13 -= 12; u32 ea = r13 & ~3u; w32(ea, r5); ea += 4; w32(ea, r6); ea += 4; w32(ea, r7); ea += 4; }
L_802E76E: cyc -= 2; r12 = r0;
L_802E770: cyc -= 2; r0 = ldr32(r0 + 80);
L_802E772: cyc -= 2; ADDS(r0, r0, 0x5Au);
L_802E774: cyc -= 2; r1 = rd8(r0 + 0);
L_802E776: cyc -= 2; r0 = 0x40u; NZ(r0);
L_802E778: cyc -= 2; r0 &= r1; NZ(r0);
L_802E77A: cyc -= 2; CMP(r0, 0x0u);
L_802E77C: cyc -= 2; if (fz) goto L_802E850;
L_802E77E: cyc -= 2; r6 = 0x0u; NZ(r6);
L_802E780: cyc -= 2; r5 = 0x0u; NZ(r5);
L_802E782: cyc -= 2; r7 = r12;
L_802E784: cyc -= 2; ADDS(r7, r7, 0x3Cu);
L_802E786: cyc -= 2; r0 = 0x30u; NZ(r0);
L_802E788: cyc -= 2; r0 = r0 + r12;
L_802E78A: cyc -= 2; r8_ = r0;
L_802E78C: cyc -= 2; r1 = 0x8u; NZ(r1);
L_802E78E: cyc -= 2; SUBS(r1, 0u, r1);
L_802E790: cyc -= 2; r10 = r1;
L_802E792: cyc -= 2; r2 = 0x4u; NZ(r2);
L_802E794: cyc -= 2; SUBS(r2, 0u, r2);
L_802E796: cyc -= 2; r9 = r2;
L_802E798: cyc -= 2; { u32 v = r5; fc = (v >> 30) & 1; r0 = v << 2; NZ(r0); }
L_802E79A: cyc -= 2; ADDS(r4, r7, r0);
L_802E79C: cyc -= 2; r3 = ldr32(r4 + 0);
L_802E79E: cyc -= 2; ADDS(r3, r3, 0x29u);
L_802E7A0: cyc -= 2; r1 = 0x7u; NZ(r1);
L_802E7A2: cyc -= 2; r1 &= r6; NZ(r1);
L_802E7A4: cyc -= 2; r2 = rd8(r3 + 0);
L_802E7A6: cyc -= 2; r0 = r10;
L_802E7A8: cyc -= 2; r0 &= r2; NZ(r0);
L_802E7AA: cyc -= 2; r0 |= r1; NZ(r0);
L_802E7AC: cyc -= 2; w8(r3 + 0, r0);
L_802E7AE: cyc -= 2; ADDS(r6, r6, 0x1u);
L_802E7B0: cyc -= 2; r1 = r8_;
L_802E7B2: cyc -= 2; ADDS(r0, r1, r5);
L_802E7B4: cyc -= 2; r0 = rd8(r0 + 0);
L_802E7B6: cyc -= 2; CMP(r0, 0x0u);
L_802E7B8: cyc -= 2; if (!fz) goto L_802E7D2;
L_802E7BA: cyc -= 2; r3 = ldr32(r4 + 0);
L_802E7BC: cyc -= 2; r2 = rd8(r3 + 24);
L_802E7BE: cyc -= 2; { u32 v = r2; fc = (v >> 2) & 1; r1 = v << 30; NZ(r1); }
L_802E7C0: cyc -= 2; { u32 v = r1; fc = (v >> 29) & 1; r1 = v >> 30; NZ(r1); }
L_802E7C2: cyc -= 2; r0 = 0x2u; NZ(r0);
L_802E7C4: cyc -= 2; SUBS(r0, 0u, r0);
L_802E7C6: cyc -= 2; r1 &= r0; NZ(r1);
L_802E7C8: cyc -= 2; r0 = r9;
L_802E7CA: cyc -= 2; r0 &= r2; NZ(r0);
L_802E7CC: cyc -= 2; r0 |= r1; NZ(r0);
L_802E7CE: cyc -= 2; w8(r3 + 24, r0);
L_802E7D0: cyc -= 2; goto L_802E7E0;
L_802E7D2: cyc -= 2; r2 = ldr32(r4 + 0);
L_802E7D4: cyc -= 2; r1 = rd8(r2 + 24);
L_802E7D6: cyc -= 2; r0 = r9;
L_802E7D8: cyc -= 2; r0 &= r1; NZ(r0);
L_802E7DA: cyc -= 2; r1 = 0x1u; NZ(r1);
L_802E7DC: cyc -= 2; r0 |= r1; NZ(r0);
L_802E7DE: cyc -= 2; w8(r2 + 24, r0);
L_802E7E0: cyc -= 2; ADDS(r5, r5, 0x1u);
L_802E7E2: cyc -= 2; CMP(r5, 0x5u);
L_802E7E4: cyc -= 2; if (!fc || fz) { if (cyc <= 0) { pc = 0x802E798u; goto out; } goto L_802E798; }
L_802E7E6: cyc -= 2; r5 = 0x0u; NZ(r5);
L_802E7E8: cyc -= 2; r2 = 0x7u; NZ(r2);
L_802E7EA: cyc -= 2; r9 = r2;
L_802E7EC: cyc -= 2; r0 = 0x8u; NZ(r0);
L_802E7EE: cyc -= 2; SUBS(r0, 0u, r0);
L_802E7F0: cyc -= 2; r8_ = r0;
L_802E7F2: cyc -= 2; { u32 v = r5; fc = (v >> 30) & 1; r1 = v << 2; NZ(r1); }
L_802E7F4: cyc -= 2; r2 = r12;
L_802E7F6: cyc -= 2; ADDS(r0, r2, r1);
L_802E7F8: cyc -= 2; r0 = rd8(r0 + 1);
L_802E7FA: cyc -= 2; SUBS(r0, r0, 0x8u);
L_802E7FC: cyc -= 2; { u32 v = r0; fc = (v >> 8) & 1; r0 = v << 24; NZ(r0); }
L_802E7FE: cyc -= 2; { u32 v = r0; fc = (v >> 23) & 1; r0 = v >> 24; NZ(r0); }
L_802E800: cyc -= 2; ADDS(r5, r5, 0x1u);
L_802E802: cyc -= 2; CMP(r0, 0x10u);
L_802E804: cyc -= 2; if (fc && !fz) goto L_802E83A;
L_802E806: cyc -= 2; ADDS(r0, r7, r1);
L_802E808: cyc -= 2; r3 = ldr32(r0 + 0);
L_802E80A: cyc -= 2; ADDS(r3, r3, 0x29u);
L_802E80C: cyc -= 2; r4 = rd8(r3 + 0);
L_802E80E: cyc -= 2; { u32 v = r4; fc = (v >> 3) & 1; r0 = v << 29; NZ(r0); }
L_802E810: cyc -= 2; { u32 v = r0; fc = (v >> 28) & 1; r6 = v >> 29; NZ(r6); }
L_802E812: cyc -= 2; { u32 v = r5; fc = (v >> 30) & 1; r2 = v << 2; NZ(r2); }
L_802E814: cyc -= 2; ADDS(r2, r7, r2);
L_802E816: cyc -= 2; r0 = ldr32(r2 + 0);
L_802E818: cyc -= 2; ADDS(r0, r0, 0x29u);
L_802E81A: cyc -= 2; r1 = rd8(r0 + 0);
L_802E81C: cyc -= 2; { u32 v = r1; fc = (v >> 3) & 1; r1 = v << 29; NZ(r1); }
L_802E81E: cyc -= 2; { u32 v = r1; fc = (v >> 28) & 1; r1 = v >> 29; NZ(r1); }
L_802E820: cyc -= 2; r0 = r8_;
L_802E822: cyc -= 2; r0 &= r4; NZ(r0);
L_802E824: cyc -= 2; r0 |= r1; NZ(r0);
L_802E826: cyc -= 2; w8(r3 + 0, r0);
L_802E828: cyc -= 2; r1 = ldr32(r2 + 0);
L_802E82A: cyc -= 2; ADDS(r1, r1, 0x29u);
L_802E82C: cyc -= 2; r0 = r9;
L_802E82E: cyc -= 2; r6 &= r0; NZ(r6);
L_802E830: cyc -= 2; r2 = rd8(r1 + 0);
L_802E832: cyc -= 2; r0 = r8_;
L_802E834: cyc -= 2; r0 &= r2; NZ(r0);
L_802E836: cyc -= 2; r0 |= r6; NZ(r0);
L_802E838: cyc -= 2; w8(r1 + 0, r0);
L_802E83A: cyc -= 2; CMP(r5, 0x4u);
L_802E83C: cyc -= 2; if (!fc || fz) { if (cyc <= 0) { pc = 0x802E7F2u; goto out; } goto L_802E7F2; }
L_802E83E: cyc -= 2; r1 = r12;
L_802E840: cyc -= 2; r0 = ldr32(r1 + 56);
L_802E842: cyc -= 2; ADDS(r0, r0, 0x29u);
L_802E844: cyc -= 2; r2 = rd8(r0 + 0);
L_802E846: cyc -= 2; r1 = 0x8u; NZ(r1);
L_802E848: cyc -= 2; SUBS(r1, 0u, r1);
L_802E84A: cyc -= 2; r1 &= r2; NZ(r1);
L_802E84C: cyc -= 2; w8(r0 + 0, r1);
L_802E84E: cyc -= 2; goto L_802E924;
L_802E850: cyc -= 2; r6 = 0x5u; NZ(r6);
L_802E852: cyc -= 2; r5 = 0x0u; NZ(r5);
L_802E854: cyc -= 2; r7 = r12;
L_802E856: cyc -= 2; ADDS(r7, r7, 0x3Cu);
L_802E858: cyc -= 2; r2 = 0x30u; NZ(r2);
L_802E85A: cyc -= 2; r2 = r2 + r12;
L_802E85C: cyc -= 2; r8_ = r2;
L_802E85E: cyc -= 2; r0 = 0x8u; NZ(r0);
L_802E860: cyc -= 2; SUBS(r0, 0u, r0);
L_802E862: cyc -= 2; r10 = r0;
L_802E864: cyc -= 2; r1 = 0x4u; NZ(r1);
L_802E866: cyc -= 2; SUBS(r1, 0u, r1);
L_802E868: cyc -= 2; r9 = r1;
L_802E86A: cyc -= 2; { u32 v = r5; fc = (v >> 30) & 1; r0 = v << 2; NZ(r0); }
L_802E86C: cyc -= 2; ADDS(r4, r7, r0);
L_802E86E: cyc -= 2; r3 = ldr32(r4 + 0);
L_802E870: cyc -= 2; ADDS(r3, r3, 0x29u);
L_802E872: cyc -= 2; r1 = 0x7u; NZ(r1);
L_802E874: cyc -= 2; r1 &= r6; NZ(r1);
L_802E876: cyc -= 2; r2 = rd8(r3 + 0);
L_802E878: cyc -= 2; r0 = r10;
L_802E87A: cyc -= 2; r0 &= r2; NZ(r0);
L_802E87C: cyc -= 2; r0 |= r1; NZ(r0);
L_802E87E: cyc -= 2; w8(r3 + 0, r0);
L_802E880: cyc -= 2; SUBS(r6, r6, 0x1u);
L_802E882: cyc -= 2; r2 = r8_;
L_802E884: cyc -= 2; ADDS(r0, r2, r5);
L_802E886: cyc -= 2; r0 = rd8(r0 + 0);
L_802E888: cyc -= 2; CMP(r0, 0x0u);
L_802E88A: cyc -= 2; if (!fz) goto L_802E8A4;
L_802E88C: cyc -= 2; r3 = ldr32(r4 + 0);
L_802E88E: cyc -= 2; r2 = rd8(r3 + 24);
L_802E890: cyc -= 2; { u32 v = r2; fc = (v >> 2) & 1; r1 = v << 30; NZ(r1); }
L_802E892: cyc -= 2; { u32 v = r1; fc = (v >> 29) & 1; r1 = v >> 30; NZ(r1); }
L_802E894: cyc -= 2; r0 = 0x2u; NZ(r0);
L_802E896: cyc -= 2; SUBS(r0, 0u, r0);
L_802E898: cyc -= 2; r1 &= r0; NZ(r1);
L_802E89A: cyc -= 2; r0 = r9;
L_802E89C: cyc -= 2; r0 &= r2; NZ(r0);
L_802E89E: cyc -= 2; r0 |= r1; NZ(r0);
L_802E8A0: cyc -= 2; w8(r3 + 24, r0);
L_802E8A2: cyc -= 2; goto L_802E8B2;
L_802E8A4: cyc -= 2; r2 = ldr32(r4 + 0);
L_802E8A6: cyc -= 2; r1 = rd8(r2 + 24);
L_802E8A8: cyc -= 2; r0 = r9;
L_802E8AA: cyc -= 2; r0 &= r1; NZ(r0);
L_802E8AC: cyc -= 2; r1 = 0x1u; NZ(r1);
L_802E8AE: cyc -= 2; r0 |= r1; NZ(r0);
L_802E8B0: cyc -= 2; w8(r2 + 24, r0);
L_802E8B2: cyc -= 2; ADDS(r5, r5, 0x1u);
L_802E8B4: cyc -= 2; CMP(r5, 0x5u);
L_802E8B6: cyc -= 2; if (!fc || fz) { if (cyc <= 0) { pc = 0x802E86Au; goto out; } goto L_802E86A; }
L_802E8B8: cyc -= 2; r5 = 0x0u; NZ(r5);
L_802E8BA: cyc -= 2; r0 = 0x7u; NZ(r0);
L_802E8BC: cyc -= 2; r9 = r0;
L_802E8BE: cyc -= 2; r1 = 0x8u; NZ(r1);
L_802E8C0: cyc -= 2; SUBS(r1, 0u, r1);
L_802E8C2: cyc -= 2; r8_ = r1;
L_802E8C4: cyc -= 2; { u32 v = r5; fc = (v >> 30) & 1; r1 = v << 2; NZ(r1); }
L_802E8C6: cyc -= 2; r2 = r12;
L_802E8C8: cyc -= 2; ADDS(r0, r2, r1);
L_802E8CA: cyc -= 2; r0 = rd8(r0 + 1);
L_802E8CC: cyc -= 2; SUBS(r0, r0, 0x8u);
L_802E8CE: cyc -= 2; { u32 v = r0; fc = (v >> 8) & 1; r0 = v << 24; NZ(r0); }
L_802E8D0: cyc -= 2; { u32 v = r0; fc = (v >> 23) & 1; r0 = v >> 24; NZ(r0); }
L_802E8D2: cyc -= 2; ADDS(r5, r5, 0x1u);
L_802E8D4: cyc -= 2; CMP(r0, 0x10u);
L_802E8D6: cyc -= 2; if (!fc || fz) goto L_802E90C;
L_802E8D8: cyc -= 2; ADDS(r0, r7, r1);
L_802E8DA: cyc -= 2; r3 = ldr32(r0 + 0);
L_802E8DC: cyc -= 2; ADDS(r3, r3, 0x29u);
L_802E8DE: cyc -= 2; r4 = rd8(r3 + 0);
L_802E8E0: cyc -= 2; { u32 v = r4; fc = (v >> 3) & 1; r0 = v << 29; NZ(r0); }
L_802E8E2: cyc -= 2; { u32 v = r0; fc = (v >> 28) & 1; r6 = v >> 29; NZ(r6); }
L_802E8E4: cyc -= 2; { u32 v = r5; fc = (v >> 30) & 1; r2 = v << 2; NZ(r2); }
L_802E8E6: cyc -= 2; ADDS(r2, r7, r2);
L_802E8E8: cyc -= 2; r0 = ldr32(r2 + 0);
L_802E8EA: cyc -= 2; ADDS(r0, r0, 0x29u);
L_802E8EC: cyc -= 2; r1 = rd8(r0 + 0);
L_802E8EE: cyc -= 2; { u32 v = r1; fc = (v >> 3) & 1; r1 = v << 29; NZ(r1); }
L_802E8F0: cyc -= 2; { u32 v = r1; fc = (v >> 28) & 1; r1 = v >> 29; NZ(r1); }
L_802E8F2: cyc -= 2; r0 = r8_;
L_802E8F4: cyc -= 2; r0 &= r4; NZ(r0);
L_802E8F6: cyc -= 2; r0 |= r1; NZ(r0);
L_802E8F8: cyc -= 2; w8(r3 + 0, r0);
L_802E8FA: cyc -= 2; r1 = ldr32(r2 + 0);
L_802E8FC: cyc -= 2; ADDS(r1, r1, 0x29u);
L_802E8FE: cyc -= 2; r0 = r9;
L_802E900: cyc -= 2; r6 &= r0; NZ(r6);
L_802E902: cyc -= 2; r2 = rd8(r1 + 0);
L_802E904: cyc -= 2; r0 = r8_;
L_802E906: cyc -= 2; r0 &= r2; NZ(r0);
L_802E908: cyc -= 2; r0 |= r6; NZ(r0);
L_802E90A: cyc -= 2; w8(r1 + 0, r0);
L_802E90C: cyc -= 2; CMP(r5, 0x4u);
L_802E90E: cyc -= 2; if (!fc || fz) { if (cyc <= 0) { pc = 0x802E8C4u; goto out; } goto L_802E8C4; }
L_802E910: cyc -= 2; r1 = r12;
L_802E912: cyc -= 2; r2 = ldr32(r1 + 56);
L_802E914: cyc -= 2; ADDS(r2, r2, 0x29u);
L_802E916: cyc -= 2; r1 = rd8(r2 + 0);
L_802E918: cyc -= 2; r0 = 0x8u; NZ(r0);
L_802E91A: cyc -= 2; SUBS(r0, 0u, r0);
L_802E91C: cyc -= 2; r0 &= r1; NZ(r0);
L_802E91E: cyc -= 2; r1 = 0x6u; NZ(r1);
L_802E920: cyc -= 2; r0 |= r1; NZ(r0);
L_802E922: cyc -= 2; w8(r2 + 0, r0);
L_802E924: cyc -= 2; { u32 ea = r13 & ~3u; r3 = rd32(ea); ea += 4; r4 = rd32(ea); ea += 4; r5 = rd32(ea); ea += 4; r13 = ea; }
L_802E926: cyc -= 2; r8_ = r3;
L_802E928: cyc -= 2; r9 = r4;
L_802E92A: cyc -= 2; r10 = r5;
L_802E92C: cyc -= 2; { u32 ea = r13 & ~3u; r4 = rd32(ea); ea += 4; r5 = rd32(ea); ea += 4; r6 = rd32(ea); ea += 4; r7 = rd32(ea); ea += 4; pc = rd32(ea) & ~1u; ea += 4; r13 = ea; goto out; }
    pc = 0x802E92Eu; goto out;
bad:
    cpu_fatal("entrada desconocida", pc);
out:
    SAVE(); G.pc = pc; G.cyc = cyc;
}

void rec_1333(void)
{
    REGS();
    switch (pc) {
    case 0x802E930u: goto L_802E930;
    case 0x802E932u: goto L_802E932;
    case 0x802E934u: goto L_802E934;
    case 0x802E936u: goto L_802E936;
    case 0x802E938u: goto L_802E938;
    case 0x802E93Au: goto L_802E93A;
    case 0x802E93Cu: goto L_802E93C;
    case 0x802E93Eu: goto L_802E93E;
    case 0x802E940u: goto L_802E940;
    case 0x802E942u: goto L_802E942;
    case 0x802E944u: goto L_802E944;
    case 0x802E946u: goto L_802E946;
    case 0x802E948u: goto L_802E948;
    case 0x802E94Au: goto L_802E94A;
    case 0x802E94Cu: goto L_802E94C;
    default: goto bad;
    }
L_802E930: cyc -= 2; { r13 -= 8; u32 ea = r13 & ~3u; w32(ea, r4); ea += 4; w32(ea, r14); ea += 4; }
L_802E932: cyc -= 2; ADDS(r4, r0, 0x0u);
L_802E934: cyc -= 2; r0 = 0x3001160u;
L_802E936: cyc -= 2; r2 = 0x2Eu; NZ(r2);
L_802E938: cyc -= 2; r1 = ldrsh(r0 + r2);
L_802E93A: cyc -= 2; r3 = 0x32u; NZ(r3);
L_802E93C: cyc -= 2; r2 = ldrsh(r0 + r3);
L_802E93E: cyc -= 2; ADDS(r0, r4, 0x0u);
L_802E940: cyc -= 2; r14 = 0x8003944u;
L_802E942: cyc -= 2; { u32 t = r14 + 2352; r14 = 0x802E945u; pc = t & ~1u; goto out; }
L_802E944: cyc -= 2; { u32 v = r0; fc = (v >> 3) & 1; r2 = v >> 4; NZ(r2); }
L_802E946: cyc -= 2; CMP(r2, 0x5Fu);
L_802E948: cyc -= 2; if (!fz && fn == fv) { pc = 0x802E954u; goto out; }
L_802E94A: cyc -= 2; r2 = 0xAu; NZ(r2);
L_802E94C: cyc -= 2; { pc = 0x802E96Au; goto out; }
    pc = 0x802E94Eu; goto out;
bad:
    cpu_fatal("entrada desconocida", pc);
out:
    SAVE(); G.pc = pc; G.cyc = cyc;
}

void rec_1334(void)
{
    REGS();
    switch (pc) {
    case 0x802E954u: goto L_802E954;
    case 0x802E956u: goto L_802E956;
    case 0x802E958u: goto L_802E958;
    case 0x802E95Au: goto L_802E95A;
    case 0x802E95Cu: goto L_802E95C;
    case 0x802E95Eu: goto L_802E95E;
    case 0x802E960u: goto L_802E960;
    case 0x802E962u: goto L_802E962;
    case 0x802E964u: goto L_802E964;
    case 0x802E966u: goto L_802E966;
    case 0x802E968u: goto L_802E968;
    case 0x802E96Au: goto L_802E96A;
    case 0x802E96Cu: goto L_802E96C;
    case 0x802E96Eu: goto L_802E96E;
    case 0x802E970u: goto L_802E970;
    case 0x802E972u: goto L_802E972;
    case 0x802E974u: goto L_802E974;
    case 0x802E976u: goto L_802E976;
    case 0x802E978u: goto L_802E978;
    case 0x802E97Au: goto L_802E97A;
    case 0x802E97Cu: goto L_802E97C;
    case 0x802E97Eu: goto L_802E97E;
    case 0x802E980u: goto L_802E980;
    case 0x802E982u: goto L_802E982;
    case 0x802E984u: goto L_802E984;
    case 0x802E986u: goto L_802E986;
    case 0x802E988u: goto L_802E988;
    case 0x802E98Au: goto L_802E98A;
    case 0x802E98Cu: goto L_802E98C;
    case 0x802E98Eu: goto L_802E98E;
    case 0x802E990u: goto L_802E990;
    default: goto bad;
    }
L_802E954: cyc -= 2; ADDS(r1, r2, 0x0u);
L_802E956: cyc -= 2; SUBS(r1, r1, 0x60u);
L_802E958: cyc -= 2; CMP(r1, 0x0u);
L_802E95A: cyc -= 2; if (fn == fv) goto L_802E95E;
L_802E95C: cyc -= 2; ADDS(r1, r1, 0x3u);
L_802E95E: cyc -= 2; { u32 v = r1; fc = (v >> 1) & 1; r1 = (u32)((s32)v >> 2); NZ(r1); }
L_802E960: cyc -= 2; r0 = 0xAu; NZ(r0);
L_802E962: cyc -= 2; SUBS(r2, r0, r1);
L_802E964: cyc -= 2; CMP(r2, 0x3u);
L_802E966: cyc -= 2; if (!fz && fn == fv) goto L_802E96A;
L_802E968: cyc -= 2; r2 = 0x4u; NZ(r2);
L_802E96A: cyc -= 2; ADDS(r0, r4, 0x0u);
L_802E96C: cyc -= 2; ADDS(r0, r0, 0x84u);
L_802E96E: cyc -= 2; r3 = ldr32(r0 + 0);
L_802E970: cyc -= 2; ADDS(r0, r3, 0x0u);
L_802E972: cyc -= 2; ADDS(r0, r0, 0x2Du);
L_802E974: cyc -= 2; r0 = rd8(r0 + 0);
L_802E976: cyc -= 2; CMP(r2, r0);
L_802E978: cyc -= 2; if (fz) goto L_802E990;
L_802E97A: cyc -= 2; CMP(r2, r0);
L_802E97C: cyc -= 2; if (fz || fn != fv) goto L_802E984;
L_802E97E: cyc -= 2; r0 = ldr16(r3 + 44);
L_802E980: cyc -= 2; ADDS(r0, r0, 0x20u);
L_802E982: cyc -= 2; goto L_802E988;
L_802E984: cyc -= 2; r0 = ldr16(r3 + 44);
L_802E986: cyc -= 2; SUBS(r0, r0, 0x20u);
L_802E988: cyc -= 2; r2 = 0x1FFFu;
L_802E98A: cyc -= 2; ADDS(r1, r2, 0x0u);
L_802E98C: cyc -= 2; r0 &= r1; NZ(r0);
L_802E98E: cyc -= 2; w16(r3 + 44, r0);
L_802E990: cyc -= 2; { u32 ea = r13 & ~3u; r4 = rd32(ea); ea += 4; pc = rd32(ea) & ~1u; ea += 4; r13 = ea; goto out; }
    pc = 0x802E992u; goto out;
bad:
    cpu_fatal("entrada desconocida", pc);
out:
    SAVE(); G.pc = pc; G.cyc = cyc;
}

void rec_1335(void)
{
    REGS();
    switch (pc) {
    case 0x802E998u: goto L_802E998;
    case 0x802E99Au: goto L_802E99A;
    case 0x802E99Cu: goto L_802E99C;
    case 0x802E99Eu: goto L_802E99E;
    case 0x802E9A0u: goto L_802E9A0;
    case 0x802E9A2u: goto L_802E9A2;
    case 0x802E9A4u: goto L_802E9A4;
    case 0x802E9A6u: goto L_802E9A6;
    case 0x802E9A8u: goto L_802E9A8;
    case 0x802E9AAu: goto L_802E9AA;
    case 0x802E9ACu: goto L_802E9AC;
    case 0x802E9AEu: goto L_802E9AE;
    case 0x802E9B0u: goto L_802E9B0;
    case 0x802E9B2u: goto L_802E9B2;
    case 0x802E9B4u: goto L_802E9B4;
    case 0x802E9B6u: goto L_802E9B6;
    case 0x802E9B8u: goto L_802E9B8;
    case 0x802E9BAu: goto L_802E9BA;
    case 0x802E9BCu: goto L_802E9BC;
    default: goto bad;
    }
L_802E998: cyc -= 2; { r13 -= 4; u32 ea = r13 & ~3u; w32(ea, r14); ea += 4; }
L_802E99A: cyc -= 2; ADDS(r3, r2, 0x0u);
L_802E99C: cyc -= 2; r2 = 0x80u; NZ(r2);
L_802E99E: cyc -= 2; { u32 v = r2; fc = (v >> 27) & 1; r2 = v << 5; NZ(r2); }
L_802E9A0: cyc -= 2; ADDS(r1, r1, r2);
L_802E9A2: cyc -= 2; SUBS(r1, r1, r0);
L_802E9A4: cyc -= 2; r0 = 0x1FFFu;
L_802E9A6: cyc -= 2; r1 &= r0; NZ(r1);
L_802E9A8: cyc -= 2; { u32 v = r3; fc = (v >> 24) & 1; r3 = v << 8; NZ(r3); }
L_802E9AA: cyc -= 2; SUBS(r2, r2, r3);
L_802E9AC: cyc -= 2; CMP(r1, r2);
L_802E9AE: cyc -= 2; if (!fc) { pc = 0x802E9C4u; goto out; }
L_802E9B0: cyc -= 2; r2 = 0x80u; NZ(r2);
L_802E9B2: cyc -= 2; { u32 v = r2; fc = (v >> 27) & 1; r2 = v << 5; NZ(r2); }
L_802E9B4: cyc -= 2; ADDS(r0, r3, r2);
L_802E9B6: cyc -= 2; CMP(r1, r0);
L_802E9B8: cyc -= 2; if (fc && !fz) { pc = 0x802E9C4u; goto out; }
L_802E9BA: cyc -= 2; r0 = 0x0u; NZ(r0);
L_802E9BC: cyc -= 2; { pc = 0x802E9C6u; goto out; }
    pc = 0x802E9BEu; goto out;
bad:
    cpu_fatal("entrada desconocida", pc);
out:
    SAVE(); G.pc = pc; G.cyc = cyc;
}

void rec_1336(void)
{
    REGS();
    switch (pc) {
    case 0x802E9C4u: goto L_802E9C4;
    case 0x802E9C6u: goto L_802E9C6;
    case 0x802E9C8u: goto L_802E9C8;
    case 0x802E9CAu: goto L_802E9CA;
    case 0x802E9CCu: goto L_802E9CC;
    case 0x802E9CEu: goto L_802E9CE;
    case 0x802E9D0u: goto L_802E9D0;
    case 0x802E9D2u: goto L_802E9D2;
    case 0x802E9D4u: goto L_802E9D4;
    case 0x802E9D6u: goto L_802E9D6;
    case 0x802E9D8u: goto L_802E9D8;
    case 0x802E9DAu: goto L_802E9DA;
    case 0x802E9DCu: goto L_802E9DC;
    case 0x802E9DEu: goto L_802E9DE;
    case 0x802E9E0u: goto L_802E9E0;
    case 0x802E9E2u: goto L_802E9E2;
    default: goto bad;
    }
L_802E9C4: cyc -= 2; r0 = 0x1u; NZ(r0);
L_802E9C6: cyc -= 2; { u32 ea = r13 & ~3u; pc = rd32(ea) & ~1u; ea += 4; r13 = ea; goto out; }
L_802E9C8: cyc -= 2; { r13 -= 8; u32 ea = r13 & ~3u; w32(ea, r4); ea += 4; w32(ea, r14); ea += 4; }
L_802E9CA: cyc -= 2; ADDS(r4, r0, 0x0u);
L_802E9CC: cyc -= 2; CMP(r3, 0x1u);
L_802E9CE: cyc -= 2; if (!fz) goto L_802E9D2;
L_802E9D0: cyc -= 2; SUBS(r2, 0u, r2);
L_802E9D2: cyc -= 2; { u32 v = r1; fc = (v >> 30) & 1; r0 = v << 2; NZ(r0); }
L_802E9D4: cyc -= 2; ADDS(r0, r4, r0);
L_802E9D6: cyc -= 2; r1 = ldr16(r0 + 0);
L_802E9D8: cyc -= 2; ADDS(r1, r1, r2);
L_802E9DA: cyc -= 2; r3 = 0x1FFFu;
L_802E9DC: cyc -= 2; ADDS(r2, r3, 0x0u);
L_802E9DE: cyc -= 2; r1 &= r2; NZ(r1);
L_802E9E0: cyc -= 2; w16(r0 + 0, r1);
L_802E9E2: cyc -= 2; { u32 ea = r13 & ~3u; r4 = rd32(ea); ea += 4; pc = rd32(ea) & ~1u; ea += 4; r13 = ea; goto out; }
    pc = 0x802E9E4u; goto out;
bad:
    cpu_fatal("entrada desconocida", pc);
out:
    SAVE(); G.pc = pc; G.cyc = cyc;
}

void rec_1337(void)
{
    REGS();
    switch (pc) {
    case 0x802E9E8u: goto L_802E9E8;
    case 0x802E9EAu: goto L_802E9EA;
    case 0x802E9ECu: goto L_802E9EC;
    case 0x802E9EEu: goto L_802E9EE;
    case 0x802E9F0u: goto L_802E9F0;
    case 0x802E9F2u: goto L_802E9F2;
    case 0x802E9F4u: goto L_802E9F4;
    case 0x802E9F6u: goto L_802E9F6;
    case 0x802E9F8u: goto L_802E9F8;
    case 0x802E9FAu: goto L_802E9FA;
    case 0x802E9FCu: goto L_802E9FC;
    case 0x802E9FEu: goto L_802E9FE;
    case 0x802EA00u: goto L_802EA00;
    case 0x802EA02u: goto L_802EA02;
    default: goto bad;
    }
L_802E9E8: cyc -= 2; { r13 -= 8; u32 ea = r13 & ~3u; w32(ea, r4); ea += 4; w32(ea, r14); ea += 4; }
L_802E9EA: cyc -= 2; ADDS(r4, r0, 0x0u);
L_802E9EC: cyc -= 2; CMP(r3, 0x2u);
L_802E9EE: cyc -= 2; if (!fz) goto L_802E9F2;
L_802E9F0: cyc -= 2; SUBS(r2, 0u, r2);
L_802E9F2: cyc -= 2; { u32 v = r1; fc = (v >> 30) & 1; r0 = v << 2; NZ(r0); }
L_802E9F4: cyc -= 2; ADDS(r0, r4, r0);
L_802E9F6: cyc -= 2; r1 = ldr16(r0 + 24);
L_802E9F8: cyc -= 2; ADDS(r1, r1, r2);
L_802E9FA: cyc -= 2; r3 = 0x1FFFu;
L_802E9FC: cyc -= 2; ADDS(r2, r3, 0x0u);
L_802E9FE: cyc -= 2; r1 &= r2; NZ(r1);
L_802EA00: cyc -= 2; w16(r0 + 24, r1);
L_802EA02: cyc -= 2; { u32 ea = r13 & ~3u; r4 = rd32(ea); ea += 4; pc = rd32(ea) & ~1u; ea += 4; r13 = ea; goto out; }
    pc = 0x802EA04u; goto out;
bad:
    cpu_fatal("entrada desconocida", pc);
out:
    SAVE(); G.pc = pc; G.cyc = cyc;
}

void rec_1338(void)
{
    REGS();
    switch (pc) {
    case 0x802EA08u: goto L_802EA08;
    case 0x802EA0Au: goto L_802EA0A;
    case 0x802EA0Cu: goto L_802EA0C;
    case 0x802EA0Eu: goto L_802EA0E;
    case 0x802EA10u: goto L_802EA10;
    case 0x802EA12u: goto L_802EA12;
    case 0x802EA14u: goto L_802EA14;
    case 0x802EA16u: goto L_802EA16;
    case 0x802EA18u: goto L_802EA18;
    case 0x802EA1Au: goto L_802EA1A;
    case 0x802EA1Cu: goto L_802EA1C;
    case 0x802EA1Eu: goto L_802EA1E;
    case 0x802EA20u: goto L_802EA20;
    case 0x802EA22u: goto L_802EA22;
    case 0x802EA24u: goto L_802EA24;
    case 0x802EA26u: goto L_802EA26;
    case 0x802EA28u: goto L_802EA28;
    case 0x802EA2Au: goto L_802EA2A;
    case 0x802EA2Cu: goto L_802EA2C;
    case 0x802EA2Eu: goto L_802EA2E;
    case 0x802EA30u: goto L_802EA30;
    case 0x802EA32u: goto L_802EA32;
    case 0x802EA34u: goto L_802EA34;
    case 0x802EA36u: goto L_802EA36;
    case 0x802EA38u: goto L_802EA38;
    case 0x802EA3Au: goto L_802EA3A;
    case 0x802EA3Cu: goto L_802EA3C;
    case 0x802EA3Eu: goto L_802EA3E;
    case 0x802EA40u: goto L_802EA40;
    case 0x802EA42u: goto L_802EA42;
    case 0x802EA44u: goto L_802EA44;
    case 0x802EA46u: goto L_802EA46;
    case 0x802EA48u: goto L_802EA48;
    case 0x802EA4Au: goto L_802EA4A;
    case 0x802EA4Cu: goto L_802EA4C;
    case 0x802EA4Eu: goto L_802EA4E;
    case 0x802EA50u: goto L_802EA50;
    case 0x802EA52u: goto L_802EA52;
    case 0x802EA54u: goto L_802EA54;
    case 0x802EA56u: goto L_802EA56;
    case 0x802EA58u: goto L_802EA58;
    case 0x802EA5Au: goto L_802EA5A;
    case 0x802EA5Cu: goto L_802EA5C;
    case 0x802EA5Eu: goto L_802EA5E;
    case 0x802EA60u: goto L_802EA60;
    case 0x802EA62u: goto L_802EA62;
    case 0x802EA64u: goto L_802EA64;
    case 0x802EA66u: goto L_802EA66;
    case 0x802EA68u: goto L_802EA68;
    case 0x802EA6Au: goto L_802EA6A;
    case 0x802EA6Cu: goto L_802EA6C;
    case 0x802EA6Eu: goto L_802EA6E;
    case 0x802EA70u: goto L_802EA70;
    case 0x802EA72u: goto L_802EA72;
    case 0x802EA74u: goto L_802EA74;
    case 0x802EA76u: goto L_802EA76;
    case 0x802EA78u: goto L_802EA78;
    case 0x802EA7Au: goto L_802EA7A;
    case 0x802EA7Cu: goto L_802EA7C;
    case 0x802EA7Eu: goto L_802EA7E;
    case 0x802EA80u: goto L_802EA80;
    case 0x802EA82u: goto L_802EA82;
    case 0x802EA84u: goto L_802EA84;
    default: goto bad;
    }
L_802EA08: cyc -= 2; { r13 -= 16; u32 ea = r13 & ~3u; w32(ea, r4); ea += 4; w32(ea, r5); ea += 4; w32(ea, r6); ea += 4; w32(ea, r14); ea += 4; }
L_802EA0A: cyc -= 2; ADDS(r5, r0, 0x0u);
L_802EA0C: cyc -= 2; r6 = 0x0u; NZ(r6);
L_802EA0E: cyc -= 2; r3 = 0x0u; NZ(r3);
L_802EA10: cyc -= 2; { u32 v = r3; fc = (v >> 30) & 1; r0 = v << 2; NZ(r0); }
L_802EA12: cyc -= 2; ADDS(r4, r5, r0);
L_802EA14: cyc -= 2; ADDS(r2, r3, 0x1u);
L_802EA16: cyc -= 2; { u32 v = r2; fc = (v >> 30) & 1; r0 = v << 2; NZ(r0); }
L_802EA18: cyc -= 2; ADDS(r1, r5, r0);
L_802EA1A: cyc -= 2; r0 = rd8(r4 + 1);
L_802EA1C: cyc -= 2; r3 = rd8(r1 + 1);
L_802EA1E: cyc -= 2; CMP(r0, r3);
L_802EA20: cyc -= 2; if (fz) goto L_802EA42;
L_802EA22: cyc -= 2; r6 = 0x1u; NZ(r6);
L_802EA24: cyc -= 2; r0 = rd8(r1 + 1);
L_802EA26: cyc -= 2; r1 = rd8(r4 + 1);
L_802EA28: cyc -= 2; SUBS(r0, r0, r1);
L_802EA2A: cyc -= 2; r1 = 0x1Fu; NZ(r1);
L_802EA2C: cyc -= 2; r0 &= r1; NZ(r0);
L_802EA2E: cyc -= 2; r3 = 0x1u; NZ(r3);
L_802EA30: cyc -= 2; CMP(r0, 0x10u);
L_802EA32: cyc -= 2; if (fz || fn != fv) goto L_802EA36;
L_802EA34: cyc -= 2; r3 = 0x0u; NZ(r3);
L_802EA36: cyc -= 2; ADDS(r0, r5, 0x0u);
L_802EA38: cyc -= 2; ADDS(r1, r2, 0x0u);
L_802EA3A: cyc -= 2; r2 = 0x20u; NZ(r2);
L_802EA3C: cyc -= 2; r14 = 0x802DA40u;
L_802EA3E: cyc -= 2; { u32 t = r14 + 3976; r14 = 0x802EA41u; pc = t & ~1u; goto out; }
L_802EA40: cyc -= 2; goto L_802EA48;
L_802EA42: cyc -= 2; ADDS(r3, r2, 0x0u);
L_802EA44: cyc -= 2; CMP(r3, 0x4u);
L_802EA46: cyc -= 2; if (!fc || fz) { if (cyc <= 0) { pc = 0x802EA10u; goto out; } goto L_802EA10; }
L_802EA48: cyc -= 2; r3 = 0x0u; NZ(r3);
L_802EA4A: cyc -= 2; r4 = 0x1Fu; NZ(r4);
L_802EA4C: cyc -= 2; ADDS(r2, r3, 0x1u);
L_802EA4E: cyc -= 2; { u32 v = r2; fc = (v >> 30) & 1; r0 = v << 2; NZ(r0); }
L_802EA50: cyc -= 2; ADDS(r0, r5, r0);
L_802EA52: cyc -= 2; r1 = rd8(r0 + 1);
L_802EA54: cyc -= 2; { u32 v = r3; fc = (v >> 30) & 1; r0 = v << 2; NZ(r0); }
L_802EA56: cyc -= 2; ADDS(r0, r5, r0);
L_802EA58: cyc -= 2; r0 = rd8(r0 + 1);
L_802EA5A: cyc -= 2; SUBS(r0, r1, r0);
L_802EA5C: cyc -= 2; r0 &= r4; NZ(r0);
L_802EA5E: cyc -= 2; ADDS(r3, r1, 0x0u);
L_802EA60: cyc -= 2; ADDS(r1, r2, 0x0u);
L_802EA62: cyc -= 2; CMP(r0, 0x10u);
L_802EA64: cyc -= 2; if (fz || fn != fv) goto L_802EA6E;
L_802EA66: cyc -= 2; CMP(r0, 0x1Eu);
L_802EA68: cyc -= 2; if (!fz && fn == fv) goto L_802EA76;
L_802EA6A: cyc -= 2; ADDS(r3, r3, 0x1u);
L_802EA6C: cyc -= 2; goto L_802EA74;
L_802EA6E: cyc -= 2; CMP(r0, 0x1u);
L_802EA70: cyc -= 2; if (fz || fn != fv) goto L_802EA76;
L_802EA72: cyc -= 2; SUBS(r3, r3, 0x1u);
L_802EA74: cyc -= 2; r3 &= r4; NZ(r3);
L_802EA76: cyc -= 2; { u32 v = r1; fc = (v >> 30) & 1; r0 = v << 2; NZ(r0); }
L_802EA78: cyc -= 2; ADDS(r0, r5, r0);
L_802EA7A: cyc -= 2; w8(r0 + 1, r3);
L_802EA7C: cyc -= 2; ADDS(r3, r1, 0x0u);
L_802EA7E: cyc -= 2; CMP(r3, 0x4u);
L_802EA80: cyc -= 2; if (!fc || fz) { if (cyc <= 0) { pc = 0x802EA4Cu; goto out; } goto L_802EA4C; }
L_802EA82: cyc -= 2; ADDS(r0, r6, 0x0u);
L_802EA84: cyc -= 2; { u32 ea = r13 & ~3u; r4 = rd32(ea); ea += 4; r5 = rd32(ea); ea += 4; r6 = rd32(ea); ea += 4; pc = rd32(ea) & ~1u; ea += 4; r13 = ea; goto out; }
    pc = 0x802EA86u; goto out;
bad:
    cpu_fatal("entrada desconocida", pc);
out:
    SAVE(); G.pc = pc; G.cyc = cyc;
}

void rec_1339(void)
{
    REGS();
    switch (pc) {
    case 0x802EA88u: goto L_802EA88;
    case 0x802EA8Au: goto L_802EA8A;
    case 0x802EA8Cu: goto L_802EA8C;
    case 0x802EA8Eu: goto L_802EA8E;
    case 0x802EA90u: goto L_802EA90;
    case 0x802EA92u: goto L_802EA92;
    case 0x802EA94u: goto L_802EA94;
    case 0x802EA96u: goto L_802EA96;
    case 0x802EA98u: goto L_802EA98;
    case 0x802EA9Au: goto L_802EA9A;
    case 0x802EA9Cu: goto L_802EA9C;
    case 0x802EA9Eu: goto L_802EA9E;
    case 0x802EAA0u: goto L_802EAA0;
    case 0x802EAA2u: goto L_802EAA2;
    case 0x802EAA4u: goto L_802EAA4;
    case 0x802EAA6u: goto L_802EAA6;
    case 0x802EAA8u: goto L_802EAA8;
    case 0x802EAAAu: goto L_802EAAA;
    case 0x802EAACu: goto L_802EAAC;
    case 0x802EAAEu: goto L_802EAAE;
    case 0x802EAB0u: goto L_802EAB0;
    case 0x802EAB2u: goto L_802EAB2;
    case 0x802EAB4u: goto L_802EAB4;
    case 0x802EAB6u: goto L_802EAB6;
    case 0x802EAB8u: goto L_802EAB8;
    case 0x802EABAu: goto L_802EABA;
    case 0x802EABCu: goto L_802EABC;
    case 0x802EABEu: goto L_802EABE;
    case 0x802EAC0u: goto L_802EAC0;
    case 0x802EAC2u: goto L_802EAC2;
    case 0x802EAC4u: goto L_802EAC4;
    case 0x802EAC6u: goto L_802EAC6;
    case 0x802EAC8u: goto L_802EAC8;
    case 0x802EACAu: goto L_802EACA;
    case 0x802EACCu: goto L_802EACC;
    case 0x802EACEu: goto L_802EACE;
    case 0x802EAD0u: goto L_802EAD0;
    case 0x802EAD2u: goto L_802EAD2;
    case 0x802EAD4u: goto L_802EAD4;
    case 0x802EAD6u: goto L_802EAD6;
    case 0x802EAD8u: goto L_802EAD8;
    case 0x802EADAu: goto L_802EADA;
    case 0x802EADCu: goto L_802EADC;
    case 0x802EADEu: goto L_802EADE;
    case 0x802EAE0u: goto L_802EAE0;
    case 0x802EAE2u: goto L_802EAE2;
    case 0x802EAE4u: goto L_802EAE4;
    case 0x802EAE6u: goto L_802EAE6;
    case 0x802EAE8u: goto L_802EAE8;
    case 0x802EAEAu: goto L_802EAEA;
    case 0x802EAECu: goto L_802EAEC;
    case 0x802EAEEu: goto L_802EAEE;
    case 0x802EAF0u: goto L_802EAF0;
    case 0x802EAF2u: goto L_802EAF2;
    case 0x802EAF4u: goto L_802EAF4;
    case 0x802EAF6u: goto L_802EAF6;
    case 0x802EAF8u: goto L_802EAF8;
    case 0x802EAFAu: goto L_802EAFA;
    case 0x802EAFCu: goto L_802EAFC;
    case 0x802EAFEu: goto L_802EAFE;
    case 0x802EB00u: goto L_802EB00;
    case 0x802EB02u: goto L_802EB02;
    case 0x802EB04u: goto L_802EB04;
    case 0x802EB06u: goto L_802EB06;
    case 0x802EB08u: goto L_802EB08;
    case 0x802EB0Au: goto L_802EB0A;
    case 0x802EB0Cu: goto L_802EB0C;
    case 0x802EB0Eu: goto L_802EB0E;
    case 0x802EB10u: goto L_802EB10;
    case 0x802EB12u: goto L_802EB12;
    case 0x802EB14u: goto L_802EB14;
    case 0x802EB16u: goto L_802EB16;
    case 0x802EB18u: goto L_802EB18;
    default: goto bad;
    }
L_802EA88: cyc -= 2; { r13 -= 20; u32 ea = r13 & ~3u; w32(ea, r4); ea += 4; w32(ea, r5); ea += 4; w32(ea, r6); ea += 4; w32(ea, r7); ea += 4; w32(ea, r14); ea += 4; }
L_802EA8A: cyc -= 2; r7 = r8_;
L_802EA8C: cyc -= 2; { r13 -= 4; u32 ea = r13 & ~3u; w32(ea, r7); ea += 4; }
L_802EA8E: cyc -= 2; ADDS(r5, r0, 0x0u);
L_802EA90: cyc -= 2; ADDS(r6, r1, 0x0u);
L_802EA92: cyc -= 2; ADDS(r7, r2, 0x0u);
L_802EA94: cyc -= 2; r0 = 0x0u; NZ(r0);
L_802EA96: cyc -= 2; r8_ = r0;
L_802EA98: cyc -= 2; r3 = 0x0u; NZ(r3);
L_802EA9A: cyc -= 2; { u32 v = r3; fc = (v >> 30) & 1; r0 = v << 2; NZ(r0); }
L_802EA9C: cyc -= 2; ADDS(r4, r5, r0);
L_802EA9E: cyc -= 2; ADDS(r2, r3, 0x1u);
L_802EAA0: cyc -= 2; { u32 v = r2; fc = (v >> 30) & 1; r0 = v << 2; NZ(r0); }
L_802EAA2: cyc -= 2; ADDS(r1, r5, r0);
L_802EAA4: cyc -= 2; r0 = rd8(r4 + 25);
L_802EAA6: cyc -= 2; r3 = rd8(r1 + 25);
L_802EAA8: cyc -= 2; CMP(r0, r3);
L_802EAAA: cyc -= 2; if (fz) goto L_802EACE;
L_802EAAC: cyc -= 2; r0 = 0x1u; NZ(r0);
L_802EAAE: cyc -= 2; r8_ = r0;
L_802EAB0: cyc -= 2; r0 = rd8(r1 + 25);
L_802EAB2: cyc -= 2; r1 = rd8(r4 + 25);
L_802EAB4: cyc -= 2; SUBS(r0, r0, r1);
L_802EAB6: cyc -= 2; r1 = 0x1Fu; NZ(r1);
L_802EAB8: cyc -= 2; r0 &= r1; NZ(r0);
L_802EABA: cyc -= 2; r3 = 0x2u; NZ(r3);
L_802EABC: cyc -= 2; CMP(r0, 0x10u);
L_802EABE: cyc -= 2; if (fz || fn != fv) goto L_802EAC2;
L_802EAC0: cyc -= 2; r3 = 0x3u; NZ(r3);
L_802EAC2: cyc -= 2; ADDS(r0, r5, 0x0u);
L_802EAC4: cyc -= 2; ADDS(r1, r2, 0x0u);
L_802EAC6: cyc -= 2; ADDS(r2, r6, 0x0u);
L_802EAC8: cyc -= 2; r14 = 0x802DACCu;
L_802EACA: cyc -= 2; { u32 t = r14 + 3868; r14 = 0x802EACDu; pc = t & ~1u; goto out; }
L_802EACC: cyc -= 2; goto L_802EAD4;
L_802EACE: cyc -= 2; ADDS(r3, r2, 0x0u);
L_802EAD0: cyc -= 2; CMP(r3, 0x4u);
L_802EAD2: cyc -= 2; if (!fc || fz) { if (cyc <= 0) { pc = 0x802EA9Au; goto out; } goto L_802EA9A; }
L_802EAD4: cyc -= 2; r3 = 0x0u; NZ(r3);
L_802EAD6: cyc -= 2; r4 = 0x1Fu; NZ(r4);
L_802EAD8: cyc -= 2; SUBS(r6, 0u, r7);
L_802EADA: cyc -= 2; r6 &= r4; NZ(r6);
L_802EADC: cyc -= 2; ADDS(r2, r3, 0x1u);
L_802EADE: cyc -= 2; { u32 v = r2; fc = (v >> 30) & 1; r0 = v << 2; NZ(r0); }
L_802EAE0: cyc -= 2; ADDS(r0, r5, r0);
L_802EAE2: cyc -= 2; r1 = rd8(r0 + 25);
L_802EAE4: cyc -= 2; { u32 v = r3; fc = (v >> 30) & 1; r0 = v << 2; NZ(r0); }
L_802EAE6: cyc -= 2; ADDS(r0, r5, r0);
L_802EAE8: cyc -= 2; r0 = rd8(r0 + 25);
L_802EAEA: cyc -= 2; SUBS(r0, r1, r0);
L_802EAEC: cyc -= 2; r0 &= r4; NZ(r0);
L_802EAEE: cyc -= 2; ADDS(r3, r1, 0x0u);
L_802EAF0: cyc -= 2; ADDS(r1, r2, 0x0u);
L_802EAF2: cyc -= 2; CMP(r0, 0x10u);
L_802EAF4: cyc -= 2; if (fz || fn != fv) goto L_802EAFE;
L_802EAF6: cyc -= 2; CMP(r6, r0);
L_802EAF8: cyc -= 2; if (fz || fn != fv) goto L_802EB06;
L_802EAFA: cyc -= 2; ADDS(r3, r3, 0x1u);
L_802EAFC: cyc -= 2; goto L_802EB04;
L_802EAFE: cyc -= 2; CMP(r7, r0);
L_802EB00: cyc -= 2; if (fn == fv) goto L_802EB06;
L_802EB02: cyc -= 2; SUBS(r3, r3, 0x1u);
L_802EB04: cyc -= 2; r3 &= r4; NZ(r3);
L_802EB06: cyc -= 2; { u32 v = r1; fc = (v >> 30) & 1; r0 = v << 2; NZ(r0); }
L_802EB08: cyc -= 2; ADDS(r0, r5, r0);
L_802EB0A: cyc -= 2; w8(r0 + 25, r3);
L_802EB0C: cyc -= 2; ADDS(r3, r1, 0x0u);
L_802EB0E: cyc -= 2; CMP(r3, 0x4u);
L_802EB10: cyc -= 2; if (!fc || fz) { if (cyc <= 0) { pc = 0x802EADCu; goto out; } goto L_802EADC; }
L_802EB12: cyc -= 2; r0 = r8_;
L_802EB14: cyc -= 2; { u32 ea = r13 & ~3u; r3 = rd32(ea); ea += 4; r13 = ea; }
L_802EB16: cyc -= 2; r8_ = r3;
L_802EB18: cyc -= 2; { u32 ea = r13 & ~3u; r4 = rd32(ea); ea += 4; r5 = rd32(ea); ea += 4; r6 = rd32(ea); ea += 4; r7 = rd32(ea); ea += 4; pc = rd32(ea) & ~1u; ea += 4; r13 = ea; goto out; }
    pc = 0x802EB1Au; goto out;
bad:
    cpu_fatal("entrada desconocida", pc);
out:
    SAVE(); G.pc = pc; G.cyc = cyc;
}

void rec_1340(void)
{
    REGS();
    switch (pc) {
    case 0x802EB1Cu: goto L_802EB1C;
    case 0x802EB1Eu: goto L_802EB1E;
    case 0x802EB20u: goto L_802EB20;
    case 0x802EB22u: goto L_802EB22;
    case 0x802EB24u: goto L_802EB24;
    case 0x802EB26u: goto L_802EB26;
    case 0x802EB28u: goto L_802EB28;
    case 0x802EB2Au: goto L_802EB2A;
    case 0x802EB2Cu: goto L_802EB2C;
    case 0x802EB2Eu: goto L_802EB2E;
    case 0x802EB30u: goto L_802EB30;
    case 0x802EB32u: goto L_802EB32;
    case 0x802EB34u: goto L_802EB34;
    case 0x802EB36u: goto L_802EB36;
    case 0x802EB38u: goto L_802EB38;
    case 0x802EB3Au: goto L_802EB3A;
    default: goto bad;
    }
L_802EB1C: cyc -= 2; { r13 -= 8; u32 ea = r13 & ~3u; w32(ea, r4); ea += 4; w32(ea, r14); ea += 4; }
L_802EB1E: cyc -= 2; ADDS(r4, r0, 0x0u);
L_802EB20: cyc -= 2; r0 = 0x80CCF7Cu;
L_802EB22: cyc -= 2; r14 = 0x8001B26u;
L_802EB24: cyc -= 2; { u32 t = r14 + 3702; r14 = 0x802EB27u; pc = t & ~1u; goto out; }
L_802EB26: cyc -= 2; r1 = 0x80CCF80u;
L_802EB28: cyc -= 2; ADDS(r0, r0, r1);
L_802EB2A: cyc -= 2; r1 = rd8(r0 + 0);
L_802EB2C: cyc -= 2; ADDS(r0, r4, 0x0u);
L_802EB2E: cyc -= 2; ADDS(r0, r0, 0x74u);
L_802EB30: cyc -= 2; w8(r0 + 0, r1);
L_802EB32: cyc -= 2; ADDS(r4, r4, 0x75u);
L_802EB34: cyc -= 2; r0 = rd8(r4 + 0);
L_802EB36: cyc -= 2; ADDS(r0, r0, 0x1u);
L_802EB38: cyc -= 2; w8(r4 + 0, r0);
L_802EB3A: cyc -= 2; { u32 ea = r13 & ~3u; r4 = rd32(ea); ea += 4; pc = rd32(ea) & ~1u; ea += 4; r13 = ea; goto out; }
    pc = 0x802EB3Cu; goto out;
bad:
    cpu_fatal("entrada desconocida", pc);
out:
    SAVE(); G.pc = pc; G.cyc = cyc;
}

void rec_1341(void)
{
    REGS();
    switch (pc) {
    case 0x802EB44u: goto L_802EB44;
    case 0x802EB46u: goto L_802EB46;
    case 0x802EB48u: goto L_802EB48;
    case 0x802EB4Au: goto L_802EB4A;
    case 0x802EB4Cu: goto L_802EB4C;
    case 0x802EB4Eu: goto L_802EB4E;
    case 0x802EB50u: goto L_802EB50;
    case 0x802EB52u: goto L_802EB52;
    case 0x802EB54u: goto L_802EB54;
    case 0x802EB56u: goto L_802EB56;
    case 0x802EB58u: goto L_802EB58;
    case 0x802EB5Au: goto L_802EB5A;
    case 0x802EB5Cu: goto L_802EB5C;
    case 0x802EB5Eu: goto L_802EB5E;
    case 0x802EB60u: goto L_802EB60;
    case 0x802EB62u: goto L_802EB62;
    case 0x802EB64u: goto L_802EB64;
    case 0x802EB66u: goto L_802EB66;
    case 0x802EB68u: goto L_802EB68;
    case 0x802EB6Au: goto L_802EB6A;
    case 0x802EB6Cu: goto L_802EB6C;
    case 0x802EB6Eu: goto L_802EB6E;
    case 0x802EB70u: goto L_802EB70;
    case 0x802EB72u: goto L_802EB72;
    case 0x802EB74u: goto L_802EB74;
    case 0x802EB76u: goto L_802EB76;
    case 0x802EB78u: goto L_802EB78;
    case 0x802EB7Au: goto L_802EB7A;
    case 0x802EB7Cu: goto L_802EB7C;
    case 0x802EB7Eu: goto L_802EB7E;
    case 0x802EB80u: goto L_802EB80;
    case 0x802EB82u: goto L_802EB82;
    case 0x802EB84u: goto L_802EB84;
    case 0x802EB86u: goto L_802EB86;
    case 0x802EB88u: goto L_802EB88;
    case 0x802EB8Au: goto L_802EB8A;
    case 0x802EB8Cu: goto L_802EB8C;
    case 0x802EB8Eu: goto L_802EB8E;
    case 0x802EB90u: goto L_802EB90;
    case 0x802EB92u: goto L_802EB92;
    case 0x802EB94u: goto L_802EB94;
    default: goto bad;
    }
L_802EB44: cyc -= 2; { r13 -= 16; u32 ea = r13 & ~3u; w32(ea, r4); ea += 4; w32(ea, r5); ea += 4; w32(ea, r6); ea += 4; w32(ea, r14); ea += 4; }
L_802EB46: cyc -= 2; ADDS(r4, r0, 0x0u);
L_802EB48: cyc -= 2; ADDS(r1, r4, 0x0u);
L_802EB4A: cyc -= 2; ADDS(r1, r1, 0x74u);
L_802EB4C: cyc -= 2; r0 = rd8(r1 + 0);
L_802EB4E: cyc -= 2; ADDS(r6, r0, 0x0u);
L_802EB50: cyc -= 2; CMP(r6, 0x0u);
L_802EB52: cyc -= 2; if (!fz) { pc = 0x802EBE6u; goto out; }
L_802EB54: cyc -= 2; r1 = 0x80CCF98u;
L_802EB56: cyc -= 2; ADDS(r5, r4, 0x0u);
L_802EB58: cyc -= 2; ADDS(r5, r5, 0x79u);
L_802EB5A: cyc -= 2; r0 = rd8(r5 + 0);
L_802EB5C: cyc -= 2; { u32 v = r0; fc = (v >> 30) & 1; r0 = v << 2; NZ(r0); }
L_802EB5E: cyc -= 2; ADDS(r0, r0, r1);
L_802EB60: cyc -= 2; r0 = ldr32(r0 + 0);
L_802EB62: cyc -= 2; r14 = 0x8001B66u;
L_802EB64: cyc -= 2; { u32 t = r14 + 3638; r14 = 0x802EB67u; pc = t & ~1u; goto out; }
L_802EB66: cyc -= 2; r2 = 0x80CCFA4u;
L_802EB68: cyc -= 2; r1 = rd8(r5 + 0);
L_802EB6A: cyc -= 2; { u32 v = r1; fc = (v >> 30) & 1; r1 = v << 2; NZ(r1); }
L_802EB6C: cyc -= 2; ADDS(r1, r1, r2);
L_802EB6E: cyc -= 2; r1 = ldr32(r1 + 0);
L_802EB70: cyc -= 2; ADDS(r1, r1, r0);
L_802EB72: cyc -= 2; ADDS(r2, r4, 0x0u);
L_802EB74: cyc -= 2; ADDS(r2, r2, 0x75u);
L_802EB76: cyc -= 2; r0 = rd8(r1 + 0);
L_802EB78: cyc -= 2; r1 = rd8(r2 + 0);
L_802EB7A: cyc -= 2; CMP(r0, r1);
L_802EB7C: cyc -= 2; if (fc) { pc = 0x802EBE0u; goto out; }
L_802EB7E: cyc -= 2; w8(r2 + 0, r6);
L_802EB80: cyc -= 2; r1 = rd8(r5 + 0);
L_802EB82: cyc -= 2; CMP(r1, 0x0u);
L_802EB84: cyc -= 2; if (!fz) { pc = 0x802EBA0u; goto out; }
L_802EB86: cyc -= 2; ADDS(r0, r4, 0x0u);
L_802EB88: cyc -= 2; ADDS(r0, r0, 0x76u);
L_802EB8A: cyc -= 2; w8(r0 + 0, r1);
L_802EB8C: cyc -= 2; ADDS(r1, r4, 0x0u);
L_802EB8E: cyc -= 2; ADDS(r1, r1, 0x77u);
L_802EB90: cyc -= 2; r0 = 0x3u; NZ(r0);
L_802EB92: cyc -= 2; w8(r1 + 0, r0);
L_802EB94: cyc -= 2; { pc = 0x802EBD6u; goto out; }
    pc = 0x802EB96u; goto out;
bad:
    cpu_fatal("entrada desconocida", pc);
out:
    SAVE(); G.pc = pc; G.cyc = cyc;
}

void rec_1342(void)
{
    REGS();
    switch (pc) {
    case 0x802EBA0u: goto L_802EBA0;
    case 0x802EBA2u: goto L_802EBA2;
    case 0x802EBA4u: goto L_802EBA4;
    case 0x802EBA6u: goto L_802EBA6;
    case 0x802EBA8u: goto L_802EBA8;
    case 0x802EBAAu: goto L_802EBAA;
    case 0x802EBACu: goto L_802EBAC;
    case 0x802EBAEu: goto L_802EBAE;
    case 0x802EBB0u: goto L_802EBB0;
    case 0x802EBB2u: goto L_802EBB2;
    case 0x802EBB4u: goto L_802EBB4;
    case 0x802EBB6u: goto L_802EBB6;
    case 0x802EBB8u: goto L_802EBB8;
    case 0x802EBBAu: goto L_802EBBA;
    case 0x802EBBCu: goto L_802EBBC;
    case 0x802EBBEu: goto L_802EBBE;
    case 0x802EBC0u: goto L_802EBC0;
    case 0x802EBC2u: goto L_802EBC2;
    case 0x802EBC4u: goto L_802EBC4;
    case 0x802EBC6u: goto L_802EBC6;
    case 0x802EBC8u: goto L_802EBC8;
    case 0x802EBCAu: goto L_802EBCA;
    case 0x802EBCCu: goto L_802EBCC;
    case 0x802EBCEu: goto L_802EBCE;
    case 0x802EBD0u: goto L_802EBD0;
    case 0x802EBD2u: goto L_802EBD2;
    case 0x802EBD4u: goto L_802EBD4;
    case 0x802EBD6u: goto L_802EBD6;
    case 0x802EBD8u: goto L_802EBD8;
    case 0x802EBDAu: goto L_802EBDA;
    case 0x802EBDCu: goto L_802EBDC;
    case 0x802EBDEu: goto L_802EBDE;
    case 0x802EBE0u: goto L_802EBE0;
    case 0x802EBE2u: goto L_802EBE2;
    case 0x802EBE4u: goto L_802EBE4;
    case 0x802EBE6u: goto L_802EBE6;
    case 0x802EBE8u: goto L_802EBE8;
    case 0x802EBEAu: goto L_802EBEA;
    default: goto bad;
    }
L_802EBA0: cyc -= 2; r14 = 0x8000BA4u;
L_802EBA2: cyc -= 2; { u32 t = r14 + 756; r14 = 0x802EBA5u; pc = t & ~1u; goto out; }
L_802EBA4: cyc -= 2; ADDS(r1, r0, 0x0u);
L_802EBA6: cyc -= 2; r5 = 0x1u; NZ(r5);
L_802EBA8: cyc -= 2; r1 &= r5; NZ(r1);
L_802EBAA: cyc -= 2; ADDS(r3, r4, 0x0u);
L_802EBAC: cyc -= 2; ADDS(r3, r3, 0x76u);
L_802EBAE: cyc -= 2; r0 = rd8(r3 + 0);
L_802EBB0: cyc -= 2; CMP(r1, r0);
L_802EBB2: cyc -= 2; if (fz) goto L_802EBBE;
L_802EBB4: cyc -= 2; w8(r3 + 0, r1);
L_802EBB6: cyc -= 2; ADDS(r0, r4, 0x0u);
L_802EBB8: cyc -= 2; ADDS(r0, r0, 0x77u);
L_802EBBA: cyc -= 2; w8(r0 + 0, r5);
L_802EBBC: cyc -= 2; goto L_802EBD6;
L_802EBBE: cyc -= 2; ADDS(r2, r4, 0x0u);
L_802EBC0: cyc -= 2; ADDS(r2, r2, 0x77u);
L_802EBC2: cyc -= 2; r0 = rd8(r2 + 0);
L_802EBC4: cyc -= 2; ADDS(r0, r0, 0x1u);
L_802EBC6: cyc -= 2; w8(r2 + 0, r0);
L_802EBC8: cyc -= 2; { u32 v = r0; fc = (v >> 8) & 1; r0 = v << 24; NZ(r0); }
L_802EBCA: cyc -= 2; { u32 v = r0; fc = (v >> 23) & 1; r0 = v >> 24; NZ(r0); }
L_802EBCC: cyc -= 2; CMP(r0, 0x2u);
L_802EBCE: cyc -= 2; if (!fc || fz) goto L_802EBD4;
L_802EBD0: cyc -= 2; r1 ^= r5; NZ(r1);
L_802EBD2: cyc -= 2; w8(r2 + 0, r5);
L_802EBD4: cyc -= 2; w8(r3 + 0, r1);
L_802EBD6: cyc -= 2; r1 = 0x0u; NZ(r1);
L_802EBD8: cyc -= 2; r0 = 0x3u; NZ(r0);
L_802EBDA: cyc -= 2; w8(r4 + 13, r0);
L_802EBDC: cyc -= 2; w8(r4 + 11, r1);
L_802EBDE: cyc -= 2; goto L_802EBEA;
L_802EBE0: cyc -= 2; r0 = 0x2u; NZ(r0);
L_802EBE2: cyc -= 2; w8(r4 + 13, r0);
L_802EBE4: cyc -= 2; goto L_802EBEA;
L_802EBE6: cyc -= 2; SUBS(r0, r0, 0x1u);
L_802EBE8: cyc -= 2; w8(r1 + 0, r0);
L_802EBEA: cyc -= 2; { u32 ea = r13 & ~3u; r4 = rd32(ea); ea += 4; r5 = rd32(ea); ea += 4; r6 = rd32(ea); ea += 4; pc = rd32(ea) & ~1u; ea += 4; r13 = ea; goto out; }
    pc = 0x802EBECu; goto out;
bad:
    cpu_fatal("entrada desconocida", pc);
out:
    SAVE(); G.pc = pc; G.cyc = cyc;
}

void rec_1343(void)
{
    REGS();
    switch (pc) {
    case 0x802EBECu: goto L_802EBEC;
    case 0x802EBEEu: goto L_802EBEE;
    case 0x802EBF0u: goto L_802EBF0;
    case 0x802EBF2u: goto L_802EBF2;
    case 0x802EBF4u: goto L_802EBF4;
    case 0x802EBF6u: goto L_802EBF6;
    case 0x802EBF8u: goto L_802EBF8;
    case 0x802EBFAu: goto L_802EBFA;
    case 0x802EBFCu: goto L_802EBFC;
    case 0x802EBFEu: goto L_802EBFE;
    case 0x802EC00u: goto L_802EC00;
    case 0x802EC02u: goto L_802EC02;
    case 0x802EC04u: goto L_802EC04;
    case 0x802EC06u: goto L_802EC06;
    case 0x802EC08u: goto L_802EC08;
    case 0x802EC0Au: goto L_802EC0A;
    case 0x802EC0Cu: goto L_802EC0C;
    case 0x802EC0Eu: goto L_802EC0E;
    case 0x802EC10u: goto L_802EC10;
    default: goto bad;
    }
L_802EBEC: cyc -= 2; { r13 -= 12; u32 ea = r13 & ~3u; w32(ea, r4); ea += 4; w32(ea, r5); ea += 4; w32(ea, r14); ea += 4; }
L_802EBEE: cyc -= 2; ADDS(r4, r0, 0x0u);
L_802EBF0: cyc -= 2; r5 = 0x80CD560u;
L_802EBF2: cyc -= 2; r14 = 0x8001BF6u;
L_802EBF4: cyc -= 2; { u32 t = r14 + 3150; r14 = 0x802EBF7u; pc = t & ~1u; goto out; }
L_802EBF6: cyc -= 2; { u32 v = r0; fc = (v >> 30) & 1; r0 = v << 2; NZ(r0); }
L_802EBF8: cyc -= 2; ADDS(r0, r0, r5);
L_802EBFA: cyc -= 2; r1 = ldr32(r0 + 0);
L_802EBFC: cyc -= 2; ADDS(r0, r4, 0x0u);
L_802EBFE: cyc -= 2; r14 = 0x8000C02u;
L_802EC00: cyc -= 2; { u32 t = r14 + 826; r14 = 0x802EC03u; pc = t & ~1u; goto out; }
L_802EC02: cyc -= 2; r3 = 0x10u; NZ(r3);
L_802EC04: cyc -= 2; SUBS(r3, 0u, r3);
L_802EC06: cyc -= 2; ADDS(r0, r4, 0x0u);
L_802EC08: cyc -= 2; r1 = 0x0u; NZ(r1);
L_802EC0A: cyc -= 2; r2 = 0x1u; NZ(r2);
L_802EC0C: cyc -= 2; r14 = 0x8049C10u;
L_802EC0E: cyc -= 2; { u32 t = r14 + 2744; r14 = 0x802EC11u; pc = t & ~1u; goto out; }
L_802EC10: cyc -= 2; { u32 ea = r13 & ~3u; r4 = rd32(ea); ea += 4; r5 = rd32(ea); ea += 4; pc = rd32(ea) & ~1u; ea += 4; r13 = ea; goto out; }
    pc = 0x802EC12u; goto out;
bad:
    cpu_fatal("entrada desconocida", pc);
out:
    SAVE(); G.pc = pc; G.cyc = cyc;
}

void rec_1344(void)
{
    REGS();
    switch (pc) {
    case 0x802EC18u: goto L_802EC18;
    case 0x802EC1Au: goto L_802EC1A;
    case 0x802EC1Cu: goto L_802EC1C;
    case 0x802EC1Eu: goto L_802EC1E;
    case 0x802EC20u: goto L_802EC20;
    case 0x802EC22u: goto L_802EC22;
    case 0x802EC24u: goto L_802EC24;
    case 0x802EC26u: goto L_802EC26;
    case 0x802EC28u: goto L_802EC28;
    case 0x802EC2Au: goto L_802EC2A;
    case 0x802EC2Cu: goto L_802EC2C;
    case 0x802EC2Eu: goto L_802EC2E;
    case 0x802EC30u: goto L_802EC30;
    case 0x802EC32u: goto L_802EC32;
    case 0x802EC34u: goto L_802EC34;
    case 0x802EC36u: goto L_802EC36;
    case 0x802EC38u: goto L_802EC38;
    default: goto bad;
    }
L_802EC18: cyc -= 2; { r13 -= 8; u32 ea = r13 & ~3u; w32(ea, r4); ea += 4; w32(ea, r14); ea += 4; }
L_802EC1A: cyc -= 2; ADDS(r4, r0, 0x0u);
L_802EC1C: cyc -= 2; r1 = 0x80CD578u;
L_802EC1E: cyc -= 2; r0 = rd8(r4 + 10);
L_802EC20: cyc -= 2; { u32 v = r0; fc = (v >> 30) & 1; r0 = v << 2; NZ(r0); }
L_802EC22: cyc -= 2; ADDS(r0, r0, r1);
L_802EC24: cyc -= 2; r1 = ldr32(r0 + 0);
L_802EC26: cyc -= 2; ADDS(r0, r4, 0x0u);
L_802EC28: cyc -= 2; r14 = 0x8000C2Cu;
L_802EC2A: cyc -= 2; { u32 t = r14 + 784; r14 = 0x802EC2Du; pc = t & ~1u; goto out; }
L_802EC2C: cyc -= 2; r0 = rd8(r4 + 10);
L_802EC2E: cyc -= 2; CMP(r0, 0x1u);
L_802EC30: cyc -= 2; if (fc && !fz) goto L_802EC38;
L_802EC32: cyc -= 2; ADDS(r0, r4, 0x0u);
L_802EC34: cyc -= 2; r14 = 0x802EC38u;
L_802EC36: cyc -= 2; { u32 t = r14 + 728; r14 = 0x802EC39u; pc = t & ~1u; goto out; }
L_802EC38: cyc -= 2; { u32 ea = r13 & ~3u; r4 = rd32(ea); ea += 4; pc = rd32(ea) & ~1u; ea += 4; r13 = ea; goto out; }
    pc = 0x802EC3Au; goto out;
bad:
    cpu_fatal("entrada desconocida", pc);
out:
    SAVE(); G.pc = pc; G.cyc = cyc;
}

void rec_1345(void)
{
    REGS();
    switch (pc) {
    case 0x802EC40u: goto L_802EC40;
    case 0x802EC42u: goto L_802EC42;
    case 0x802EC44u: goto L_802EC44;
    case 0x802EC46u: goto L_802EC46;
    case 0x802EC48u: goto L_802EC48;
    case 0x802EC4Au: goto L_802EC4A;
    case 0x802EC4Cu: goto L_802EC4C;
    case 0x802EC4Eu: goto L_802EC4E;
    case 0x802EC50u: goto L_802EC50;
    case 0x802EC52u: goto L_802EC52;
    case 0x802EC54u: goto L_802EC54;
    case 0x802EC56u: goto L_802EC56;
    case 0x802EC58u: goto L_802EC58;
    case 0x802EC5Au: goto L_802EC5A;
    case 0x802EC5Cu: goto L_802EC5C;
    case 0x802EC5Eu: goto L_802EC5E;
    case 0x802EC60u: goto L_802EC60;
    case 0x802EC62u: goto L_802EC62;
    case 0x802EC64u: goto L_802EC64;
    case 0x802EC66u: goto L_802EC66;
    case 0x802EC68u: goto L_802EC68;
    case 0x802EC6Au: goto L_802EC6A;
    case 0x802EC6Cu: goto L_802EC6C;
    case 0x802EC6Eu: goto L_802EC6E;
    case 0x802EC70u: goto L_802EC70;
    case 0x802EC72u: goto L_802EC72;
    case 0x802EC74u: goto L_802EC74;
    case 0x802EC76u: goto L_802EC76;
    case 0x802EC78u: goto L_802EC78;
    case 0x802EC7Au: goto L_802EC7A;
    case 0x802EC7Cu: goto L_802EC7C;
    default: goto bad;
    }
L_802EC40: cyc -= 2; { r13 -= 16; u32 ea = r13 & ~3u; w32(ea, r4); ea += 4; w32(ea, r5); ea += 4; w32(ea, r6); ea += 4; w32(ea, r14); ea += 4; }
L_802EC42: cyc -= 2; ADDS(r4, r0, 0x0u);
L_802EC44: cyc -= 2; r0 = rd8(r4 + 10);
L_802EC46: cyc -= 2; CMP(r0, 0x0u);
L_802EC48: cyc -= 2; if (!fz) { pc = 0x802ECAAu; goto out; }
L_802EC4A: cyc -= 2; ADDS(r0, r4, 0x0u);
L_802EC4C: cyc -= 2; ADDS(r0, r0, 0x45u);
L_802EC4E: cyc -= 2; r1 = rd8(r0 + 0);
L_802EC50: cyc -= 2; ADDS(r5, r0, 0x0u);
L_802EC52: cyc -= 2; r3 = 0x30010A0u;
L_802EC54: cyc -= 2; CMP(r1, 0x0u);
L_802EC56: cyc -= 2; if (!fz) goto L_802EC6E;
L_802EC58: cyc -= 2; ADDS(r2, r3, 0x0u);
L_802EC5A: cyc -= 2; ADDS(r2, r2, 0x39u);
L_802EC5C: cyc -= 2; ADDS(r0, r3, 0x0u);
L_802EC5E: cyc -= 2; ADDS(r0, r0, 0x3Cu);
L_802EC60: cyc -= 2; r0 = rd8(r0 + 0);
L_802EC62: cyc -= 2; ADDS(r0, r0, 0x2u);
L_802EC64: cyc -= 2; r1 = 0x1u; NZ(r1);
L_802EC66: cyc -= 2; r1 = lsl_r(r1, r0 & 255, &fc); NZ(r1);
L_802EC68: cyc -= 2; r0 = rd8(r2 + 0);
L_802EC6A: cyc -= 2; r0 &= ~r1; NZ(r0);
L_802EC6C: cyc -= 2; w8(r2 + 0, r0);
L_802EC6E: cyc -= 2; r0 = 0x3000BF0u;
L_802EC70: cyc -= 2; r0 = rd8(r0 + 5);
L_802EC72: cyc -= 2; CMP(r0, 0x0u);
L_802EC74: cyc -= 2; if (!fz) { pc = 0x802EC88u; goto out; }
L_802EC76: cyc -= 2; r1 = rd8(r5 + 0);
L_802EC78: cyc -= 2; ADDS(r0, r3, 0x0u);
L_802EC7A: cyc -= 2; ADDS(r0, r0, 0x3Au);
L_802EC7C: cyc -= 2; { pc = 0x802EC8Eu; goto out; }
    pc = 0x802EC7Eu; goto out;
bad:
    cpu_fatal("entrada desconocida", pc);
out:
    SAVE(); G.pc = pc; G.cyc = cyc;
}

void rec_1346(void)
{
    REGS();
    switch (pc) {
    case 0x802EC88u: goto L_802EC88;
    case 0x802EC8Au: goto L_802EC8A;
    case 0x802EC8Cu: goto L_802EC8C;
    case 0x802EC8Eu: goto L_802EC8E;
    case 0x802EC90u: goto L_802EC90;
    case 0x802EC92u: goto L_802EC92;
    case 0x802EC94u: goto L_802EC94;
    case 0x802EC96u: goto L_802EC96;
    case 0x802EC98u: goto L_802EC98;
    case 0x802EC9Au: goto L_802EC9A;
    case 0x802EC9Cu: goto L_802EC9C;
    case 0x802EC9Eu: goto L_802EC9E;
    case 0x802ECA0u: goto L_802ECA0;
    case 0x802ECA2u: goto L_802ECA2;
    case 0x802ECA4u: goto L_802ECA4;
    case 0x802ECA6u: goto L_802ECA6;
    case 0x802ECA8u: goto L_802ECA8;
    case 0x802ECAAu: goto L_802ECAA;
    case 0x802ECACu: goto L_802ECAC;
    case 0x802ECAEu: goto L_802ECAE;
    case 0x802ECB0u: goto L_802ECB0;
    case 0x802ECB2u: goto L_802ECB2;
    case 0x802ECB4u: goto L_802ECB4;
    case 0x802ECB6u: goto L_802ECB6;
    case 0x802ECB8u: goto L_802ECB8;
    case 0x802ECBAu: goto L_802ECBA;
    case 0x802ECBCu: goto L_802ECBC;
    case 0x802ECBEu: goto L_802ECBE;
    case 0x802ECC0u: goto L_802ECC0;
    case 0x802ECC2u: goto L_802ECC2;
    case 0x802ECC4u: goto L_802ECC4;
    case 0x802ECC6u: goto L_802ECC6;
    case 0x802ECC8u: goto L_802ECC8;
    case 0x802ECCAu: goto L_802ECCA;
    case 0x802ECCCu: goto L_802ECCC;
    case 0x802ECCEu: goto L_802ECCE;
    case 0x802ECD0u: goto L_802ECD0;
    case 0x802ECD2u: goto L_802ECD2;
    case 0x802ECD4u: goto L_802ECD4;
    case 0x802ECD6u: goto L_802ECD6;
    case 0x802ECD8u: goto L_802ECD8;
    case 0x802ECDAu: goto L_802ECDA;
    case 0x802ECDCu: goto L_802ECDC;
    case 0x802ECDEu: goto L_802ECDE;
    case 0x802ECE0u: goto L_802ECE0;
    case 0x802ECE2u: goto L_802ECE2;
    case 0x802ECE4u: goto L_802ECE4;
    case 0x802ECE6u: goto L_802ECE6;
    case 0x802ECE8u: goto L_802ECE8;
    case 0x802ECEAu: goto L_802ECEA;
    case 0x802ECECu: goto L_802ECEC;
    default: goto bad;
    }
L_802EC88: cyc -= 2; r1 = rd8(r5 + 0);
L_802EC8A: cyc -= 2; ADDS(r0, r3, 0x0u);
L_802EC8C: cyc -= 2; ADDS(r0, r0, 0x3Bu);
L_802EC8E: cyc -= 2; w8(r0 + 0, r1);
L_802EC90: cyc -= 2; ADDS(r6, r4, 0x0u);
L_802EC92: cyc -= 2; ADDS(r6, r6, 0x79u);
L_802EC94: cyc -= 2; r0 = rd8(r6 + 0);
L_802EC96: cyc -= 2; r1 = rd8(r5 + 0);
L_802EC98: cyc -= 2; CMP(r0, r1);
L_802EC9A: cyc -= 2; if (fz) goto L_802ECA4;
L_802EC9C: cyc -= 2; r0 = 0xBDu; NZ(r0);
L_802EC9E: cyc -= 2; { u32 v = r0; fc = (v >> 31) & 1; r0 = v << 1; NZ(r0); }
L_802ECA0: cyc -= 2; r14 = 0x8003CA4u;
L_802ECA2: cyc -= 2; { u32 t = r14 + 2172; r14 = 0x802ECA5u; pc = t & ~1u; goto out; }
L_802ECA4: cyc -= 2; r0 = rd8(r5 + 0);
L_802ECA6: cyc -= 2; w8(r6 + 0, r0);
L_802ECA8: cyc -= 2; goto L_802ECD2;
L_802ECAA: cyc -= 2; CMP(r0, 0x1u);
L_802ECAC: cyc -= 2; if (!fz) goto L_802ECD2;
L_802ECAE: cyc -= 2; ADDS(r1, r4, 0x0u);
L_802ECB0: cyc -= 2; ADDS(r1, r1, 0x3Du);
L_802ECB2: cyc -= 2; r0 = 0x0u; NZ(r0);
L_802ECB4: cyc -= 2; r0 = ldrsb(r1 + r0);
L_802ECB6: cyc -= 2; CMP(r0, 0x0u);
L_802ECB8: cyc -= 2; if (fz || fn != fv) goto L_802ECBE;
L_802ECBA: cyc -= 2; SUBS(r0, 0u, r0);
L_802ECBC: cyc -= 2; w8(r1 + 0, r0);
L_802ECBE: cyc -= 2; ADDS(r5, r4, 0x0u);
L_802ECC0: cyc -= 2; ADDS(r5, r5, 0x45u);
L_802ECC2: cyc -= 2; r0 = rd8(r5 + 0);
L_802ECC4: cyc -= 2; CMP(r0, 0xFFu);
L_802ECC6: cyc -= 2; if (fz) goto L_802ECCE;
L_802ECC8: cyc -= 2; r0 = 0xE5u; NZ(r0);
L_802ECCA: cyc -= 2; r14 = 0x8003CCEu;
L_802ECCC: cyc -= 2; { u32 t = r14 + 2130; r14 = 0x802ECCFu; pc = t & ~1u; goto out; }
L_802ECCE: cyc -= 2; r0 = 0xFFu; NZ(r0);
L_802ECD0: cyc -= 2; w8(r5 + 0, r0);
L_802ECD2: cyc -= 2; ADDS(r0, r4, 0x0u);
L_802ECD4: cyc -= 2; ADDS(r0, r0, 0x43u);
L_802ECD6: cyc -= 2; r0 = rd8(r0 + 0);
L_802ECD8: cyc -= 2; CMP(r0, 0x0u);
L_802ECDA: cyc -= 2; if (fz) goto L_802ECE4;
L_802ECDC: cyc -= 2; ADDS(r0, r4, 0x0u);
L_802ECDE: cyc -= 2; r1 = 0x1Cu; NZ(r1);
L_802ECE0: cyc -= 2; r14 = 0x8049CE4u;
L_802ECE2: cyc -= 2; { u32 t = r14 + 2612; r14 = 0x802ECE5u; pc = t & ~1u; goto out; }
L_802ECE4: cyc -= 2; r1 = 0x80CD560u;
L_802ECE6: cyc -= 2; ADDS(r0, r4, 0x0u);
L_802ECE8: cyc -= 2; r14 = 0x8049CECu;
L_802ECEA: cyc -= 2; { u32 t = r14 + 2656; r14 = 0x802ECEDu; pc = t & ~1u; goto out; }
L_802ECEC: cyc -= 2; { u32 ea = r13 & ~3u; r4 = rd32(ea); ea += 4; r5 = rd32(ea); ea += 4; r6 = rd32(ea); ea += 4; pc = rd32(ea) & ~1u; ea += 4; r13 = ea; goto out; }
    pc = 0x802ECEEu; goto out;
bad:
    cpu_fatal("entrada desconocida", pc);
out:
    SAVE(); G.pc = pc; G.cyc = cyc;
}

void rec_1347(void)
{
    REGS();
    switch (pc) {
    case 0x802ECF4u: goto L_802ECF4;
    case 0x802ECF6u: goto L_802ECF6;
    case 0x802ECF8u: goto L_802ECF8;
    case 0x802ECFAu: goto L_802ECFA;
    case 0x802ECFCu: goto L_802ECFC;
    case 0x802ECFEu: goto L_802ECFE;
    case 0x802ED00u: goto L_802ED00;
    case 0x802ED02u: goto L_802ED02;
    case 0x802ED04u: goto L_802ED04;
    default: goto bad;
    }
L_802ECF4: cyc -= 2; { r13 -= 4; u32 ea = r13 & ~3u; w32(ea, r14); ea += 4; }
L_802ECF6: cyc -= 2; r2 = 0x80CD588u;
L_802ECF8: cyc -= 2; r1 = rd8(r0 + 12);
L_802ECFA: cyc -= 2; { u32 v = r1; fc = (v >> 30) & 1; r1 = v << 2; NZ(r1); }
L_802ECFC: cyc -= 2; ADDS(r1, r1, r2);
L_802ECFE: cyc -= 2; r1 = ldr32(r1 + 0);
L_802ED00: cyc -= 2; r14 = 0x8000D04u;
L_802ED02: cyc -= 2; { u32 t = r14 + 568; r14 = 0x802ED05u; pc = t & ~1u; goto out; }
L_802ED04: cyc -= 2; { u32 ea = r13 & ~3u; pc = rd32(ea) & ~1u; ea += 4; r13 = ea; goto out; }
    pc = 0x802ED06u; goto out;
bad:
    cpu_fatal("entrada desconocida", pc);
out:
    SAVE(); G.pc = pc; G.cyc = cyc;
}

void rec_1348(void)
{
    REGS();
    switch (pc) {
    case 0x802ED0Cu: goto L_802ED0C;
    case 0x802ED0Eu: goto L_802ED0E;
    case 0x802ED10u: goto L_802ED10;
    case 0x802ED12u: goto L_802ED12;
    case 0x802ED14u: goto L_802ED14;
    case 0x802ED16u: goto L_802ED16;
    case 0x802ED18u: goto L_802ED18;
    case 0x802ED1Au: goto L_802ED1A;
    case 0x802ED1Cu: goto L_802ED1C;
    case 0x802ED1Eu: goto L_802ED1E;
    case 0x802ED20u: goto L_802ED20;
    case 0x802ED22u: goto L_802ED22;
    case 0x802ED24u: goto L_802ED24;
    case 0x802ED26u: goto L_802ED26;
    case 0x802ED28u: goto L_802ED28;
    case 0x802ED2Au: goto L_802ED2A;
    case 0x802ED2Cu: goto L_802ED2C;
    case 0x802ED2Eu: goto L_802ED2E;
    case 0x802ED30u: goto L_802ED30;
    case 0x802ED32u: goto L_802ED32;
    case 0x802ED34u: goto L_802ED34;
    case 0x802ED36u: goto L_802ED36;
    case 0x802ED38u: goto L_802ED38;
    case 0x802ED3Au: goto L_802ED3A;
    case 0x802ED3Cu: goto L_802ED3C;
    case 0x802ED3Eu: goto L_802ED3E;
    case 0x802ED40u: goto L_802ED40;
    case 0x802ED42u: goto L_802ED42;
    case 0x802ED44u: goto L_802ED44;
    case 0x802ED46u: goto L_802ED46;
    case 0x802ED48u: goto L_802ED48;
    case 0x802ED4Au: goto L_802ED4A;
    case 0x802ED4Cu: goto L_802ED4C;
    case 0x802ED4Eu: goto L_802ED4E;
    default: goto bad;
    }
L_802ED0C: cyc -= 2; { r13 -= 8; u32 ea = r13 & ~3u; w32(ea, r4); ea += 4; w32(ea, r14); ea += 4; }
L_802ED0E: cyc -= 2; ADDS(r4, r0, 0x0u);
L_802ED10: cyc -= 2; r0 = 0x3003DBCu;
L_802ED12: cyc -= 2; r0 = rd8(r0 + 0);
L_802ED14: cyc -= 2; CMP(r0, 0x46u);
L_802ED16: cyc -= 2; if (fc && !fz) { pc = 0x802ED8Au; goto out; }
L_802ED18: cyc -= 2; r14 = 0x805DD1Cu;
L_802ED1A: cyc -= 2; { u32 t = r14 + 1600; r14 = 0x802ED1Du; pc = t & ~1u; goto out; }
L_802ED1C: cyc -= 2; ADDS(r1, r0, 0x0u);
L_802ED1E: cyc -= 2; CMP(r1, 0x0u);
L_802ED20: cyc -= 2; if (fz) { pc = 0x802ED8Au; goto out; }
L_802ED22: cyc -= 2; r0 = 0x9u; NZ(r0);
L_802ED24: cyc -= 2; w8(r1 + 8, r0);
L_802ED26: cyc -= 2; r0 = 0x34u; NZ(r0);
L_802ED28: cyc -= 2; w8(r1 + 9, r0);
L_802ED2A: cyc -= 2; w32(r1 + 20, r4);
L_802ED2C: cyc -= 2; ADDS(r0, r1, 0x0u);
L_802ED2E: cyc -= 2; r1 = 0x8u; NZ(r1);
L_802ED30: cyc -= 2; r14 = 0x805DD34u;
L_802ED32: cyc -= 2; { u32 t = r14 + 1920; r14 = 0x802ED35u; pc = t & ~1u; goto out; }
L_802ED34: cyc -= 2; r0 = 0x25u; NZ(r0);
L_802ED36: cyc -= 2; r1 = 0x2u; NZ(r1);
L_802ED38: cyc -= 2; r14 = 0x8049D3Cu;
L_802ED3A: cyc -= 2; { u32 t = r14 + 2624; r14 = 0x802ED3Du; pc = t & ~1u; goto out; }
L_802ED3C: cyc -= 2; w32(r0 + 80, r4);
L_802ED3E: cyc -= 2; r0 = 0x1u; NZ(r0);
L_802ED40: cyc -= 2; w8(r4 + 12, r0);
L_802ED42: cyc -= 2; r0 = 0x3000BF0u;
L_802ED44: cyc -= 2; r0 = rd8(r0 + 5);
L_802ED46: cyc -= 2; CMP(r0, 0x0u);
L_802ED48: cyc -= 2; if (!fz) { pc = 0x802ED5Cu; goto out; }
L_802ED4A: cyc -= 2; r0 = 0x30010A0u;
L_802ED4C: cyc -= 2; ADDS(r0, r0, 0x3Au);
L_802ED4E: cyc -= 2; { pc = 0x802ED60u; goto out; }
    pc = 0x802ED50u; goto out;
bad:
    cpu_fatal("entrada desconocida", pc);
out:
    SAVE(); G.pc = pc; G.cyc = cyc;
}

void rec_1349(void)
{
    REGS();
    switch (pc) {
    case 0x802ED5Cu: goto L_802ED5C;
    case 0x802ED5Eu: goto L_802ED5E;
    case 0x802ED60u: goto L_802ED60;
    case 0x802ED62u: goto L_802ED62;
    case 0x802ED64u: goto L_802ED64;
    case 0x802ED66u: goto L_802ED66;
    case 0x802ED68u: goto L_802ED68;
    case 0x802ED6Au: goto L_802ED6A;
    case 0x802ED6Cu: goto L_802ED6C;
    case 0x802ED6Eu: goto L_802ED6E;
    case 0x802ED70u: goto L_802ED70;
    case 0x802ED72u: goto L_802ED72;
    case 0x802ED74u: goto L_802ED74;
    case 0x802ED76u: goto L_802ED76;
    case 0x802ED78u: goto L_802ED78;
    case 0x802ED7Au: goto L_802ED7A;
    case 0x802ED7Cu: goto L_802ED7C;
    case 0x802ED7Eu: goto L_802ED7E;
    case 0x802ED80u: goto L_802ED80;
    case 0x802ED82u: goto L_802ED82;
    case 0x802ED84u: goto L_802ED84;
    case 0x802ED86u: goto L_802ED86;
    case 0x802ED88u: goto L_802ED88;
    case 0x802ED8Au: goto L_802ED8A;
    default: goto bad;
    }
L_802ED5C: cyc -= 2; r0 = 0x30010A0u;
L_802ED5E: cyc -= 2; ADDS(r0, r0, 0x3Bu);
L_802ED60: cyc -= 2; r0 = rd8(r0 + 0);
L_802ED62: cyc -= 2; ADDS(r1, r4, 0x0u);
L_802ED64: cyc -= 2; ADDS(r1, r1, 0x45u);
L_802ED66: cyc -= 2; w8(r1 + 0, r0);
L_802ED68: cyc -= 2; ADDS(r1, r1, 0x34u);
L_802ED6A: cyc -= 2; w8(r1 + 0, r0);
L_802ED6C: cyc -= 2; r14 = 0x8000D70u;
L_802ED6E: cyc -= 2; { u32 t = r14 + 296; r14 = 0x802ED71u; pc = t & ~1u; goto out; }
L_802ED70: cyc -= 2; ADDS(r1, r4, 0x0u);
L_802ED72: cyc -= 2; ADDS(r1, r1, 0x78u);
L_802ED74: cyc -= 2; w8(r1 + 0, r0);
L_802ED76: cyc -= 2; ADDS(r0, r4, 0x0u);
L_802ED78: cyc -= 2; r14 = 0x802ED7Cu;
L_802ED7A: cyc -= 2; { u32 t = r14 + 444; r14 = 0x802ED7Du; pc = t & ~1u; goto out; }
L_802ED7C: cyc -= 2; ADDS(r0, r4, 0x0u);
L_802ED7E: cyc -= 2; r1 = 0x0u; NZ(r1);
L_802ED80: cyc -= 2; r14 = 0x8003D84u;
L_802ED82: cyc -= 2; { u32 t = r14 + 1396; r14 = 0x802ED85u; pc = t & ~1u; goto out; }
L_802ED84: cyc -= 2; ADDS(r0, r4, 0x0u);
L_802ED86: cyc -= 2; r14 = 0x802ED8Au;
L_802ED88: cyc -= 2; { u32 t = r14 + 334; r14 = 0x802ED8Bu; pc = t & ~1u; goto out; }
L_802ED8A: cyc -= 2; { u32 ea = r13 & ~3u; r4 = rd32(ea); ea += 4; pc = rd32(ea) & ~1u; ea += 4; r13 = ea; goto out; }
    pc = 0x802ED8Cu; goto out;
bad:
    cpu_fatal("entrada desconocida", pc);
out:
    SAVE(); G.pc = pc; G.cyc = cyc;
}

void rec_1350(void)
{
    REGS();
    switch (pc) {
    case 0x802ED90u: goto L_802ED90;
    case 0x802ED92u: goto L_802ED92;
    case 0x802ED94u: goto L_802ED94;
    case 0x802ED96u: goto L_802ED96;
    case 0x802ED98u: goto L_802ED98;
    case 0x802ED9Au: goto L_802ED9A;
    case 0x802ED9Cu: goto L_802ED9C;
    case 0x802ED9Eu: goto L_802ED9E;
    case 0x802EDA0u: goto L_802EDA0;
    case 0x802EDA2u: goto L_802EDA2;
    case 0x802EDA4u: goto L_802EDA4;
    case 0x802EDA6u: goto L_802EDA6;
    case 0x802EDA8u: goto L_802EDA8;
    case 0x802EDAAu: goto L_802EDAA;
    case 0x802EDACu: goto L_802EDAC;
    case 0x802EDAEu: goto L_802EDAE;
    case 0x802EDB0u: goto L_802EDB0;
    default: goto bad;
    }
L_802ED90: cyc -= 2; { r13 -= 8; u32 ea = r13 & ~3u; w32(ea, r4); ea += 4; w32(ea, r14); ea += 4; }
L_802ED92: cyc -= 2; ADDS(r4, r0, 0x0u);
L_802ED94: cyc -= 2; r14 = 0x802ED98u;
L_802ED96: cyc -= 2; { u32 t = r14 + 564; r14 = 0x802ED99u; pc = t & ~1u; goto out; }
L_802ED98: cyc -= 2; ADDS(r0, r4, 0x0u);
L_802ED9A: cyc -= 2; r14 = 0x8003D9Eu;
L_802ED9C: cyc -= 2; { u32 t = r14 + 1390; r14 = 0x802ED9Fu; pc = t & ~1u; goto out; }
L_802ED9E: cyc -= 2; { u32 ea = r13 & ~3u; r4 = rd32(ea); ea += 4; pc = rd32(ea) & ~1u; ea += 4; r13 = ea; goto out; }
L_802EDA0: cyc -= 2; { r13 -= 4; u32 ea = r13 & ~3u; w32(ea, r14); ea += 4; }
L_802EDA2: cyc -= 2; r2 = 0x80CD590u;
L_802EDA4: cyc -= 2; r1 = rd8(r0 + 12);
L_802EDA6: cyc -= 2; { u32 v = r1; fc = (v >> 30) & 1; r1 = v << 2; NZ(r1); }
L_802EDA8: cyc -= 2; ADDS(r1, r1, r2);
L_802EDAA: cyc -= 2; r1 = ldr32(r1 + 0);
L_802EDAC: cyc -= 2; r14 = 0x8000DB0u;
L_802EDAE: cyc -= 2; { u32 t = r14 + 396; r14 = 0x802EDB1u; pc = t & ~1u; goto out; }
L_802EDB0: cyc -= 2; { u32 ea = r13 & ~3u; pc = rd32(ea) & ~1u; ea += 4; r13 = ea; goto out; }
    pc = 0x802EDB2u; goto out;
bad:
    cpu_fatal("entrada desconocida", pc);
out:
    SAVE(); G.pc = pc; G.cyc = cyc;
}

void rec_1351(void)
{
    REGS();
    switch (pc) {
    case 0x802EDB8u: goto L_802EDB8;
    case 0x802EDBAu: goto L_802EDBA;
    case 0x802EDBCu: goto L_802EDBC;
    case 0x802EDBEu: goto L_802EDBE;
    case 0x802EDC0u: goto L_802EDC0;
    case 0x802EDC2u: goto L_802EDC2;
    case 0x802EDC4u: goto L_802EDC4;
    case 0x802EDC6u: goto L_802EDC6;
    case 0x802EDC8u: goto L_802EDC8;
    case 0x802EDCAu: goto L_802EDCA;
    case 0x802EDCCu: goto L_802EDCC;
    case 0x802EDCEu: goto L_802EDCE;
    case 0x802EDD0u: goto L_802EDD0;
    case 0x802EDD2u: goto L_802EDD2;
    case 0x802EDD4u: goto L_802EDD4;
    case 0x802EDD6u: goto L_802EDD6;
    case 0x802EDD8u: goto L_802EDD8;
    case 0x802EDDAu: goto L_802EDDA;
    case 0x802EDDCu: goto L_802EDDC;
    case 0x802EDDEu: goto L_802EDDE;
    case 0x802EDE0u: goto L_802EDE0;
    case 0x802EDE2u: goto L_802EDE2;
    case 0x802EDE4u: goto L_802EDE4;
    case 0x802EDE6u: goto L_802EDE6;
    case 0x802EDE8u: goto L_802EDE8;
    case 0x802EDEAu: goto L_802EDEA;
    case 0x802EDECu: goto L_802EDEC;
    case 0x802EDEEu: goto L_802EDEE;
    case 0x802EDF0u: goto L_802EDF0;
    case 0x802EDF2u: goto L_802EDF2;
    case 0x802EDF4u: goto L_802EDF4;
    case 0x802EDF6u: goto L_802EDF6;
    case 0x802EDF8u: goto L_802EDF8;
    case 0x802EDFAu: goto L_802EDFA;
    case 0x802EDFCu: goto L_802EDFC;
    case 0x802EDFEu: goto L_802EDFE;
    case 0x802EE00u: goto L_802EE00;
    case 0x802EE02u: goto L_802EE02;
    default: goto bad;
    }
L_802EDB8: cyc -= 2; { r13 -= 12; u32 ea = r13 & ~3u; w32(ea, r4); ea += 4; w32(ea, r5); ea += 4; w32(ea, r14); ea += 4; }
L_802EDBA: cyc -= 2; ADDS(r5, r0, 0x0u);
L_802EDBC: cyc -= 2; r0 = 0x3003DBCu;
L_802EDBE: cyc -= 2; r0 = rd8(r0 + 0);
L_802EDC0: cyc -= 2; CMP(r0, 0x46u);
L_802EDC2: cyc -= 2; if (fc && !fz) goto L_802EE02;
L_802EDC4: cyc -= 2; r0 = 0x25u; NZ(r0);
L_802EDC6: cyc -= 2; r1 = 0x3u; NZ(r1);
L_802EDC8: cyc -= 2; r14 = 0x8049DCCu;
L_802EDCA: cyc -= 2; { u32 t = r14 + 2480; r14 = 0x802EDCDu; pc = t & ~1u; goto out; }
L_802EDCC: cyc -= 2; w32(r0 + 80, r5);
L_802EDCE: cyc -= 2; r0 = 0x1u; NZ(r0);
L_802EDD0: cyc -= 2; w8(r5 + 12, r0);
L_802EDD2: cyc -= 2; r14 = 0x8000DD6u;
L_802EDD4: cyc -= 2; { u32 t = r14 + 194; r14 = 0x802EDD7u; pc = t & ~1u; goto out; }
L_802EDD6: cyc -= 2; ADDS(r4, r0, 0x0u);
L_802EDD8: cyc -= 2; r1 = 0x3u; NZ(r1);
L_802EDDA: cyc -= 2; r0 &= r1; NZ(r0);
L_802EDDC: cyc -= 2; ADDS(r0, r0, 0x1u);
L_802EDDE: cyc -= 2; w8(r5 + 14, r0);
L_802EDE0: cyc -= 2; r14 = 0x8000DE4u;
L_802EDE2: cyc -= 2; { u32 t = r14 + 180; r14 = 0x802EDE5u; pc = t & ~1u; goto out; }
L_802EDE4: cyc -= 2; { u32 v = r0; fc = (v >> 7) & 1; r0 = v >> 8; NZ(r0); }
L_802EDE6: cyc -= 2; ADDS(r1, r5, 0x0u);
L_802EDE8: cyc -= 2; ADDS(r1, r1, 0x78u);
L_802EDEA: cyc -= 2; w8(r1 + 0, r0);
L_802EDEC: cyc -= 2; r1 = 0x80CD598u;
L_802EDEE: cyc -= 2; { u32 v = r4; fc = (v >> 15) & 1; r4 = v >> 16; NZ(r4); }
L_802EDF0: cyc -= 2; r0 = 0x3u; NZ(r0);
L_802EDF2: cyc -= 2; r4 &= r0; NZ(r4);
L_802EDF4: cyc -= 2; ADDS(r4, r4, r1);
L_802EDF6: cyc -= 2; r0 = rd8(r4 + 0);
L_802EDF8: cyc -= 2; w8(r5 + 21, r0);
L_802EDFA: cyc -= 2; ADDS(r0, r5, 0x0u);
L_802EDFC: cyc -= 2; r1 = 0x1u; NZ(r1);
L_802EDFE: cyc -= 2; r14 = 0x8003E02u;
L_802EE00: cyc -= 2; { u32 t = r14 + 1270; r14 = 0x802EE03u; pc = t & ~1u; goto out; }
L_802EE02: cyc -= 2; { u32 ea = r13 & ~3u; r4 = rd32(ea); ea += 4; r5 = rd32(ea); ea += 4; pc = rd32(ea) & ~1u; ea += 4; r13 = ea; goto out; }
    pc = 0x802EE04u; goto out;
bad:
    cpu_fatal("entrada desconocida", pc);
out:
    SAVE(); G.pc = pc; G.cyc = cyc;
}

void rec_1352(void)
{
    REGS();
    switch (pc) {
    case 0x802EE0Cu: goto L_802EE0C;
    case 0x802EE0Eu: goto L_802EE0E;
    case 0x802EE10u: goto L_802EE10;
    case 0x802EE12u: goto L_802EE12;
    case 0x802EE14u: goto L_802EE14;
    case 0x802EE16u: goto L_802EE16;
    case 0x802EE18u: goto L_802EE18;
    case 0x802EE1Au: goto L_802EE1A;
    case 0x802EE1Cu: goto L_802EE1C;
    case 0x802EE1Eu: goto L_802EE1E;
    case 0x802EE20u: goto L_802EE20;
    case 0x802EE22u: goto L_802EE22;
    case 0x802EE24u: goto L_802EE24;
    case 0x802EE26u: goto L_802EE26;
    case 0x802EE28u: goto L_802EE28;
    case 0x802EE2Au: goto L_802EE2A;
    case 0x802EE2Cu: goto L_802EE2C;
    case 0x802EE2Eu: goto L_802EE2E;
    case 0x802EE30u: goto L_802EE30;
    case 0x802EE32u: goto L_802EE32;
    case 0x802EE34u: goto L_802EE34;
    default: goto bad;
    }
L_802EE0C: cyc -= 2; { r13 -= 8; u32 ea = r13 & ~3u; w32(ea, r4); ea += 4; w32(ea, r14); ea += 4; }
L_802EE0E: cyc -= 2; ADDS(r4, r0, 0x0u);
L_802EE10: cyc -= 2; r0 = ldr32(r4 + 80);
L_802EE12: cyc -= 2; r2 = ldr32(r0 + 4);
L_802EE14: cyc -= 2; CMP(r2, 0x0u);
L_802EE16: cyc -= 2; if (!fz) goto L_802EE28;
L_802EE18: cyc -= 2; r0 = rd8(r4 + 16);
L_802EE1A: cyc -= 2; r1 = 0x7Fu; NZ(r1);
L_802EE1C: cyc -= 2; r1 &= r0; NZ(r1);
L_802EE1E: cyc -= 2; w8(r4 + 16, r1);
L_802EE20: cyc -= 2; ADDS(r0, r4, 0x0u);
L_802EE22: cyc -= 2; ADDS(r0, r0, 0x45u);
L_802EE24: cyc -= 2; w8(r0 + 0, r2);
L_802EE26: cyc -= 2; goto L_802EE34;
L_802EE28: cyc -= 2; ADDS(r0, r4, 0x0u);
L_802EE2A: cyc -= 2; r14 = 0x802EE2Eu;
L_802EE2C: cyc -= 2; { u32 t = r14 + 414; r14 = 0x802EE2Fu; pc = t & ~1u; goto out; }
L_802EE2E: cyc -= 2; ADDS(r0, r4, 0x0u);
L_802EE30: cyc -= 2; r14 = 0x8003E34u;
L_802EE32: cyc -= 2; { u32 t = r14 + 1240; r14 = 0x802EE35u; pc = t & ~1u; goto out; }
L_802EE34: cyc -= 2; { u32 ea = r13 & ~3u; r4 = rd32(ea); ea += 4; pc = rd32(ea) & ~1u; ea += 4; r13 = ea; goto out; }
    pc = 0x802EE36u; goto out;
bad:
    cpu_fatal("entrada desconocida", pc);
out:
    SAVE(); G.pc = pc; G.cyc = cyc;
}

void rec_1353(void)
{
    REGS();
    switch (pc) {
    case 0x802EE38u: goto L_802EE38;
    case 0x802EE3Au: goto L_802EE3A;
    case 0x802EE3Cu: goto L_802EE3C;
    case 0x802EE3Eu: goto L_802EE3E;
    case 0x802EE40u: goto L_802EE40;
    case 0x802EE42u: goto L_802EE42;
    case 0x802EE44u: goto L_802EE44;
    case 0x802EE46u: goto L_802EE46;
    case 0x802EE48u: goto L_802EE48;
    case 0x802EE4Au: goto L_802EE4A;
    case 0x802EE4Cu: goto L_802EE4C;
    case 0x802EE4Eu: goto L_802EE4E;
    case 0x802EE50u: goto L_802EE50;
    case 0x802EE52u: goto L_802EE52;
    case 0x802EE54u: goto L_802EE54;
    case 0x802EE56u: goto L_802EE56;
    case 0x802EE58u: goto L_802EE58;
    case 0x802EE5Au: goto L_802EE5A;
    case 0x802EE5Cu: goto L_802EE5C;
    case 0x802EE5Eu: goto L_802EE5E;
    case 0x802EE60u: goto L_802EE60;
    case 0x802EE62u: goto L_802EE62;
    case 0x802EE64u: goto L_802EE64;
    case 0x802EE66u: goto L_802EE66;
    case 0x802EE68u: goto L_802EE68;
    case 0x802EE6Au: goto L_802EE6A;
    case 0x802EE6Cu: goto L_802EE6C;
    case 0x802EE6Eu: goto L_802EE6E;
    case 0x802EE70u: goto L_802EE70;
    case 0x802EE72u: goto L_802EE72;
    case 0x802EE74u: goto L_802EE74;
    case 0x802EE76u: goto L_802EE76;
    case 0x802EE78u: goto L_802EE78;
    case 0x802EE7Au: goto L_802EE7A;
    case 0x802EE7Cu: goto L_802EE7C;
    case 0x802EE7Eu: goto L_802EE7E;
    case 0x802EE80u: goto L_802EE80;
    case 0x802EE82u: goto L_802EE82;
    case 0x802EE84u: goto L_802EE84;
    case 0x802EE86u: goto L_802EE86;
    case 0x802EE88u: goto L_802EE88;
    case 0x802EE8Au: goto L_802EE8A;
    case 0x802EE8Cu: goto L_802EE8C;
    case 0x802EE8Eu: goto L_802EE8E;
    case 0x802EE90u: goto L_802EE90;
    default: goto bad;
    }
L_802EE38: cyc -= 2; { r13 -= 8; u32 ea = r13 & ~3u; w32(ea, r4); ea += 4; w32(ea, r14); ea += 4; }
L_802EE3A: cyc -= 2; ADDS(r4, r0, 0x0u);
L_802EE3C: cyc -= 2; r0 = ldr32(r4 + 80);
L_802EE3E: cyc -= 2; r0 = ldr32(r0 + 4);
L_802EE40: cyc -= 2; CMP(r0, 0x0u);
L_802EE42: cyc -= 2; if (!fz) goto L_802EE48;
L_802EE44: cyc -= 2; r14 = 0x805DE48u;
L_802EE46: cyc -= 2; { u32 t = r14 + 960; r14 = 0x802EE49u; pc = t & ~1u; goto out; }
L_802EE48: cyc -= 2; r0 = rd8(r4 + 12);
L_802EE4A: cyc -= 2; CMP(r0, 0x0u);
L_802EE4C: cyc -= 2; if (!fz) goto L_802EE56;
L_802EE4E: cyc -= 2; r0 = 0x1u; NZ(r0);
L_802EE50: cyc -= 2; w8(r4 + 12, r0);
L_802EE52: cyc -= 2; r0 = 0xFFu; NZ(r0);
L_802EE54: cyc -= 2; w8(r4 + 20, r0);
L_802EE56: cyc -= 2; r0 = ldr32(r4 + 80);
L_802EE58: cyc -= 2; ADDS(r1, r4, 0x0u);
L_802EE5A: cyc -= 2; r14 = 0x806EE5Eu;
L_802EE5C: cyc -= 2; { u32 t = r14 + 1614; r14 = 0x802EE5Fu; pc = t & ~1u; goto out; }
L_802EE5E: cyc -= 2; r1 = 0x3001160u;
L_802EE60: cyc -= 2; ADDS(r0, r4, 0x0u);
L_802EE62: cyc -= 2; r14 = 0x8003E66u;
L_802EE64: cyc -= 2; { u32 t = r14 + 2038; r14 = 0x802EE67u; pc = t & ~1u; goto out; }
L_802EE66: cyc -= 2; ADDS(r0, r0, 0x1u);
L_802EE68: cyc -= 2; r1 = 0x1Eu; NZ(r1);
L_802EE6A: cyc -= 2; r0 &= r1; NZ(r0);
L_802EE6C: cyc -= 2; r1 = 0x80CD59Cu;
L_802EE6E: cyc -= 2; ADDS(r0, r0, r1);
L_802EE70: cyc -= 2; r2 = rd8(r0 + 0);
L_802EE72: cyc -= 2; r1 = rd8(r4 + 30);
L_802EE74: cyc -= 2; CMP(r2, r1);
L_802EE76: cyc -= 2; if (fz) goto L_802EE80;
L_802EE78: cyc -= 2; r0 = rd8(r0 + 1);
L_802EE7A: cyc -= 2; CMP(r0, r1);
L_802EE7C: cyc -= 2; if (fz) goto L_802EE80;
L_802EE7E: cyc -= 2; w8(r4 + 30, r2);
L_802EE80: cyc -= 2; r0 = ldr16(r4 + 50);
L_802EE82: cyc -= 2; ADDS(r0, r0, 0x1u);
L_802EE84: cyc -= 2; w16(r4 + 50, r0);
L_802EE86: cyc -= 2; ADDS(r1, r4, 0x0u);
L_802EE88: cyc -= 2; ADDS(r1, r1, 0x63u);
L_802EE8A: cyc -= 2; r0 = rd8(r1 + 0);
L_802EE8C: cyc -= 2; SUBS(r0, r0, 0x1u);
L_802EE8E: cyc -= 2; w8(r1 + 0, r0);
L_802EE90: cyc -= 2; { u32 ea = r13 & ~3u; r4 = rd32(ea); ea += 4; pc = rd32(ea) & ~1u; ea += 4; r13 = ea; goto out; }
    pc = 0x802EE92u; goto out;
bad:
    cpu_fatal("entrada desconocida", pc);
out:
    SAVE(); G.pc = pc; G.cyc = cyc;
}

void rec_1354(void)
{
    REGS();
    switch (pc) {
    case 0x802EE9Cu: goto L_802EE9C;
    case 0x802EE9Eu: goto L_802EE9E;
    case 0x802EEA0u: goto L_802EEA0;
    case 0x802EEA2u: goto L_802EEA2;
    case 0x802EEA4u: goto L_802EEA4;
    case 0x802EEA6u: goto L_802EEA6;
    case 0x802EEA8u: goto L_802EEA8;
    case 0x802EEAAu: goto L_802EEAA;
    case 0x802EEACu: goto L_802EEAC;
    case 0x802EEAEu: goto L_802EEAE;
    case 0x802EEB0u: goto L_802EEB0;
    case 0x802EEB2u: goto L_802EEB2;
    case 0x802EEB4u: goto L_802EEB4;
    case 0x802EEB6u: goto L_802EEB6;
    case 0x802EEB8u: goto L_802EEB8;
    case 0x802EEBAu: goto L_802EEBA;
    case 0x802EEBCu: goto L_802EEBC;
    case 0x802EEBEu: goto L_802EEBE;
    case 0x802EEC0u: goto L_802EEC0;
    case 0x802EEC2u: goto L_802EEC2;
    case 0x802EEC4u: goto L_802EEC4;
    case 0x802EEC6u: goto L_802EEC6;
    case 0x802EEC8u: goto L_802EEC8;
    case 0x802EECAu: goto L_802EECA;
    case 0x802EECCu: goto L_802EECC;
    case 0x802EECEu: goto L_802EECE;
    case 0x802EED0u: goto L_802EED0;
    case 0x802EED2u: goto L_802EED2;
    case 0x802EED4u: goto L_802EED4;
    case 0x802EED6u: goto L_802EED6;
    default: goto bad;
    }
L_802EE9C: cyc -= 2; { r13 -= 8; u32 ea = r13 & ~3u; w32(ea, r4); ea += 4; w32(ea, r14); ea += 4; }
L_802EE9E: cyc -= 2; ADDS(r4, r0, 0x0u);
L_802EEA0: cyc -= 2; r0 = ldr32(r4 + 80);
L_802EEA2: cyc -= 2; r0 = ldr32(r0 + 4);
L_802EEA4: cyc -= 2; CMP(r0, 0x0u);
L_802EEA6: cyc -= 2; if (!fz) goto L_802EEAC;
L_802EEA8: cyc -= 2; r14 = 0x805DEACu;
L_802EEAA: cyc -= 2; { u32 t = r14 + 860; r14 = 0x802EEADu; pc = t & ~1u; goto out; }
L_802EEAC: cyc -= 2; r0 = rd8(r4 + 12);
L_802EEAE: cyc -= 2; CMP(r0, 0x0u);
L_802EEB0: cyc -= 2; if (!fz) goto L_802EECA;
L_802EEB2: cyc -= 2; r0 = 0x1u; NZ(r0);
L_802EEB4: cyc -= 2; w8(r4 + 12, r0);
L_802EEB6: cyc -= 2; r0 = 0x11u; NZ(r0);
L_802EEB8: cyc -= 2; w8(r4 + 30, r0);
L_802EEBA: cyc -= 2; ADDS(r2, r4, 0x0u);
L_802EEBC: cyc -= 2; ADDS(r2, r2, 0x29u);
L_802EEBE: cyc -= 2; r1 = rd8(r2 + 0);
L_802EEC0: cyc -= 2; SUBS(r0, r0, 0x19u);
L_802EEC2: cyc -= 2; r0 &= r1; NZ(r0);
L_802EEC4: cyc -= 2; r1 = 0x6u; NZ(r1);
L_802EEC6: cyc -= 2; r0 |= r1; NZ(r0);
L_802EEC8: cyc -= 2; w8(r2 + 0, r0);
L_802EECA: cyc -= 2; r0 = ldr32(r4 + 80);
L_802EECC: cyc -= 2; ADDS(r1, r4, 0x0u);
L_802EECE: cyc -= 2; r14 = 0x806EED2u;
L_802EED0: cyc -= 2; { u32 t = r14 + 1498; r14 = 0x802EED3u; pc = t & ~1u; goto out; }
L_802EED2: cyc -= 2; r0 = 0x0u; NZ(r0);
L_802EED4: cyc -= 2; w16(r4 + 54, r0);
L_802EED6: cyc -= 2; { u32 ea = r13 & ~3u; r4 = rd32(ea); ea += 4; pc = rd32(ea) & ~1u; ea += 4; r13 = ea; goto out; }
    pc = 0x802EED8u; goto out;
bad:
    cpu_fatal("entrada desconocida", pc);
out:
    SAVE(); G.pc = pc; G.cyc = cyc;
}

void rec_1355(void)
{
    REGS();
    switch (pc) {
    case 0x802EED8u: goto L_802EED8;
    case 0x802EEDAu: goto L_802EEDA;
    case 0x802EEDCu: goto L_802EEDC;
    case 0x802EEDEu: goto L_802EEDE;
    case 0x802EEE0u: goto L_802EEE0;
    case 0x802EEE2u: goto L_802EEE2;
    case 0x802EEE4u: goto L_802EEE4;
    case 0x802EEE6u: goto L_802EEE6;
    case 0x802EEE8u: goto L_802EEE8;
    case 0x802EEEAu: goto L_802EEEA;
    case 0x802EEECu: goto L_802EEEC;
    case 0x802EEEEu: goto L_802EEEE;
    case 0x802EEF0u: goto L_802EEF0;
    case 0x802EEF2u: goto L_802EEF2;
    case 0x802EEF4u: goto L_802EEF4;
    case 0x802EEF6u: goto L_802EEF6;
    case 0x802EEF8u: goto L_802EEF8;
    case 0x802EEFAu: goto L_802EEFA;
    case 0x802EEFCu: goto L_802EEFC;
    case 0x802EEFEu: goto L_802EEFE;
    case 0x802EF00u: goto L_802EF00;
    case 0x802EF02u: goto L_802EF02;
    case 0x802EF04u: goto L_802EF04;
    case 0x802EF06u: goto L_802EF06;
    case 0x802EF08u: goto L_802EF08;
    case 0x802EF0Au: goto L_802EF0A;
    case 0x802EF0Cu: goto L_802EF0C;
    default: goto bad;
    }
L_802EED8: cyc -= 2; { r13 -= 16; u32 ea = r13 & ~3u; w32(ea, r4); ea += 4; w32(ea, r5); ea += 4; w32(ea, r6); ea += 4; w32(ea, r14); ea += 4; }
L_802EEDA: cyc -= 2; ADDS(r6, r0, 0x0u);
L_802EEDC: cyc -= 2; r5 = 0x0u; NZ(r5);
L_802EEDE: cyc -= 2; r0 = 0x25u; NZ(r0);
L_802EEE0: cyc -= 2; r1 = 0x1u; NZ(r1);
L_802EEE2: cyc -= 2; r14 = 0x8049EE6u;
L_802EEE4: cyc -= 2; { u32 t = r14 + 2198; r14 = 0x802EEE7u; pc = t & ~1u; goto out; }
L_802EEE6: cyc -= 2; ADDS(r4, r0, 0x0u);
L_802EEE8: cyc -= 2; CMP(r4, 0x0u);
L_802EEEA: cyc -= 2; if (fz) goto L_802EF06;
L_802EEEC: cyc -= 2; w8(r4 + 11, r5);
L_802EEEE: cyc -= 2; ADDS(r1, r4, 0x0u);
L_802EEF0: cyc -= 2; ADDS(r1, r1, 0x38u);
L_802EEF2: cyc -= 2; r0 = 0x1u; NZ(r0);
L_802EEF4: cyc -= 2; w8(r1 + 0, r0);
L_802EEF6: cyc -= 2; w32(r4 + 80, r6);
L_802EEF8: cyc -= 2; ADDS(r0, r4, 0x0u);
L_802EEFA: cyc -= 2; r14 = 0x8015EFEu;
L_802EEFC: cyc -= 2; { u32 t = r14 + 2890; r14 = 0x802EEFFu; pc = t & ~1u; goto out; }
L_802EEFE: cyc -= 2; ADDS(r0, r6, 0x0u);
L_802EF00: cyc -= 2; ADDS(r1, r4, 0x0u);
L_802EF02: cyc -= 2; r14 = 0x806EF06u;
L_802EF04: cyc -= 2; { u32 t = r14 + 1374; r14 = 0x802EF07u; pc = t & ~1u; goto out; }
L_802EF06: cyc -= 2; ADDS(r5, r5, 0x1u);
L_802EF08: cyc -= 2; CMP(r5, 0x6u);
L_802EF0A: cyc -= 2; if (!fc || fz) { if (cyc <= 0) { pc = 0x802EEDEu; goto out; } goto L_802EEDE; }
L_802EF0C: cyc -= 2; { u32 ea = r13 & ~3u; r4 = rd32(ea); ea += 4; r5 = rd32(ea); ea += 4; r6 = rd32(ea); ea += 4; pc = rd32(ea) & ~1u; ea += 4; r13 = ea; goto out; }
    pc = 0x802EF0Eu; goto out;
bad:
    cpu_fatal("entrada desconocida", pc);
out:
    SAVE(); G.pc = pc; G.cyc = cyc;
}

void rec_1356(void)
{
    REGS();
    switch (pc) {
    case 0x802EF10u: goto L_802EF10;
    case 0x802EF12u: goto L_802EF12;
    case 0x802EF14u: goto L_802EF14;
    case 0x802EF16u: goto L_802EF16;
    case 0x802EF18u: goto L_802EF18;
    case 0x802EF1Au: goto L_802EF1A;
    case 0x802EF1Cu: goto L_802EF1C;
    case 0x802EF1Eu: goto L_802EF1E;
    case 0x802EF20u: goto L_802EF20;
    case 0x802EF22u: goto L_802EF22;
    case 0x802EF24u: goto L_802EF24;
    case 0x802EF26u: goto L_802EF26;
    case 0x802EF28u: goto L_802EF28;
    case 0x802EF2Au: goto L_802EF2A;
    case 0x802EF2Cu: goto L_802EF2C;
    case 0x802EF2Eu: goto L_802EF2E;
    case 0x802EF30u: goto L_802EF30;
    default: goto bad;
    }
L_802EF10: cyc -= 2; { r13 -= 8; u32 ea = r13 & ~3u; w32(ea, r4); ea += 4; w32(ea, r14); ea += 4; }
L_802EF12: cyc -= 2; r4 = 0x80CD5BCu;
L_802EF14: cyc -= 2; ADDS(r3, r0, 0x0u);
L_802EF16: cyc -= 2; ADDS(r3, r3, 0x78u);
L_802EF18: cyc -= 2; r1 = rd8(r3 + 0);
L_802EF1A: cyc -= 2; ADDS(r2, r1, 0x1u);
L_802EF1C: cyc -= 2; w8(r3 + 0, r2);
L_802EF1E: cyc -= 2; { u32 v = r1; fc = (v >> 8) & 1; r1 = v << 24; NZ(r1); }
L_802EF20: cyc -= 2; { u32 v = r1; fc = (v >> 26) & 1; r1 = v >> 27; NZ(r1); }
L_802EF22: cyc -= 2; r2 = 0x7u; NZ(r2);
L_802EF24: cyc -= 2; r1 &= r2; NZ(r1);
L_802EF26: cyc -= 2; ADDS(r1, r1, r4);
L_802EF28: cyc -= 2; r1 = rd8(r1 + 0);
L_802EF2A: cyc -= 2; { u32 v = r1; fc = (v >> 8) & 1; r1 = v << 24; NZ(r1); }
L_802EF2C: cyc -= 2; { u32 v = r1; fc = (v >> 23) & 1; r1 = (u32)((s32)v >> 24); NZ(r1); }
L_802EF2E: cyc -= 2; w16(r0 + 54, r1);
L_802EF30: cyc -= 2; { u32 ea = r13 & ~3u; r4 = rd32(ea); ea += 4; pc = rd32(ea) & ~1u; ea += 4; r13 = ea; goto out; }
    pc = 0x802EF32u; goto out;
bad:
    cpu_fatal("entrada desconocida", pc);
out:
    SAVE(); G.pc = pc; G.cyc = cyc;
}

void rec_1357(void)
{
    REGS();
    switch (pc) {
    case 0x802EF38u: goto L_802EF38;
    case 0x802EF3Au: goto L_802EF3A;
    case 0x802EF3Cu: goto L_802EF3C;
    case 0x802EF3Eu: goto L_802EF3E;
    case 0x802EF40u: goto L_802EF40;
    case 0x802EF42u: goto L_802EF42;
    case 0x802EF44u: goto L_802EF44;
    case 0x802EF46u: goto L_802EF46;
    case 0x802EF48u: goto L_802EF48;
    case 0x802EF4Au: goto L_802EF4A;
    case 0x802EF4Cu: goto L_802EF4C;
    case 0x802EF4Eu: goto L_802EF4E;
    case 0x802EF50u: goto L_802EF50;
    case 0x802EF52u: goto L_802EF52;
    case 0x802EF54u: goto L_802EF54;
    case 0x802EF56u: goto L_802EF56;
    case 0x802EF58u: goto L_802EF58;
    case 0x802EF5Au: goto L_802EF5A;
    case 0x802EF5Cu: goto L_802EF5C;
    case 0x802EF5Eu: goto L_802EF5E;
    case 0x802EF60u: goto L_802EF60;
    case 0x802EF62u: goto L_802EF62;
    case 0x802EF64u: goto L_802EF64;
    case 0x802EF66u: goto L_802EF66;
    case 0x802EF68u: goto L_802EF68;
    case 0x802EF6Au: goto L_802EF6A;
    case 0x802EF6Cu: goto L_802EF6C;
    case 0x802EF6Eu: goto L_802EF6E;
    case 0x802EF70u: goto L_802EF70;
    case 0x802EF72u: goto L_802EF72;
    case 0x802EF74u: goto L_802EF74;
    case 0x802EF76u: goto L_802EF76;
    case 0x802EF78u: goto L_802EF78;
    case 0x802EF7Au: goto L_802EF7A;
    case 0x802EF7Cu: goto L_802EF7C;
    case 0x802EF7Eu: goto L_802EF7E;
    case 0x802EF80u: goto L_802EF80;
    case 0x802EF82u: goto L_802EF82;
    case 0x802EF84u: goto L_802EF84;
    case 0x802EF86u: goto L_802EF86;
    case 0x802EF88u: goto L_802EF88;
    case 0x802EF8Au: goto L_802EF8A;
    case 0x802EF8Cu: goto L_802EF8C;
    case 0x802EF8Eu: goto L_802EF8E;
    case 0x802EF90u: goto L_802EF90;
    case 0x802EF92u: goto L_802EF92;
    case 0x802EF94u: goto L_802EF94;
    case 0x802EF96u: goto L_802EF96;
    case 0x802EF98u: goto L_802EF98;
    case 0x802EF9Au: goto L_802EF9A;
    default: goto bad;
    }
L_802EF38: cyc -= 2; { r13 -= 20; u32 ea = r13 & ~3u; w32(ea, r4); ea += 4; w32(ea, r5); ea += 4; w32(ea, r6); ea += 4; w32(ea, r7); ea += 4; w32(ea, r14); ea += 4; }
L_802EF3A: cyc -= 2; ADDS(r4, r0, 0x0u);
L_802EF3C: cyc -= 2; r14 = 0x7FFFF40u;
L_802EF3E: cyc -= 2; { u32 t = r14 + 3928; r14 = 0x802EF41u; pc = t & ~1u; goto out; }
L_802EF40: cyc -= 2; ADDS(r6, r0, 0x0u);
L_802EF42: cyc -= 2; { u32 v = r6; fc = (v >> 15) & 1; r0 = v >> 16; NZ(r0); }
L_802EF44: cyc -= 2; r1 = 0x3u; NZ(r1);
L_802EF46: cyc -= 2; r0 &= r1; NZ(r0);
L_802EF48: cyc -= 2; CMP(r0, 0x0u);
L_802EF4A: cyc -= 2; if (fz) goto L_802EF52;
L_802EF4C: cyc -= 2; r5 = 0x18u; NZ(r5);
L_802EF4E: cyc -= 2; r5 &= r6; NZ(r5);
L_802EF50: cyc -= 2; goto L_802EF60;
L_802EF52: cyc -= 2; r0 = 0x3001160u;
L_802EF54: cyc -= 2; ADDS(r1, r4, 0x0u);
L_802EF56: cyc -= 2; r14 = 0x8003F5Au;
L_802EF58: cyc -= 2; { u32 t = r14 + 1794; r14 = 0x802EF5Bu; pc = t & ~1u; goto out; }
L_802EF5A: cyc -= 2; ADDS(r5, r0, 0x4u);
L_802EF5C: cyc -= 2; r0 = 0x18u; NZ(r0);
L_802EF5E: cyc -= 2; r5 &= r0; NZ(r5);
L_802EF60: cyc -= 2; r1 = 0x2Eu; NZ(r1);
L_802EF62: cyc -= 2; r0 = ldrsh(r4 + r1);
L_802EF64: cyc -= 2; r2 = 0x3000BF0u;
L_802EF66: cyc -= 2; r1 = ldr16(r2 + 6);
L_802EF68: cyc -= 2; SUBS(r0, r0, r1);
L_802EF6A: cyc -= 2; { u32 v = r0; fc = (v >> 3) & 1; r0 = (u32)((s32)v >> 4); NZ(r0); }
L_802EF6C: cyc -= 2; r3 = 0x3Fu; NZ(r3);
L_802EF6E: cyc -= 2; r0 &= r3; NZ(r0);
L_802EF70: cyc -= 2; r7 = 0x32u; NZ(r7);
L_802EF72: cyc -= 2; r1 = ldrsh(r4 + r7);
L_802EF74: cyc -= 2; r2 = ldr16(r2 + 8);
L_802EF76: cyc -= 2; SUBS(r1, r1, r2);
L_802EF78: cyc -= 2; { u32 v = r1; fc = (v >> 3) & 1; r1 = (u32)((s32)v >> 4); NZ(r1); }
L_802EF7A: cyc -= 2; r1 &= r3; NZ(r1);
L_802EF7C: cyc -= 2; { u32 v = r1; fc = (v >> 26) & 1; r1 = v << 6; NZ(r1); }
L_802EF7E: cyc -= 2; r0 |= r1; NZ(r0);
L_802EF80: cyc -= 2; r2 = 0x80B3BB0u;
L_802EF82: cyc -= 2; { u32 v = r5; fc = (v >> 1) & 1; r1 = v >> 2; NZ(r1); }
L_802EF84: cyc -= 2; ADDS(r1, r1, r2);
L_802EF86: cyc -= 2; r2 = 0x0u; NZ(r2);
L_802EF88: cyc -= 2; r1 = ldrsh(r1 + r2);
L_802EF8A: cyc -= 2; ADDS(r0, r0, r1);
L_802EF8C: cyc -= 2; r1 = 0x1u; NZ(r1);
L_802EF8E: cyc -= 2; r14 = 0x7FFFF92u;
L_802EF90: cyc -= 2; { u32 t = r14 + 918; r14 = 0x802EF93u; pc = t & ~1u; goto out; }
L_802EF92: cyc -= 2; CMP(r0, 0x0u);
L_802EF94: cyc -= 2; if (fz) { pc = 0x802EFA8u; goto out; }
L_802EF96: cyc -= 2; r0 = 0xFFu; NZ(r0);
L_802EF98: cyc -= 2; w8(r4 + 21, r0);
L_802EF9A: cyc -= 2; { pc = 0x802EFC4u; goto out; }
    pc = 0x802EF9Cu; goto out;
bad:
    cpu_fatal("entrada desconocida", pc);
out:
    SAVE(); G.pc = pc; G.cyc = cyc;
}

void rec_1358(void)
{
    REGS();
    switch (pc) {
    case 0x802EFA8u: goto L_802EFA8;
    case 0x802EFAAu: goto L_802EFAA;
    case 0x802EFACu: goto L_802EFAC;
    case 0x802EFAEu: goto L_802EFAE;
    case 0x802EFB0u: goto L_802EFB0;
    case 0x802EFB2u: goto L_802EFB2;
    case 0x802EFB4u: goto L_802EFB4;
    case 0x802EFB6u: goto L_802EFB6;
    case 0x802EFB8u: goto L_802EFB8;
    case 0x802EFBAu: goto L_802EFBA;
    case 0x802EFBCu: goto L_802EFBC;
    case 0x802EFBEu: goto L_802EFBE;
    case 0x802EFC0u: goto L_802EFC0;
    case 0x802EFC2u: goto L_802EFC2;
    case 0x802EFC4u: goto L_802EFC4;
    default: goto bad;
    }
L_802EFA8: cyc -= 2; r1 = 0x3u; NZ(r1);
L_802EFAA: cyc -= 2; ADDS(r0, r6, 0x0u);
L_802EFAC: cyc -= 2; r0 &= r1; NZ(r0);
L_802EFAE: cyc -= 2; ADDS(r0, r0, 0x1u);
L_802EFB0: cyc -= 2; w8(r4 + 14, r0);
L_802EFB2: cyc -= 2; w8(r4 + 21, r5);
L_802EFB4: cyc -= 2; r2 = 0x80CD5C4u;
L_802EFB6: cyc -= 2; { u32 v = r6; fc = (v >> 23) & 1; r0 = v >> 24; NZ(r0); }
L_802EFB8: cyc -= 2; r1 = 0x3u; NZ(r1);
L_802EFBA: cyc -= 2; r0 &= r1; NZ(r0);
L_802EFBC: cyc -= 2; { u32 v = r0; fc = (v >> 31) & 1; r0 = v << 1; NZ(r0); }
L_802EFBE: cyc -= 2; ADDS(r0, r0, r2);
L_802EFC0: cyc -= 2; r0 = ldr16(r0 + 0);
L_802EFC2: cyc -= 2; w16(r4 + 36, r0);
L_802EFC4: cyc -= 2; { u32 ea = r13 & ~3u; r4 = rd32(ea); ea += 4; r5 = rd32(ea); ea += 4; r6 = rd32(ea); ea += 4; r7 = rd32(ea); ea += 4; pc = rd32(ea) & ~1u; ea += 4; r13 = ea; goto out; }
    pc = 0x802EFC6u; goto out;
bad:
    cpu_fatal("entrada desconocida", pc);
out:
    SAVE(); G.pc = pc; G.cyc = cyc;
}

void rec_1359(void)
{
    REGS();
    switch (pc) {
    case 0x802EFCCu: goto L_802EFCC;
    case 0x802EFCEu: goto L_802EFCE;
    case 0x802EFD0u: goto L_802EFD0;
    case 0x802EFD2u: goto L_802EFD2;
    case 0x802EFD4u: goto L_802EFD4;
    case 0x802EFD6u: goto L_802EFD6;
    case 0x802EFD8u: goto L_802EFD8;
    case 0x802EFDAu: goto L_802EFDA;
    case 0x802EFDCu: goto L_802EFDC;
    case 0x802EFDEu: goto L_802EFDE;
    case 0x802EFE0u: goto L_802EFE0;
    case 0x802EFE2u: goto L_802EFE2;
    case 0x802EFE4u: goto L_802EFE4;
    case 0x802EFE6u: goto L_802EFE6;
    case 0x802EFE8u: goto L_802EFE8;
    case 0x802EFEAu: goto L_802EFEA;
    case 0x802EFECu: goto L_802EFEC;
    case 0x802EFEEu: goto L_802EFEE;
    case 0x802EFF0u: goto L_802EFF0;
    case 0x802EFF2u: goto L_802EFF2;
    case 0x802EFF4u: goto L_802EFF4;
    case 0x802EFF6u: goto L_802EFF6;
    case 0x802EFF8u: goto L_802EFF8;
    case 0x802EFFAu: goto L_802EFFA;
    case 0x802EFFCu: goto L_802EFFC;
    case 0x802EFFEu: goto L_802EFFE;
    case 0x802F000u: goto L_802F000;
    case 0x802F002u: goto L_802F002;
    case 0x802F004u: goto L_802F004;
    case 0x802F006u: goto L_802F006;
    case 0x802F008u: goto L_802F008;
    case 0x802F00Au: goto L_802F00A;
    case 0x802F00Cu: goto L_802F00C;
    case 0x802F00Eu: goto L_802F00E;
    case 0x802F010u: goto L_802F010;
    case 0x802F012u: goto L_802F012;
    case 0x802F014u: goto L_802F014;
    case 0x802F016u: goto L_802F016;
    case 0x802F018u: goto L_802F018;
    case 0x802F01Au: goto L_802F01A;
    case 0x802F01Cu: goto L_802F01C;
    case 0x802F01Eu: goto L_802F01E;
    case 0x802F020u: goto L_802F020;
    case 0x802F022u: goto L_802F022;
    case 0x802F024u: goto L_802F024;
    case 0x802F026u: goto L_802F026;
    case 0x802F028u: goto L_802F028;
    case 0x802F02Au: goto L_802F02A;
    case 0x802F02Cu: goto L_802F02C;
    case 0x802F02Eu: goto L_802F02E;
    case 0x802F030u: goto L_802F030;
    case 0x802F032u: goto L_802F032;
    case 0x802F034u: goto L_802F034;
    case 0x802F036u: goto L_802F036;
    case 0x802F038u: goto L_802F038;
    case 0x802F03Au: goto L_802F03A;
    case 0x802F03Cu: goto L_802F03C;
    case 0x802F03Eu: goto L_802F03E;
    case 0x802F040u: goto L_802F040;
    case 0x802F042u: goto L_802F042;
    case 0x802F044u: goto L_802F044;
    case 0x802F046u: goto L_802F046;
    case 0x802F048u: goto L_802F048;
    case 0x802F04Au: goto L_802F04A;
    case 0x802F04Cu: goto L_802F04C;
    case 0x802F04Eu: goto L_802F04E;
    case 0x802F050u: goto L_802F050;
    case 0x802F052u: goto L_802F052;
    case 0x802F054u: goto L_802F054;
    default: goto bad;
    }
L_802EFCC: cyc -= 2; { r13 -= 16; u32 ea = r13 & ~3u; w32(ea, r4); ea += 4; w32(ea, r5); ea += 4; w32(ea, r6); ea += 4; w32(ea, r14); ea += 4; }
L_802EFCE: cyc -= 2; ADDS(r4, r0, 0x0u);
L_802EFD0: cyc -= 2; r0 = 0x2Eu; NZ(r0);
L_802EFD2: cyc -= 2; r5 = ldrsh(r4 + r0);
L_802EFD4: cyc -= 2; r1 = 0x32u; NZ(r1);
L_802EFD6: cyc -= 2; r6 = ldrsh(r4 + r1);
L_802EFD8: cyc -= 2; ADDS(r0, r4, 0x0u);
L_802EFDA: cyc -= 2; r14 = 0x80ADFDEu;
L_802EFDC: cyc -= 2; { u32 t = r14 + 1290; r14 = 0x802EFDFu; pc = t & ~1u; goto out; }
L_802EFDE: cyc -= 2; CMP(r0, 0x0u);
L_802EFE0: cyc -= 2; if (!fz) goto L_802EFEA;
L_802EFE2: cyc -= 2; ADDS(r0, r4, 0x0u);
L_802EFE4: cyc -= 2; r14 = 0x802DFE8u;
L_802EFE6: cyc -= 2; { u32 t = r14 + 3920; r14 = 0x802EFE9u; pc = t & ~1u; goto out; }
L_802EFE8: cyc -= 2; { pc = 0x802F092u; goto out; }
L_802EFEA: cyc -= 2; r0 = rd8(r4 + 21);
L_802EFEC: cyc -= 2; { u32 v = r0; fc = (v >> 2) & 1; r0 = v >> 3; NZ(r0); }
L_802EFEE: cyc -= 2; CMP(r0, 0x1u);
L_802EFF0: cyc -= 2; if (fz) goto L_802F018;
L_802EFF2: cyc -= 2; CMP(r0, 0x1u);
L_802EFF4: cyc -= 2; if (!fz && fn == fv) goto L_802EFFC;
L_802EFF6: cyc -= 2; CMP(r0, 0x0u);
L_802EFF8: cyc -= 2; if (fz) goto L_802F002;
L_802EFFA: cyc -= 2; { pc = 0x802F05Cu; goto out; }
L_802EFFC: cyc -= 2; CMP(r0, 0x2u);
L_802EFFE: cyc -= 2; if (fz) goto L_802F02E;
L_802F000: cyc -= 2; { pc = 0x802F05Cu; goto out; }
L_802F002: cyc -= 2; r2 = 0xFu; NZ(r2);
L_802F004: cyc -= 2; ADDS(r0, r6, 0x0u);
L_802F006: cyc -= 2; r0 &= r2; NZ(r0);
L_802F008: cyc -= 2; CMP(r0, 0x8u);
L_802F00A: cyc -= 2; if (fz || fn != fv) { pc = 0x802F082u; goto out; }
L_802F00C: cyc -= 2; r1 = ldr16(r4 + 50);
L_802F00E: cyc -= 2; ADDS(r0, r2, 0x0u);
L_802F010: cyc -= 2; r0 &= r1; NZ(r0);
L_802F012: cyc -= 2; CMP(r0, 0x8u);
L_802F014: cyc -= 2; if (!fz && fn == fv) { pc = 0x802F082u; goto out; }
L_802F016: cyc -= 2; goto L_802F042;
L_802F018: cyc -= 2; r2 = 0xFu; NZ(r2);
L_802F01A: cyc -= 2; ADDS(r0, r5, 0x0u);
L_802F01C: cyc -= 2; r0 &= r2; NZ(r0);
L_802F01E: cyc -= 2; CMP(r0, 0x7u);
L_802F020: cyc -= 2; if (!fz && fn == fv) { pc = 0x802F082u; goto out; }
L_802F022: cyc -= 2; r1 = ldr16(r4 + 46);
L_802F024: cyc -= 2; ADDS(r0, r2, 0x0u);
L_802F026: cyc -= 2; r0 &= r1; NZ(r0);
L_802F028: cyc -= 2; CMP(r0, 0x7u);
L_802F02A: cyc -= 2; if (fz || fn != fv) { pc = 0x802F082u; goto out; }
L_802F02C: cyc -= 2; { pc = 0x802F070u; goto out; }
L_802F02E: cyc -= 2; r2 = 0xFu; NZ(r2);
L_802F030: cyc -= 2; ADDS(r0, r6, 0x0u);
L_802F032: cyc -= 2; r0 &= r2; NZ(r0);
L_802F034: cyc -= 2; CMP(r0, 0x7u);
L_802F036: cyc -= 2; if (!fz && fn == fv) { pc = 0x802F082u; goto out; }
L_802F038: cyc -= 2; r1 = ldr16(r4 + 50);
L_802F03A: cyc -= 2; ADDS(r0, r2, 0x0u);
L_802F03C: cyc -= 2; r0 &= r1; NZ(r0);
L_802F03E: cyc -= 2; CMP(r0, 0x7u);
L_802F040: cyc -= 2; if (fz || fn != fv) { pc = 0x802F082u; goto out; }
L_802F042: cyc -= 2; r0 = rd8(r4 + 14);
L_802F044: cyc -= 2; SUBS(r0, r0, 0x1u);
L_802F046: cyc -= 2; w8(r4 + 14, r0);
L_802F048: cyc -= 2; r1 = 0x32u; NZ(r1);
L_802F04A: cyc -= 2; r0 = ldrsh(r4 + r1);
L_802F04C: cyc -= 2; r1 = 0xFFF0u;
L_802F04E: cyc -= 2; r0 &= r1; NZ(r0);
L_802F050: cyc -= 2; ADDS(r6, r0, 0x0u);
L_802F052: cyc -= 2; ADDS(r6, r6, 0x8u);
L_802F054: cyc -= 2; { pc = 0x802F082u; goto out; }
    pc = 0x802F056u; goto out;
bad:
    cpu_fatal("entrada desconocida", pc);
out:
    SAVE(); G.pc = pc; G.cyc = cyc;
}

void rec_1360(void)
{
    REGS();
    switch (pc) {
    case 0x802F05Cu: goto L_802F05C;
    case 0x802F05Eu: goto L_802F05E;
    case 0x802F060u: goto L_802F060;
    case 0x802F062u: goto L_802F062;
    case 0x802F064u: goto L_802F064;
    case 0x802F066u: goto L_802F066;
    case 0x802F068u: goto L_802F068;
    case 0x802F06Au: goto L_802F06A;
    case 0x802F06Cu: goto L_802F06C;
    case 0x802F06Eu: goto L_802F06E;
    case 0x802F070u: goto L_802F070;
    case 0x802F072u: goto L_802F072;
    case 0x802F074u: goto L_802F074;
    case 0x802F076u: goto L_802F076;
    case 0x802F078u: goto L_802F078;
    case 0x802F07Au: goto L_802F07A;
    case 0x802F07Cu: goto L_802F07C;
    case 0x802F07Eu: goto L_802F07E;
    case 0x802F080u: goto L_802F080;
    case 0x802F082u: goto L_802F082;
    case 0x802F084u: goto L_802F084;
    case 0x802F086u: goto L_802F086;
    case 0x802F088u: goto L_802F088;
    case 0x802F08Au: goto L_802F08A;
    case 0x802F08Cu: goto L_802F08C;
    case 0x802F08Eu: goto L_802F08E;
    case 0x802F090u: goto L_802F090;
    case 0x802F092u: goto L_802F092;
    default: goto bad;
    }
L_802F05C: cyc -= 2; r2 = 0xFu; NZ(r2);
L_802F05E: cyc -= 2; ADDS(r0, r5, 0x0u);
L_802F060: cyc -= 2; r0 &= r2; NZ(r0);
L_802F062: cyc -= 2; CMP(r0, 0x8u);
L_802F064: cyc -= 2; if (fz || fn != fv) goto L_802F082;
L_802F066: cyc -= 2; r1 = ldr16(r4 + 46);
L_802F068: cyc -= 2; ADDS(r0, r2, 0x0u);
L_802F06A: cyc -= 2; r0 &= r1; NZ(r0);
L_802F06C: cyc -= 2; CMP(r0, 0x8u);
L_802F06E: cyc -= 2; if (!fz && fn == fv) goto L_802F082;
L_802F070: cyc -= 2; r0 = rd8(r4 + 14);
L_802F072: cyc -= 2; SUBS(r0, r0, 0x1u);
L_802F074: cyc -= 2; w8(r4 + 14, r0);
L_802F076: cyc -= 2; r1 = 0x2Eu; NZ(r1);
L_802F078: cyc -= 2; r0 = ldrsh(r4 + r1);
L_802F07A: cyc -= 2; r1 = 0xFFF0u;
L_802F07C: cyc -= 2; r0 &= r1; NZ(r0);
L_802F07E: cyc -= 2; ADDS(r5, r0, 0x0u);
L_802F080: cyc -= 2; ADDS(r5, r5, 0x8u);
L_802F082: cyc -= 2; r0 = rd8(r4 + 14);
L_802F084: cyc -= 2; CMP(r0, 0x0u);
L_802F086: cyc -= 2; if (!fz) goto L_802F092;
L_802F088: cyc -= 2; w16(r4 + 46, r5);
L_802F08A: cyc -= 2; w16(r4 + 50, r6);
L_802F08C: cyc -= 2; ADDS(r0, r4, 0x0u);
L_802F08E: cyc -= 2; r14 = 0x802E092u;
L_802F090: cyc -= 2; { u32 t = r14 + 3750; r14 = 0x802F093u; pc = t & ~1u; goto out; }
L_802F092: cyc -= 2; { u32 ea = r13 & ~3u; r4 = rd32(ea); ea += 4; r5 = rd32(ea); ea += 4; r6 = rd32(ea); ea += 4; pc = rd32(ea) & ~1u; ea += 4; r13 = ea; goto out; }
    pc = 0x802F094u; goto out;
bad:
    cpu_fatal("entrada desconocida", pc);
out:
    SAVE(); G.pc = pc; G.cyc = cyc;
}

void rec_1361(void)
{
    REGS();
    switch (pc) {
    case 0x802F098u: goto L_802F098;
    case 0x802F09Au: goto L_802F09A;
    case 0x802F09Cu: goto L_802F09C;
    case 0x802F09Eu: goto L_802F09E;
    case 0x802F0A0u: goto L_802F0A0;
    case 0x802F0A2u: goto L_802F0A2;
    case 0x802F0A4u: goto L_802F0A4;
    case 0x802F0A6u: goto L_802F0A6;
    case 0x802F0A8u: goto L_802F0A8;
    case 0x802F0AAu: goto L_802F0AA;
    case 0x802F0ACu: goto L_802F0AC;
    case 0x802F0AEu: goto L_802F0AE;
    case 0x802F0B0u: goto L_802F0B0;
    default: goto bad;
    }
L_802F098: cyc -= 2; { r13 -= 8; u32 ea = r13 & ~3u; w32(ea, r4); ea += 4; w32(ea, r14); ea += 4; }
L_802F09A: cyc -= 2; ADDS(r4, r0, 0x0u);
L_802F09C: cyc -= 2; r1 = 0x80CD5FCu;
L_802F09E: cyc -= 2; r14 = 0x80010A2u;
L_802F0A0: cyc -= 2; { u32 t = r14 + 580; r14 = 0x802F0A3u; pc = t & ~1u; goto out; }
L_802F0A2: cyc -= 2; r3 = 0x10u; NZ(r3);
L_802F0A4: cyc -= 2; SUBS(r3, 0u, r3);
L_802F0A6: cyc -= 2; ADDS(r0, r4, 0x0u);
L_802F0A8: cyc -= 2; r1 = 0x0u; NZ(r1);
L_802F0AA: cyc -= 2; r2 = 0x1u; NZ(r2);
L_802F0AC: cyc -= 2; r14 = 0x804A0B0u;
L_802F0AE: cyc -= 2; { u32 t = r14 + 1560; r14 = 0x802F0B1u; pc = t & ~1u; goto out; }
L_802F0B0: cyc -= 2; { u32 ea = r13 & ~3u; r4 = rd32(ea); ea += 4; pc = rd32(ea) & ~1u; ea += 4; r13 = ea; goto out; }
    pc = 0x802F0B2u; goto out;
bad:
    cpu_fatal("entrada desconocida", pc);
out:
    SAVE(); G.pc = pc; G.cyc = cyc;
}

void rec_1362(void)
{
    REGS();
    switch (pc) {
    case 0x802F0B8u: goto L_802F0B8;
    case 0x802F0BAu: goto L_802F0BA;
    case 0x802F0BCu: goto L_802F0BC;
    case 0x802F0BEu: goto L_802F0BE;
    case 0x802F0C0u: goto L_802F0C0;
    case 0x802F0C2u: goto L_802F0C2;
    case 0x802F0C4u: goto L_802F0C4;
    case 0x802F0C6u: goto L_802F0C6;
    case 0x802F0C8u: goto L_802F0C8;
    default: goto bad;
    }
L_802F0B8: cyc -= 2; { r13 -= 4; u32 ea = r13 & ~3u; w32(ea, r14); ea += 4; }
L_802F0BA: cyc -= 2; r2 = 0x80CD614u;
L_802F0BC: cyc -= 2; r1 = rd8(r0 + 12);
L_802F0BE: cyc -= 2; { u32 v = r1; fc = (v >> 30) & 1; r1 = v << 2; NZ(r1); }
L_802F0C0: cyc -= 2; ADDS(r1, r1, r2);
L_802F0C2: cyc -= 2; r1 = ldr32(r1 + 0);
L_802F0C4: cyc -= 2; r14 = 0x80000C8u;
L_802F0C6: cyc -= 2; { u32 t = r14 + 3700; r14 = 0x802F0C9u; pc = t & ~1u; goto out; }
L_802F0C8: cyc -= 2; { u32 ea = r13 & ~3u; pc = rd32(ea) & ~1u; ea += 4; r13 = ea; goto out; }
    pc = 0x802F0CAu; goto out;
bad:
    cpu_fatal("entrada desconocida", pc);
out:
    SAVE(); G.pc = pc; G.cyc = cyc;
}

void rec_1363(void)
{
    REGS();
    switch (pc) {
    case 0x802F0D0u: goto L_802F0D0;
    case 0x802F0D2u: goto L_802F0D2;
    case 0x802F0D4u: goto L_802F0D4;
    case 0x802F0D6u: goto L_802F0D6;
    case 0x802F0D8u: goto L_802F0D8;
    case 0x802F0DAu: goto L_802F0DA;
    case 0x802F0DCu: goto L_802F0DC;
    case 0x802F0DEu: goto L_802F0DE;
    case 0x802F0E0u: goto L_802F0E0;
    case 0x802F0E2u: goto L_802F0E2;
    case 0x802F0E4u: goto L_802F0E4;
    case 0x802F0E6u: goto L_802F0E6;
    case 0x802F0E8u: goto L_802F0E8;
    case 0x802F0EAu: goto L_802F0EA;
    case 0x802F0ECu: goto L_802F0EC;
    case 0x802F0EEu: goto L_802F0EE;
    case 0x802F0F0u: goto L_802F0F0;
    case 0x802F0F2u: goto L_802F0F2;
    case 0x802F0F4u: goto L_802F0F4;
    case 0x802F0F6u: goto L_802F0F6;
    case 0x802F0F8u: goto L_802F0F8;
    case 0x802F0FAu: goto L_802F0FA;
    case 0x802F0FCu: goto L_802F0FC;
    case 0x802F0FEu: goto L_802F0FE;
    case 0x802F100u: goto L_802F100;
    case 0x802F102u: goto L_802F102;
    case 0x802F104u: goto L_802F104;
    case 0x802F106u: goto L_802F106;
    case 0x802F108u: goto L_802F108;
    case 0x802F10Au: goto L_802F10A;
    default: goto bad;
    }
L_802F0D0: cyc -= 2; { r13 -= 8; u32 ea = r13 & ~3u; w32(ea, r4); ea += 4; w32(ea, r14); ea += 4; }
L_802F0D2: cyc -= 2; ADDS(r4, r0, 0x0u);
L_802F0D4: cyc -= 2; ADDS(r0, r0, 0x43u);
L_802F0D6: cyc -= 2; r0 = rd8(r0 + 0);
L_802F0D8: cyc -= 2; CMP(r0, 0x0u);
L_802F0DA: cyc -= 2; if (fz) goto L_802F0E4;
L_802F0DC: cyc -= 2; ADDS(r0, r4, 0x0u);
L_802F0DE: cyc -= 2; r1 = 0x1Cu; NZ(r1);
L_802F0E0: cyc -= 2; r14 = 0x804A0E4u;
L_802F0E2: cyc -= 2; { u32 t = r14 + 1588; r14 = 0x802F0E5u; pc = t & ~1u; goto out; }
L_802F0E4: cyc -= 2; r1 = 0x80CD5FCu;
L_802F0E6: cyc -= 2; ADDS(r0, r4, 0x0u);
L_802F0E8: cyc -= 2; r14 = 0x804A0ECu;
L_802F0EA: cyc -= 2; { u32 t = r14 + 1632; r14 = 0x802F0EDu; pc = t & ~1u; goto out; }
L_802F0EC: cyc -= 2; ADDS(r0, r4, 0x0u);
L_802F0EE: cyc -= 2; ADDS(r0, r0, 0x41u);
L_802F0F0: cyc -= 2; r1 = rd8(r0 + 0);
L_802F0F2: cyc -= 2; r0 = 0x80u; NZ(r0);
L_802F0F4: cyc -= 2; r0 &= r1; NZ(r0);
L_802F0F6: cyc -= 2; CMP(r0, 0x0u);
L_802F0F8: cyc -= 2; if (fz) { pc = 0x802F168u; goto out; }
L_802F0FA: cyc -= 2; r0 = 0x3Fu; NZ(r0);
L_802F0FC: cyc -= 2; r0 &= r1; NZ(r0);
L_802F0FE: cyc -= 2; CMP(r0, 0x14u);
L_802F100: cyc -= 2; if (fz) { pc = 0x802F116u; goto out; }
L_802F102: cyc -= 2; CMP(r0, 0x14u);
L_802F104: cyc -= 2; if (!fz && fn == fv) { pc = 0x802F110u; goto out; }
L_802F106: cyc -= 2; CMP(r0, 0xEu);
L_802F108: cyc -= 2; if (fz) { pc = 0x802F160u; goto out; }
L_802F10A: cyc -= 2; { pc = 0x802F168u; goto out; }
    pc = 0x802F10Cu; goto out;
bad:
    cpu_fatal("entrada desconocida", pc);
out:
    SAVE(); G.pc = pc; G.cyc = cyc;
}

void rec_1364(void)
{
    REGS();
    switch (pc) {
    case 0x802F110u: goto L_802F110;
    case 0x802F112u: goto L_802F112;
    case 0x802F114u: goto L_802F114;
    case 0x802F116u: goto L_802F116;
    case 0x802F118u: goto L_802F118;
    case 0x802F11Au: goto L_802F11A;
    case 0x802F11Cu: goto L_802F11C;
    case 0x802F11Eu: goto L_802F11E;
    case 0x802F120u: goto L_802F120;
    case 0x802F122u: goto L_802F122;
    case 0x802F124u: goto L_802F124;
    case 0x802F126u: goto L_802F126;
    case 0x802F128u: goto L_802F128;
    case 0x802F12Au: goto L_802F12A;
    case 0x802F12Cu: goto L_802F12C;
    case 0x802F12Eu: goto L_802F12E;
    case 0x802F130u: goto L_802F130;
    case 0x802F132u: goto L_802F132;
    case 0x802F134u: goto L_802F134;
    case 0x802F136u: goto L_802F136;
    case 0x802F138u: goto L_802F138;
    case 0x802F13Au: goto L_802F13A;
    case 0x802F13Cu: goto L_802F13C;
    case 0x802F13Eu: goto L_802F13E;
    case 0x802F140u: goto L_802F140;
    case 0x802F142u: goto L_802F142;
    case 0x802F144u: goto L_802F144;
    case 0x802F146u: goto L_802F146;
    case 0x802F148u: goto L_802F148;
    case 0x802F14Au: goto L_802F14A;
    case 0x802F14Cu: goto L_802F14C;
    case 0x802F14Eu: goto L_802F14E;
    case 0x802F150u: goto L_802F150;
    case 0x802F152u: goto L_802F152;
    case 0x802F154u: goto L_802F154;
    case 0x802F156u: goto L_802F156;
    case 0x802F158u: goto L_802F158;
    default: goto bad;
    }
L_802F110: cyc -= 2; CMP(r0, 0x15u);
L_802F112: cyc -= 2; if (fz) { pc = 0x802F160u; goto out; }
L_802F114: cyc -= 2; { pc = 0x802F168u; goto out; }
L_802F116: cyc -= 2; r0 = 0x0u; NZ(r0);
L_802F118: cyc -= 2; r1 = 0x1u; NZ(r1);
L_802F11A: cyc -= 2; w8(r4 + 12, r1);
L_802F11C: cyc -= 2; w8(r4 + 13, r0);
L_802F11E: cyc -= 2; r0 = rd8(r4 + 10);
L_802F120: cyc -= 2; CMP(r0, 0x0u);
L_802F122: cyc -= 2; if (fz) goto L_802F128;
L_802F124: cyc -= 2; r0 = 0xC0u; NZ(r0);
L_802F126: cyc -= 2; goto L_802F136;
L_802F128: cyc -= 2; r14 = 0x800012Cu;
L_802F12A: cyc -= 2; { u32 t = r14 + 3436; r14 = 0x802F12Du; pc = t & ~1u; goto out; }
L_802F12C: cyc -= 2; r2 = 0x80CD624u;
L_802F12E: cyc -= 2; r1 = 0x3u; NZ(r1);
L_802F130: cyc -= 2; r1 &= r0; NZ(r1);
L_802F132: cyc -= 2; ADDS(r1, r1, r2);
L_802F134: cyc -= 2; r0 = rd8(r1 + 0);
L_802F136: cyc -= 2; w8(r4 + 14, r0);
L_802F138: cyc -= 2; r1 = 0x0u; NZ(r1);
L_802F13A: cyc -= 2; w8(r4 + 15, r1);
L_802F13C: cyc -= 2; ADDS(r0, r4, 0x0u);
L_802F13E: cyc -= 2; ADDS(r0, r0, 0x7Cu);
L_802F140: cyc -= 2; w8(r0 + 0, r1);
L_802F142: cyc -= 2; r1 = 0x36u; NZ(r1);
L_802F144: cyc -= 2; r0 = ldrsh(r4 + r1);
L_802F146: cyc -= 2; CMP(r0, 0x0u);
L_802F148: cyc -= 2; if (fz) goto L_802F14E;
L_802F14A: cyc -= 2; r0 = ldr32(r4 + 32);
L_802F14C: cyc -= 2; { u32 v = r0; fc = (v >> 1) & 1; r0 = (u32)((s32)v >> 2); NZ(r0); }
L_802F14E: cyc -= 2; w32(r4 + 32, r0);
L_802F150: cyc -= 2; ADDS(r0, r4, 0x0u);
L_802F152: cyc -= 2; r1 = 0x0u; NZ(r1);
L_802F154: cyc -= 2; r14 = 0x8004158u;
L_802F156: cyc -= 2; { u32 t = r14 + 416; r14 = 0x802F159u; pc = t & ~1u; goto out; }
L_802F158: cyc -= 2; { pc = 0x802F168u; goto out; }
    pc = 0x802F15Au; goto out;
bad:
    cpu_fatal("entrada desconocida", pc);
out:
    SAVE(); G.pc = pc; G.cyc = cyc;
}

void rec_1365(void)
{
    REGS();
    switch (pc) {
    case 0x802F160u: goto L_802F160;
    case 0x802F162u: goto L_802F162;
    case 0x802F164u: goto L_802F164;
    case 0x802F166u: goto L_802F166;
    case 0x802F168u: goto L_802F168;
    default: goto bad;
    }
L_802F160: cyc -= 2; ADDS(r1, r4, 0x0u);
L_802F162: cyc -= 2; ADDS(r1, r1, 0x45u);
L_802F164: cyc -= 2; r0 = 0x0u; NZ(r0);
L_802F166: cyc -= 2; w8(r1 + 0, r0);
L_802F168: cyc -= 2; { u32 ea = r13 & ~3u; r4 = rd32(ea); ea += 4; pc = rd32(ea) & ~1u; ea += 4; r13 = ea; goto out; }
    pc = 0x802F16Au; goto out;
bad:
    cpu_fatal("entrada desconocida", pc);
out:
    SAVE(); G.pc = pc; G.cyc = cyc;
}

void rec_1366(void)
{
    REGS();
    switch (pc) {
    case 0x802F16Cu: goto L_802F16C;
    default: goto bad;
    }
L_802F16C: cyc -= 2; { pc = r14 & ~1u; goto out; }
    pc = 0x802F16Eu; goto out;
bad:
    cpu_fatal("entrada desconocida", pc);
out:
    SAVE(); G.pc = pc; G.cyc = cyc;
}

void rec_1367(void)
{
    REGS();
    switch (pc) {
    case 0x802F170u: goto L_802F170;
    case 0x802F172u: goto L_802F172;
    case 0x802F174u: goto L_802F174;
    case 0x802F176u: goto L_802F176;
    case 0x802F178u: goto L_802F178;
    case 0x802F17Au: goto L_802F17A;
    case 0x802F17Cu: goto L_802F17C;
    case 0x802F17Eu: goto L_802F17E;
    case 0x802F180u: goto L_802F180;
    case 0x802F182u: goto L_802F182;
    case 0x802F184u: goto L_802F184;
    case 0x802F186u: goto L_802F186;
    case 0x802F188u: goto L_802F188;
    case 0x802F18Au: goto L_802F18A;
    case 0x802F18Cu: goto L_802F18C;
    default: goto bad;
    }
L_802F170: cyc -= 2; { r13 -= 8; u32 ea = r13 & ~3u; w32(ea, r4); ea += 4; w32(ea, r14); ea += 4; }
L_802F172: cyc -= 2; ADDS(r4, r0, 0x0u);
L_802F174: cyc -= 2; r14 = 0x8001178u;
L_802F176: cyc -= 2; { u32 t = r14 + 274; r14 = 0x802F179u; pc = t & ~1u; goto out; }
L_802F178: cyc -= 2; r1 = 0x36u; NZ(r1);
L_802F17A: cyc -= 2; r0 = ldrsh(r4 + r1);
L_802F17C: cyc -= 2; CMP(r0, 0x0u);
L_802F17E: cyc -= 2; if (fz) goto L_802F18C;
L_802F180: cyc -= 2; ADDS(r0, r4, 0x0u);
L_802F182: cyc -= 2; ADDS(r0, r0, 0x80u);
L_802F184: cyc -= 2; r1 = ldr16(r0 + 0);
L_802F186: cyc -= 2; ADDS(r0, r4, 0x0u);
L_802F188: cyc -= 2; r14 = 0x800318Cu;
L_802F18A: cyc -= 2; { u32 t = r14 + 3792; r14 = 0x802F18Du; pc = t & ~1u; goto out; }
L_802F18C: cyc -= 2; { u32 ea = r13 & ~3u; r4 = rd32(ea); ea += 4; pc = rd32(ea) & ~1u; ea += 4; r13 = ea; goto out; }
    pc = 0x802F18Eu; goto out;
bad:
    cpu_fatal("entrada desconocida", pc);
out:
    SAVE(); G.pc = pc; G.cyc = cyc;
}

void rec_1368(void)
{
    REGS();
    switch (pc) {
    case 0x802F190u: goto L_802F190;
    case 0x802F192u: goto L_802F192;
    case 0x802F194u: goto L_802F194;
    case 0x802F196u: goto L_802F196;
    case 0x802F198u: goto L_802F198;
    case 0x802F19Au: goto L_802F19A;
    case 0x802F19Cu: goto L_802F19C;
    case 0x802F19Eu: goto L_802F19E;
    case 0x802F1A0u: goto L_802F1A0;
    case 0x802F1A2u: goto L_802F1A2;
    case 0x802F1A4u: goto L_802F1A4;
    case 0x802F1A6u: goto L_802F1A6;
    case 0x802F1A8u: goto L_802F1A8;
    case 0x802F1AAu: goto L_802F1AA;
    case 0x802F1ACu: goto L_802F1AC;
    case 0x802F1AEu: goto L_802F1AE;
    case 0x802F1B0u: goto L_802F1B0;
    case 0x802F1B2u: goto L_802F1B2;
    case 0x802F1B4u: goto L_802F1B4;
    case 0x802F1B6u: goto L_802F1B6;
    case 0x802F1B8u: goto L_802F1B8;
    case 0x802F1BAu: goto L_802F1BA;
    case 0x802F1BCu: goto L_802F1BC;
    case 0x802F1BEu: goto L_802F1BE;
    case 0x802F1C0u: goto L_802F1C0;
    case 0x802F1C2u: goto L_802F1C2;
    case 0x802F1C4u: goto L_802F1C4;
    case 0x802F1C6u: goto L_802F1C6;
    case 0x802F1C8u: goto L_802F1C8;
    case 0x802F1CAu: goto L_802F1CA;
    case 0x802F1CCu: goto L_802F1CC;
    case 0x802F1CEu: goto L_802F1CE;
    case 0x802F1D0u: goto L_802F1D0;
    case 0x802F1D2u: goto L_802F1D2;
    case 0x802F1D4u: goto L_802F1D4;
    case 0x802F1D6u: goto L_802F1D6;
    case 0x802F1D8u: goto L_802F1D8;
    case 0x802F1DAu: goto L_802F1DA;
    case 0x802F1DCu: goto L_802F1DC;
    case 0x802F1DEu: goto L_802F1DE;
    case 0x802F1E0u: goto L_802F1E0;
    case 0x802F1E2u: goto L_802F1E2;
    case 0x802F1E4u: goto L_802F1E4;
    case 0x802F1E6u: goto L_802F1E6;
    case 0x802F1E8u: goto L_802F1E8;
    case 0x802F1EAu: goto L_802F1EA;
    case 0x802F1ECu: goto L_802F1EC;
    case 0x802F1EEu: goto L_802F1EE;
    case 0x802F1F0u: goto L_802F1F0;
    case 0x802F1F2u: goto L_802F1F2;
    case 0x802F1F4u: goto L_802F1F4;
    case 0x802F1F6u: goto L_802F1F6;
    case 0x802F1F8u: goto L_802F1F8;
    case 0x802F1FAu: goto L_802F1FA;
    case 0x802F1FCu: goto L_802F1FC;
    case 0x802F1FEu: goto L_802F1FE;
    default: goto bad;
    }
L_802F190: cyc -= 2; { r13 -= 12; u32 ea = r13 & ~3u; w32(ea, r4); ea += 4; w32(ea, r5); ea += 4; w32(ea, r14); ea += 4; }
L_802F192: cyc -= 2; ADDS(r5, r0, 0x0u);
L_802F194: cyc -= 2; r14 = 0x804A198u;
L_802F196: cyc -= 2; { u32 t = r14 + 676; r14 = 0x802F199u; pc = t & ~1u; goto out; }
L_802F198: cyc -= 2; r4 = 0x0u; NZ(r4);
L_802F19A: cyc -= 2; r0 = 0x1u; NZ(r0);
L_802F19C: cyc -= 2; w8(r5 + 12, r0);
L_802F19E: cyc -= 2; w8(r5 + 13, r4);
L_802F1A0: cyc -= 2; r14 = 0x80001A4u;
L_802F1A2: cyc -= 2; { u32 t = r14 + 3316; r14 = 0x802F1A5u; pc = t & ~1u; goto out; }
L_802F1A4: cyc -= 2; r2 = 0x80CD624u;
L_802F1A6: cyc -= 2; r1 = 0x3u; NZ(r1);
L_802F1A8: cyc -= 2; r1 &= r0; NZ(r1);
L_802F1AA: cyc -= 2; ADDS(r1, r1, r2);
L_802F1AC: cyc -= 2; r0 = rd8(r1 + 0);
L_802F1AE: cyc -= 2; w8(r5 + 14, r0);
L_802F1B0: cyc -= 2; r14 = 0x80001B4u;
L_802F1B2: cyc -= 2; { u32 t = r14 + 3300; r14 = 0x802F1B5u; pc = t & ~1u; goto out; }
L_802F1B4: cyc -= 2; r1 = 0x1Fu; NZ(r1);
L_802F1B6: cyc -= 2; r0 &= r1; NZ(r0);
L_802F1B8: cyc -= 2; r1 = rd8(r5 + 14);
L_802F1BA: cyc -= 2; ADDS(r0, r0, r1);
L_802F1BC: cyc -= 2; w8(r5 + 14, r0);
L_802F1BE: cyc -= 2; w8(r5 + 15, r4);
L_802F1C0: cyc -= 2; ADDS(r0, r5, 0x0u);
L_802F1C2: cyc -= 2; ADDS(r0, r0, 0x7Cu);
L_802F1C4: cyc -= 2; w8(r0 + 0, r4);
L_802F1C6: cyc -= 2; r0 = rd8(r5 + 10);
L_802F1C8: cyc -= 2; r2 = 0xA0u; NZ(r2);
L_802F1CA: cyc -= 2; { u32 v = r2; fc = (v >> 26) & 1; r2 = v << 6; NZ(r2); }
L_802F1CC: cyc -= 2; ADDS(r1, r2, 0x0u);
L_802F1CE: cyc -= 2; CMP(r0, 0x0u);
L_802F1D0: cyc -= 2; if (!fz) goto L_802F1D8;
L_802F1D2: cyc -= 2; r0 = 0xC0u; NZ(r0);
L_802F1D4: cyc -= 2; { u32 v = r0; fc = (v >> 27) & 1; r0 = v << 5; NZ(r0); }
L_802F1D6: cyc -= 2; ADDS(r1, r0, 0x0u);
L_802F1D8: cyc -= 2; ADDS(r0, r5, 0x0u);
L_802F1DA: cyc -= 2; ADDS(r0, r0, 0x80u);
L_802F1DC: cyc -= 2; w16(r0 + 0, r1);
L_802F1DE: cyc -= 2; r0 = rd8(r5 + 10);
L_802F1E0: cyc -= 2; r2 = 0xC0u; NZ(r2);
L_802F1E2: cyc -= 2; { u32 v = r2; fc = (v >> 26) & 1; r2 = v << 6; NZ(r2); }
L_802F1E4: cyc -= 2; ADDS(r1, r2, 0x0u);
L_802F1E6: cyc -= 2; CMP(r0, 0x0u);
L_802F1E8: cyc -= 2; if (!fz) goto L_802F1F0;
L_802F1EA: cyc -= 2; r0 = 0xA0u; NZ(r0);
L_802F1EC: cyc -= 2; { u32 v = r0; fc = (v >> 26) & 1; r0 = v << 6; NZ(r0); }
L_802F1EE: cyc -= 2; ADDS(r1, r0, 0x0u);
L_802F1F0: cyc -= 2; ADDS(r0, r5, 0x0u);
L_802F1F2: cyc -= 2; ADDS(r0, r0, 0x82u);
L_802F1F4: cyc -= 2; w16(r0 + 0, r1);
L_802F1F6: cyc -= 2; ADDS(r0, r5, 0x0u);
L_802F1F8: cyc -= 2; r1 = 0x0u; NZ(r1);
L_802F1FA: cyc -= 2; r14 = 0x80041FEu;
L_802F1FC: cyc -= 2; { u32 t = r14 + 250; r14 = 0x802F1FFu; pc = t & ~1u; goto out; }
L_802F1FE: cyc -= 2; { u32 ea = r13 & ~3u; r4 = rd32(ea); ea += 4; r5 = rd32(ea); ea += 4; pc = rd32(ea) & ~1u; ea += 4; r13 = ea; goto out; }
    pc = 0x802F200u; goto out;
bad:
    cpu_fatal("entrada desconocida", pc);
out:
    SAVE(); G.pc = pc; G.cyc = cyc;
}

void rec_1369(void)
{
    REGS();
    switch (pc) {
    case 0x802F204u: goto L_802F204;
    case 0x802F206u: goto L_802F206;
    case 0x802F208u: goto L_802F208;
    case 0x802F20Au: goto L_802F20A;
    case 0x802F20Cu: goto L_802F20C;
    case 0x802F20Eu: goto L_802F20E;
    case 0x802F210u: goto L_802F210;
    case 0x802F212u: goto L_802F212;
    case 0x802F214u: goto L_802F214;
    case 0x802F216u: goto L_802F216;
    case 0x802F218u: goto L_802F218;
    case 0x802F21Au: goto L_802F21A;
    case 0x802F21Cu: goto L_802F21C;
    case 0x802F21Eu: goto L_802F21E;
    case 0x802F220u: goto L_802F220;
    case 0x802F222u: goto L_802F222;
    case 0x802F224u: goto L_802F224;
    case 0x802F226u: goto L_802F226;
    case 0x802F228u: goto L_802F228;
    case 0x802F22Au: goto L_802F22A;
    case 0x802F22Cu: goto L_802F22C;
    case 0x802F22Eu: goto L_802F22E;
    case 0x802F230u: goto L_802F230;
    case 0x802F232u: goto L_802F232;
    case 0x802F234u: goto L_802F234;
    case 0x802F236u: goto L_802F236;
    case 0x802F238u: goto L_802F238;
    case 0x802F23Au: goto L_802F23A;
    case 0x802F23Cu: goto L_802F23C;
    case 0x802F23Eu: goto L_802F23E;
    case 0x802F240u: goto L_802F240;
    case 0x802F242u: goto L_802F242;
    case 0x802F244u: goto L_802F244;
    case 0x802F246u: goto L_802F246;
    case 0x802F248u: goto L_802F248;
    case 0x802F24Au: goto L_802F24A;
    case 0x802F24Cu: goto L_802F24C;
    case 0x802F24Eu: goto L_802F24E;
    case 0x802F250u: goto L_802F250;
    case 0x802F252u: goto L_802F252;
    case 0x802F254u: goto L_802F254;
    case 0x802F256u: goto L_802F256;
    case 0x802F258u: goto L_802F258;
    case 0x802F25Au: goto L_802F25A;
    case 0x802F25Cu: goto L_802F25C;
    case 0x802F25Eu: goto L_802F25E;
    case 0x802F260u: goto L_802F260;
    case 0x802F262u: goto L_802F262;
    case 0x802F264u: goto L_802F264;
    case 0x802F266u: goto L_802F266;
    case 0x802F268u: goto L_802F268;
    case 0x802F26Au: goto L_802F26A;
    case 0x802F26Cu: goto L_802F26C;
    case 0x802F26Eu: goto L_802F26E;
    case 0x802F270u: goto L_802F270;
    case 0x802F272u: goto L_802F272;
    case 0x802F274u: goto L_802F274;
    case 0x802F276u: goto L_802F276;
    case 0x802F278u: goto L_802F278;
    case 0x802F27Au: goto L_802F27A;
    case 0x802F27Cu: goto L_802F27C;
    case 0x802F27Eu: goto L_802F27E;
    default: goto bad;
    }
L_802F204: cyc -= 2; { r13 -= 8; u32 ea = r13 & ~3u; w32(ea, r4); ea += 4; w32(ea, r14); ea += 4; }
L_802F206: cyc -= 2; ADDS(r4, r0, 0x0u);
L_802F208: cyc -= 2; r0 = rd8(r4 + 14);
L_802F20A: cyc -= 2; CMP(r0, 0x60u);
L_802F20C: cyc -= 2; if (!fc || fz) goto L_802F218;
L_802F20E: cyc -= 2; ADDS(r0, r4, 0x0u);
L_802F210: cyc -= 2; r1 = 0x2u; NZ(r1);
L_802F212: cyc -= 2; r14 = 0x8004216u;
L_802F214: cyc -= 2; { u32 t = r14 + 248; r14 = 0x802F217u; pc = t & ~1u; goto out; }
L_802F216: cyc -= 2; goto L_802F21E;
L_802F218: cyc -= 2; ADDS(r0, r4, 0x0u);
L_802F21A: cyc -= 2; r14 = 0x800421Eu;
L_802F21C: cyc -= 2; { u32 t = r14 + 238; r14 = 0x802F21Fu; pc = t & ~1u; goto out; }
L_802F21E: cyc -= 2; r0 = rd8(r4 + 14);
L_802F220: cyc -= 2; CMP(r0, 0x0u);
L_802F222: cyc -= 2; if (fz) goto L_802F22A;
L_802F224: cyc -= 2; SUBS(r0, r0, 0x1u);
L_802F226: cyc -= 2; w8(r4 + 14, r0);
L_802F228: cyc -= 2; goto L_802F27E;
L_802F22A: cyc -= 2; r0 = rd8(r4 + 15);
L_802F22C: cyc -= 2; CMP(r0, 0x0u);
L_802F22E: cyc -= 2; if (fz) goto L_802F264;
L_802F230: cyc -= 2; ADDS(r0, r4, 0x0u);
L_802F232: cyc -= 2; ADDS(r0, r0, 0x5Au);
L_802F234: cyc -= 2; r1 = rd8(r0 + 0);
L_802F236: cyc -= 2; r0 = 0x80u; NZ(r0);
L_802F238: cyc -= 2; r0 &= r1; NZ(r0);
L_802F23A: cyc -= 2; CMP(r0, 0x0u);
L_802F23C: cyc -= 2; if (fz) goto L_802F27E;
L_802F23E: cyc -= 2; r0 = 0x2u; NZ(r0);
L_802F240: cyc -= 2; w8(r4 + 12, r0);
L_802F242: cyc -= 2; r0 = 0x10u; NZ(r0);
L_802F244: cyc -= 2; w8(r4 + 14, r0);
L_802F246: cyc -= 2; r0 = rd8(r4 + 10);
L_802F248: cyc -= 2; w8(r4 + 15, r0);
L_802F24A: cyc -= 2; ADDS(r0, r4, 0x0u);
L_802F24C: cyc -= 2; ADDS(r0, r0, 0x82u);
L_802F24E: cyc -= 2; r0 = ldr16(r0 + 0);
L_802F250: cyc -= 2; { u32 v = r0; fc = (v >> 28) & 1; r0 = v << 4; NZ(r0); }
L_802F252: cyc -= 2; w32(r4 + 32, r0);
L_802F254: cyc -= 2; ADDS(r0, r4, 0x0u);
L_802F256: cyc -= 2; r14 = 0x802F25Au;
L_802F258: cyc -= 2; { u32 t = r14 + 386; r14 = 0x802F25Bu; pc = t & ~1u; goto out; }
L_802F25A: cyc -= 2; ADDS(r0, r4, 0x0u);
L_802F25C: cyc -= 2; r1 = 0x2u; NZ(r1);
L_802F25E: cyc -= 2; r14 = 0x8004262u;
L_802F260: cyc -= 2; { u32 t = r14 + 150; r14 = 0x802F263u; pc = t & ~1u; goto out; }
L_802F262: cyc -= 2; goto L_802F27E;
L_802F264: cyc -= 2; ADDS(r0, r4, 0x0u);
L_802F266: cyc -= 2; ADDS(r0, r0, 0x5Au);
L_802F268: cyc -= 2; r1 = rd8(r0 + 0);
L_802F26A: cyc -= 2; r0 = 0x80u; NZ(r0);
L_802F26C: cyc -= 2; r0 &= r1; NZ(r0);
L_802F26E: cyc -= 2; CMP(r0, 0x0u);
L_802F270: cyc -= 2; if (fz) goto L_802F27E;
L_802F272: cyc -= 2; r0 = 0x40u; NZ(r0);
L_802F274: cyc -= 2; w8(r4 + 15, r0);
L_802F276: cyc -= 2; ADDS(r0, r4, 0x0u);
L_802F278: cyc -= 2; r1 = 0x1u; NZ(r1);
L_802F27A: cyc -= 2; r14 = 0x800427Eu;
L_802F27C: cyc -= 2; { u32 t = r14 + 122; r14 = 0x802F27Fu; pc = t & ~1u; goto out; }
L_802F27E: cyc -= 2; { u32 ea = r13 & ~3u; r4 = rd32(ea); ea += 4; pc = rd32(ea) & ~1u; ea += 4; r13 = ea; goto out; }
    pc = 0x802F280u; goto out;
bad:
    cpu_fatal("entrada desconocida", pc);
out:
    SAVE(); G.pc = pc; G.cyc = cyc;
}

void rec_1370(void)
{
    REGS();
    switch (pc) {
    case 0x802F280u: goto L_802F280;
    case 0x802F282u: goto L_802F282;
    case 0x802F284u: goto L_802F284;
    case 0x802F286u: goto L_802F286;
    case 0x802F288u: goto L_802F288;
    case 0x802F28Au: goto L_802F28A;
    case 0x802F28Cu: goto L_802F28C;
    case 0x802F28Eu: goto L_802F28E;
    case 0x802F290u: goto L_802F290;
    case 0x802F292u: goto L_802F292;
    case 0x802F294u: goto L_802F294;
    case 0x802F296u: goto L_802F296;
    case 0x802F298u: goto L_802F298;
    case 0x802F29Au: goto L_802F29A;
    case 0x802F29Cu: goto L_802F29C;
    case 0x802F29Eu: goto L_802F29E;
    case 0x802F2A0u: goto L_802F2A0;
    case 0x802F2A2u: goto L_802F2A2;
    case 0x802F2A4u: goto L_802F2A4;
    case 0x802F2A6u: goto L_802F2A6;
    case 0x802F2A8u: goto L_802F2A8;
    case 0x802F2AAu: goto L_802F2AA;
    case 0x802F2ACu: goto L_802F2AC;
    case 0x802F2AEu: goto L_802F2AE;
    case 0x802F2B0u: goto L_802F2B0;
    case 0x802F2B2u: goto L_802F2B2;
    case 0x802F2B4u: goto L_802F2B4;
    case 0x802F2B6u: goto L_802F2B6;
    case 0x802F2B8u: goto L_802F2B8;
    case 0x802F2BAu: goto L_802F2BA;
    case 0x802F2BCu: goto L_802F2BC;
    case 0x802F2BEu: goto L_802F2BE;
    case 0x802F2C0u: goto L_802F2C0;
    case 0x802F2C2u: goto L_802F2C2;
    case 0x802F2C4u: goto L_802F2C4;
    case 0x802F2C6u: goto L_802F2C6;
    case 0x802F2C8u: goto L_802F2C8;
    case 0x802F2CAu: goto L_802F2CA;
    case 0x802F2CCu: goto L_802F2CC;
    case 0x802F2CEu: goto L_802F2CE;
    case 0x802F2D0u: goto L_802F2D0;
    case 0x802F2D2u: goto L_802F2D2;
    case 0x802F2D4u: goto L_802F2D4;
    case 0x802F2D6u: goto L_802F2D6;
    case 0x802F2D8u: goto L_802F2D8;
    case 0x802F2DAu: goto L_802F2DA;
    case 0x802F2DCu: goto L_802F2DC;
    case 0x802F2DEu: goto L_802F2DE;
    default: goto bad;
    }
L_802F280: cyc -= 2; { r13 -= 16; u32 ea = r13 & ~3u; w32(ea, r4); ea += 4; w32(ea, r5); ea += 4; w32(ea, r6); ea += 4; w32(ea, r14); ea += 4; }
L_802F282: cyc -= 2; ADDS(r4, r0, 0x0u);
L_802F284: cyc -= 2; r14 = 0x8004288u;
L_802F286: cyc -= 2; { u32 t = r14 + 132; r14 = 0x802F289u; pc = t & ~1u; goto out; }
L_802F288: cyc -= 2; ADDS(r0, r4, 0x0u);
L_802F28A: cyc -= 2; r14 = 0x80AE28Eu;
L_802F28C: cyc -= 2; { u32 t = r14 + 602; r14 = 0x802F28Fu; pc = t & ~1u; goto out; }
L_802F28E: cyc -= 2; r0 = 0x36u; NZ(r0);
L_802F290: cyc -= 2; r6 = ldrsh(r4 + r0);
L_802F292: cyc -= 2; r14 = 0x8000296u;
L_802F294: cyc -= 2; { u32 t = r14 + 3074; r14 = 0x802F297u; pc = t & ~1u; goto out; }
L_802F296: cyc -= 2; ADDS(r5, r0, 0x0u);
L_802F298: cyc -= 2; r0 = 0xFu; NZ(r0);
L_802F29A: cyc -= 2; r5 &= r0; NZ(r5);
L_802F29C: cyc -= 2; ADDS(r0, r4, 0x0u);
L_802F29E: cyc -= 2; ADDS(r0, r0, 0x80u);
L_802F2A0: cyc -= 2; r1 = ldr16(r0 + 0);
L_802F2A2: cyc -= 2; ADDS(r0, r4, 0x0u);
L_802F2A4: cyc -= 2; r14 = 0x80042A8u;
L_802F2A6: cyc -= 2; { u32 t = r14 + 732; r14 = 0x802F2A9u; pc = t & ~1u; goto out; }
L_802F2A8: cyc -= 2; CMP(r0, 0x1u);
L_802F2AA: cyc -= 2; if (!fz) { pc = 0x802F2E4u; goto out; }
L_802F2AC: cyc -= 2; r0 = 0x0u; NZ(r0);
L_802F2AE: cyc -= 2; r2 = 0x3u; NZ(r2);
L_802F2B0: cyc -= 2; w8(r4 + 12, r2);
L_802F2B2: cyc -= 2; w8(r4 + 13, r0);
L_802F2B4: cyc -= 2; r0 = rd8(r4 + 10);
L_802F2B6: cyc -= 2; CMP(r0, 0x0u);
L_802F2B8: cyc -= 2; if (fz) goto L_802F2BC;
L_802F2BA: cyc -= 2; r5 = 0x0u; NZ(r5);
L_802F2BC: cyc -= 2; CMP(r5, 0x0u);
L_802F2BE: cyc -= 2; if (!fz) goto L_802F2C4;
L_802F2C0: cyc -= 2; r0 = 0xC0u; NZ(r0);
L_802F2C2: cyc -= 2; goto L_802F2D0;
L_802F2C4: cyc -= 2; r0 = 0x80CD624u;
L_802F2C6: cyc -= 2; ADDS(r1, r5, 0x0u);
L_802F2C8: cyc -= 2; r1 &= r2; NZ(r1);
L_802F2CA: cyc -= 2; ADDS(r1, r1, r0);
L_802F2CC: cyc -= 2; r0 = rd8(r1 + 0);
L_802F2CE: cyc -= 2; ADDS(r0, r0, r5);
L_802F2D0: cyc -= 2; w8(r4 + 14, r0);
L_802F2D2: cyc -= 2; r0 = 0x0u; NZ(r0);
L_802F2D4: cyc -= 2; w8(r4 + 15, r0);
L_802F2D6: cyc -= 2; ADDS(r0, r4, 0x0u);
L_802F2D8: cyc -= 2; r1 = 0x3u; NZ(r1);
L_802F2DA: cyc -= 2; r14 = 0x80042DEu;
L_802F2DC: cyc -= 2; { u32 t = r14 + 26; r14 = 0x802F2DFu; pc = t & ~1u; goto out; }
L_802F2DE: cyc -= 2; { pc = 0x802F370u; goto out; }
    pc = 0x802F2E0u; goto out;
bad:
    cpu_fatal("entrada desconocida", pc);
out:
    SAVE(); G.pc = pc; G.cyc = cyc;
}

void rec_1371(void)
{
    REGS();
    switch (pc) {
    case 0x802F2E4u: goto L_802F2E4;
    case 0x802F2E6u: goto L_802F2E6;
    case 0x802F2E8u: goto L_802F2E8;
    case 0x802F2EAu: goto L_802F2EA;
    case 0x802F2ECu: goto L_802F2EC;
    case 0x802F2EEu: goto L_802F2EE;
    case 0x802F2F0u: goto L_802F2F0;
    case 0x802F2F2u: goto L_802F2F2;
    case 0x802F2F4u: goto L_802F2F4;
    case 0x802F2F6u: goto L_802F2F6;
    case 0x802F2F8u: goto L_802F2F8;
    case 0x802F2FAu: goto L_802F2FA;
    case 0x802F2FCu: goto L_802F2FC;
    case 0x802F2FEu: goto L_802F2FE;
    case 0x802F300u: goto L_802F300;
    case 0x802F302u: goto L_802F302;
    case 0x802F304u: goto L_802F304;
    case 0x802F306u: goto L_802F306;
    case 0x802F308u: goto L_802F308;
    case 0x802F30Au: goto L_802F30A;
    case 0x802F30Cu: goto L_802F30C;
    case 0x802F30Eu: goto L_802F30E;
    case 0x802F310u: goto L_802F310;
    case 0x802F312u: goto L_802F312;
    case 0x802F314u: goto L_802F314;
    case 0x802F316u: goto L_802F316;
    case 0x802F318u: goto L_802F318;
    case 0x802F31Au: goto L_802F31A;
    case 0x802F31Cu: goto L_802F31C;
    case 0x802F31Eu: goto L_802F31E;
    case 0x802F320u: goto L_802F320;
    case 0x802F322u: goto L_802F322;
    case 0x802F324u: goto L_802F324;
    case 0x802F326u: goto L_802F326;
    case 0x802F328u: goto L_802F328;
    case 0x802F32Au: goto L_802F32A;
    case 0x802F32Cu: goto L_802F32C;
    case 0x802F32Eu: goto L_802F32E;
    case 0x802F330u: goto L_802F330;
    case 0x802F332u: goto L_802F332;
    case 0x802F334u: goto L_802F334;
    case 0x802F336u: goto L_802F336;
    case 0x802F338u: goto L_802F338;
    case 0x802F33Au: goto L_802F33A;
    case 0x802F33Cu: goto L_802F33C;
    case 0x802F33Eu: goto L_802F33E;
    case 0x802F340u: goto L_802F340;
    case 0x802F342u: goto L_802F342;
    case 0x802F344u: goto L_802F344;
    case 0x802F346u: goto L_802F346;
    case 0x802F348u: goto L_802F348;
    case 0x802F34Au: goto L_802F34A;
    case 0x802F34Cu: goto L_802F34C;
    case 0x802F34Eu: goto L_802F34E;
    case 0x802F350u: goto L_802F350;
    case 0x802F352u: goto L_802F352;
    case 0x802F354u: goto L_802F354;
    case 0x802F356u: goto L_802F356;
    case 0x802F358u: goto L_802F358;
    case 0x802F35Au: goto L_802F35A;
    case 0x802F35Cu: goto L_802F35C;
    case 0x802F35Eu: goto L_802F35E;
    case 0x802F360u: goto L_802F360;
    case 0x802F362u: goto L_802F362;
    case 0x802F364u: goto L_802F364;
    case 0x802F366u: goto L_802F366;
    case 0x802F368u: goto L_802F368;
    case 0x802F36Au: goto L_802F36A;
    case 0x802F36Cu: goto L_802F36C;
    case 0x802F36Eu: goto L_802F36E;
    case 0x802F370u: goto L_802F370;
    default: goto bad;
    }
L_802F2E4: cyc -= 2; r0 = ldr16(r4 + 42);
L_802F2E6: cyc -= 2; CMP(r0, 0x0u);
L_802F2E8: cyc -= 2; if (fz) goto L_802F2F4;
L_802F2EA: cyc -= 2; ADDS(r1, r0, 0x0u);
L_802F2EC: cyc -= 2; ADDS(r0, r4, 0x0u);
L_802F2EE: cyc -= 2; r14 = 0x80032F2u;
L_802F2F0: cyc -= 2; { u32 t = r14 + 3876; r14 = 0x802F2F3u; pc = t & ~1u; goto out; }
L_802F2F2: cyc -= 2; goto L_802F30C;
L_802F2F4: cyc -= 2; ADDS(r0, r4, 0x0u);
L_802F2F6: cyc -= 2; r14 = 0x80002FAu;
L_802F2F8: cyc -= 2; { u32 t = r14 + 6; r14 = 0x802F2FBu; pc = t & ~1u; goto out; }
L_802F2FA: cyc -= 2; r1 = 0xF0u; NZ(r1);
L_802F2FC: cyc -= 2; r1 &= r0; NZ(r1);
L_802F2FE: cyc -= 2; CMP(r1, 0x50u);
L_802F300: cyc -= 2; if (!fz) goto L_802F30C;
L_802F302: cyc -= 2; r0 = rd8(r4 + 21);
L_802F304: cyc -= 2; ADDS(r0, r0, 0x10u);
L_802F306: cyc -= 2; r1 = 0x1Fu; NZ(r1);
L_802F308: cyc -= 2; r0 &= r1; NZ(r0);
L_802F30A: cyc -= 2; w8(r4 + 21, r0);
L_802F30C: cyc -= 2; r0 = rd8(r4 + 14);
L_802F30E: cyc -= 2; SUBS(r0, r0, 0x1u);
L_802F310: cyc -= 2; w8(r4 + 14, r0);
L_802F312: cyc -= 2; { u32 v = r0; fc = (v >> 8) & 1; r0 = v << 24; NZ(r0); }
L_802F314: cyc -= 2; CMP(r0, 0x0u);
L_802F316: cyc -= 2; if (!fz) goto L_802F32C;
L_802F318: cyc -= 2; r0 = 0x10u; NZ(r0);
L_802F31A: cyc -= 2; w8(r4 + 14, r0);
L_802F31C: cyc -= 2; r0 = rd8(r4 + 15);
L_802F31E: cyc -= 2; CMP(r0, 0x0u);
L_802F320: cyc -= 2; if (fz) goto L_802F32C;
L_802F322: cyc -= 2; SUBS(r0, r0, 0x1u);
L_802F324: cyc -= 2; w8(r4 + 15, r0);
L_802F326: cyc -= 2; ADDS(r0, r4, 0x0u);
L_802F328: cyc -= 2; r14 = 0x802F32Cu;
L_802F32A: cyc -= 2; { u32 t = r14 + 176; r14 = 0x802F32Du; pc = t & ~1u; goto out; }
L_802F32C: cyc -= 2; r0 = rd8(r4 + 13);
L_802F32E: cyc -= 2; CMP(r0, 0x0u);
L_802F330: cyc -= 2; if (!fz) goto L_802F346;
L_802F332: cyc -= 2; r1 = 0x36u; NZ(r1);
L_802F334: cyc -= 2; r0 = ldrsh(r4 + r1);
L_802F336: cyc -= 2; CMP(r6, r0);
L_802F338: cyc -= 2; if (fn == fv) goto L_802F346;
L_802F33A: cyc -= 2; ADDS(r0, r4, 0x0u);
L_802F33C: cyc -= 2; r1 = 0x4u; NZ(r1);
L_802F33E: cyc -= 2; r14 = 0x8003342u;
L_802F340: cyc -= 2; { u32 t = r14 + 4022; r14 = 0x802F343u; pc = t & ~1u; goto out; }
L_802F342: cyc -= 2; r0 = 0x1u; NZ(r0);
L_802F344: cyc -= 2; w8(r4 + 13, r0);
L_802F346: cyc -= 2; r0 = 0xCu; NZ(r0);
L_802F348: cyc -= 2; SUBS(r0, 0u, r0);
L_802F34A: cyc -= 2; CMP(r6, r0);
L_802F34C: cyc -= 2; if (fn == fv) goto L_802F35A;
L_802F34E: cyc -= 2; r2 = rd8(r4 + 25);
L_802F350: cyc -= 2; r1 = 0x3Fu; NZ(r1);
L_802F352: cyc -= 2; ADDS(r0, r1, 0x0u);
L_802F354: cyc -= 2; r0 &= r2; NZ(r0);
L_802F356: cyc -= 2; r2 = 0x40u; NZ(r2);
L_802F358: cyc -= 2; goto L_802F364;
L_802F35A: cyc -= 2; r2 = rd8(r4 + 25);
L_802F35C: cyc -= 2; r1 = 0x3Fu; NZ(r1);
L_802F35E: cyc -= 2; ADDS(r0, r1, 0x0u);
L_802F360: cyc -= 2; r0 &= r2; NZ(r0);
L_802F362: cyc -= 2; r2 = 0x80u; NZ(r2);
L_802F364: cyc -= 2; r0 |= r2; NZ(r0);
L_802F366: cyc -= 2; w8(r4 + 25, r0);
L_802F368: cyc -= 2; r0 = rd8(r4 + 27);
L_802F36A: cyc -= 2; r1 &= r0; NZ(r1);
L_802F36C: cyc -= 2; r1 |= r2; NZ(r1);
L_802F36E: cyc -= 2; w8(r4 + 27, r1);
L_802F370: cyc -= 2; { u32 ea = r13 & ~3u; r4 = rd32(ea); ea += 4; r5 = rd32(ea); ea += 4; r6 = rd32(ea); ea += 4; pc = rd32(ea) & ~1u; ea += 4; r13 = ea; goto out; }
    pc = 0x802F372u; goto out;
bad:
    cpu_fatal("entrada desconocida", pc);
out:
    SAVE(); G.pc = pc; G.cyc = cyc;
}

void rec_1372(void)
{
    REGS();
    switch (pc) {
    case 0x802F374u: goto L_802F374;
    case 0x802F376u: goto L_802F376;
    case 0x802F378u: goto L_802F378;
    case 0x802F37Au: goto L_802F37A;
    case 0x802F37Cu: goto L_802F37C;
    case 0x802F37Eu: goto L_802F37E;
    case 0x802F380u: goto L_802F380;
    case 0x802F382u: goto L_802F382;
    case 0x802F384u: goto L_802F384;
    case 0x802F386u: goto L_802F386;
    case 0x802F388u: goto L_802F388;
    case 0x802F38Au: goto L_802F38A;
    case 0x802F38Cu: goto L_802F38C;
    case 0x802F38Eu: goto L_802F38E;
    case 0x802F390u: goto L_802F390;
    case 0x802F392u: goto L_802F392;
    case 0x802F394u: goto L_802F394;
    case 0x802F396u: goto L_802F396;
    case 0x802F398u: goto L_802F398;
    case 0x802F39Au: goto L_802F39A;
    case 0x802F39Cu: goto L_802F39C;
    case 0x802F39Eu: goto L_802F39E;
    case 0x802F3A0u: goto L_802F3A0;
    case 0x802F3A2u: goto L_802F3A2;
    case 0x802F3A4u: goto L_802F3A4;
    case 0x802F3A6u: goto L_802F3A6;
    case 0x802F3A8u: goto L_802F3A8;
    case 0x802F3AAu: goto L_802F3AA;
    case 0x802F3ACu: goto L_802F3AC;
    case 0x802F3AEu: goto L_802F3AE;
    case 0x802F3B0u: goto L_802F3B0;
    case 0x802F3B2u: goto L_802F3B2;
    case 0x802F3B4u: goto L_802F3B4;
    case 0x802F3B6u: goto L_802F3B6;
    case 0x802F3B8u: goto L_802F3B8;
    case 0x802F3BAu: goto L_802F3BA;
    case 0x802F3BCu: goto L_802F3BC;
    case 0x802F3BEu: goto L_802F3BE;
    case 0x802F3C0u: goto L_802F3C0;
    case 0x802F3C2u: goto L_802F3C2;
    case 0x802F3C4u: goto L_802F3C4;
    case 0x802F3C6u: goto L_802F3C6;
    case 0x802F3C8u: goto L_802F3C8;
    case 0x802F3CAu: goto L_802F3CA;
    case 0x802F3CCu: goto L_802F3CC;
    case 0x802F3CEu: goto L_802F3CE;
    case 0x802F3D0u: goto L_802F3D0;
    case 0x802F3D2u: goto L_802F3D2;
    case 0x802F3D4u: goto L_802F3D4;
    case 0x802F3D6u: goto L_802F3D6;
    case 0x802F3D8u: goto L_802F3D8;
    case 0x802F3DAu: goto L_802F3DA;
    default: goto bad;
    }
L_802F374: cyc -= 2; { r13 -= 8; u32 ea = r13 & ~3u; w32(ea, r4); ea += 4; w32(ea, r14); ea += 4; }
L_802F376: cyc -= 2; ADDS(r4, r0, 0x0u);
L_802F378: cyc -= 2; r14 = 0x800337Cu;
L_802F37A: cyc -= 2; { u32 t = r14 + 3984; r14 = 0x802F37Du; pc = t & ~1u; goto out; }
L_802F37C: cyc -= 2; ADDS(r0, r4, 0x0u);
L_802F37E: cyc -= 2; ADDS(r0, r0, 0x5Au);
L_802F380: cyc -= 2; r1 = rd8(r0 + 0);
L_802F382: cyc -= 2; r0 = 0x80u; NZ(r0);
L_802F384: cyc -= 2; r0 &= r1; NZ(r0);
L_802F386: cyc -= 2; CMP(r0, 0x0u);
L_802F388: cyc -= 2; if (fz) goto L_802F3DA;
L_802F38A: cyc -= 2; ADDS(r0, r4, 0x0u);
L_802F38C: cyc -= 2; ADDS(r0, r0, 0x7Cu);
L_802F38E: cyc -= 2; r1 = rd8(r0 + 0);
L_802F390: cyc -= 2; ADDS(r2, r0, 0x0u);
L_802F392: cyc -= 2; CMP(r1, 0x1u);
L_802F394: cyc -= 2; if (fc && !fz) goto L_802F3CC;
L_802F396: cyc -= 2; r0 = rd8(r4 + 10);
L_802F398: cyc -= 2; r1 = 0x1u; NZ(r1);
L_802F39A: cyc -= 2; r0 &= r1; NZ(r0);
L_802F39C: cyc -= 2; CMP(r0, 0x0u);
L_802F39E: cyc -= 2; if (fz) goto L_802F3CC;
L_802F3A0: cyc -= 2; r0 = 0x2u; NZ(r0);
L_802F3A2: cyc -= 2; w8(r4 + 12, r0);
L_802F3A4: cyc -= 2; r0 = 0x10u; NZ(r0);
L_802F3A6: cyc -= 2; w8(r4 + 14, r0);
L_802F3A8: cyc -= 2; r0 = rd8(r4 + 10);
L_802F3AA: cyc -= 2; w8(r4 + 15, r0);
L_802F3AC: cyc -= 2; ADDS(r0, r4, 0x0u);
L_802F3AE: cyc -= 2; ADDS(r0, r0, 0x82u);
L_802F3B0: cyc -= 2; r0 = ldr16(r0 + 0);
L_802F3B2: cyc -= 2; { u32 v = r0; fc = (v >> 28) & 1; r0 = v << 4; NZ(r0); }
L_802F3B4: cyc -= 2; w32(r4 + 32, r0);
L_802F3B6: cyc -= 2; r0 = rd8(r2 + 0);
L_802F3B8: cyc -= 2; ADDS(r0, r0, 0x1u);
L_802F3BA: cyc -= 2; w8(r2 + 0, r0);
L_802F3BC: cyc -= 2; ADDS(r0, r4, 0x0u);
L_802F3BE: cyc -= 2; r14 = 0x802F3C2u;
L_802F3C0: cyc -= 2; { u32 t = r14 + 26; r14 = 0x802F3C3u; pc = t & ~1u; goto out; }
L_802F3C2: cyc -= 2; ADDS(r0, r4, 0x0u);
L_802F3C4: cyc -= 2; r1 = 0x2u; NZ(r1);
L_802F3C6: cyc -= 2; r14 = 0x80033CAu;
L_802F3C8: cyc -= 2; { u32 t = r14 + 3886; r14 = 0x802F3CBu; pc = t & ~1u; goto out; }
L_802F3CA: cyc -= 2; goto L_802F3DA;
L_802F3CC: cyc -= 2; r1 = 0x0u; NZ(r1);
L_802F3CE: cyc -= 2; r0 = 0x1u; NZ(r0);
L_802F3D0: cyc -= 2; w8(r4 + 12, r0);
L_802F3D2: cyc -= 2; w8(r2 + 0, r1);
L_802F3D4: cyc -= 2; ADDS(r0, r4, 0x0u);
L_802F3D6: cyc -= 2; r14 = 0x80033DAu;
L_802F3D8: cyc -= 2; { u32 t = r14 + 3870; r14 = 0x802F3DBu; pc = t & ~1u; goto out; }
L_802F3DA: cyc -= 2; { u32 ea = r13 & ~3u; r4 = rd32(ea); ea += 4; pc = rd32(ea) & ~1u; ea += 4; r13 = ea; goto out; }
    pc = 0x802F3DCu; goto out;
bad:
    cpu_fatal("entrada desconocida", pc);
out:
    SAVE(); G.pc = pc; G.cyc = cyc;
}

void rec_1373(void)
{
    REGS();
    switch (pc) {
    case 0x802F3DCu: goto L_802F3DC;
    case 0x802F3DEu: goto L_802F3DE;
    case 0x802F3E0u: goto L_802F3E0;
    case 0x802F3E2u: goto L_802F3E2;
    case 0x802F3E4u: goto L_802F3E4;
    case 0x802F3E6u: goto L_802F3E6;
    case 0x802F3E8u: goto L_802F3E8;
    case 0x802F3EAu: goto L_802F3EA;
    case 0x802F3ECu: goto L_802F3EC;
    case 0x802F3EEu: goto L_802F3EE;
    case 0x802F3F0u: goto L_802F3F0;
    case 0x802F3F2u: goto L_802F3F2;
    case 0x802F3F4u: goto L_802F3F4;
    case 0x802F3F6u: goto L_802F3F6;
    case 0x802F3F8u: goto L_802F3F8;
    case 0x802F3FAu: goto L_802F3FA;
    case 0x802F3FCu: goto L_802F3FC;
    case 0x802F3FEu: goto L_802F3FE;
    case 0x802F400u: goto L_802F400;
    case 0x802F402u: goto L_802F402;
    case 0x802F404u: goto L_802F404;
    case 0x802F406u: goto L_802F406;
    case 0x802F408u: goto L_802F408;
    case 0x802F40Au: goto L_802F40A;
    case 0x802F40Cu: goto L_802F40C;
    case 0x802F40Eu: goto L_802F40E;
    case 0x802F410u: goto L_802F410;
    case 0x802F412u: goto L_802F412;
    case 0x802F414u: goto L_802F414;
    case 0x802F416u: goto L_802F416;
    case 0x802F418u: goto L_802F418;
    case 0x802F41Au: goto L_802F41A;
    case 0x802F41Cu: goto L_802F41C;
    case 0x802F41Eu: goto L_802F41E;
    default: goto bad;
    }
L_802F3DC: cyc -= 2; { r13 -= 8; u32 ea = r13 & ~3u; w32(ea, r4); ea += 4; w32(ea, r14); ea += 4; }
L_802F3DE: cyc -= 2; ADDS(r4, r0, 0x0u);
L_802F3E0: cyc -= 2; r14 = 0x80493E4u;
L_802F3E2: cyc -= 2; { u32 t = r14 + 2264; r14 = 0x802F3E5u; pc = t & ~1u; goto out; }
L_802F3E4: cyc -= 2; CMP(r0, 0x0u);
L_802F3E6: cyc -= 2; if (!fz) goto L_802F3F2;
L_802F3E8: cyc -= 2; ADDS(r0, r4, 0x0u);
L_802F3EA: cyc -= 2; r14 = 0x80493EEu;
L_802F3EC: cyc -= 2; { u32 t = r14 + 2066; r14 = 0x802F3EFu; pc = t & ~1u; goto out; }
L_802F3EE: cyc -= 2; w8(r4 + 21, r0);
L_802F3F0: cyc -= 2; goto L_802F41E;
L_802F3F2: cyc -= 2; ADDS(r0, r4, 0x0u);
L_802F3F4: cyc -= 2; r1 = 0x1u; NZ(r1);
L_802F3F6: cyc -= 2; r14 = 0x80493FAu;
L_802F3F8: cyc -= 2; { u32 t = r14 + 2302; r14 = 0x802F3FBu; pc = t & ~1u; goto out; }
L_802F3FA: cyc -= 2; CMP(r0, 0x0u);
L_802F3FC: cyc -= 2; if (fz) goto L_802F40A;
L_802F3FE: cyc -= 2; ADDS(r0, r4, 0x0u);
L_802F400: cyc -= 2; r1 = 0x1u; NZ(r1);
L_802F402: cyc -= 2; r14 = 0x8049406u;
L_802F404: cyc -= 2; { u32 t = r14 + 2202; r14 = 0x802F407u; pc = t & ~1u; goto out; }
L_802F406: cyc -= 2; w8(r4 + 21, r0);
L_802F408: cyc -= 2; goto L_802F41E;
L_802F40A: cyc -= 2; r14 = 0x800040Eu;
L_802F40C: cyc -= 2; { u32 t = r14 + 2698; r14 = 0x802F40Fu; pc = t & ~1u; goto out; }
L_802F40E: cyc -= 2; r1 = 0xFu; NZ(r1);
L_802F410: cyc -= 2; r1 &= r0; NZ(r1);
L_802F412: cyc -= 2; ADDS(r1, r1, 0x18u);
L_802F414: cyc -= 2; r0 = rd8(r4 + 21);
L_802F416: cyc -= 2; ADDS(r1, r1, r0);
L_802F418: cyc -= 2; r0 = 0x1Fu; NZ(r0);
L_802F41A: cyc -= 2; r1 &= r0; NZ(r1);
L_802F41C: cyc -= 2; w8(r4 + 21, r1);
L_802F41E: cyc -= 2; { u32 ea = r13 & ~3u; r4 = rd32(ea); ea += 4; pc = rd32(ea) & ~1u; ea += 4; r13 = ea; goto out; }
    pc = 0x802F420u; goto out;
bad:
    cpu_fatal("entrada desconocida", pc);
out:
    SAVE(); G.pc = pc; G.cyc = cyc;
}

void rec_1374(void)
{
    REGS();
    switch (pc) {
    case 0x802F420u: goto L_802F420;
    case 0x802F422u: goto L_802F422;
    case 0x802F424u: goto L_802F424;
    case 0x802F426u: goto L_802F426;
    case 0x802F428u: goto L_802F428;
    case 0x802F42Au: goto L_802F42A;
    case 0x802F42Cu: goto L_802F42C;
    case 0x802F42Eu: goto L_802F42E;
    case 0x802F430u: goto L_802F430;
    case 0x802F432u: goto L_802F432;
    case 0x802F434u: goto L_802F434;
    case 0x802F436u: goto L_802F436;
    case 0x802F438u: goto L_802F438;
    case 0x802F43Au: goto L_802F43A;
    case 0x802F43Cu: goto L_802F43C;
    case 0x802F43Eu: goto L_802F43E;
    case 0x802F440u: goto L_802F440;
    case 0x802F442u: goto L_802F442;
    case 0x802F444u: goto L_802F444;
    default: goto bad;
    }
L_802F420: cyc -= 2; { r13 -= 12; u32 ea = r13 & ~3u; w32(ea, r4); ea += 4; w32(ea, r5); ea += 4; w32(ea, r14); ea += 4; }
L_802F422: cyc -= 2; ADDS(r4, r0, 0x0u);
L_802F424: cyc -= 2; r5 = 0x80CD67Cu;
L_802F426: cyc -= 2; r14 = 0x800242Au;
L_802F428: cyc -= 2; { u32 t = r14 + 1050; r14 = 0x802F42Bu; pc = t & ~1u; goto out; }
L_802F42A: cyc -= 2; { u32 v = r0; fc = (v >> 30) & 1; r0 = v << 2; NZ(r0); }
L_802F42C: cyc -= 2; ADDS(r0, r0, r5);
L_802F42E: cyc -= 2; r1 = ldr32(r0 + 0);
L_802F430: cyc -= 2; ADDS(r0, r4, 0x0u);
L_802F432: cyc -= 2; r14 = 0x8000436u;
L_802F434: cyc -= 2; { u32 t = r14 + 2822; r14 = 0x802F437u; pc = t & ~1u; goto out; }
L_802F436: cyc -= 2; r3 = 0x10u; NZ(r3);
L_802F438: cyc -= 2; SUBS(r3, 0u, r3);
L_802F43A: cyc -= 2; ADDS(r0, r4, 0x0u);
L_802F43C: cyc -= 2; r1 = 0x0u; NZ(r1);
L_802F43E: cyc -= 2; r2 = 0x1u; NZ(r2);
L_802F440: cyc -= 2; r14 = 0x804A444u;
L_802F442: cyc -= 2; { u32 t = r14 + 644; r14 = 0x802F445u; pc = t & ~1u; goto out; }
L_802F444: cyc -= 2; { u32 ea = r13 & ~3u; r4 = rd32(ea); ea += 4; r5 = rd32(ea); ea += 4; pc = rd32(ea) & ~1u; ea += 4; r13 = ea; goto out; }
    pc = 0x802F446u; goto out;
bad:
    cpu_fatal("entrada desconocida", pc);
out:
    SAVE(); G.pc = pc; G.cyc = cyc;
}

void rec_1375(void)
{
    REGS();
    switch (pc) {
    case 0x802F44Cu: goto L_802F44C;
    case 0x802F44Eu: goto L_802F44E;
    case 0x802F450u: goto L_802F450;
    case 0x802F452u: goto L_802F452;
    case 0x802F454u: goto L_802F454;
    case 0x802F456u: goto L_802F456;
    case 0x802F458u: goto L_802F458;
    case 0x802F45Au: goto L_802F45A;
    case 0x802F45Cu: goto L_802F45C;
    default: goto bad;
    }
L_802F44C: cyc -= 2; { r13 -= 4; u32 ea = r13 & ~3u; w32(ea, r14); ea += 4; }
L_802F44E: cyc -= 2; r2 = 0x80CD694u;
L_802F450: cyc -= 2; r1 = rd8(r0 + 12);
L_802F452: cyc -= 2; { u32 v = r1; fc = (v >> 30) & 1; r1 = v << 2; NZ(r1); }
L_802F454: cyc -= 2; ADDS(r1, r1, r2);
L_802F456: cyc -= 2; r1 = ldr32(r1 + 0);
L_802F458: cyc -= 2; r14 = 0x800045Cu;
L_802F45A: cyc -= 2; { u32 t = r14 + 2784; r14 = 0x802F45Du; pc = t & ~1u; goto out; }
L_802F45C: cyc -= 2; { u32 ea = r13 & ~3u; pc = rd32(ea) & ~1u; ea += 4; r13 = ea; goto out; }
    pc = 0x802F45Eu; goto out;
bad:
    cpu_fatal("entrada desconocida", pc);
out:
    SAVE(); G.pc = pc; G.cyc = cyc;
}

void rec_1376(void)
{
    REGS();
    switch (pc) {
    case 0x802F464u: goto L_802F464;
    case 0x802F466u: goto L_802F466;
    case 0x802F468u: goto L_802F468;
    case 0x802F46Au: goto L_802F46A;
    case 0x802F46Cu: goto L_802F46C;
    case 0x802F46Eu: goto L_802F46E;
    case 0x802F470u: goto L_802F470;
    case 0x802F472u: goto L_802F472;
    case 0x802F474u: goto L_802F474;
    case 0x802F476u: goto L_802F476;
    case 0x802F478u: goto L_802F478;
    case 0x802F47Au: goto L_802F47A;
    case 0x802F47Cu: goto L_802F47C;
    case 0x802F47Eu: goto L_802F47E;
    case 0x802F480u: goto L_802F480;
    case 0x802F482u: goto L_802F482;
    case 0x802F484u: goto L_802F484;
    case 0x802F486u: goto L_802F486;
    case 0x802F488u: goto L_802F488;
    case 0x802F48Au: goto L_802F48A;
    case 0x802F48Cu: goto L_802F48C;
    case 0x802F48Eu: goto L_802F48E;
    case 0x802F490u: goto L_802F490;
    case 0x802F492u: goto L_802F492;
    case 0x802F494u: goto L_802F494;
    case 0x802F496u: goto L_802F496;
    case 0x802F498u: goto L_802F498;
    case 0x802F49Au: goto L_802F49A;
    case 0x802F49Cu: goto L_802F49C;
    case 0x802F49Eu: goto L_802F49E;
    case 0x802F4A0u: goto L_802F4A0;
    case 0x802F4A2u: goto L_802F4A2;
    case 0x802F4A4u: goto L_802F4A4;
    case 0x802F4A6u: goto L_802F4A6;
    case 0x802F4A8u: goto L_802F4A8;
    case 0x802F4AAu: goto L_802F4AA;
    case 0x802F4ACu: goto L_802F4AC;
    case 0x802F4AEu: goto L_802F4AE;
    case 0x802F4B0u: goto L_802F4B0;
    case 0x802F4B2u: goto L_802F4B2;
    case 0x802F4B4u: goto L_802F4B4;
    case 0x802F4B6u: goto L_802F4B6;
    case 0x802F4B8u: goto L_802F4B8;
    case 0x802F4BAu: goto L_802F4BA;
    case 0x802F4BCu: goto L_802F4BC;
    case 0x802F4BEu: goto L_802F4BE;
    case 0x802F4C0u: goto L_802F4C0;
    case 0x802F4C2u: goto L_802F4C2;
    case 0x802F4C4u: goto L_802F4C4;
    case 0x802F4C6u: goto L_802F4C6;
    case 0x802F4C8u: goto L_802F4C8;
    case 0x802F4CAu: goto L_802F4CA;
    case 0x802F4CCu: goto L_802F4CC;
    case 0x802F4CEu: goto L_802F4CE;
    case 0x802F4D0u: goto L_802F4D0;
    case 0x802F4D2u: goto L_802F4D2;
    case 0x802F4D4u: goto L_802F4D4;
    case 0x802F4D6u: goto L_802F4D6;
    default: goto bad;
    }
L_802F464: cyc -= 2; { r13 -= 8; u32 ea = r13 & ~3u; w32(ea, r4); ea += 4; w32(ea, r14); ea += 4; }
L_802F466: cyc -= 2; ADDS(r4, r0, 0x0u);
L_802F468: cyc -= 2; ADDS(r0, r0, 0x43u);
L_802F46A: cyc -= 2; r0 = rd8(r0 + 0);
L_802F46C: cyc -= 2; CMP(r0, 0x0u);
L_802F46E: cyc -= 2; if (fz) goto L_802F478;
L_802F470: cyc -= 2; ADDS(r0, r4, 0x0u);
L_802F472: cyc -= 2; r1 = 0x1Cu; NZ(r1);
L_802F474: cyc -= 2; r14 = 0x804A478u;
L_802F476: cyc -= 2; { u32 t = r14 + 672; r14 = 0x802F479u; pc = t & ~1u; goto out; }
L_802F478: cyc -= 2; r1 = 0x80CD67Cu;
L_802F47A: cyc -= 2; ADDS(r0, r4, 0x0u);
L_802F47C: cyc -= 2; r14 = 0x804A480u;
L_802F47E: cyc -= 2; { u32 t = r14 + 716; r14 = 0x802F481u; pc = t & ~1u; goto out; }
L_802F480: cyc -= 2; ADDS(r0, r4, 0x0u);
L_802F482: cyc -= 2; ADDS(r0, r0, 0x41u);
L_802F484: cyc -= 2; r0 = rd8(r0 + 0);
L_802F486: cyc -= 2; CMP(r0, 0x87u);
L_802F488: cyc -= 2; if (!fz) goto L_802F4B6;
L_802F48A: cyc -= 2; r0 = 0x2Au; NZ(r0);
L_802F48C: cyc -= 2; r1 = 0x3u; NZ(r1);
L_802F48E: cyc -= 2; r2 = 0x0u; NZ(r2);
L_802F490: cyc -= 2; r14 = 0x80A1494u;
L_802F492: cyc -= 2; { u32 t = r14 + 3304; r14 = 0x802F495u; pc = t & ~1u; goto out; }
L_802F494: cyc -= 2; ADDS(r2, r0, 0x0u);
L_802F496: cyc -= 2; CMP(r2, 0x0u);
L_802F498: cyc -= 2; if (fz) goto L_802F4B6;
L_802F49A: cyc -= 2; ADDS(r3, r2, 0x0u);
L_802F49C: cyc -= 2; ADDS(r3, r3, 0x29u);
L_802F49E: cyc -= 2; r1 = rd8(r3 + 0);
L_802F4A0: cyc -= 2; r0 = 0x8u; NZ(r0);
L_802F4A2: cyc -= 2; SUBS(r0, 0u, r0);
L_802F4A4: cyc -= 2; r0 &= r1; NZ(r0);
L_802F4A6: cyc -= 2; r1 = 0x3u; NZ(r1);
L_802F4A8: cyc -= 2; r0 |= r1; NZ(r0);
L_802F4AA: cyc -= 2; w8(r3 + 0, r0);
L_802F4AC: cyc -= 2; ADDS(r1, r2, 0x0u);
L_802F4AE: cyc -= 2; ADDS(r1, r1, 0x63u);
L_802F4B0: cyc -= 2; r0 = 0xFCu; NZ(r0);
L_802F4B2: cyc -= 2; w8(r1 + 0, r0);
L_802F4B4: cyc -= 2; w32(r2 + 80, r4);
L_802F4B6: cyc -= 2; ADDS(r0, r4, 0x0u);
L_802F4B8: cyc -= 2; ADDS(r0, r0, 0x45u);
L_802F4BA: cyc -= 2; r0 = rd8(r0 + 0);
L_802F4BC: cyc -= 2; CMP(r0, 0x0u);
L_802F4BE: cyc -= 2; if (!fz) goto L_802F4D6;
L_802F4C0: cyc -= 2; ADDS(r0, r4, 0x0u);
L_802F4C2: cyc -= 2; ADDS(r0, r0, 0x86u);
L_802F4C4: cyc -= 2; r0 = ldr16(r0 + 0);
L_802F4C6: cyc -= 2; ADDS(r1, r4, 0x0u);
L_802F4C8: cyc -= 2; ADDS(r1, r1, 0x84u);
L_802F4CA: cyc -= 2; r1 = ldr16(r1 + 0);
L_802F4CC: cyc -= 2; ADDS(r2, r4, 0x0u);
L_802F4CE: cyc -= 2; ADDS(r2, r2, 0x38u);
L_802F4D0: cyc -= 2; r2 = rd8(r2 + 0);
L_802F4D2: cyc -= 2; r14 = 0x7FFF4D6u;
L_802F4D4: cyc -= 2; { u32 t = r14 + 3280; r14 = 0x802F4D7u; pc = t & ~1u; goto out; }
L_802F4D6: cyc -= 2; { u32 ea = r13 & ~3u; r4 = rd32(ea); ea += 4; pc = rd32(ea) & ~1u; ea += 4; r13 = ea; goto out; }
    pc = 0x802F4D8u; goto out;
bad:
    cpu_fatal("entrada desconocida", pc);
out:
    SAVE(); G.pc = pc; G.cyc = cyc;
}

void rec_1377(void)
{
    REGS();
    switch (pc) {
    case 0x802F4DCu: goto L_802F4DC;
    case 0x802F4DEu: goto L_802F4DE;
    case 0x802F4E0u: goto L_802F4E0;
    case 0x802F4E2u: goto L_802F4E2;
    case 0x802F4E4u: goto L_802F4E4;
    case 0x802F4E6u: goto L_802F4E6;
    case 0x802F4E8u: goto L_802F4E8;
    case 0x802F4EAu: goto L_802F4EA;
    case 0x802F4ECu: goto L_802F4EC;
    case 0x802F4EEu: goto L_802F4EE;
    case 0x802F4F0u: goto L_802F4F0;
    case 0x802F4F2u: goto L_802F4F2;
    case 0x802F4F4u: goto L_802F4F4;
    case 0x802F4F6u: goto L_802F4F6;
    case 0x802F4F8u: goto L_802F4F8;
    case 0x802F4FAu: goto L_802F4FA;
    case 0x802F4FCu: goto L_802F4FC;
    case 0x802F4FEu: goto L_802F4FE;
    case 0x802F500u: goto L_802F500;
    case 0x802F502u: goto L_802F502;
    case 0x802F504u: goto L_802F504;
    case 0x802F506u: goto L_802F506;
    case 0x802F508u: goto L_802F508;
    case 0x802F50Au: goto L_802F50A;
    case 0x802F50Cu: goto L_802F50C;
    case 0x802F50Eu: goto L_802F50E;
    case 0x802F510u: goto L_802F510;
    case 0x802F512u: goto L_802F512;
    case 0x802F514u: goto L_802F514;
    case 0x802F516u: goto L_802F516;
    case 0x802F518u: goto L_802F518;
    case 0x802F51Au: goto L_802F51A;
    case 0x802F51Cu: goto L_802F51C;
    case 0x802F51Eu: goto L_802F51E;
    case 0x802F520u: goto L_802F520;
    case 0x802F522u: goto L_802F522;
    case 0x802F524u: goto L_802F524;
    case 0x802F526u: goto L_802F526;
    case 0x802F528u: goto L_802F528;
    case 0x802F52Au: goto L_802F52A;
    case 0x802F52Cu: goto L_802F52C;
    case 0x802F52Eu: goto L_802F52E;
    case 0x802F530u: goto L_802F530;
    case 0x802F532u: goto L_802F532;
    case 0x802F534u: goto L_802F534;
    case 0x802F536u: goto L_802F536;
    case 0x802F538u: goto L_802F538;
    case 0x802F53Au: goto L_802F53A;
    case 0x802F53Cu: goto L_802F53C;
    case 0x802F53Eu: goto L_802F53E;
    case 0x802F540u: goto L_802F540;
    case 0x802F542u: goto L_802F542;
    case 0x802F544u: goto L_802F544;
    case 0x802F546u: goto L_802F546;
    case 0x802F548u: goto L_802F548;
    case 0x802F54Au: goto L_802F54A;
    case 0x802F54Cu: goto L_802F54C;
    case 0x802F54Eu: goto L_802F54E;
    case 0x802F550u: goto L_802F550;
    case 0x802F552u: goto L_802F552;
    case 0x802F554u: goto L_802F554;
    case 0x802F556u: goto L_802F556;
    case 0x802F558u: goto L_802F558;
    case 0x802F55Au: goto L_802F55A;
    default: goto bad;
    }
L_802F4DC: cyc -= 2; { r13 -= 8; u32 ea = r13 & ~3u; w32(ea, r4); ea += 4; w32(ea, r14); ea += 4; }
L_802F4DE: cyc -= 2; ADDS(r4, r0, 0x0u);
L_802F4E0: cyc -= 2; r0 = rd8(r4 + 11);
L_802F4E2: cyc -= 2; CMP(r0, 0x0u);
L_802F4E4: cyc -= 2; if (fz) goto L_802F514;
L_802F4E6: cyc -= 2; r0 = 0x3u; NZ(r0);
L_802F4E8: cyc -= 2; w8(r4 + 12, r0);
L_802F4EA: cyc -= 2; r2 = 0x0u; NZ(r2);
L_802F4EC: cyc -= 2; r0 = 0xC0u; NZ(r0);
L_802F4EE: cyc -= 2; w16(r4 + 36, r0);
L_802F4F0: cyc -= 2; r1 = rd8(r4 + 16);
L_802F4F2: cyc -= 2; r0 = 0x80u; NZ(r0);
L_802F4F4: cyc -= 2; r0 |= r1; NZ(r0);
L_802F4F6: cyc -= 2; w8(r4 + 16, r0);
L_802F4F8: cyc -= 2; ADDS(r0, r4, 0x0u);
L_802F4FA: cyc -= 2; ADDS(r0, r0, 0x80u);
L_802F4FC: cyc -= 2; w8(r0 + 0, r2);
L_802F4FE: cyc -= 2; r0 = rd8(r4 + 14);
L_802F500: cyc -= 2; r14 = 0x804A504u;
L_802F502: cyc -= 2; { u32 t = r14 + 2368; r14 = 0x802F505u; pc = t & ~1u; goto out; }
L_802F504: cyc -= 2; w32(r4 + 84, r0);
L_802F506: cyc -= 2; ADDS(r0, r4, 0x0u);
L_802F508: cyc -= 2; r14 = 0x802F50Cu;
L_802F50A: cyc -= 2; { u32 t = r14 + 1212; r14 = 0x802F50Du; pc = t & ~1u; goto out; }
L_802F50C: cyc -= 2; ADDS(r0, r4, 0x0u);
L_802F50E: cyc -= 2; r14 = 0x802F512u;
L_802F510: cyc -= 2; { u32 t = r14 + 1270; r14 = 0x802F513u; pc = t & ~1u; goto out; }
L_802F512: cyc -= 2; goto L_802F538;
L_802F514: cyc -= 2; ADDS(r0, r4, 0x0u);
L_802F516: cyc -= 2; r14 = 0x804951Au;
L_802F518: cyc -= 2; { u32 t = r14 + 3874; r14 = 0x802F51Bu; pc = t & ~1u; goto out; }
L_802F51A: cyc -= 2; r0 = 0x1u; NZ(r0);
L_802F51C: cyc -= 2; w8(r4 + 12, r0);
L_802F51E: cyc -= 2; ADDS(r1, r4, 0x0u);
L_802F520: cyc -= 2; ADDS(r1, r1, 0x82u);
L_802F522: cyc -= 2; r0 = 0xFFu; NZ(r0);
L_802F524: cyc -= 2; w8(r1 + 0, r0);
L_802F526: cyc -= 2; SUBS(r1, r1, 0x1u);
L_802F528: cyc -= 2; r0 = 0x28u; NZ(r0);
L_802F52A: cyc -= 2; w8(r1 + 0, r0);
L_802F52C: cyc -= 2; w8(r4 + 14, r0);
L_802F52E: cyc -= 2; r0 = 0x60u; NZ(r0);
L_802F530: cyc -= 2; w8(r4 + 15, r0);
L_802F532: cyc -= 2; ADDS(r0, r4, 0x0u);
L_802F534: cyc -= 2; r14 = 0x802F538u;
L_802F536: cyc -= 2; { u32 t = r14 + 720; r14 = 0x802F539u; pc = t & ~1u; goto out; }
L_802F538: cyc -= 2; ADDS(r0, r4, 0x0u);
L_802F53A: cyc -= 2; r1 = 0x7u; NZ(r1);
L_802F53C: cyc -= 2; r2 = 0x0u; NZ(r2);
L_802F53E: cyc -= 2; r14 = 0x804A542u;
L_802F540: cyc -= 2; { u32 t = r14 + 358; r14 = 0x802F543u; pc = t & ~1u; goto out; }
L_802F542: cyc -= 2; ADDS(r1, r0, 0x0u);
L_802F544: cyc -= 2; CMP(r1, 0x0u);
L_802F546: cyc -= 2; if (fz) goto L_802F550;
L_802F548: cyc -= 2; w32(r4 + 80, r1);
L_802F54A: cyc -= 2; w32(r1 + 80, r4);
L_802F54C: cyc -= 2; r0 = rd8(r4 + 21);
L_802F54E: cyc -= 2; w8(r1 + 21, r0);
L_802F550: cyc -= 2; r1 = rd8(r4 + 21);
L_802F552: cyc -= 2; { u32 v = r1; fc = (v >> 2) & 1; r1 = v >> 3; NZ(r1); }
L_802F554: cyc -= 2; ADDS(r0, r4, 0x0u);
L_802F556: cyc -= 2; r14 = 0x800355Au;
L_802F558: cyc -= 2; { u32 t = r14 + 3486; r14 = 0x802F55Bu; pc = t & ~1u; goto out; }
L_802F55A: cyc -= 2; { u32 ea = r13 & ~3u; r4 = rd32(ea); ea += 4; pc = rd32(ea) & ~1u; ea += 4; r13 = ea; goto out; }
    pc = 0x802F55Cu; goto out;
bad:
    cpu_fatal("entrada desconocida", pc);
out:
    SAVE(); G.pc = pc; G.cyc = cyc;
}

void rec_1378(void)
{
    REGS();
    switch (pc) {
    case 0x802F55Cu: goto L_802F55C;
    case 0x802F55Eu: goto L_802F55E;
    case 0x802F560u: goto L_802F560;
    case 0x802F562u: goto L_802F562;
    case 0x802F564u: goto L_802F564;
    case 0x802F566u: goto L_802F566;
    case 0x802F568u: goto L_802F568;
    case 0x802F56Au: goto L_802F56A;
    case 0x802F56Cu: goto L_802F56C;
    case 0x802F56Eu: goto L_802F56E;
    case 0x802F570u: goto L_802F570;
    case 0x802F572u: goto L_802F572;
    case 0x802F574u: goto L_802F574;
    case 0x802F576u: goto L_802F576;
    case 0x802F578u: goto L_802F578;
    case 0x802F57Au: goto L_802F57A;
    case 0x802F57Cu: goto L_802F57C;
    case 0x802F57Eu: goto L_802F57E;
    case 0x802F580u: goto L_802F580;
    case 0x802F582u: goto L_802F582;
    case 0x802F584u: goto L_802F584;
    case 0x802F586u: goto L_802F586;
    case 0x802F588u: goto L_802F588;
    case 0x802F58Au: goto L_802F58A;
    case 0x802F58Cu: goto L_802F58C;
    case 0x802F58Eu: goto L_802F58E;
    case 0x802F590u: goto L_802F590;
    case 0x802F592u: goto L_802F592;
    case 0x802F594u: goto L_802F594;
    case 0x802F596u: goto L_802F596;
    case 0x802F598u: goto L_802F598;
    case 0x802F59Au: goto L_802F59A;
    case 0x802F59Cu: goto L_802F59C;
    case 0x802F59Eu: goto L_802F59E;
    case 0x802F5A0u: goto L_802F5A0;
    case 0x802F5A2u: goto L_802F5A2;
    case 0x802F5A4u: goto L_802F5A4;
    case 0x802F5A6u: goto L_802F5A6;
    case 0x802F5A8u: goto L_802F5A8;
    case 0x802F5AAu: goto L_802F5AA;
    case 0x802F5ACu: goto L_802F5AC;
    case 0x802F5AEu: goto L_802F5AE;
    case 0x802F5B0u: goto L_802F5B0;
    case 0x802F5B2u: goto L_802F5B2;
    case 0x802F5B4u: goto L_802F5B4;
    case 0x802F5B6u: goto L_802F5B6;
    case 0x802F5B8u: goto L_802F5B8;
    case 0x802F5BAu: goto L_802F5BA;
    case 0x802F5BCu: goto L_802F5BC;
    case 0x802F5BEu: goto L_802F5BE;
    case 0x802F5C0u: goto L_802F5C0;
    case 0x802F5C2u: goto L_802F5C2;
    case 0x802F5C4u: goto L_802F5C4;
    case 0x802F5C6u: goto L_802F5C6;
    case 0x802F5C8u: goto L_802F5C8;
    case 0x802F5CAu: goto L_802F5CA;
    case 0x802F5CCu: goto L_802F5CC;
    case 0x802F5CEu: goto L_802F5CE;
    case 0x802F5D0u: goto L_802F5D0;
    case 0x802F5D2u: goto L_802F5D2;
    case 0x802F5D4u: goto L_802F5D4;
    case 0x802F5D6u: goto L_802F5D6;
    case 0x802F5D8u: goto L_802F5D8;
    case 0x802F5DAu: goto L_802F5DA;
    case 0x802F5DCu: goto L_802F5DC;
    case 0x802F5DEu: goto L_802F5DE;
    case 0x802F5E0u: goto L_802F5E0;
    case 0x802F5E2u: goto L_802F5E2;
    case 0x802F5E4u: goto L_802F5E4;
    case 0x802F5E6u: goto L_802F5E6;
    default: goto bad;
    }
L_802F55C: cyc -= 2; { r13 -= 12; u32 ea = r13 & ~3u; w32(ea, r4); ea += 4; w32(ea, r5); ea += 4; w32(ea, r14); ea += 4; }
L_802F55E: cyc -= 2; ADDS(r5, r0, 0x0u);
L_802F560: cyc -= 2; ADDS(r2, r5, 0x0u);
L_802F562: cyc -= 2; ADDS(r2, r2, 0x82u);
L_802F564: cyc -= 2; r3 = rd8(r2 + 0);
L_802F566: cyc -= 2; CMP(r3, 0x1u);
L_802F568: cyc -= 2; if (fz) goto L_802F5AA;
L_802F56A: cyc -= 2; CMP(r3, 0x1u);
L_802F56C: cyc -= 2; if (!fz && fn == fv) goto L_802F574;
L_802F56E: cyc -= 2; CMP(r3, 0x0u);
L_802F570: cyc -= 2; if (fz) goto L_802F58A;
L_802F572: cyc -= 2; goto L_802F5E0;
L_802F574: cyc -= 2; CMP(r3, 0xFFu);
L_802F576: cyc -= 2; if (!fz) goto L_802F5E0;
L_802F578: cyc -= 2; r0 = rd8(r5 + 15);
L_802F57A: cyc -= 2; SUBS(r0, r0, 0x1u);
L_802F57C: cyc -= 2; w8(r5 + 15, r0);
L_802F57E: cyc -= 2; { u32 v = r0; fc = (v >> 8) & 1; r0 = v << 24; NZ(r0); }
L_802F580: cyc -= 2; { u32 v = r0; fc = (v >> 23) & 1; r0 = v >> 24; NZ(r0); }
L_802F582: cyc -= 2; CMP(r0, 0x0u);
L_802F584: cyc -= 2; if (!fz) goto L_802F5E0;
L_802F586: cyc -= 2; w8(r2 + 0, r0);
L_802F588: cyc -= 2; goto L_802F5E0;
L_802F58A: cyc -= 2; r0 = rd8(r5 + 14);
L_802F58C: cyc -= 2; SUBS(r0, r0, 0x1u);
L_802F58E: cyc -= 2; w8(r5 + 14, r0);
L_802F590: cyc -= 2; { u32 v = r0; fc = (v >> 8) & 1; r0 = v << 24; NZ(r0); }
L_802F592: cyc -= 2; CMP(r0, 0x0u);
L_802F594: cyc -= 2; if (!fz) goto L_802F5E0;
L_802F596: cyc -= 2; r0 = rd8(r2 + 0);
L_802F598: cyc -= 2; ADDS(r0, r0, 0x1u);
L_802F59A: cyc -= 2; w8(r2 + 0, r0);
L_802F59C: cyc -= 2; r0 = 0x10u; NZ(r0);
L_802F59E: cyc -= 2; w8(r5 + 14, r0);
L_802F5A0: cyc -= 2; r0 = rd8(r5 + 16);
L_802F5A2: cyc -= 2; r1 = 0x80u; NZ(r1);
L_802F5A4: cyc -= 2; r0 |= r1; NZ(r0);
L_802F5A6: cyc -= 2; w8(r5 + 16, r0);
L_802F5A8: cyc -= 2; goto L_802F5E0;
L_802F5AA: cyc -= 2; r0 = rd8(r5 + 14);
L_802F5AC: cyc -= 2; SUBS(r0, r0, 0x1u);
L_802F5AE: cyc -= 2; w8(r5 + 14, r0);
L_802F5B0: cyc -= 2; { u32 v = r0; fc = (v >> 8) & 1; r0 = v << 24; NZ(r0); }
L_802F5B2: cyc -= 2; { u32 v = r0; fc = (v >> 23) & 1; r1 = v >> 24; NZ(r1); }
L_802F5B4: cyc -= 2; CMP(r1, 0x0u);
L_802F5B6: cyc -= 2; if (!fz) goto L_802F5E0;
L_802F5B8: cyc -= 2; r0 = 0x2u; NZ(r0);
L_802F5BA: cyc -= 2; w8(r5 + 12, r0);
L_802F5BC: cyc -= 2; w8(r2 + 0, r1);
L_802F5BE: cyc -= 2; r0 = 0x28u; NZ(r0);
L_802F5C0: cyc -= 2; w8(r5 + 14, r0);
L_802F5C2: cyc -= 2; r1 = rd8(r5 + 21);
L_802F5C4: cyc -= 2; { u32 v = r1; fc = (v >> 2) & 1; r1 = v >> 3; NZ(r1); }
L_802F5C6: cyc -= 2; r2 = ldr32(r5 + 80);
L_802F5C8: cyc -= 2; r4 = 0x1u; NZ(r4);
L_802F5CA: cyc -= 2; w8(r2 + 14, r3);
L_802F5CC: cyc -= 2; r3 = rd8(r2 + 24);
L_802F5CE: cyc -= 2; SUBS(r0, r0, 0x2Cu);
L_802F5D0: cyc -= 2; r0 &= r3; NZ(r0);
L_802F5D2: cyc -= 2; r0 |= r4; NZ(r0);
L_802F5D4: cyc -= 2; w8(r2 + 24, r0);
L_802F5D6: cyc -= 2; r0 = 0x4u; NZ(r0);
L_802F5D8: cyc -= 2; r1 |= r0; NZ(r1);
L_802F5DA: cyc -= 2; ADDS(r0, r5, 0x0u);
L_802F5DC: cyc -= 2; r14 = 0x80035E0u;
L_802F5DE: cyc -= 2; { u32 t = r14 + 3352; r14 = 0x802F5E1u; pc = t & ~1u; goto out; }
L_802F5E0: cyc -= 2; ADDS(r0, r5, 0x0u);
L_802F5E2: cyc -= 2; r14 = 0x802F5E6u;
L_802F5E4: cyc -= 2; { u32 t = r14 + 866; r14 = 0x802F5E7u; pc = t & ~1u; goto out; }
L_802F5E6: cyc -= 2; { u32 ea = r13 & ~3u; r4 = rd32(ea); ea += 4; r5 = rd32(ea); ea += 4; pc = rd32(ea) & ~1u; ea += 4; r13 = ea; goto out; }
    pc = 0x802F5E8u; goto out;
bad:
    cpu_fatal("entrada desconocida", pc);
out:
    SAVE(); G.pc = pc; G.cyc = cyc;
}

void rec_1379(void)
{
    REGS();
    switch (pc) {
    case 0x802F5E8u: goto L_802F5E8;
    case 0x802F5EAu: goto L_802F5EA;
    case 0x802F5ECu: goto L_802F5EC;
    case 0x802F5EEu: goto L_802F5EE;
    case 0x802F5F0u: goto L_802F5F0;
    case 0x802F5F2u: goto L_802F5F2;
    case 0x802F5F4u: goto L_802F5F4;
    case 0x802F5F6u: goto L_802F5F6;
    case 0x802F5F8u: goto L_802F5F8;
    case 0x802F5FAu: goto L_802F5FA;
    case 0x802F5FCu: goto L_802F5FC;
    case 0x802F5FEu: goto L_802F5FE;
    case 0x802F600u: goto L_802F600;
    case 0x802F602u: goto L_802F602;
    case 0x802F604u: goto L_802F604;
    case 0x802F606u: goto L_802F606;
    case 0x802F608u: goto L_802F608;
    case 0x802F60Au: goto L_802F60A;
    case 0x802F60Cu: goto L_802F60C;
    case 0x802F60Eu: goto L_802F60E;
    case 0x802F610u: goto L_802F610;
    case 0x802F612u: goto L_802F612;
    case 0x802F614u: goto L_802F614;
    case 0x802F616u: goto L_802F616;
    case 0x802F618u: goto L_802F618;
    case 0x802F61Au: goto L_802F61A;
    case 0x802F61Cu: goto L_802F61C;
    case 0x802F61Eu: goto L_802F61E;
    case 0x802F620u: goto L_802F620;
    case 0x802F622u: goto L_802F622;
    case 0x802F624u: goto L_802F624;
    case 0x802F626u: goto L_802F626;
    case 0x802F628u: goto L_802F628;
    case 0x802F62Au: goto L_802F62A;
    case 0x802F62Cu: goto L_802F62C;
    case 0x802F62Eu: goto L_802F62E;
    case 0x802F630u: goto L_802F630;
    case 0x802F632u: goto L_802F632;
    case 0x802F634u: goto L_802F634;
    case 0x802F636u: goto L_802F636;
    case 0x802F638u: goto L_802F638;
    case 0x802F63Au: goto L_802F63A;
    case 0x802F63Cu: goto L_802F63C;
    case 0x802F63Eu: goto L_802F63E;
    case 0x802F640u: goto L_802F640;
    case 0x802F642u: goto L_802F642;
    case 0x802F644u: goto L_802F644;
    case 0x802F646u: goto L_802F646;
    case 0x802F648u: goto L_802F648;
    case 0x802F64Au: goto L_802F64A;
    case 0x802F64Cu: goto L_802F64C;
    case 0x802F64Eu: goto L_802F64E;
    case 0x802F650u: goto L_802F650;
    case 0x802F652u: goto L_802F652;
    case 0x802F654u: goto L_802F654;
    case 0x802F656u: goto L_802F656;
    case 0x802F658u: goto L_802F658;
    case 0x802F65Au: goto L_802F65A;
    case 0x802F65Cu: goto L_802F65C;
    case 0x802F65Eu: goto L_802F65E;
    case 0x802F660u: goto L_802F660;
    case 0x802F662u: goto L_802F662;
    case 0x802F664u: goto L_802F664;
    case 0x802F666u: goto L_802F666;
    case 0x802F668u: goto L_802F668;
    default: goto bad;
    }
L_802F5E8: cyc -= 2; { r13 -= 8; u32 ea = r13 & ~3u; w32(ea, r4); ea += 4; w32(ea, r14); ea += 4; }
L_802F5EA: cyc -= 2; ADDS(r4, r0, 0x0u);
L_802F5EC: cyc -= 2; ADDS(r2, r4, 0x0u);
L_802F5EE: cyc -= 2; ADDS(r2, r2, 0x82u);
L_802F5F0: cyc -= 2; r0 = rd8(r2 + 0);
L_802F5F2: cyc -= 2; CMP(r0, 0x1u);
L_802F5F4: cyc -= 2; if (fz) { pc = 0x802F670u; goto out; }
L_802F5F6: cyc -= 2; CMP(r0, 0x1u);
L_802F5F8: cyc -= 2; if (!fz && fn == fv) goto L_802F600;
L_802F5FA: cyc -= 2; CMP(r0, 0x0u);
L_802F5FC: cyc -= 2; if (fz) goto L_802F60A;
L_802F5FE: cyc -= 2; { pc = 0x802F722u; goto out; }
L_802F600: cyc -= 2; CMP(r0, 0x2u);
L_802F602: cyc -= 2; if (fz) { pc = 0x802F6C2u; goto out; }
L_802F604: cyc -= 2; CMP(r0, 0x3u);
L_802F606: cyc -= 2; if (fz) { pc = 0x802F6ECu; goto out; }
L_802F608: cyc -= 2; { pc = 0x802F722u; goto out; }
L_802F60A: cyc -= 2; r0 = rd8(r4 + 14);
L_802F60C: cyc -= 2; SUBS(r0, r0, 0x1u);
L_802F60E: cyc -= 2; w8(r4 + 14, r0);
L_802F610: cyc -= 2; { u32 v = r0; fc = (v >> 8) & 1; r0 = v << 24; NZ(r0); }
L_802F612: cyc -= 2; { u32 v = r0; fc = (v >> 23) & 1; r1 = v >> 24; NZ(r1); }
L_802F614: cyc -= 2; CMP(r1, 0x0u);
L_802F616: cyc -= 2; if (fz) goto L_802F61E;
L_802F618: cyc -= 2; CMP(r1, 0x8u);
L_802F61A: cyc -= 2; if (fz) goto L_802F636;
L_802F61C: cyc -= 2; { pc = 0x802F722u; goto out; }
L_802F61E: cyc -= 2; r0 = rd8(r2 + 0);
L_802F620: cyc -= 2; ADDS(r0, r0, 0x1u);
L_802F622: cyc -= 2; w8(r2 + 0, r0);
L_802F624: cyc -= 2; r0 = 0x38u; NZ(r0);
L_802F626: cyc -= 2; w8(r4 + 14, r0);
L_802F628: cyc -= 2; w8(r4 + 15, r1);
L_802F62A: cyc -= 2; r2 = ldr32(r4 + 80);
L_802F62C: cyc -= 2; r1 = rd8(r2 + 24);
L_802F62E: cyc -= 2; SUBS(r0, r0, 0x3Cu);
L_802F630: cyc -= 2; r0 &= r1; NZ(r0);
L_802F632: cyc -= 2; w8(r2 + 24, r0);
L_802F634: cyc -= 2; { pc = 0x802F722u; goto out; }
L_802F636: cyc -= 2; r1 = 0x3001160u;
L_802F638: cyc -= 2; ADDS(r0, r4, 0x0u);
L_802F63A: cyc -= 2; r2 = 0xA0u; NZ(r2);
L_802F63C: cyc -= 2; r3 = 0xA0u; NZ(r3);
L_802F63E: cyc -= 2; r14 = 0x8003642u;
L_802F640: cyc -= 2; { u32 t = r14 + 3062; r14 = 0x802F643u; pc = t & ~1u; goto out; }
L_802F642: cyc -= 2; CMP(r0, 0x0u);
L_802F644: cyc -= 2; if (fz) { pc = 0x802F722u; goto out; }
L_802F646: cyc -= 2; ADDS(r0, r4, 0x0u);
L_802F648: cyc -= 2; r14 = 0x800364Cu;
L_802F64A: cyc -= 2; { u32 t = r14 + 2804; r14 = 0x802F64Du; pc = t & ~1u; goto out; }
L_802F64C: cyc -= 2; CMP(r0, 0x0u);
L_802F64E: cyc -= 2; if (fz) { pc = 0x802F722u; goto out; }
L_802F650: cyc -= 2; ADDS(r0, r4, 0x0u);
L_802F652: cyc -= 2; r1 = 0x7u; NZ(r1);
L_802F654: cyc -= 2; r2 = 0x1u; NZ(r2);
L_802F656: cyc -= 2; r14 = 0x804A65Au;
L_802F658: cyc -= 2; { u32 t = r14 + 78; r14 = 0x802F65Bu; pc = t & ~1u; goto out; }
L_802F65A: cyc -= 2; ADDS(r2, r0, 0x0u);
L_802F65C: cyc -= 2; CMP(r2, 0x0u);
L_802F65E: cyc -= 2; if (fz) { pc = 0x802F722u; goto out; }
L_802F660: cyc -= 2; r1 = rd8(r4 + 21);
L_802F662: cyc -= 2; r0 = 0x18u; NZ(r0);
L_802F664: cyc -= 2; r0 &= r1; NZ(r0);
L_802F666: cyc -= 2; w8(r2 + 21, r0);
L_802F668: cyc -= 2; { pc = 0x802F722u; goto out; }
    pc = 0x802F66Au; goto out;
bad:
    cpu_fatal("entrada desconocida", pc);
out:
    SAVE(); G.pc = pc; G.cyc = cyc;
}

void rec_1380(void)
{
    REGS();
    switch (pc) {
    case 0x802F670u: goto L_802F670;
    case 0x802F672u: goto L_802F672;
    case 0x802F674u: goto L_802F674;
    case 0x802F676u: goto L_802F676;
    case 0x802F678u: goto L_802F678;
    case 0x802F67Au: goto L_802F67A;
    case 0x802F67Cu: goto L_802F67C;
    case 0x802F67Eu: goto L_802F67E;
    case 0x802F680u: goto L_802F680;
    case 0x802F682u: goto L_802F682;
    case 0x802F684u: goto L_802F684;
    case 0x802F686u: goto L_802F686;
    case 0x802F688u: goto L_802F688;
    case 0x802F68Au: goto L_802F68A;
    case 0x802F68Cu: goto L_802F68C;
    case 0x802F68Eu: goto L_802F68E;
    case 0x802F690u: goto L_802F690;
    case 0x802F692u: goto L_802F692;
    case 0x802F694u: goto L_802F694;
    case 0x802F696u: goto L_802F696;
    case 0x802F698u: goto L_802F698;
    case 0x802F69Au: goto L_802F69A;
    case 0x802F69Cu: goto L_802F69C;
    case 0x802F69Eu: goto L_802F69E;
    case 0x802F6A0u: goto L_802F6A0;
    case 0x802F6A2u: goto L_802F6A2;
    case 0x802F6A4u: goto L_802F6A4;
    case 0x802F6A6u: goto L_802F6A6;
    case 0x802F6A8u: goto L_802F6A8;
    case 0x802F6AAu: goto L_802F6AA;
    case 0x802F6ACu: goto L_802F6AC;
    case 0x802F6AEu: goto L_802F6AE;
    case 0x802F6B0u: goto L_802F6B0;
    case 0x802F6B2u: goto L_802F6B2;
    case 0x802F6B4u: goto L_802F6B4;
    case 0x802F6B6u: goto L_802F6B6;
    case 0x802F6B8u: goto L_802F6B8;
    case 0x802F6BAu: goto L_802F6BA;
    case 0x802F6BCu: goto L_802F6BC;
    case 0x802F6BEu: goto L_802F6BE;
    case 0x802F6C0u: goto L_802F6C0;
    case 0x802F6C2u: goto L_802F6C2;
    case 0x802F6C4u: goto L_802F6C4;
    case 0x802F6C6u: goto L_802F6C6;
    case 0x802F6C8u: goto L_802F6C8;
    case 0x802F6CAu: goto L_802F6CA;
    case 0x802F6CCu: goto L_802F6CC;
    case 0x802F6CEu: goto L_802F6CE;
    case 0x802F6D0u: goto L_802F6D0;
    case 0x802F6D2u: goto L_802F6D2;
    case 0x802F6D4u: goto L_802F6D4;
    case 0x802F6D6u: goto L_802F6D6;
    case 0x802F6D8u: goto L_802F6D8;
    case 0x802F6DAu: goto L_802F6DA;
    case 0x802F6DCu: goto L_802F6DC;
    case 0x802F6DEu: goto L_802F6DE;
    case 0x802F6E0u: goto L_802F6E0;
    case 0x802F6E2u: goto L_802F6E2;
    case 0x802F6E4u: goto L_802F6E4;
    case 0x802F6E6u: goto L_802F6E6;
    case 0x802F6E8u: goto L_802F6E8;
    case 0x802F6EAu: goto L_802F6EA;
    case 0x802F6ECu: goto L_802F6EC;
    case 0x802F6EEu: goto L_802F6EE;
    case 0x802F6F0u: goto L_802F6F0;
    case 0x802F6F2u: goto L_802F6F2;
    case 0x802F6F4u: goto L_802F6F4;
    case 0x802F6F6u: goto L_802F6F6;
    case 0x802F6F8u: goto L_802F6F8;
    case 0x802F6FAu: goto L_802F6FA;
    case 0x802F6FCu: goto L_802F6FC;
    case 0x802F6FEu: goto L_802F6FE;
    case 0x802F700u: goto L_802F700;
    case 0x802F702u: goto L_802F702;
    case 0x802F704u: goto L_802F704;
    case 0x802F706u: goto L_802F706;
    case 0x802F708u: goto L_802F708;
    case 0x802F70Au: goto L_802F70A;
    case 0x802F70Cu: goto L_802F70C;
    case 0x802F70Eu: goto L_802F70E;
    case 0x802F710u: goto L_802F710;
    case 0x802F712u: goto L_802F712;
    case 0x802F714u: goto L_802F714;
    case 0x802F716u: goto L_802F716;
    case 0x802F718u: goto L_802F718;
    case 0x802F71Au: goto L_802F71A;
    case 0x802F71Cu: goto L_802F71C;
    case 0x802F71Eu: goto L_802F71E;
    case 0x802F720u: goto L_802F720;
    case 0x802F722u: goto L_802F722;
    case 0x802F724u: goto L_802F724;
    case 0x802F726u: goto L_802F726;
    case 0x802F728u: goto L_802F728;
    default: goto bad;
    }
L_802F670: cyc -= 2; r0 = rd8(r4 + 14);
L_802F672: cyc -= 2; SUBS(r0, r0, 0x1u);
L_802F674: cyc -= 2; w8(r4 + 14, r0);
L_802F676: cyc -= 2; { u32 v = r0; fc = (v >> 8) & 1; r0 = v << 24; NZ(r0); }
L_802F678: cyc -= 2; { u32 v = r0; fc = (v >> 23) & 1; r3 = v >> 24; NZ(r3); }
L_802F67A: cyc -= 2; CMP(r3, 0x0u);
L_802F67C: cyc -= 2; if (!fz) goto L_802F722;
L_802F67E: cyc -= 2; r0 = rd8(r2 + 0);
L_802F680: cyc -= 2; ADDS(r0, r0, 0x1u);
L_802F682: cyc -= 2; w8(r2 + 0, r0);
L_802F684: cyc -= 2; ADDS(r1, r4, 0x0u);
L_802F686: cyc -= 2; ADDS(r1, r1, 0x81u);
L_802F688: cyc -= 2; r0 = 0x28u; NZ(r0);
L_802F68A: cyc -= 2; w8(r1 + 0, r0);
L_802F68C: cyc -= 2; w8(r4 + 14, r0);
L_802F68E: cyc -= 2; w8(r4 + 15, r3);
L_802F690: cyc -= 2; r1 = rd8(r4 + 16);
L_802F692: cyc -= 2; r0 = 0x7Fu; NZ(r0);
L_802F694: cyc -= 2; r0 &= r1; NZ(r0);
L_802F696: cyc -= 2; w8(r4 + 16, r0);
L_802F698: cyc -= 2; r0 = 0xABu; NZ(r0);
L_802F69A: cyc -= 2; { u32 v = r0; fc = (v >> 31) & 1; r0 = v << 1; NZ(r0); }
L_802F69C: cyc -= 2; r14 = 0x80036A0u;
L_802F69E: cyc -= 2; { u32 t = r14 + 3712; r14 = 0x802F6A1u; pc = t & ~1u; goto out; }
L_802F6A0: cyc -= 2; ADDS(r0, r4, 0x0u);
L_802F6A2: cyc -= 2; ADDS(r0, r0, 0x86u);
L_802F6A4: cyc -= 2; r0 = ldr16(r0 + 0);
L_802F6A6: cyc -= 2; ADDS(r1, r4, 0x0u);
L_802F6A8: cyc -= 2; ADDS(r1, r1, 0x84u);
L_802F6AA: cyc -= 2; r1 = ldr16(r1 + 0);
L_802F6AC: cyc -= 2; ADDS(r2, r4, 0x0u);
L_802F6AE: cyc -= 2; ADDS(r2, r2, 0x38u);
L_802F6B0: cyc -= 2; r2 = rd8(r2 + 0);
L_802F6B2: cyc -= 2; r14 = 0x7FFF6B6u;
L_802F6B4: cyc -= 2; { u32 t = r14 + 2800; r14 = 0x802F6B7u; pc = t & ~1u; goto out; }
L_802F6B6: cyc -= 2; r1 = rd8(r4 + 21);
L_802F6B8: cyc -= 2; { u32 v = r1; fc = (v >> 2) & 1; r1 = v >> 3; NZ(r1); }
L_802F6BA: cyc -= 2; ADDS(r0, r4, 0x0u);
L_802F6BC: cyc -= 2; r14 = 0x80036C0u;
L_802F6BE: cyc -= 2; { u32 t = r14 + 3128; r14 = 0x802F6C1u; pc = t & ~1u; goto out; }
L_802F6C0: cyc -= 2; goto L_802F722;
L_802F6C2: cyc -= 2; r0 = rd8(r4 + 14);
L_802F6C4: cyc -= 2; SUBS(r0, r0, 0x1u);
L_802F6C6: cyc -= 2; w8(r4 + 14, r0);
L_802F6C8: cyc -= 2; { u32 v = r0; fc = (v >> 8) & 1; r0 = v << 24; NZ(r0); }
L_802F6CA: cyc -= 2; CMP(r0, 0x0u);
L_802F6CC: cyc -= 2; if (!fz) goto L_802F722;
L_802F6CE: cyc -= 2; r0 = rd8(r2 + 0);
L_802F6D0: cyc -= 2; ADDS(r0, r0, 0x1u);
L_802F6D2: cyc -= 2; w8(r2 + 0, r0);
L_802F6D4: cyc -= 2; r14 = 0x80006D8u;
L_802F6D6: cyc -= 2; { u32 t = r14 + 1984; r14 = 0x802F6D9u; pc = t & ~1u; goto out; }
L_802F6D8: cyc -= 2; r1 = 0x3Fu; NZ(r1);
L_802F6DA: cyc -= 2; r0 &= r1; NZ(r0);
L_802F6DC: cyc -= 2; ADDS(r0, r0, 0x20u);
L_802F6DE: cyc -= 2; w8(r4 + 14, r0);
L_802F6E0: cyc -= 2; r1 = rd8(r4 + 24);
L_802F6E2: cyc -= 2; r0 = 0x4u; NZ(r0);
L_802F6E4: cyc -= 2; SUBS(r0, 0u, r0);
L_802F6E6: cyc -= 2; r0 &= r1; NZ(r0);
L_802F6E8: cyc -= 2; w8(r4 + 24, r0);
L_802F6EA: cyc -= 2; goto L_802F722;
L_802F6EC: cyc -= 2; r0 = rd8(r4 + 14);
L_802F6EE: cyc -= 2; SUBS(r0, r0, 0x1u);
L_802F6F0: cyc -= 2; w8(r4 + 14, r0);
L_802F6F2: cyc -= 2; { u32 v = r0; fc = (v >> 8) & 1; r0 = v << 24; NZ(r0); }
L_802F6F4: cyc -= 2; { u32 v = r0; fc = (v >> 23) & 1; r1 = v >> 24; NZ(r1); }
L_802F6F6: cyc -= 2; CMP(r1, 0x0u);
L_802F6F8: cyc -= 2; if (!fz) goto L_802F722;
L_802F6FA: cyc -= 2; r0 = 0x1u; NZ(r0);
L_802F6FC: cyc -= 2; w8(r4 + 12, r0);
L_802F6FE: cyc -= 2; w8(r2 + 0, r1);
L_802F700: cyc -= 2; ADDS(r1, r4, 0x0u);
L_802F702: cyc -= 2; ADDS(r1, r1, 0x81u);
L_802F704: cyc -= 2; r0 = 0x28u; NZ(r0);
L_802F706: cyc -= 2; w8(r1 + 0, r0);
L_802F708: cyc -= 2; w8(r4 + 14, r0);
L_802F70A: cyc -= 2; r0 = 0xABu; NZ(r0);
L_802F70C: cyc -= 2; { u32 v = r0; fc = (v >> 31) & 1; r0 = v << 1; NZ(r0); }
L_802F70E: cyc -= 2; r14 = 0x8003712u;
L_802F710: cyc -= 2; { u32 t = r14 + 3598; r14 = 0x802F713u; pc = t & ~1u; goto out; }
L_802F712: cyc -= 2; ADDS(r0, r4, 0x0u);
L_802F714: cyc -= 2; r14 = 0x802F718u;
L_802F716: cyc -= 2; { u32 t = r14 + 332; r14 = 0x802F719u; pc = t & ~1u; goto out; }
L_802F718: cyc -= 2; r1 = rd8(r4 + 21);
L_802F71A: cyc -= 2; { u32 v = r1; fc = (v >> 2) & 1; r1 = v >> 3; NZ(r1); }
L_802F71C: cyc -= 2; ADDS(r0, r4, 0x0u);
L_802F71E: cyc -= 2; r14 = 0x8003722u;
L_802F720: cyc -= 2; { u32 t = r14 + 3030; r14 = 0x802F723u; pc = t & ~1u; goto out; }
L_802F722: cyc -= 2; ADDS(r0, r4, 0x0u);
L_802F724: cyc -= 2; r14 = 0x802F728u;
L_802F726: cyc -= 2; { u32 t = r14 + 544; r14 = 0x802F729u; pc = t & ~1u; goto out; }
L_802F728: cyc -= 2; { u32 ea = r13 & ~3u; r4 = rd32(ea); ea += 4; pc = rd32(ea) & ~1u; ea += 4; r13 = ea; goto out; }
    pc = 0x802F72Au; goto out;
bad:
    cpu_fatal("entrada desconocida", pc);
out:
    SAVE(); G.pc = pc; G.cyc = cyc;
}

void rec_1381(void)
{
    REGS();
    switch (pc) {
    case 0x802F72Cu: goto L_802F72C;
    case 0x802F72Eu: goto L_802F72E;
    case 0x802F730u: goto L_802F730;
    case 0x802F732u: goto L_802F732;
    case 0x802F734u: goto L_802F734;
    case 0x802F736u: goto L_802F736;
    case 0x802F738u: goto L_802F738;
    case 0x802F73Au: goto L_802F73A;
    case 0x802F73Cu: goto L_802F73C;
    case 0x802F73Eu: goto L_802F73E;
    case 0x802F740u: goto L_802F740;
    case 0x802F742u: goto L_802F742;
    case 0x802F744u: goto L_802F744;
    case 0x802F746u: goto L_802F746;
    case 0x802F748u: goto L_802F748;
    case 0x802F74Au: goto L_802F74A;
    case 0x802F74Cu: goto L_802F74C;
    case 0x802F74Eu: goto L_802F74E;
    case 0x802F750u: goto L_802F750;
    case 0x802F752u: goto L_802F752;
    case 0x802F754u: goto L_802F754;
    case 0x802F756u: goto L_802F756;
    case 0x802F758u: goto L_802F758;
    case 0x802F75Au: goto L_802F75A;
    case 0x802F75Cu: goto L_802F75C;
    case 0x802F75Eu: goto L_802F75E;
    case 0x802F760u: goto L_802F760;
    case 0x802F762u: goto L_802F762;
    case 0x802F764u: goto L_802F764;
    case 0x802F766u: goto L_802F766;
    case 0x802F768u: goto L_802F768;
    case 0x802F76Au: goto L_802F76A;
    case 0x802F76Cu: goto L_802F76C;
    case 0x802F76Eu: goto L_802F76E;
    case 0x802F770u: goto L_802F770;
    case 0x802F772u: goto L_802F772;
    case 0x802F774u: goto L_802F774;
    case 0x802F776u: goto L_802F776;
    case 0x802F778u: goto L_802F778;
    case 0x802F77Au: goto L_802F77A;
    case 0x802F77Cu: goto L_802F77C;
    case 0x802F77Eu: goto L_802F77E;
    case 0x802F780u: goto L_802F780;
    case 0x802F782u: goto L_802F782;
    case 0x802F784u: goto L_802F784;
    case 0x802F786u: goto L_802F786;
    case 0x802F788u: goto L_802F788;
    case 0x802F78Au: goto L_802F78A;
    case 0x802F78Cu: goto L_802F78C;
    case 0x802F78Eu: goto L_802F78E;
    case 0x802F790u: goto L_802F790;
    case 0x802F792u: goto L_802F792;
    case 0x802F794u: goto L_802F794;
    case 0x802F796u: goto L_802F796;
    case 0x802F798u: goto L_802F798;
    case 0x802F79Au: goto L_802F79A;
    case 0x802F79Cu: goto L_802F79C;
    case 0x802F79Eu: goto L_802F79E;
    case 0x802F7A0u: goto L_802F7A0;
    case 0x802F7A2u: goto L_802F7A2;
    case 0x802F7A4u: goto L_802F7A4;
    case 0x802F7A6u: goto L_802F7A6;
    case 0x802F7A8u: goto L_802F7A8;
    case 0x802F7AAu: goto L_802F7AA;
    case 0x802F7ACu: goto L_802F7AC;
    case 0x802F7AEu: goto L_802F7AE;
    case 0x802F7B0u: goto L_802F7B0;
    case 0x802F7B2u: goto L_802F7B2;
    case 0x802F7B4u: goto L_802F7B4;
    case 0x802F7B6u: goto L_802F7B6;
    case 0x802F7B8u: goto L_802F7B8;
    case 0x802F7BAu: goto L_802F7BA;
    case 0x802F7BCu: goto L_802F7BC;
    case 0x802F7BEu: goto L_802F7BE;
    case 0x802F7C0u: goto L_802F7C0;
    case 0x802F7C2u: goto L_802F7C2;
    case 0x802F7C4u: goto L_802F7C4;
    case 0x802F7C6u: goto L_802F7C6;
    case 0x802F7C8u: goto L_802F7C8;
    case 0x802F7CAu: goto L_802F7CA;
    case 0x802F7CCu: goto L_802F7CC;
    case 0x802F7CEu: goto L_802F7CE;
    case 0x802F7D0u: goto L_802F7D0;
    case 0x802F7D2u: goto L_802F7D2;
    case 0x802F7D4u: goto L_802F7D4;
    case 0x802F7D6u: goto L_802F7D6;
    case 0x802F7D8u: goto L_802F7D8;
    case 0x802F7DAu: goto L_802F7DA;
    case 0x802F7DCu: goto L_802F7DC;
    case 0x802F7DEu: goto L_802F7DE;
    case 0x802F7E0u: goto L_802F7E0;
    case 0x802F7E2u: goto L_802F7E2;
    case 0x802F7E4u: goto L_802F7E4;
    case 0x802F7E6u: goto L_802F7E6;
    case 0x802F7E8u: goto L_802F7E8;
    case 0x802F7EAu: goto L_802F7EA;
    case 0x802F7ECu: goto L_802F7EC;
    case 0x802F7EEu: goto L_802F7EE;
    case 0x802F7F0u: goto L_802F7F0;
    case 0x802F7F2u: goto L_802F7F2;
    case 0x802F7F4u: goto L_802F7F4;
    case 0x802F7F6u: goto L_802F7F6;
    case 0x802F7F8u: goto L_802F7F8;
    case 0x802F7FAu: goto L_802F7FA;
    case 0x802F7FCu: goto L_802F7FC;
    case 0x802F7FEu: goto L_802F7FE;
    case 0x802F800u: goto L_802F800;
    case 0x802F802u: goto L_802F802;
    case 0x802F804u: goto L_802F804;
    default: goto bad;
    }
L_802F72C: cyc -= 2; { r13 -= 12; u32 ea = r13 & ~3u; w32(ea, r4); ea += 4; w32(ea, r5); ea += 4; w32(ea, r14); ea += 4; }
L_802F72E: cyc -= 2; ADDS(r4, r0, 0x0u);
L_802F730: cyc -= 2; r14 = 0x802F734u;
L_802F732: cyc -= 2; { u32 t = r14 + 724; r14 = 0x802F735u; pc = t & ~1u; goto out; }
L_802F734: cyc -= 2; ADDS(r0, r4, 0x0u);
L_802F736: cyc -= 2; r14 = 0x802F73Au;
L_802F738: cyc -= 2; { u32 t = r14 + 526; r14 = 0x802F73Bu; pc = t & ~1u; goto out; }
L_802F73A: cyc -= 2; r5 = ldr32(r4 + 80);
L_802F73C: cyc -= 2; ADDS(r0, r4, 0x0u);
L_802F73E: cyc -= 2; ADDS(r0, r0, 0x81u);
L_802F740: cyc -= 2; r0 = rd8(r0 + 0);
L_802F742: cyc -= 2; CMP(r0, 0x0u);
L_802F744: cyc -= 2; if (!fz) goto L_802F7EE;
L_802F746: cyc -= 2; ADDS(r2, r4, 0x0u);
L_802F748: cyc -= 2; ADDS(r2, r2, 0x82u);
L_802F74A: cyc -= 2; r1 = rd8(r2 + 0);
L_802F74C: cyc -= 2; CMP(r1, 0x1u);
L_802F74E: cyc -= 2; if (fz) goto L_802F76A;
L_802F750: cyc -= 2; CMP(r1, 0x1u);
L_802F752: cyc -= 2; if (!fz && fn == fv) goto L_802F75A;
L_802F754: cyc -= 2; CMP(r1, 0x0u);
L_802F756: cyc -= 2; if (fz) goto L_802F760;
L_802F758: cyc -= 2; goto L_802F804;
L_802F75A: cyc -= 2; CMP(r1, 0x2u);
L_802F75C: cyc -= 2; if (fz) goto L_802F798;
L_802F75E: cyc -= 2; goto L_802F804;
L_802F760: cyc -= 2; r0 = 0x1u; NZ(r0);
L_802F762: cyc -= 2; w8(r2 + 0, r0);
L_802F764: cyc -= 2; r0 = 0x40u; NZ(r0);
L_802F766: cyc -= 2; w8(r4 + 14, r0);
L_802F768: cyc -= 2; goto L_802F804;
L_802F76A: cyc -= 2; r0 = rd8(r4 + 14);
L_802F76C: cyc -= 2; SUBS(r0, r0, 0x1u);
L_802F76E: cyc -= 2; w8(r4 + 14, r0);
L_802F770: cyc -= 2; { u32 v = r0; fc = (v >> 8) & 1; r0 = v << 24; NZ(r0); }
L_802F772: cyc -= 2; CMP(r0, 0x0u);
L_802F774: cyc -= 2; if (!fz) goto L_802F804;
L_802F776: cyc -= 2; r0 = rd8(r2 + 0);
L_802F778: cyc -= 2; ADDS(r0, r0, 0x1u);
L_802F77A: cyc -= 2; w8(r2 + 0, r0);
L_802F77C: cyc -= 2; r0 = 0x28u; NZ(r0);
L_802F77E: cyc -= 2; w8(r4 + 14, r0);
L_802F780: cyc -= 2; r2 = 0x1u; NZ(r2);
L_802F782: cyc -= 2; w8(r5 + 14, r1);
L_802F784: cyc -= 2; r1 = rd8(r5 + 24);
L_802F786: cyc -= 2; SUBS(r0, r0, 0x2Cu);
L_802F788: cyc -= 2; r0 &= r1; NZ(r0);
L_802F78A: cyc -= 2; r0 |= r2; NZ(r0);
L_802F78C: cyc -= 2; w8(r5 + 24, r0);
L_802F78E: cyc -= 2; r1 = rd8(r4 + 20);
L_802F790: cyc -= 2; { u32 v = r1; fc = (v >> 0) & 1; r1 = v >> 1; NZ(r1); }
L_802F792: cyc -= 2; r0 = 0x4u; NZ(r0);
L_802F794: cyc -= 2; r1 |= r0; NZ(r1);
L_802F796: cyc -= 2; goto L_802F7C4;
L_802F798: cyc -= 2; r0 = rd8(r4 + 14);
L_802F79A: cyc -= 2; SUBS(r1, r0, 0x1u);
L_802F79C: cyc -= 2; w8(r4 + 14, r1);
L_802F79E: cyc -= 2; { u32 v = r1; fc = (v >> 8) & 1; r0 = v << 24; NZ(r0); }
L_802F7A0: cyc -= 2; CMP(r0, 0x0u);
L_802F7A2: cyc -= 2; if (!fz) goto L_802F7CC;
L_802F7A4: cyc -= 2; r0 = rd8(r2 + 0);
L_802F7A6: cyc -= 2; ADDS(r0, r0, 0x1u);
L_802F7A8: cyc -= 2; w8(r2 + 0, r0);
L_802F7AA: cyc -= 2; r14 = 0x80007AEu;
L_802F7AC: cyc -= 2; { u32 t = r14 + 1770; r14 = 0x802F7AFu; pc = t & ~1u; goto out; }
L_802F7AE: cyc -= 2; r1 = 0x1Fu; NZ(r1);
L_802F7B0: cyc -= 2; r0 &= r1; NZ(r0);
L_802F7B2: cyc -= 2; ADDS(r0, r0, 0x30u);
L_802F7B4: cyc -= 2; w8(r4 + 14, r0);
L_802F7B6: cyc -= 2; r1 = rd8(r5 + 24);
L_802F7B8: cyc -= 2; r0 = 0x4u; NZ(r0);
L_802F7BA: cyc -= 2; SUBS(r0, 0u, r0);
L_802F7BC: cyc -= 2; r0 &= r1; NZ(r0);
L_802F7BE: cyc -= 2; w8(r5 + 24, r0);
L_802F7C0: cyc -= 2; r1 = rd8(r4 + 20);
L_802F7C2: cyc -= 2; { u32 v = r1; fc = (v >> 0) & 1; r1 = v >> 1; NZ(r1); }
L_802F7C4: cyc -= 2; ADDS(r0, r4, 0x0u);
L_802F7C6: cyc -= 2; r14 = 0x80037CAu;
L_802F7C8: cyc -= 2; { u32 t = r14 + 2862; r14 = 0x802F7CBu; pc = t & ~1u; goto out; }
L_802F7CA: cyc -= 2; goto L_802F804;
L_802F7CC: cyc -= 2; { u32 v = r1; fc = (v >> 8) & 1; r0 = v << 24; NZ(r0); }
L_802F7CE: cyc -= 2; { u32 v = r0; fc = (v >> 23) & 1; r0 = v >> 24; NZ(r0); }
L_802F7D0: cyc -= 2; CMP(r0, 0x8u);
L_802F7D2: cyc -= 2; if (!fz) goto L_802F804;
L_802F7D4: cyc -= 2; ADDS(r0, r4, 0x0u);
L_802F7D6: cyc -= 2; r1 = 0x7u; NZ(r1);
L_802F7D8: cyc -= 2; r2 = 0x1u; NZ(r2);
L_802F7DA: cyc -= 2; r14 = 0x80497DEu;
L_802F7DC: cyc -= 2; { u32 t = r14 + 3786; r14 = 0x802F7DFu; pc = t & ~1u; goto out; }
L_802F7DE: cyc -= 2; ADDS(r5, r0, 0x0u);
L_802F7E0: cyc -= 2; CMP(r5, 0x0u);
L_802F7E2: cyc -= 2; if (fz) goto L_802F804;
L_802F7E4: cyc -= 2; r1 = rd8(r4 + 21);
L_802F7E6: cyc -= 2; r0 = 0x18u; NZ(r0);
L_802F7E8: cyc -= 2; r0 &= r1; NZ(r0);
L_802F7EA: cyc -= 2; w8(r5 + 21, r0);
L_802F7EC: cyc -= 2; goto L_802F804;
L_802F7EE: cyc -= 2; ADDS(r1, r4, 0x0u);
L_802F7F0: cyc -= 2; ADDS(r1, r1, 0x82u);
L_802F7F2: cyc -= 2; r0 = rd8(r1 + 0);
L_802F7F4: cyc -= 2; CMP(r0, 0x0u);
L_802F7F6: cyc -= 2; if (fz) goto L_802F804;
L_802F7F8: cyc -= 2; r0 = 0x0u; NZ(r0);
L_802F7FA: cyc -= 2; w8(r1 + 0, r0);
L_802F7FC: cyc -= 2; r1 = rd8(r5 + 24);
L_802F7FE: cyc -= 2; SUBS(r0, r0, 0x4u);
L_802F800: cyc -= 2; r0 &= r1; NZ(r0);
L_802F802: cyc -= 2; w8(r5 + 24, r0);
L_802F804: cyc -= 2; { u32 ea = r13 & ~3u; r4 = rd32(ea); ea += 4; r5 = rd32(ea); ea += 4; pc = rd32(ea) & ~1u; ea += 4; r13 = ea; goto out; }
    pc = 0x802F806u; goto out;
bad:
    cpu_fatal("entrada desconocida", pc);
out:
    SAVE(); G.pc = pc; G.cyc = cyc;
}

void rec_1382(void)
{
    REGS();
    switch (pc) {
    case 0x802F808u: goto L_802F808;
    case 0x802F80Au: goto L_802F80A;
    case 0x802F80Cu: goto L_802F80C;
    case 0x802F80Eu: goto L_802F80E;
    case 0x802F810u: goto L_802F810;
    case 0x802F812u: goto L_802F812;
    case 0x802F814u: goto L_802F814;
    case 0x802F816u: goto L_802F816;
    case 0x802F818u: goto L_802F818;
    case 0x802F81Au: goto L_802F81A;
    case 0x802F81Cu: goto L_802F81C;
    case 0x802F81Eu: goto L_802F81E;
    case 0x802F820u: goto L_802F820;
    case 0x802F822u: goto L_802F822;
    case 0x802F824u: goto L_802F824;
    case 0x802F826u: goto L_802F826;
    case 0x802F828u: goto L_802F828;
    case 0x802F82Au: goto L_802F82A;
    case 0x802F82Cu: goto L_802F82C;
    case 0x802F82Eu: goto L_802F82E;
    case 0x802F830u: goto L_802F830;
    case 0x802F832u: goto L_802F832;
    case 0x802F834u: goto L_802F834;
    case 0x802F836u: goto L_802F836;
    case 0x802F838u: goto L_802F838;
    case 0x802F83Au: goto L_802F83A;
    case 0x802F83Cu: goto L_802F83C;
    case 0x802F83Eu: goto L_802F83E;
    case 0x802F840u: goto L_802F840;
    case 0x802F842u: goto L_802F842;
    case 0x802F844u: goto L_802F844;
    case 0x802F846u: goto L_802F846;
    case 0x802F848u: goto L_802F848;
    case 0x802F84Au: goto L_802F84A;
    case 0x802F84Cu: goto L_802F84C;
    case 0x802F84Eu: goto L_802F84E;
    case 0x802F850u: goto L_802F850;
    case 0x802F852u: goto L_802F852;
    case 0x802F854u: goto L_802F854;
    case 0x802F856u: goto L_802F856;
    case 0x802F858u: goto L_802F858;
    case 0x802F85Au: goto L_802F85A;
    default: goto bad;
    }
L_802F808: cyc -= 2; { r13 -= 16; u32 ea = r13 & ~3u; w32(ea, r4); ea += 4; w32(ea, r5); ea += 4; w32(ea, r6); ea += 4; w32(ea, r14); ea += 4; }
L_802F80A: cyc -= 2; ADDS(r4, r0, 0x0u);
L_802F80C: cyc -= 2; r1 = 0x3u; NZ(r1);
L_802F80E: cyc -= 2; r14 = 0x8049812u;
L_802F810: cyc -= 2; { u32 t = r14 + 1166; r14 = 0x802F813u; pc = t & ~1u; goto out; }
L_802F812: cyc -= 2; ADDS(r0, r0, 0x4u);
L_802F814: cyc -= 2; r1 = 0x18u; NZ(r1);
L_802F816: cyc -= 2; r0 &= r1; NZ(r0);
L_802F818: cyc -= 2; w8(r4 + 21, r0);
L_802F81A: cyc -= 2; r0 = 0x2Eu; NZ(r0);
L_802F81C: cyc -= 2; r1 = ldrsh(r4 + r0);
L_802F81E: cyc -= 2; r2 = 0x3000BF0u;
L_802F820: cyc -= 2; r0 = ldr16(r2 + 6);
L_802F822: cyc -= 2; SUBS(r1, r1, r0);
L_802F824: cyc -= 2; { u32 v = r1; fc = (v >> 3) & 1; r1 = (u32)((s32)v >> 4); NZ(r1); }
L_802F826: cyc -= 2; r3 = 0x3Fu; NZ(r3);
L_802F828: cyc -= 2; r1 &= r3; NZ(r1);
L_802F82A: cyc -= 2; r5 = 0x32u; NZ(r5);
L_802F82C: cyc -= 2; r0 = ldrsh(r4 + r5);
L_802F82E: cyc -= 2; r2 = ldr16(r2 + 8);
L_802F830: cyc -= 2; SUBS(r0, r0, r2);
L_802F832: cyc -= 2; { u32 v = r0; fc = (v >> 3) & 1; r0 = (u32)((s32)v >> 4); NZ(r0); }
L_802F834: cyc -= 2; r0 &= r3; NZ(r0);
L_802F836: cyc -= 2; { u32 v = r0; fc = (v >> 26) & 1; r0 = v << 6; NZ(r0); }
L_802F838: cyc -= 2; r1 |= r0; NZ(r1);
L_802F83A: cyc -= 2; ADDS(r5, r4, 0x0u);
L_802F83C: cyc -= 2; ADDS(r5, r5, 0x84u);
L_802F83E: cyc -= 2; w16(r5 + 0, r1);
L_802F840: cyc -= 2; r0 = ldr16(r5 + 0);
L_802F842: cyc -= 2; ADDS(r6, r4, 0x0u);
L_802F844: cyc -= 2; ADDS(r6, r6, 0x38u);
L_802F846: cyc -= 2; r1 = rd8(r6 + 0);
L_802F848: cyc -= 2; r14 = 0x7FFF84Cu;
L_802F84A: cyc -= 2; { u32 t = r14 + 2518; r14 = 0x802F84Du; pc = t & ~1u; goto out; }
L_802F84C: cyc -= 2; ADDS(r4, r4, 0x86u);
L_802F84E: cyc -= 2; w16(r4 + 0, r0);
L_802F850: cyc -= 2; r0 = 0x4071u;
L_802F852: cyc -= 2; r1 = ldr16(r5 + 0);
L_802F854: cyc -= 2; r2 = rd8(r6 + 0);
L_802F856: cyc -= 2; r14 = 0x7FFF85Au;
L_802F858: cyc -= 2; { u32 t = r14 + 2380; r14 = 0x802F85Bu; pc = t & ~1u; goto out; }
L_802F85A: cyc -= 2; { u32 ea = r13 & ~3u; r4 = rd32(ea); ea += 4; r5 = rd32(ea); ea += 4; r6 = rd32(ea); ea += 4; pc = rd32(ea) & ~1u; ea += 4; r13 = ea; goto out; }
    pc = 0x802F85Cu; goto out;
bad:
    cpu_fatal("entrada desconocida", pc);
out:
    SAVE(); G.pc = pc; G.cyc = cyc;
}

void rec_1383(void)
{
    REGS();
    switch (pc) {
    case 0x802F864u: goto L_802F864;
    case 0x802F866u: goto L_802F866;
    case 0x802F868u: goto L_802F868;
    case 0x802F86Au: goto L_802F86A;
    case 0x802F86Cu: goto L_802F86C;
    case 0x802F86Eu: goto L_802F86E;
    case 0x802F870u: goto L_802F870;
    case 0x802F872u: goto L_802F872;
    case 0x802F874u: goto L_802F874;
    case 0x802F876u: goto L_802F876;
    case 0x802F878u: goto L_802F878;
    case 0x802F87Au: goto L_802F87A;
    case 0x802F87Cu: goto L_802F87C;
    case 0x802F87Eu: goto L_802F87E;
    case 0x802F880u: goto L_802F880;
    case 0x802F882u: goto L_802F882;
    case 0x802F884u: goto L_802F884;
    case 0x802F886u: goto L_802F886;
    case 0x802F888u: goto L_802F888;
    case 0x802F88Au: goto L_802F88A;
    case 0x802F88Cu: goto L_802F88C;
    case 0x802F88Eu: goto L_802F88E;
    case 0x802F890u: goto L_802F890;
    case 0x802F892u: goto L_802F892;
    case 0x802F894u: goto L_802F894;
    case 0x802F896u: goto L_802F896;
    case 0x802F898u: goto L_802F898;
    case 0x802F89Au: goto L_802F89A;
    case 0x802F89Cu: goto L_802F89C;
    case 0x802F89Eu: goto L_802F89E;
    case 0x802F8A0u: goto L_802F8A0;
    case 0x802F8A2u: goto L_802F8A2;
    case 0x802F8A4u: goto L_802F8A4;
    case 0x802F8A6u: goto L_802F8A6;
    case 0x802F8A8u: goto L_802F8A8;
    case 0x802F8AAu: goto L_802F8AA;
    case 0x802F8ACu: goto L_802F8AC;
    case 0x802F8AEu: goto L_802F8AE;
    case 0x802F8B0u: goto L_802F8B0;
    case 0x802F8B2u: goto L_802F8B2;
    case 0x802F8B4u: goto L_802F8B4;
    case 0x802F8B6u: goto L_802F8B6;
    case 0x802F8B8u: goto L_802F8B8;
    case 0x802F8BAu: goto L_802F8BA;
    case 0x802F8BCu: goto L_802F8BC;
    case 0x802F8BEu: goto L_802F8BE;
    case 0x802F8C0u: goto L_802F8C0;
    case 0x802F8C2u: goto L_802F8C2;
    case 0x802F8C4u: goto L_802F8C4;
    case 0x802F8C6u: goto L_802F8C6;
    case 0x802F8C8u: goto L_802F8C8;
    case 0x802F8CAu: goto L_802F8CA;
    case 0x802F8CCu: goto L_802F8CC;
    case 0x802F8CEu: goto L_802F8CE;
    case 0x802F8D0u: goto L_802F8D0;
    case 0x802F8D2u: goto L_802F8D2;
    case 0x802F8D4u: goto L_802F8D4;
    case 0x802F8D6u: goto L_802F8D6;
    case 0x802F8D8u: goto L_802F8D8;
    case 0x802F8DAu: goto L_802F8DA;
    case 0x802F8DCu: goto L_802F8DC;
    case 0x802F8DEu: goto L_802F8DE;
    case 0x802F8E0u: goto L_802F8E0;
    case 0x802F8E2u: goto L_802F8E2;
    case 0x802F8E4u: goto L_802F8E4;
    case 0x802F8E6u: goto L_802F8E6;
    case 0x802F8E8u: goto L_802F8E8;
    case 0x802F8EAu: goto L_802F8EA;
    case 0x802F8ECu: goto L_802F8EC;
    case 0x802F8EEu: goto L_802F8EE;
    case 0x802F8F0u: goto L_802F8F0;
    case 0x802F8F2u: goto L_802F8F2;
    case 0x802F8F4u: goto L_802F8F4;
    case 0x802F8F6u: goto L_802F8F6;
    case 0x802F8F8u: goto L_802F8F8;
    case 0x802F8FAu: goto L_802F8FA;
    case 0x802F8FCu: goto L_802F8FC;
    case 0x802F8FEu: goto L_802F8FE;
    case 0x802F900u: goto L_802F900;
    case 0x802F902u: goto L_802F902;
    case 0x802F904u: goto L_802F904;
    case 0x802F906u: goto L_802F906;
    case 0x802F908u: goto L_802F908;
    case 0x802F90Au: goto L_802F90A;
    case 0x802F90Cu: goto L_802F90C;
    case 0x802F90Eu: goto L_802F90E;
    case 0x802F910u: goto L_802F910;
    case 0x802F912u: goto L_802F912;
    case 0x802F914u: goto L_802F914;
    case 0x802F916u: goto L_802F916;
    case 0x802F918u: goto L_802F918;
    case 0x802F91Au: goto L_802F91A;
    case 0x802F91Cu: goto L_802F91C;
    case 0x802F91Eu: goto L_802F91E;
    case 0x802F920u: goto L_802F920;
    case 0x802F922u: goto L_802F922;
    case 0x802F924u: goto L_802F924;
    case 0x802F926u: goto L_802F926;
    case 0x802F928u: goto L_802F928;
    case 0x802F92Au: goto L_802F92A;
    case 0x802F92Cu: goto L_802F92C;
    case 0x802F92Eu: goto L_802F92E;
    case 0x802F930u: goto L_802F930;
    case 0x802F932u: goto L_802F932;
    case 0x802F934u: goto L_802F934;
    case 0x802F936u: goto L_802F936;
    case 0x802F938u: goto L_802F938;
    default: goto bad;
    }
L_802F864: cyc -= 2; { r13 -= 20; u32 ea = r13 & ~3u; w32(ea, r4); ea += 4; w32(ea, r5); ea += 4; w32(ea, r6); ea += 4; w32(ea, r7); ea += 4; w32(ea, r14); ea += 4; }
L_802F866: cyc -= 2; r7 = r10;
L_802F868: cyc -= 2; r6 = r9;
L_802F86A: cyc -= 2; r5 = r8_;
L_802F86C: cyc -= 2; { r13 -= 12; u32 ea = r13 & ~3u; w32(ea, r5); ea += 4; w32(ea, r6); ea += 4; w32(ea, r7); ea += 4; }
L_802F86E: cyc -= 2; r13 -= 20;
L_802F870: cyc -= 2; ADDS(r7, r0, 0x0u);
L_802F872: cyc -= 2; r0 = rd8(r7 + 11);
L_802F874: cyc -= 2; CMP(r0, 0x0u);
L_802F876: cyc -= 2; if (!fz) goto L_802F92E;
L_802F878: cyc -= 2; r0 = 0x1u; NZ(r0);
L_802F87A: cyc -= 2; w32(r13 + 0, r0);
L_802F87C: cyc -= 2; ADDS(r1, r7, 0x0u);
L_802F87E: cyc -= 2; ADDS(r1, r1, 0x70u);
L_802F880: cyc -= 2; w32(r13 + 12, r1);
L_802F882: cyc -= 2; ADDS(r2, r7, 0x0u);
L_802F884: cyc -= 2; ADDS(r2, r2, 0x6Eu);
L_802F886: cyc -= 2; w32(r13 + 4, r2);
L_802F888: cyc -= 2; ADDS(r0, r7, 0x0u);
L_802F88A: cyc -= 2; ADDS(r0, r0, 0x72u);
L_802F88C: cyc -= 2; w32(r13 + 16, r0);
L_802F88E: cyc -= 2; SUBS(r1, r1, 0x1u);
L_802F890: cyc -= 2; w32(r13 + 8, r1);
L_802F892: cyc -= 2; r2 = 0x38u; NZ(r2);
L_802F894: cyc -= 2; ADDS(r2, r2, r7);
L_802F896: cyc -= 2; r8_ = r2;
L_802F898: cyc -= 2; r0 = 0x8u; NZ(r0);
L_802F89A: cyc -= 2; r10 = r0;
L_802F89C: cyc -= 2; r1 = 0x3000BF0u;
L_802F89E: cyc -= 2; r9 = r1;
L_802F8A0: cyc -= 2; r14 = 0x80008A4u;
L_802F8A2: cyc -= 2; { u32 t = r14 + 1524; r14 = 0x802F8A5u; pc = t & ~1u; goto out; }
L_802F8A4: cyc -= 2; ADDS(r4, r0, 0x0u);
L_802F8A6: cyc -= 2; r2 = ldr32(r13 + 12);
L_802F8A8: cyc -= 2; r5 = ldr16(r2 + 0);
L_802F8AA: cyc -= 2; r1 = 0x7FF0u;
L_802F8AC: cyc -= 2; r0 &= r1; NZ(r0);
L_802F8AE: cyc -= 2; r2 = ldr32(r13 + 4);
L_802F8B0: cyc -= 2; r1 = rd8(r2 + 0);
L_802F8B2: cyc -= 2; { u32 v = r1; fc = (v >> 29) & 1; r1 = v << 3; NZ(r1); }
L_802F8B4: cyc -= 2; r14 = 0x80008B8u;
L_802F8B6: cyc -= 2; { u32 t = r14 + 1656; r14 = 0x802F8B9u; pc = t & ~1u; goto out; }
L_802F8B8: cyc -= 2; ADDS(r6, r5, r0);
L_802F8BA: cyc -= 2; r0 = r10;
L_802F8BC: cyc -= 2; r6 |= r0; NZ(r6);
L_802F8BE: cyc -= 2; { u32 v = r4; fc = (v >> 15) & 1; r4 = v >> 16; NZ(r4); }
L_802F8C0: cyc -= 2; r1 = ldr32(r13 + 16);
L_802F8C2: cyc -= 2; r5 = ldr16(r1 + 0);
L_802F8C4: cyc -= 2; r2 = 0x7FF0u;
L_802F8C6: cyc -= 2; r4 &= r2; NZ(r4);
L_802F8C8: cyc -= 2; r0 = ldr32(r13 + 8);
L_802F8CA: cyc -= 2; r1 = rd8(r0 + 0);
L_802F8CC: cyc -= 2; { u32 v = r1; fc = (v >> 29) & 1; r1 = v << 3; NZ(r1); }
L_802F8CE: cyc -= 2; ADDS(r0, r4, 0x0u);
L_802F8D0: cyc -= 2; r14 = 0x80008D4u;
L_802F8D2: cyc -= 2; { u32 t = r14 + 1628; r14 = 0x802F8D5u; pc = t & ~1u; goto out; }
L_802F8D4: cyc -= 2; ADDS(r5, r5, r0);
L_802F8D6: cyc -= 2; r1 = r10;
L_802F8D8: cyc -= 2; r5 |= r1; NZ(r5);
L_802F8DA: cyc -= 2; r2 = r9;
L_802F8DC: cyc -= 2; r0 = ldr16(r2 + 6);
L_802F8DE: cyc -= 2; SUBS(r0, r6, r0);
L_802F8E0: cyc -= 2; { u32 v = r0; fc = (v >> 3) & 1; r4 = v >> 4; NZ(r4); }
L_802F8E2: cyc -= 2; r1 = 0x3Fu; NZ(r1);
L_802F8E4: cyc -= 2; r4 &= r1; NZ(r4);
L_802F8E6: cyc -= 2; r0 = ldr16(r2 + 8);
L_802F8E8: cyc -= 2; SUBS(r0, r5, r0);
L_802F8EA: cyc -= 2; { u32 v = r0; fc = (v >> 3) & 1; r0 = v >> 4; NZ(r0); }
L_802F8EC: cyc -= 2; r0 &= r1; NZ(r0);
L_802F8EE: cyc -= 2; { u32 v = r0; fc = (v >> 26) & 1; r0 = v << 6; NZ(r0); }
L_802F8F0: cyc -= 2; r4 |= r0; NZ(r4);
L_802F8F2: cyc -= 2; r0 = r8_;
L_802F8F4: cyc -= 2; r1 = rd8(r0 + 0);
L_802F8F6: cyc -= 2; ADDS(r0, r4, 0x0u);
L_802F8F8: cyc -= 2; r14 = 0x7FFF8FCu;
L_802F8FA: cyc -= 2; { u32 t = r14 + 2604; r14 = 0x802F8FDu; pc = t & ~1u; goto out; }
L_802F8FC: cyc -= 2; CMP(r0, 0x0u);
L_802F8FE: cyc -= 2; if (!fz) goto L_802F922;
L_802F900: cyc -= 2; r2 = r8_;
L_802F902: cyc -= 2; r1 = rd8(r2 + 0);
L_802F904: cyc -= 2; ADDS(r0, r4, 0x0u);
L_802F906: cyc -= 2; r14 = 0x7FFF90Au;
L_802F908: cyc -= 2; { u32 t = r14 + 2328; r14 = 0x802F90Bu; pc = t & ~1u; goto out; }
L_802F90A: cyc -= 2; r1 = 0x4071u;
L_802F90C: cyc -= 2; CMP(r0, r1);
L_802F90E: cyc -= 2; if (fz) goto L_802F922;
L_802F910: cyc -= 2; w16(r7 + 46, r6);
L_802F912: cyc -= 2; w16(r7 + 50, r5);
L_802F914: cyc -= 2; ADDS(r0, r7, 0x0u);
L_802F916: cyc -= 2; r14 = 0x804991Au;
L_802F918: cyc -= 2; { u32 t = r14 + 930; r14 = 0x802F91Bu; pc = t & ~1u; goto out; }
L_802F91A: cyc -= 2; CMP(r0, 0x0u);
L_802F91C: cyc -= 2; if (fz) goto L_802F922;
L_802F91E: cyc -= 2; r0 = 0x0u; NZ(r0);
L_802F920: cyc -= 2; w32(r13 + 0, r0);
L_802F922: cyc -= 2; r1 = ldr32(r13 + 0);
L_802F924: cyc -= 2; CMP(r1, 0x0u);
L_802F926: cyc -= 2; if (!fz) { if (cyc <= 0) { pc = 0x802F8A0u; goto out; } goto L_802F8A0; }
L_802F928: cyc -= 2; ADDS(r0, r7, 0x0u);
L_802F92A: cyc -= 2; r14 = 0x802E92Eu;
L_802F92C: cyc -= 2; { u32 t = r14 + 3802; r14 = 0x802F92Fu; pc = t & ~1u; goto out; }
L_802F92E: cyc -= 2; r13 += 20;
L_802F930: cyc -= 2; { u32 ea = r13 & ~3u; r3 = rd32(ea); ea += 4; r4 = rd32(ea); ea += 4; r5 = rd32(ea); ea += 4; r13 = ea; }
L_802F932: cyc -= 2; r8_ = r3;
L_802F934: cyc -= 2; r9 = r4;
L_802F936: cyc -= 2; r10 = r5;
L_802F938: cyc -= 2; { u32 ea = r13 & ~3u; r4 = rd32(ea); ea += 4; r5 = rd32(ea); ea += 4; r6 = rd32(ea); ea += 4; r7 = rd32(ea); ea += 4; pc = rd32(ea) & ~1u; ea += 4; r13 = ea; goto out; }
    pc = 0x802F93Au; goto out;
bad:
    cpu_fatal("entrada desconocida", pc);
out:
    SAVE(); G.pc = pc; G.cyc = cyc;
}

void rec_1384(void)
{
    REGS();
    switch (pc) {
    case 0x802F948u: goto L_802F948;
    case 0x802F94Au: goto L_802F94A;
    case 0x802F94Cu: goto L_802F94C;
    case 0x802F94Eu: goto L_802F94E;
    case 0x802F950u: goto L_802F950;
    case 0x802F952u: goto L_802F952;
    case 0x802F954u: goto L_802F954;
    case 0x802F956u: goto L_802F956;
    case 0x802F958u: goto L_802F958;
    case 0x802F95Au: goto L_802F95A;
    case 0x802F95Cu: goto L_802F95C;
    case 0x802F95Eu: goto L_802F95E;
    case 0x802F960u: goto L_802F960;
    case 0x802F962u: goto L_802F962;
    case 0x802F964u: goto L_802F964;
    case 0x802F966u: goto L_802F966;
    case 0x802F968u: goto L_802F968;
    case 0x802F96Au: goto L_802F96A;
    case 0x802F96Cu: goto L_802F96C;
    case 0x802F96Eu: goto L_802F96E;
    case 0x802F970u: goto L_802F970;
    case 0x802F972u: goto L_802F972;
    case 0x802F974u: goto L_802F974;
    case 0x802F976u: goto L_802F976;
    case 0x802F978u: goto L_802F978;
    case 0x802F97Au: goto L_802F97A;
    case 0x802F97Cu: goto L_802F97C;
    case 0x802F97Eu: goto L_802F97E;
    case 0x802F980u: goto L_802F980;
    case 0x802F982u: goto L_802F982;
    case 0x802F984u: goto L_802F984;
    case 0x802F986u: goto L_802F986;
    case 0x802F988u: goto L_802F988;
    case 0x802F98Au: goto L_802F98A;
    case 0x802F98Cu: goto L_802F98C;
    case 0x802F98Eu: goto L_802F98E;
    case 0x802F990u: goto L_802F990;
    case 0x802F992u: goto L_802F992;
    case 0x802F994u: goto L_802F994;
    case 0x802F996u: goto L_802F996;
    case 0x802F998u: goto L_802F998;
    case 0x802F99Au: goto L_802F99A;
    case 0x802F99Cu: goto L_802F99C;
    case 0x802F99Eu: goto L_802F99E;
    case 0x802F9A0u: goto L_802F9A0;
    case 0x802F9A2u: goto L_802F9A2;
    case 0x802F9A4u: goto L_802F9A4;
    case 0x802F9A6u: goto L_802F9A6;
    case 0x802F9A8u: goto L_802F9A8;
    case 0x802F9AAu: goto L_802F9AA;
    case 0x802F9ACu: goto L_802F9AC;
    case 0x802F9AEu: goto L_802F9AE;
    case 0x802F9B0u: goto L_802F9B0;
    case 0x802F9B2u: goto L_802F9B2;
    case 0x802F9B4u: goto L_802F9B4;
    case 0x802F9B6u: goto L_802F9B6;
    case 0x802F9B8u: goto L_802F9B8;
    case 0x802F9BAu: goto L_802F9BA;
    case 0x802F9BCu: goto L_802F9BC;
    case 0x802F9BEu: goto L_802F9BE;
    case 0x802F9C0u: goto L_802F9C0;
    case 0x802F9C2u: goto L_802F9C2;
    case 0x802F9C4u: goto L_802F9C4;
    default: goto bad;
    }
L_802F948: cyc -= 2; { r13 -= 16; u32 ea = r13 & ~3u; w32(ea, r4); ea += 4; w32(ea, r5); ea += 4; w32(ea, r6); ea += 4; w32(ea, r14); ea += 4; }
L_802F94A: cyc -= 2; ADDS(r4, r0, 0x0u);
L_802F94C: cyc -= 2; r0 = rd8(r4 + 15);
L_802F94E: cyc -= 2; CMP(r0, 0x0u);
L_802F950: cyc -= 2; if (!fz) goto L_802F9C4;
L_802F952: cyc -= 2; ADDS(r5, r4, 0x0u);
L_802F954: cyc -= 2; ADDS(r5, r5, 0x81u);
L_802F956: cyc -= 2; r0 = rd8(r5 + 0);
L_802F958: cyc -= 2; ADDS(r6, r5, 0x0u);
L_802F95A: cyc -= 2; CMP(r0, 0x0u);
L_802F95C: cyc -= 2; if (fz) goto L_802F9A0;
L_802F95E: cyc -= 2; SUBS(r0, r0, 0x1u);
L_802F960: cyc -= 2; w8(r5 + 0, r0);
L_802F962: cyc -= 2; r1 = 0xFFu; NZ(r1);
L_802F964: cyc -= 2; r0 &= r1; NZ(r0);
L_802F966: cyc -= 2; r2 = 0x1u; NZ(r2);
L_802F968: cyc -= 2; r0 &= r2; NZ(r0);
L_802F96A: cyc -= 2; CMP(r0, 0x0u);
L_802F96C: cyc -= 2; if (fz) goto L_802F978;
L_802F96E: cyc -= 2; r1 = rd8(r4 + 24);
L_802F970: cyc -= 2; r0 = 0x4u; NZ(r0);
L_802F972: cyc -= 2; SUBS(r0, 0u, r0);
L_802F974: cyc -= 2; r0 &= r1; NZ(r0);
L_802F976: cyc -= 2; goto L_802F982;
L_802F978: cyc -= 2; r1 = rd8(r4 + 24);
L_802F97A: cyc -= 2; r0 = 0x4u; NZ(r0);
L_802F97C: cyc -= 2; SUBS(r0, 0u, r0);
L_802F97E: cyc -= 2; r0 &= r1; NZ(r0);
L_802F980: cyc -= 2; r0 |= r2; NZ(r0);
L_802F982: cyc -= 2; w8(r4 + 24, r0);
L_802F984: cyc -= 2; r0 = rd8(r4 + 11);
L_802F986: cyc -= 2; CMP(r0, 0x0u);
L_802F988: cyc -= 2; if (fz) goto L_802F9BE;
L_802F98A: cyc -= 2; ADDS(r0, r4, 0x0u);
L_802F98C: cyc -= 2; r14 = 0x806E990u;
L_802F98E: cyc -= 2; { u32 t = r14 + 1868; r14 = 0x802F991u; pc = t & ~1u; goto out; }
L_802F990: cyc -= 2; r0 = rd8(r6 + 0);
L_802F992: cyc -= 2; CMP(r0, 0x0u);
L_802F994: cyc -= 2; if (!fz) goto L_802F9BE;
L_802F996: cyc -= 2; r1 = rd8(r4 + 16);
L_802F998: cyc -= 2; r0 = 0x80u; NZ(r0);
L_802F99A: cyc -= 2; r0 |= r1; NZ(r0);
L_802F99C: cyc -= 2; w8(r4 + 16, r0);
L_802F99E: cyc -= 2; goto L_802F9BE;
L_802F9A0: cyc -= 2; r0 = rd8(r4 + 11);
L_802F9A2: cyc -= 2; CMP(r0, 0x0u);
L_802F9A4: cyc -= 2; if (fz) goto L_802F9BE;
L_802F9A6: cyc -= 2; ADDS(r0, r4, 0x0u);
L_802F9A8: cyc -= 2; r14 = 0x80AD9ACu;
L_802F9AA: cyc -= 2; { u32 t = r14 + 2876; r14 = 0x802F9ADu; pc = t & ~1u; goto out; }
L_802F9AC: cyc -= 2; r0 = ldr16(r4 + 42);
L_802F9AE: cyc -= 2; CMP(r0, 0x0u);
L_802F9B0: cyc -= 2; if (fz) goto L_802F9BE;
L_802F9B2: cyc -= 2; r0 = rd8(r4 + 16);
L_802F9B4: cyc -= 2; r1 = 0x7Fu; NZ(r1);
L_802F9B6: cyc -= 2; r1 &= r0; NZ(r1);
L_802F9B8: cyc -= 2; w8(r4 + 16, r1);
L_802F9BA: cyc -= 2; r0 = 0x28u; NZ(r0);
L_802F9BC: cyc -= 2; w8(r5 + 0, r0);
L_802F9BE: cyc -= 2; ADDS(r0, r4, 0x0u);
L_802F9C0: cyc -= 2; r14 = 0x80039C4u;
L_802F9C2: cyc -= 2; { u32 t = r14 + 2376; r14 = 0x802F9C5u; pc = t & ~1u; goto out; }
L_802F9C4: cyc -= 2; { u32 ea = r13 & ~3u; r4 = rd32(ea); ea += 4; r5 = rd32(ea); ea += 4; r6 = rd32(ea); ea += 4; pc = rd32(ea) & ~1u; ea += 4; r13 = ea; goto out; }
    pc = 0x802F9C6u; goto out;
bad:
    cpu_fatal("entrada desconocida", pc);
out:
    SAVE(); G.pc = pc; G.cyc = cyc;
}

void rec_1385(void)
{
    REGS();
    switch (pc) {
    case 0x802F9C8u: goto L_802F9C8;
    case 0x802F9CAu: goto L_802F9CA;
    case 0x802F9CCu: goto L_802F9CC;
    case 0x802F9CEu: goto L_802F9CE;
    case 0x802F9D0u: goto L_802F9D0;
    case 0x802F9D2u: goto L_802F9D2;
    case 0x802F9D4u: goto L_802F9D4;
    case 0x802F9D6u: goto L_802F9D6;
    case 0x802F9D8u: goto L_802F9D8;
    case 0x802F9DAu: goto L_802F9DA;
    case 0x802F9DCu: goto L_802F9DC;
    case 0x802F9DEu: goto L_802F9DE;
    case 0x802F9E0u: goto L_802F9E0;
    case 0x802F9E2u: goto L_802F9E2;
    case 0x802F9E4u: goto L_802F9E4;
    case 0x802F9E6u: goto L_802F9E6;
    case 0x802F9E8u: goto L_802F9E8;
    case 0x802F9EAu: goto L_802F9EA;
    case 0x802F9ECu: goto L_802F9EC;
    case 0x802F9EEu: goto L_802F9EE;
    case 0x802F9F0u: goto L_802F9F0;
    case 0x802F9F2u: goto L_802F9F2;
    case 0x802F9F4u: goto L_802F9F4;
    case 0x802F9F6u: goto L_802F9F6;
    case 0x802F9F8u: goto L_802F9F8;
    case 0x802F9FAu: goto L_802F9FA;
    case 0x802F9FCu: goto L_802F9FC;
    case 0x802F9FEu: goto L_802F9FE;
    default: goto bad;
    }
L_802F9C8: cyc -= 2; { r13 -= 8; u32 ea = r13 & ~3u; w32(ea, r4); ea += 4; w32(ea, r14); ea += 4; }
L_802F9CA: cyc -= 2; r12 = r0;
L_802F9CC: cyc -= 2; r4 = ldr32(r0 + 84);
L_802F9CE: cyc -= 2; r2 = r12;
L_802F9D0: cyc -= 2; ADDS(r2, r2, 0x80u);
L_802F9D2: cyc -= 2; r0 = rd8(r2 + 0);
L_802F9D4: cyc -= 2; { u32 v = r0; fc = (v >> 30) & 1; r0 = v << 2; NZ(r0); }
L_802F9D6: cyc -= 2; ADDS(r3, r4, r0);
L_802F9D8: cyc -= 2; r1 = ldr16(r3 + 0);
L_802F9DA: cyc -= 2; r0 = 0xFFFFu;
L_802F9DC: cyc -= 2; CMP(r1, r0);
L_802F9DE: cyc -= 2; if (!fz) goto L_802F9E6;
L_802F9E0: cyc -= 2; r0 = 0x0u; NZ(r0);
L_802F9E2: cyc -= 2; w8(r2 + 0, r0);
L_802F9E4: cyc -= 2; ADDS(r3, r4, 0x0u);
L_802F9E6: cyc -= 2; r2 = 0x3000BF0u;
L_802F9E8: cyc -= 2; r0 = ldr16(r3 + 0);
L_802F9EA: cyc -= 2; r1 = ldr16(r2 + 6);
L_802F9EC: cyc -= 2; ADDS(r0, r0, r1);
L_802F9EE: cyc -= 2; r1 = r12;
L_802F9F0: cyc -= 2; ADDS(r1, r1, 0x78u);
L_802F9F2: cyc -= 2; w16(r1 + 0, r0);
L_802F9F4: cyc -= 2; r0 = ldr16(r3 + 2);
L_802F9F6: cyc -= 2; r2 = ldr16(r2 + 8);
L_802F9F8: cyc -= 2; ADDS(r0, r0, r2);
L_802F9FA: cyc -= 2; ADDS(r1, r1, 0x2u);
L_802F9FC: cyc -= 2; w16(r1 + 0, r0);
L_802F9FE: cyc -= 2; { u32 ea = r13 & ~3u; r4 = rd32(ea); ea += 4; pc = rd32(ea) & ~1u; ea += 4; r13 = ea; goto out; }
    pc = 0x802FA00u; goto out;
bad:
    cpu_fatal("entrada desconocida", pc);
out:
    SAVE(); G.pc = pc; G.cyc = cyc;
}

void rec_1386(void)
{
    REGS();
    switch (pc) {
    case 0x802FA08u: goto L_802FA08;
    case 0x802FA0Au: goto L_802FA0A;
    case 0x802FA0Cu: goto L_802FA0C;
    case 0x802FA0Eu: goto L_802FA0E;
    case 0x802FA10u: goto L_802FA10;
    case 0x802FA12u: goto L_802FA12;
    case 0x802FA14u: goto L_802FA14;
    case 0x802FA16u: goto L_802FA16;
    case 0x802FA18u: goto L_802FA18;
    case 0x802FA1Au: goto L_802FA1A;
    case 0x802FA1Cu: goto L_802FA1C;
    case 0x802FA1Eu: goto L_802FA1E;
    case 0x802FA20u: goto L_802FA20;
    case 0x802FA22u: goto L_802FA22;
    case 0x802FA24u: goto L_802FA24;
    case 0x802FA26u: goto L_802FA26;
    case 0x802FA28u: goto L_802FA28;
    case 0x802FA2Au: goto L_802FA2A;
    case 0x802FA2Cu: goto L_802FA2C;
    case 0x802FA2Eu: goto L_802FA2E;
    case 0x802FA30u: goto L_802FA30;
    case 0x802FA32u: goto L_802FA32;
    case 0x802FA34u: goto L_802FA34;
    case 0x802FA36u: goto L_802FA36;
    case 0x802FA38u: goto L_802FA38;
    case 0x802FA3Au: goto L_802FA3A;
    case 0x802FA3Cu: goto L_802FA3C;
    case 0x802FA3Eu: goto L_802FA3E;
    case 0x802FA40u: goto L_802FA40;
    case 0x802FA42u: goto L_802FA42;
    case 0x802FA44u: goto L_802FA44;
    case 0x802FA46u: goto L_802FA46;
    case 0x802FA48u: goto L_802FA48;
    case 0x802FA4Au: goto L_802FA4A;
    case 0x802FA4Cu: goto L_802FA4C;
    case 0x802FA4Eu: goto L_802FA4E;
    case 0x802FA50u: goto L_802FA50;
    case 0x802FA52u: goto L_802FA52;
    case 0x802FA54u: goto L_802FA54;
    case 0x802FA56u: goto L_802FA56;
    case 0x802FA58u: goto L_802FA58;
    case 0x802FA5Au: goto L_802FA5A;
    case 0x802FA5Cu: goto L_802FA5C;
    case 0x802FA5Eu: goto L_802FA5E;
    case 0x802FA60u: goto L_802FA60;
    case 0x802FA62u: goto L_802FA62;
    case 0x802FA64u: goto L_802FA64;
    case 0x802FA66u: goto L_802FA66;
    case 0x802FA68u: goto L_802FA68;
    case 0x802FA6Au: goto L_802FA6A;
    case 0x802FA6Cu: goto L_802FA6C;
    case 0x802FA6Eu: goto L_802FA6E;
    case 0x802FA70u: goto L_802FA70;
    case 0x802FA72u: goto L_802FA72;
    case 0x802FA74u: goto L_802FA74;
    case 0x802FA76u: goto L_802FA76;
    case 0x802FA78u: goto L_802FA78;
    case 0x802FA7Au: goto L_802FA7A;
    case 0x802FA7Cu: goto L_802FA7C;
    case 0x802FA7Eu: goto L_802FA7E;
    case 0x802FA80u: goto L_802FA80;
    case 0x802FA82u: goto L_802FA82;
    case 0x802FA84u: goto L_802FA84;
    case 0x802FA86u: goto L_802FA86;
    case 0x802FA88u: goto L_802FA88;
    case 0x802FA8Au: goto L_802FA8A;
    case 0x802FA8Cu: goto L_802FA8C;
    case 0x802FA8Eu: goto L_802FA8E;
    case 0x802FA90u: goto L_802FA90;
    case 0x802FA92u: goto L_802FA92;
    case 0x802FA94u: goto L_802FA94;
    case 0x802FA96u: goto L_802FA96;
    case 0x802FA98u: goto L_802FA98;
    case 0x802FA9Au: goto L_802FA9A;
    case 0x802FA9Cu: goto L_802FA9C;
    case 0x802FA9Eu: goto L_802FA9E;
    case 0x802FAA0u: goto L_802FAA0;
    case 0x802FAA2u: goto L_802FAA2;
    case 0x802FAA4u: goto L_802FAA4;
    case 0x802FAA6u: goto L_802FAA6;
    case 0x802FAA8u: goto L_802FAA8;
    case 0x802FAAAu: goto L_802FAAA;
    case 0x802FAACu: goto L_802FAAC;
    default: goto bad;
    }
L_802FA08: cyc -= 2; { r13 -= 20; u32 ea = r13 & ~3u; w32(ea, r4); ea += 4; w32(ea, r5); ea += 4; w32(ea, r6); ea += 4; w32(ea, r7); ea += 4; w32(ea, r14); ea += 4; }
L_802FA0A: cyc -= 2; ADDS(r4, r0, 0x0u);
L_802FA0C: cyc -= 2; r7 = 0x0u; NZ(r7);
L_802FA0E: cyc -= 2; ADDS(r5, r4, 0x0u);
L_802FA10: cyc -= 2; ADDS(r5, r5, 0x78u);
L_802FA12: cyc -= 2; r1 = ldr16(r5 + 0);
L_802FA14: cyc -= 2; ADDS(r6, r4, 0x0u);
L_802FA16: cyc -= 2; ADDS(r6, r6, 0x7Au);
L_802FA18: cyc -= 2; r2 = ldr16(r6 + 0);
L_802FA1A: cyc -= 2; r3 = 0x2u; NZ(r3);
L_802FA1C: cyc -= 2; r14 = 0x806EA20u;
L_802FA1E: cyc -= 2; { u32 t = r14 + 3288; r14 = 0x802FA21u; pc = t & ~1u; goto out; }
L_802FA20: cyc -= 2; CMP(r0, 0x0u);
L_802FA22: cyc -= 2; if (fz) goto L_802FA76;
L_802FA24: cyc -= 2; ADDS(r1, r4, 0x0u);
L_802FA26: cyc -= 2; ADDS(r1, r1, 0x80u);
L_802FA28: cyc -= 2; r0 = rd8(r1 + 0);
L_802FA2A: cyc -= 2; ADDS(r0, r0, 0x1u);
L_802FA2C: cyc -= 2; w8(r1 + 0, r0);
L_802FA2E: cyc -= 2; ADDS(r0, r4, 0x0u);
L_802FA30: cyc -= 2; r14 = 0x802EA34u;
L_802FA32: cyc -= 2; { u32 t = r14 + 3988; r14 = 0x802FA35u; pc = t & ~1u; goto out; }
L_802FA34: cyc -= 2; r1 = 0x2Eu; NZ(r1);
L_802FA36: cyc -= 2; r0 = ldrsh(r4 + r1);
L_802FA38: cyc -= 2; r2 = 0x32u; NZ(r2);
L_802FA3A: cyc -= 2; r1 = ldrsh(r4 + r2);
L_802FA3C: cyc -= 2; r2 = ldr16(r5 + 0);
L_802FA3E: cyc -= 2; r3 = ldr16(r6 + 0);
L_802FA40: cyc -= 2; r14 = 0x8003A44u;
L_802FA42: cyc -= 2; { u32 t = r14 + 3112; r14 = 0x802FA45u; pc = t & ~1u; goto out; }
L_802FA44: cyc -= 2; ADDS(r2, r0, 0x0u);
L_802FA46: cyc -= 2; w8(r4 + 21, r2);
L_802FA48: cyc -= 2; ADDS(r0, r2, 0x4u);
L_802FA4A: cyc -= 2; r1 = 0x18u; NZ(r1);
L_802FA4C: cyc -= 2; r0 &= r1; NZ(r0);
L_802FA4E: cyc -= 2; { u32 v = r0; fc = (v >> 1) & 1; r0 = v >> 2; NZ(r0); }
L_802FA50: cyc -= 2; w8(r4 + 20, r0);
L_802FA52: cyc -= 2; r0 = ldr32(r4 + 80);
L_802FA54: cyc -= 2; r0 = rd8(r0 + 24);
L_802FA56: cyc -= 2; { u32 v = r0; fc = (v >> 2) & 1; r0 = v << 30; NZ(r0); }
L_802FA58: cyc -= 2; CMP(r0, 0x0u);
L_802FA5A: cyc -= 2; if (fz) goto L_802FA6A;
L_802FA5C: cyc -= 2; { u32 v = r2; fc = (v >> 2) & 1; r1 = v >> 3; NZ(r1); }
L_802FA5E: cyc -= 2; r0 = 0x4u; NZ(r0);
L_802FA60: cyc -= 2; r1 |= r0; NZ(r1);
L_802FA62: cyc -= 2; ADDS(r0, r4, 0x0u);
L_802FA64: cyc -= 2; r14 = 0x8003A68u;
L_802FA66: cyc -= 2; { u32 t = r14 + 2192; r14 = 0x802FA69u; pc = t & ~1u; goto out; }
L_802FA68: cyc -= 2; goto L_802FA72;
L_802FA6A: cyc -= 2; { u32 v = r2; fc = (v >> 2) & 1; r1 = v >> 3; NZ(r1); }
L_802FA6C: cyc -= 2; ADDS(r0, r4, 0x0u);
L_802FA6E: cyc -= 2; r14 = 0x8003A72u;
L_802FA70: cyc -= 2; { u32 t = r14 + 2182; r14 = 0x802FA73u; pc = t & ~1u; goto out; }
L_802FA72: cyc -= 2; r7 = 0x1u; NZ(r7);
L_802FA74: cyc -= 2; goto L_802FAAA;
L_802FA76: cyc -= 2; r1 = 0x2Eu; NZ(r1);
L_802FA78: cyc -= 2; r0 = ldrsh(r4 + r1);
L_802FA7A: cyc -= 2; r2 = 0x32u; NZ(r2);
L_802FA7C: cyc -= 2; r1 = ldrsh(r4 + r2);
L_802FA7E: cyc -= 2; r2 = ldr16(r5 + 0);
L_802FA80: cyc -= 2; r3 = ldr16(r6 + 0);
L_802FA82: cyc -= 2; r14 = 0x8003A86u;
L_802FA84: cyc -= 2; { u32 t = r14 + 3046; r14 = 0x802FA87u; pc = t & ~1u; goto out; }
L_802FA86: cyc -= 2; ADDS(r2, r0, 0x0u);
L_802FA88: cyc -= 2; ADDS(r0, r4, 0x0u);
L_802FA8A: cyc -= 2; ADDS(r1, r2, 0x0u);
L_802FA8C: cyc -= 2; r14 = 0x8003A90u;
L_802FA8E: cyc -= 2; { u32 t = r14 + 2974; r14 = 0x802FA91u; pc = t & ~1u; goto out; }
L_802FA90: cyc -= 2; r0 = rd8(r4 + 21);
L_802FA92: cyc -= 2; ADDS(r0, r0, 0x4u);
L_802FA94: cyc -= 2; r1 = 0x18u; NZ(r1);
L_802FA96: cyc -= 2; r0 &= r1; NZ(r0);
L_802FA98: cyc -= 2; { u32 v = r0; fc = (v >> 1) & 1; r2 = (u32)((s32)v >> 2); NZ(r2); }
L_802FA9A: cyc -= 2; r0 = rd8(r4 + 20);
L_802FA9C: cyc -= 2; CMP(r2, r0);
L_802FA9E: cyc -= 2; if (fz) goto L_802FAAA;
L_802FAA0: cyc -= 2; w8(r4 + 20, r2);
L_802FAA2: cyc -= 2; { u32 v = r2; fc = (v >> 0) & 1; r1 = v >> 1; NZ(r1); }
L_802FAA4: cyc -= 2; ADDS(r0, r4, 0x0u);
L_802FAA6: cyc -= 2; r14 = 0x8003AAAu;
L_802FAA8: cyc -= 2; { u32 t = r14 + 2126; r14 = 0x802FAABu; pc = t & ~1u; goto out; }
L_802FAAA: cyc -= 2; ADDS(r0, r7, 0x0u);
L_802FAAC: cyc -= 2; { u32 ea = r13 & ~3u; r4 = rd32(ea); ea += 4; r5 = rd32(ea); ea += 4; r6 = rd32(ea); ea += 4; r7 = rd32(ea); ea += 4; pc = rd32(ea) & ~1u; ea += 4; r13 = ea; goto out; }
    pc = 0x802FAAEu; goto out;
bad:
    cpu_fatal("entrada desconocida", pc);
out:
    SAVE(); G.pc = pc; G.cyc = cyc;
}

void rec_1387(void)
{
    REGS();
    switch (pc) {
    case 0x802FAB0u: goto L_802FAB0;
    case 0x802FAB2u: goto L_802FAB2;
    case 0x802FAB4u: goto L_802FAB4;
    case 0x802FAB6u: goto L_802FAB6;
    case 0x802FAB8u: goto L_802FAB8;
    case 0x802FABAu: goto L_802FABA;
    case 0x802FABCu: goto L_802FABC;
    case 0x802FABEu: goto L_802FABE;
    case 0x802FAC0u: goto L_802FAC0;
    case 0x802FAC2u: goto L_802FAC2;
    case 0x802FAC4u: goto L_802FAC4;
    case 0x802FAC6u: goto L_802FAC6;
    case 0x802FAC8u: goto L_802FAC8;
    case 0x802FACAu: goto L_802FACA;
    case 0x802FACCu: goto L_802FACC;
    case 0x802FACEu: goto L_802FACE;
    case 0x802FAD0u: goto L_802FAD0;
    case 0x802FAD2u: goto L_802FAD2;
    case 0x802FAD4u: goto L_802FAD4;
    default: goto bad;
    }
L_802FAB0: cyc -= 2; { r13 -= 12; u32 ea = r13 & ~3u; w32(ea, r4); ea += 4; w32(ea, r5); ea += 4; w32(ea, r14); ea += 4; }
L_802FAB2: cyc -= 2; ADDS(r4, r0, 0x0u);
L_802FAB4: cyc -= 2; r5 = 0x80CD6F0u;
L_802FAB6: cyc -= 2; r14 = 0x8001ABAu;
L_802FAB8: cyc -= 2; { u32 t = r14 + 3466; r14 = 0x802FABBu; pc = t & ~1u; goto out; }
L_802FABA: cyc -= 2; { u32 v = r0; fc = (v >> 30) & 1; r0 = v << 2; NZ(r0); }
L_802FABC: cyc -= 2; ADDS(r0, r0, r5);
L_802FABE: cyc -= 2; r1 = ldr32(r0 + 0);
L_802FAC0: cyc -= 2; ADDS(r0, r4, 0x0u);
L_802FAC2: cyc -= 2; r14 = 0x8000AC6u;
L_802FAC4: cyc -= 2; { u32 t = r14 + 1142; r14 = 0x802FAC7u; pc = t & ~1u; goto out; }
L_802FAC6: cyc -= 2; r3 = 0x10u; NZ(r3);
L_802FAC8: cyc -= 2; SUBS(r3, 0u, r3);
L_802FACA: cyc -= 2; ADDS(r0, r4, 0x0u);
L_802FACC: cyc -= 2; r1 = 0x0u; NZ(r1);
L_802FACE: cyc -= 2; r2 = 0x1u; NZ(r2);
L_802FAD0: cyc -= 2; r14 = 0x8049AD4u;
L_802FAD2: cyc -= 2; { u32 t = r14 + 3060; r14 = 0x802FAD5u; pc = t & ~1u; goto out; }
L_802FAD4: cyc -= 2; { u32 ea = r13 & ~3u; r4 = rd32(ea); ea += 4; r5 = rd32(ea); ea += 4; pc = rd32(ea) & ~1u; ea += 4; r13 = ea; goto out; }
    pc = 0x802FAD6u; goto out;
bad:
    cpu_fatal("entrada desconocida", pc);
out:
    SAVE(); G.pc = pc; G.cyc = cyc;
}

void rec_1388(void)
{
    REGS();
    switch (pc) {
    case 0x802FADCu: goto L_802FADC;
    case 0x802FADEu: goto L_802FADE;
    case 0x802FAE0u: goto L_802FAE0;
    case 0x802FAE2u: goto L_802FAE2;
    case 0x802FAE4u: goto L_802FAE4;
    case 0x802FAE6u: goto L_802FAE6;
    case 0x802FAE8u: goto L_802FAE8;
    case 0x802FAEAu: goto L_802FAEA;
    case 0x802FAECu: goto L_802FAEC;
    default: goto bad;
    }
L_802FADC: cyc -= 2; { r13 -= 4; u32 ea = r13 & ~3u; w32(ea, r14); ea += 4; }
L_802FADE: cyc -= 2; r2 = 0x80CD708u;
L_802FAE0: cyc -= 2; r1 = rd8(r0 + 12);
L_802FAE2: cyc -= 2; { u32 v = r1; fc = (v >> 30) & 1; r1 = v << 2; NZ(r1); }
L_802FAE4: cyc -= 2; ADDS(r1, r1, r2);
L_802FAE6: cyc -= 2; r1 = ldr32(r1 + 0);
L_802FAE8: cyc -= 2; r14 = 0x8000AECu;
L_802FAEA: cyc -= 2; { u32 t = r14 + 1104; r14 = 0x802FAEDu; pc = t & ~1u; goto out; }
L_802FAEC: cyc -= 2; { u32 ea = r13 & ~3u; pc = rd32(ea) & ~1u; ea += 4; r13 = ea; goto out; }
    pc = 0x802FAEEu; goto out;
bad:
    cpu_fatal("entrada desconocida", pc);
out:
    SAVE(); G.pc = pc; G.cyc = cyc;
}

void rec_1389(void)
{
    REGS();
    switch (pc) {
    case 0x802FAF4u: goto L_802FAF4;
    case 0x802FAF6u: goto L_802FAF6;
    case 0x802FAF8u: goto L_802FAF8;
    case 0x802FAFAu: goto L_802FAFA;
    case 0x802FAFCu: goto L_802FAFC;
    case 0x802FAFEu: goto L_802FAFE;
    case 0x802FB00u: goto L_802FB00;
    case 0x802FB02u: goto L_802FB02;
    case 0x802FB04u: goto L_802FB04;
    case 0x802FB06u: goto L_802FB06;
    case 0x802FB08u: goto L_802FB08;
    case 0x802FB0Au: goto L_802FB0A;
    case 0x802FB0Cu: goto L_802FB0C;
    case 0x802FB0Eu: goto L_802FB0E;
    case 0x802FB10u: goto L_802FB10;
    case 0x802FB12u: goto L_802FB12;
    case 0x802FB14u: goto L_802FB14;
    case 0x802FB16u: goto L_802FB16;
    case 0x802FB18u: goto L_802FB18;
    case 0x802FB1Au: goto L_802FB1A;
    case 0x802FB1Cu: goto L_802FB1C;
    case 0x802FB1Eu: goto L_802FB1E;
    case 0x802FB20u: goto L_802FB20;
    case 0x802FB22u: goto L_802FB22;
    case 0x802FB24u: goto L_802FB24;
    case 0x802FB26u: goto L_802FB26;
    case 0x802FB28u: goto L_802FB28;
    case 0x802FB2Au: goto L_802FB2A;
    case 0x802FB2Cu: goto L_802FB2C;
    case 0x802FB2Eu: goto L_802FB2E;
    case 0x802FB30u: goto L_802FB30;
    default: goto bad;
    }
L_802FAF4: cyc -= 2; { r13 -= 8; u32 ea = r13 & ~3u; w32(ea, r4); ea += 4; w32(ea, r14); ea += 4; }
L_802FAF6: cyc -= 2; ADDS(r4, r0, 0x0u);
L_802FAF8: cyc -= 2; ADDS(r0, r0, 0x43u);
L_802FAFA: cyc -= 2; r0 = rd8(r0 + 0);
L_802FAFC: cyc -= 2; CMP(r0, 0x0u);
L_802FAFE: cyc -= 2; if (fz) goto L_802FB08;
L_802FB00: cyc -= 2; ADDS(r0, r4, 0x0u);
L_802FB02: cyc -= 2; r1 = 0x1Cu; NZ(r1);
L_802FB04: cyc -= 2; r14 = 0x8049B08u;
L_802FB06: cyc -= 2; { u32 t = r14 + 3088; r14 = 0x802FB09u; pc = t & ~1u; goto out; }
L_802FB08: cyc -= 2; r1 = 0x80CD6F0u;
L_802FB0A: cyc -= 2; ADDS(r0, r4, 0x0u);
L_802FB0C: cyc -= 2; r14 = 0x8049B10u;
L_802FB0E: cyc -= 2; { u32 t = r14 + 3132; r14 = 0x802FB11u; pc = t & ~1u; goto out; }
L_802FB10: cyc -= 2; ADDS(r0, r4, 0x0u);
L_802FB12: cyc -= 2; ADDS(r0, r0, 0x45u);
L_802FB14: cyc -= 2; r0 = rd8(r0 + 0);
L_802FB16: cyc -= 2; CMP(r0, 0x0u);
L_802FB18: cyc -= 2; if (!fz) goto L_802FB30;
L_802FB1A: cyc -= 2; ADDS(r0, r4, 0x0u);
L_802FB1C: cyc -= 2; ADDS(r0, r0, 0x86u);
L_802FB1E: cyc -= 2; r0 = ldr16(r0 + 0);
L_802FB20: cyc -= 2; ADDS(r1, r4, 0x0u);
L_802FB22: cyc -= 2; ADDS(r1, r1, 0x84u);
L_802FB24: cyc -= 2; r1 = ldr16(r1 + 0);
L_802FB26: cyc -= 2; ADDS(r2, r4, 0x0u);
L_802FB28: cyc -= 2; ADDS(r2, r2, 0x38u);
L_802FB2A: cyc -= 2; r2 = rd8(r2 + 0);
L_802FB2C: cyc -= 2; r14 = 0x7FFFB30u;
L_802FB2E: cyc -= 2; { u32 t = r14 + 1654; r14 = 0x802FB31u; pc = t & ~1u; goto out; }
L_802FB30: cyc -= 2; { u32 ea = r13 & ~3u; r4 = rd32(ea); ea += 4; pc = rd32(ea) & ~1u; ea += 4; r13 = ea; goto out; }
    pc = 0x802FB32u; goto out;
bad:
    cpu_fatal("entrada desconocida", pc);
out:
    SAVE(); G.pc = pc; G.cyc = cyc;
}

void rec_1390(void)
{
    REGS();
    switch (pc) {
    case 0x802FB38u: goto L_802FB38;
    case 0x802FB3Au: goto L_802FB3A;
    case 0x802FB3Cu: goto L_802FB3C;
    case 0x802FB3Eu: goto L_802FB3E;
    case 0x802FB40u: goto L_802FB40;
    case 0x802FB42u: goto L_802FB42;
    case 0x802FB44u: goto L_802FB44;
    case 0x802FB46u: goto L_802FB46;
    case 0x802FB48u: goto L_802FB48;
    case 0x802FB4Au: goto L_802FB4A;
    case 0x802FB4Cu: goto L_802FB4C;
    case 0x802FB4Eu: goto L_802FB4E;
    case 0x802FB50u: goto L_802FB50;
    case 0x802FB52u: goto L_802FB52;
    case 0x802FB54u: goto L_802FB54;
    case 0x802FB56u: goto L_802FB56;
    case 0x802FB58u: goto L_802FB58;
    case 0x802FB5Au: goto L_802FB5A;
    case 0x802FB5Cu: goto L_802FB5C;
    case 0x802FB5Eu: goto L_802FB5E;
    case 0x802FB60u: goto L_802FB60;
    case 0x802FB62u: goto L_802FB62;
    case 0x802FB64u: goto L_802FB64;
    case 0x802FB66u: goto L_802FB66;
    case 0x802FB68u: goto L_802FB68;
    case 0x802FB6Au: goto L_802FB6A;
    case 0x802FB6Cu: goto L_802FB6C;
    case 0x802FB6Eu: goto L_802FB6E;
    case 0x802FB70u: goto L_802FB70;
    case 0x802FB72u: goto L_802FB72;
    case 0x802FB74u: goto L_802FB74;
    case 0x802FB76u: goto L_802FB76;
    case 0x802FB78u: goto L_802FB78;
    case 0x802FB7Au: goto L_802FB7A;
    case 0x802FB7Cu: goto L_802FB7C;
    case 0x802FB7Eu: goto L_802FB7E;
    case 0x802FB80u: goto L_802FB80;
    default: goto bad;
    }
L_802FB38: cyc -= 2; { r13 -= 8; u32 ea = r13 & ~3u; w32(ea, r4); ea += 4; w32(ea, r14); ea += 4; }
L_802FB3A: cyc -= 2; ADDS(r4, r0, 0x0u);
L_802FB3C: cyc -= 2; r14 = 0x8049B40u;
L_802FB3E: cyc -= 2; { u32 t = r14 + 2300; r14 = 0x802FB41u; pc = t & ~1u; goto out; }
L_802FB40: cyc -= 2; r0 = 0x1u; NZ(r0);
L_802FB42: cyc -= 2; w8(r4 + 12, r0);
L_802FB44: cyc -= 2; ADDS(r1, r4, 0x0u);
L_802FB46: cyc -= 2; ADDS(r1, r1, 0x82u);
L_802FB48: cyc -= 2; r0 = 0xFFu; NZ(r0);
L_802FB4A: cyc -= 2; w8(r1 + 0, r0);
L_802FB4C: cyc -= 2; SUBS(r1, r1, 0x1u);
L_802FB4E: cyc -= 2; r0 = 0x28u; NZ(r0);
L_802FB50: cyc -= 2; w8(r1 + 0, r0);
L_802FB52: cyc -= 2; w8(r4 + 14, r0);
L_802FB54: cyc -= 2; r0 = 0x60u; NZ(r0);
L_802FB56: cyc -= 2; w8(r4 + 15, r0);
L_802FB58: cyc -= 2; ADDS(r0, r4, 0x0u);
L_802FB5A: cyc -= 2; r14 = 0x802EB5Eu;
L_802FB5C: cyc -= 2; { u32 t = r14 + 3242; r14 = 0x802FB5Fu; pc = t & ~1u; goto out; }
L_802FB5E: cyc -= 2; ADDS(r0, r4, 0x0u);
L_802FB60: cyc -= 2; r1 = 0x8u; NZ(r1);
L_802FB62: cyc -= 2; r2 = 0x0u; NZ(r2);
L_802FB64: cyc -= 2; r14 = 0x8049B68u;
L_802FB66: cyc -= 2; { u32 t = r14 + 2880; r14 = 0x802FB69u; pc = t & ~1u; goto out; }
L_802FB68: cyc -= 2; ADDS(r1, r0, 0x0u);
L_802FB6A: cyc -= 2; CMP(r1, 0x0u);
L_802FB6C: cyc -= 2; if (fz) goto L_802FB76;
L_802FB6E: cyc -= 2; w32(r4 + 84, r1);
L_802FB70: cyc -= 2; w32(r1 + 80, r4);
L_802FB72: cyc -= 2; r0 = rd8(r4 + 21);
L_802FB74: cyc -= 2; w8(r1 + 21, r0);
L_802FB76: cyc -= 2; r1 = rd8(r4 + 21);
L_802FB78: cyc -= 2; { u32 v = r1; fc = (v >> 2) & 1; r1 = v >> 3; NZ(r1); }
L_802FB7A: cyc -= 2; ADDS(r0, r4, 0x0u);
L_802FB7C: cyc -= 2; r14 = 0x8003B80u;
L_802FB7E: cyc -= 2; { u32 t = r14 + 1912; r14 = 0x802FB81u; pc = t & ~1u; goto out; }
L_802FB80: cyc -= 2; { u32 ea = r13 & ~3u; r4 = rd32(ea); ea += 4; pc = rd32(ea) & ~1u; ea += 4; r13 = ea; goto out; }
    pc = 0x802FB82u; goto out;
bad:
    cpu_fatal("entrada desconocida", pc);
out:
    SAVE(); G.pc = pc; G.cyc = cyc;
}

void rec_1391(void)
{
    REGS();
    switch (pc) {
    case 0x802FB84u: goto L_802FB84;
    case 0x802FB86u: goto L_802FB86;
    case 0x802FB88u: goto L_802FB88;
    case 0x802FB8Au: goto L_802FB8A;
    case 0x802FB8Cu: goto L_802FB8C;
    case 0x802FB8Eu: goto L_802FB8E;
    case 0x802FB90u: goto L_802FB90;
    case 0x802FB92u: goto L_802FB92;
    case 0x802FB94u: goto L_802FB94;
    case 0x802FB96u: goto L_802FB96;
    case 0x802FB98u: goto L_802FB98;
    case 0x802FB9Au: goto L_802FB9A;
    case 0x802FB9Cu: goto L_802FB9C;
    case 0x802FB9Eu: goto L_802FB9E;
    case 0x802FBA0u: goto L_802FBA0;
    case 0x802FBA2u: goto L_802FBA2;
    case 0x802FBA4u: goto L_802FBA4;
    case 0x802FBA6u: goto L_802FBA6;
    case 0x802FBA8u: goto L_802FBA8;
    case 0x802FBAAu: goto L_802FBAA;
    case 0x802FBACu: goto L_802FBAC;
    case 0x802FBAEu: goto L_802FBAE;
    case 0x802FBB0u: goto L_802FBB0;
    case 0x802FBB2u: goto L_802FBB2;
    case 0x802FBB4u: goto L_802FBB4;
    case 0x802FBB6u: goto L_802FBB6;
    case 0x802FBB8u: goto L_802FBB8;
    case 0x802FBBAu: goto L_802FBBA;
    case 0x802FBBCu: goto L_802FBBC;
    case 0x802FBBEu: goto L_802FBBE;
    case 0x802FBC0u: goto L_802FBC0;
    case 0x802FBC2u: goto L_802FBC2;
    case 0x802FBC4u: goto L_802FBC4;
    case 0x802FBC6u: goto L_802FBC6;
    case 0x802FBC8u: goto L_802FBC8;
    case 0x802FBCAu: goto L_802FBCA;
    case 0x802FBCCu: goto L_802FBCC;
    case 0x802FBCEu: goto L_802FBCE;
    case 0x802FBD0u: goto L_802FBD0;
    case 0x802FBD2u: goto L_802FBD2;
    case 0x802FBD4u: goto L_802FBD4;
    case 0x802FBD6u: goto L_802FBD6;
    case 0x802FBD8u: goto L_802FBD8;
    case 0x802FBDAu: goto L_802FBDA;
    case 0x802FBDCu: goto L_802FBDC;
    case 0x802FBDEu: goto L_802FBDE;
    case 0x802FBE0u: goto L_802FBE0;
    case 0x802FBE2u: goto L_802FBE2;
    case 0x802FBE4u: goto L_802FBE4;
    case 0x802FBE6u: goto L_802FBE6;
    case 0x802FBE8u: goto L_802FBE8;
    case 0x802FBEAu: goto L_802FBEA;
    case 0x802FBECu: goto L_802FBEC;
    case 0x802FBEEu: goto L_802FBEE;
    case 0x802FBF0u: goto L_802FBF0;
    case 0x802FBF2u: goto L_802FBF2;
    case 0x802FBF4u: goto L_802FBF4;
    case 0x802FBF6u: goto L_802FBF6;
    case 0x802FBF8u: goto L_802FBF8;
    case 0x802FBFAu: goto L_802FBFA;
    case 0x802FBFCu: goto L_802FBFC;
    case 0x802FBFEu: goto L_802FBFE;
    case 0x802FC00u: goto L_802FC00;
    case 0x802FC02u: goto L_802FC02;
    case 0x802FC04u: goto L_802FC04;
    case 0x802FC06u: goto L_802FC06;
    case 0x802FC08u: goto L_802FC08;
    case 0x802FC0Au: goto L_802FC0A;
    case 0x802FC0Cu: goto L_802FC0C;
    case 0x802FC0Eu: goto L_802FC0E;
    default: goto bad;
    }
L_802FB84: cyc -= 2; { r13 -= 12; u32 ea = r13 & ~3u; w32(ea, r4); ea += 4; w32(ea, r5); ea += 4; w32(ea, r14); ea += 4; }
L_802FB86: cyc -= 2; ADDS(r5, r0, 0x0u);
L_802FB88: cyc -= 2; ADDS(r2, r5, 0x0u);
L_802FB8A: cyc -= 2; ADDS(r2, r2, 0x82u);
L_802FB8C: cyc -= 2; r3 = rd8(r2 + 0);
L_802FB8E: cyc -= 2; CMP(r3, 0x1u);
L_802FB90: cyc -= 2; if (fz) goto L_802FBD2;
L_802FB92: cyc -= 2; CMP(r3, 0x1u);
L_802FB94: cyc -= 2; if (!fz && fn == fv) goto L_802FB9C;
L_802FB96: cyc -= 2; CMP(r3, 0x0u);
L_802FB98: cyc -= 2; if (fz) goto L_802FBB2;
L_802FB9A: cyc -= 2; goto L_802FC08;
L_802FB9C: cyc -= 2; CMP(r3, 0xFFu);
L_802FB9E: cyc -= 2; if (!fz) goto L_802FC08;
L_802FBA0: cyc -= 2; r0 = rd8(r5 + 15);
L_802FBA2: cyc -= 2; SUBS(r0, r0, 0x1u);
L_802FBA4: cyc -= 2; w8(r5 + 15, r0);
L_802FBA6: cyc -= 2; { u32 v = r0; fc = (v >> 8) & 1; r0 = v << 24; NZ(r0); }
L_802FBA8: cyc -= 2; { u32 v = r0; fc = (v >> 23) & 1; r0 = v >> 24; NZ(r0); }
L_802FBAA: cyc -= 2; CMP(r0, 0x0u);
L_802FBAC: cyc -= 2; if (!fz) goto L_802FC08;
L_802FBAE: cyc -= 2; w8(r2 + 0, r0);
L_802FBB0: cyc -= 2; goto L_802FC08;
L_802FBB2: cyc -= 2; r0 = rd8(r5 + 14);
L_802FBB4: cyc -= 2; SUBS(r0, r0, 0x1u);
L_802FBB6: cyc -= 2; w8(r5 + 14, r0);
L_802FBB8: cyc -= 2; { u32 v = r0; fc = (v >> 8) & 1; r0 = v << 24; NZ(r0); }
L_802FBBA: cyc -= 2; CMP(r0, 0x0u);
L_802FBBC: cyc -= 2; if (!fz) goto L_802FC08;
L_802FBBE: cyc -= 2; r0 = rd8(r2 + 0);
L_802FBC0: cyc -= 2; ADDS(r0, r0, 0x1u);
L_802FBC2: cyc -= 2; w8(r2 + 0, r0);
L_802FBC4: cyc -= 2; r0 = 0xEu; NZ(r0);
L_802FBC6: cyc -= 2; w8(r5 + 14, r0);
L_802FBC8: cyc -= 2; r0 = rd8(r5 + 16);
L_802FBCA: cyc -= 2; r1 = 0x80u; NZ(r1);
L_802FBCC: cyc -= 2; r0 |= r1; NZ(r0);
L_802FBCE: cyc -= 2; w8(r5 + 16, r0);
L_802FBD0: cyc -= 2; goto L_802FC08;
L_802FBD2: cyc -= 2; r0 = rd8(r5 + 14);
L_802FBD4: cyc -= 2; SUBS(r0, r0, 0x1u);
L_802FBD6: cyc -= 2; w8(r5 + 14, r0);
L_802FBD8: cyc -= 2; { u32 v = r0; fc = (v >> 8) & 1; r0 = v << 24; NZ(r0); }
L_802FBDA: cyc -= 2; { u32 v = r0; fc = (v >> 23) & 1; r1 = v >> 24; NZ(r1); }
L_802FBDC: cyc -= 2; CMP(r1, 0x0u);
L_802FBDE: cyc -= 2; if (!fz) goto L_802FC08;
L_802FBE0: cyc -= 2; r0 = 0x2u; NZ(r0);
L_802FBE2: cyc -= 2; w8(r5 + 12, r0);
L_802FBE4: cyc -= 2; w8(r2 + 0, r1);
L_802FBE6: cyc -= 2; r0 = 0x20u; NZ(r0);
L_802FBE8: cyc -= 2; w8(r5 + 14, r0);
L_802FBEA: cyc -= 2; r1 = rd8(r5 + 21);
L_802FBEC: cyc -= 2; { u32 v = r1; fc = (v >> 2) & 1; r1 = v >> 3; NZ(r1); }
L_802FBEE: cyc -= 2; r2 = ldr32(r5 + 84);
L_802FBF0: cyc -= 2; r4 = 0x1u; NZ(r4);
L_802FBF2: cyc -= 2; w8(r2 + 14, r3);
L_802FBF4: cyc -= 2; r3 = rd8(r2 + 24);
L_802FBF6: cyc -= 2; SUBS(r0, r0, 0x24u);
L_802FBF8: cyc -= 2; r0 &= r3; NZ(r0);
L_802FBFA: cyc -= 2; r0 |= r4; NZ(r0);
L_802FBFC: cyc -= 2; w8(r2 + 24, r0);
L_802FBFE: cyc -= 2; r0 = 0x4u; NZ(r0);
L_802FC00: cyc -= 2; r1 |= r0; NZ(r1);
L_802FC02: cyc -= 2; ADDS(r0, r5, 0x0u);
L_802FC04: cyc -= 2; r14 = 0x8003C08u;
L_802FC06: cyc -= 2; { u32 t = r14 + 1776; r14 = 0x802FC09u; pc = t & ~1u; goto out; }
L_802FC08: cyc -= 2; ADDS(r0, r5, 0x0u);
L_802FC0A: cyc -= 2; r14 = 0x802EC0Eu;
L_802FC0C: cyc -= 2; { u32 t = r14 + 3386; r14 = 0x802FC0Fu; pc = t & ~1u; goto out; }
L_802FC0E: cyc -= 2; { u32 ea = r13 & ~3u; r4 = rd32(ea); ea += 4; r5 = rd32(ea); ea += 4; pc = rd32(ea) & ~1u; ea += 4; r13 = ea; goto out; }
    pc = 0x802FC10u; goto out;
bad:
    cpu_fatal("entrada desconocida", pc);
out:
    SAVE(); G.pc = pc; G.cyc = cyc;
}

void rec_1392(void)
{
    REGS();
    switch (pc) {
    case 0x802FC10u: goto L_802FC10;
    case 0x802FC12u: goto L_802FC12;
    case 0x802FC14u: goto L_802FC14;
    case 0x802FC16u: goto L_802FC16;
    case 0x802FC18u: goto L_802FC18;
    case 0x802FC1Au: goto L_802FC1A;
    case 0x802FC1Cu: goto L_802FC1C;
    case 0x802FC1Eu: goto L_802FC1E;
    case 0x802FC20u: goto L_802FC20;
    case 0x802FC22u: goto L_802FC22;
    case 0x802FC24u: goto L_802FC24;
    case 0x802FC26u: goto L_802FC26;
    case 0x802FC28u: goto L_802FC28;
    case 0x802FC2Au: goto L_802FC2A;
    case 0x802FC2Cu: goto L_802FC2C;
    case 0x802FC2Eu: goto L_802FC2E;
    case 0x802FC30u: goto L_802FC30;
    case 0x802FC32u: goto L_802FC32;
    case 0x802FC34u: goto L_802FC34;
    case 0x802FC36u: goto L_802FC36;
    case 0x802FC38u: goto L_802FC38;
    case 0x802FC3Au: goto L_802FC3A;
    case 0x802FC3Cu: goto L_802FC3C;
    case 0x802FC3Eu: goto L_802FC3E;
    case 0x802FC40u: goto L_802FC40;
    case 0x802FC42u: goto L_802FC42;
    case 0x802FC44u: goto L_802FC44;
    case 0x802FC46u: goto L_802FC46;
    case 0x802FC48u: goto L_802FC48;
    case 0x802FC4Au: goto L_802FC4A;
    case 0x802FC4Cu: goto L_802FC4C;
    case 0x802FC4Eu: goto L_802FC4E;
    case 0x802FC50u: goto L_802FC50;
    case 0x802FC52u: goto L_802FC52;
    case 0x802FC54u: goto L_802FC54;
    case 0x802FC56u: goto L_802FC56;
    case 0x802FC58u: goto L_802FC58;
    case 0x802FC5Au: goto L_802FC5A;
    case 0x802FC5Cu: goto L_802FC5C;
    case 0x802FC5Eu: goto L_802FC5E;
    case 0x802FC60u: goto L_802FC60;
    case 0x802FC62u: goto L_802FC62;
    case 0x802FC64u: goto L_802FC64;
    case 0x802FC66u: goto L_802FC66;
    case 0x802FC68u: goto L_802FC68;
    case 0x802FC6Au: goto L_802FC6A;
    case 0x802FC6Cu: goto L_802FC6C;
    case 0x802FC6Eu: goto L_802FC6E;
    case 0x802FC70u: goto L_802FC70;
    case 0x802FC72u: goto L_802FC72;
    case 0x802FC74u: goto L_802FC74;
    case 0x802FC76u: goto L_802FC76;
    case 0x802FC78u: goto L_802FC78;
    case 0x802FC7Au: goto L_802FC7A;
    case 0x802FC7Cu: goto L_802FC7C;
    case 0x802FC7Eu: goto L_802FC7E;
    case 0x802FC80u: goto L_802FC80;
    case 0x802FC82u: goto L_802FC82;
    case 0x802FC84u: goto L_802FC84;
    case 0x802FC86u: goto L_802FC86;
    case 0x802FC88u: goto L_802FC88;
    case 0x802FC8Au: goto L_802FC8A;
    case 0x802FC8Cu: goto L_802FC8C;
    case 0x802FC8Eu: goto L_802FC8E;
    case 0x802FC90u: goto L_802FC90;
    default: goto bad;
    }
L_802FC10: cyc -= 2; { r13 -= 8; u32 ea = r13 & ~3u; w32(ea, r4); ea += 4; w32(ea, r14); ea += 4; }
L_802FC12: cyc -= 2; ADDS(r4, r0, 0x0u);
L_802FC14: cyc -= 2; ADDS(r2, r4, 0x0u);
L_802FC16: cyc -= 2; ADDS(r2, r2, 0x82u);
L_802FC18: cyc -= 2; r0 = rd8(r2 + 0);
L_802FC1A: cyc -= 2; CMP(r0, 0x1u);
L_802FC1C: cyc -= 2; if (fz) { pc = 0x802FC98u; goto out; }
L_802FC1E: cyc -= 2; CMP(r0, 0x1u);
L_802FC20: cyc -= 2; if (!fz && fn == fv) goto L_802FC28;
L_802FC22: cyc -= 2; CMP(r0, 0x0u);
L_802FC24: cyc -= 2; if (fz) goto L_802FC32;
L_802FC26: cyc -= 2; { pc = 0x802FD4Au; goto out; }
L_802FC28: cyc -= 2; CMP(r0, 0x2u);
L_802FC2A: cyc -= 2; if (fz) { pc = 0x802FCEAu; goto out; }
L_802FC2C: cyc -= 2; CMP(r0, 0x3u);
L_802FC2E: cyc -= 2; if (fz) { pc = 0x802FD14u; goto out; }
L_802FC30: cyc -= 2; { pc = 0x802FD4Au; goto out; }
L_802FC32: cyc -= 2; r0 = rd8(r4 + 14);
L_802FC34: cyc -= 2; SUBS(r0, r0, 0x1u);
L_802FC36: cyc -= 2; w8(r4 + 14, r0);
L_802FC38: cyc -= 2; { u32 v = r0; fc = (v >> 8) & 1; r0 = v << 24; NZ(r0); }
L_802FC3A: cyc -= 2; { u32 v = r0; fc = (v >> 23) & 1; r1 = v >> 24; NZ(r1); }
L_802FC3C: cyc -= 2; CMP(r1, 0x0u);
L_802FC3E: cyc -= 2; if (fz) goto L_802FC46;
L_802FC40: cyc -= 2; CMP(r1, 0x6u);
L_802FC42: cyc -= 2; if (fz) goto L_802FC5E;
L_802FC44: cyc -= 2; { pc = 0x802FD4Au; goto out; }
L_802FC46: cyc -= 2; r0 = rd8(r2 + 0);
L_802FC48: cyc -= 2; ADDS(r0, r0, 0x1u);
L_802FC4A: cyc -= 2; w8(r2 + 0, r0);
L_802FC4C: cyc -= 2; r0 = 0x38u; NZ(r0);
L_802FC4E: cyc -= 2; w8(r4 + 14, r0);
L_802FC50: cyc -= 2; w8(r4 + 15, r1);
L_802FC52: cyc -= 2; r2 = ldr32(r4 + 84);
L_802FC54: cyc -= 2; r1 = rd8(r2 + 24);
L_802FC56: cyc -= 2; SUBS(r0, r0, 0x3Cu);
L_802FC58: cyc -= 2; r0 &= r1; NZ(r0);
L_802FC5A: cyc -= 2; w8(r2 + 24, r0);
L_802FC5C: cyc -= 2; { pc = 0x802FD4Au; goto out; }
L_802FC5E: cyc -= 2; r1 = 0x3001160u;
L_802FC60: cyc -= 2; ADDS(r0, r4, 0x0u);
L_802FC62: cyc -= 2; r2 = 0xA0u; NZ(r2);
L_802FC64: cyc -= 2; r3 = 0xA0u; NZ(r3);
L_802FC66: cyc -= 2; r14 = 0x8003C6Au;
L_802FC68: cyc -= 2; { u32 t = r14 + 1486; r14 = 0x802FC6Bu; pc = t & ~1u; goto out; }
L_802FC6A: cyc -= 2; CMP(r0, 0x0u);
L_802FC6C: cyc -= 2; if (fz) { pc = 0x802FD4Au; goto out; }
L_802FC6E: cyc -= 2; ADDS(r0, r4, 0x0u);
L_802FC70: cyc -= 2; r14 = 0x8003C74u;
L_802FC72: cyc -= 2; { u32 t = r14 + 1228; r14 = 0x802FC75u; pc = t & ~1u; goto out; }
L_802FC74: cyc -= 2; CMP(r0, 0x0u);
L_802FC76: cyc -= 2; if (fz) { pc = 0x802FD4Au; goto out; }
L_802FC78: cyc -= 2; ADDS(r0, r4, 0x0u);
L_802FC7A: cyc -= 2; r1 = 0x8u; NZ(r1);
L_802FC7C: cyc -= 2; r2 = 0x1u; NZ(r2);
L_802FC7E: cyc -= 2; r14 = 0x8049C82u;
L_802FC80: cyc -= 2; { u32 t = r14 + 2598; r14 = 0x802FC83u; pc = t & ~1u; goto out; }
L_802FC82: cyc -= 2; ADDS(r2, r0, 0x0u);
L_802FC84: cyc -= 2; CMP(r2, 0x0u);
L_802FC86: cyc -= 2; if (fz) { pc = 0x802FD4Au; goto out; }
L_802FC88: cyc -= 2; r1 = rd8(r4 + 21);
L_802FC8A: cyc -= 2; r0 = 0x18u; NZ(r0);
L_802FC8C: cyc -= 2; r0 &= r1; NZ(r0);
L_802FC8E: cyc -= 2; w8(r2 + 21, r0);
L_802FC90: cyc -= 2; { pc = 0x802FD4Au; goto out; }
    pc = 0x802FC92u; goto out;
bad:
    cpu_fatal("entrada desconocida", pc);
out:
    SAVE(); G.pc = pc; G.cyc = cyc;
}

void rec_1393(void)
{
    REGS();
    switch (pc) {
    case 0x802FC98u: goto L_802FC98;
    case 0x802FC9Au: goto L_802FC9A;
    case 0x802FC9Cu: goto L_802FC9C;
    case 0x802FC9Eu: goto L_802FC9E;
    case 0x802FCA0u: goto L_802FCA0;
    case 0x802FCA2u: goto L_802FCA2;
    case 0x802FCA4u: goto L_802FCA4;
    case 0x802FCA6u: goto L_802FCA6;
    case 0x802FCA8u: goto L_802FCA8;
    case 0x802FCAAu: goto L_802FCAA;
    case 0x802FCACu: goto L_802FCAC;
    case 0x802FCAEu: goto L_802FCAE;
    case 0x802FCB0u: goto L_802FCB0;
    case 0x802FCB2u: goto L_802FCB2;
    case 0x802FCB4u: goto L_802FCB4;
    case 0x802FCB6u: goto L_802FCB6;
    case 0x802FCB8u: goto L_802FCB8;
    case 0x802FCBAu: goto L_802FCBA;
    case 0x802FCBCu: goto L_802FCBC;
    case 0x802FCBEu: goto L_802FCBE;
    case 0x802FCC0u: goto L_802FCC0;
    case 0x802FCC2u: goto L_802FCC2;
    case 0x802FCC4u: goto L_802FCC4;
    case 0x802FCC6u: goto L_802FCC6;
    case 0x802FCC8u: goto L_802FCC8;
    case 0x802FCCAu: goto L_802FCCA;
    case 0x802FCCCu: goto L_802FCCC;
    case 0x802FCCEu: goto L_802FCCE;
    case 0x802FCD0u: goto L_802FCD0;
    case 0x802FCD2u: goto L_802FCD2;
    case 0x802FCD4u: goto L_802FCD4;
    case 0x802FCD6u: goto L_802FCD6;
    case 0x802FCD8u: goto L_802FCD8;
    case 0x802FCDAu: goto L_802FCDA;
    case 0x802FCDCu: goto L_802FCDC;
    case 0x802FCDEu: goto L_802FCDE;
    case 0x802FCE0u: goto L_802FCE0;
    case 0x802FCE2u: goto L_802FCE2;
    case 0x802FCE4u: goto L_802FCE4;
    case 0x802FCE6u: goto L_802FCE6;
    case 0x802FCE8u: goto L_802FCE8;
    case 0x802FCEAu: goto L_802FCEA;
    case 0x802FCECu: goto L_802FCEC;
    case 0x802FCEEu: goto L_802FCEE;
    case 0x802FCF0u: goto L_802FCF0;
    case 0x802FCF2u: goto L_802FCF2;
    case 0x802FCF4u: goto L_802FCF4;
    case 0x802FCF6u: goto L_802FCF6;
    case 0x802FCF8u: goto L_802FCF8;
    case 0x802FCFAu: goto L_802FCFA;
    case 0x802FCFCu: goto L_802FCFC;
    case 0x802FCFEu: goto L_802FCFE;
    case 0x802FD00u: goto L_802FD00;
    case 0x802FD02u: goto L_802FD02;
    case 0x802FD04u: goto L_802FD04;
    case 0x802FD06u: goto L_802FD06;
    case 0x802FD08u: goto L_802FD08;
    case 0x802FD0Au: goto L_802FD0A;
    case 0x802FD0Cu: goto L_802FD0C;
    case 0x802FD0Eu: goto L_802FD0E;
    case 0x802FD10u: goto L_802FD10;
    case 0x802FD12u: goto L_802FD12;
    case 0x802FD14u: goto L_802FD14;
    case 0x802FD16u: goto L_802FD16;
    case 0x802FD18u: goto L_802FD18;
    case 0x802FD1Au: goto L_802FD1A;
    case 0x802FD1Cu: goto L_802FD1C;
    case 0x802FD1Eu: goto L_802FD1E;
    case 0x802FD20u: goto L_802FD20;
    case 0x802FD22u: goto L_802FD22;
    case 0x802FD24u: goto L_802FD24;
    case 0x802FD26u: goto L_802FD26;
    case 0x802FD28u: goto L_802FD28;
    case 0x802FD2Au: goto L_802FD2A;
    case 0x802FD2Cu: goto L_802FD2C;
    case 0x802FD2Eu: goto L_802FD2E;
    case 0x802FD30u: goto L_802FD30;
    case 0x802FD32u: goto L_802FD32;
    case 0x802FD34u: goto L_802FD34;
    case 0x802FD36u: goto L_802FD36;
    case 0x802FD38u: goto L_802FD38;
    case 0x802FD3Au: goto L_802FD3A;
    case 0x802FD3Cu: goto L_802FD3C;
    case 0x802FD3Eu: goto L_802FD3E;
    case 0x802FD40u: goto L_802FD40;
    case 0x802FD42u: goto L_802FD42;
    case 0x802FD44u: goto L_802FD44;
    case 0x802FD46u: goto L_802FD46;
    case 0x802FD48u: goto L_802FD48;
    case 0x802FD4Au: goto L_802FD4A;
    case 0x802FD4Cu: goto L_802FD4C;
    case 0x802FD4Eu: goto L_802FD4E;
    case 0x802FD50u: goto L_802FD50;
    default: goto bad;
    }
L_802FC98: cyc -= 2; r0 = rd8(r4 + 14);
L_802FC9A: cyc -= 2; SUBS(r0, r0, 0x1u);
L_802FC9C: cyc -= 2; w8(r4 + 14, r0);
L_802FC9E: cyc -= 2; { u32 v = r0; fc = (v >> 8) & 1; r0 = v << 24; NZ(r0); }
L_802FCA0: cyc -= 2; { u32 v = r0; fc = (v >> 23) & 1; r3 = v >> 24; NZ(r3); }
L_802FCA2: cyc -= 2; CMP(r3, 0x0u);
L_802FCA4: cyc -= 2; if (!fz) goto L_802FD4A;
L_802FCA6: cyc -= 2; r0 = rd8(r2 + 0);
L_802FCA8: cyc -= 2; ADDS(r0, r0, 0x1u);
L_802FCAA: cyc -= 2; w8(r2 + 0, r0);
L_802FCAC: cyc -= 2; ADDS(r1, r4, 0x0u);
L_802FCAE: cyc -= 2; ADDS(r1, r1, 0x81u);
L_802FCB0: cyc -= 2; r0 = 0x28u; NZ(r0);
L_802FCB2: cyc -= 2; w8(r1 + 0, r0);
L_802FCB4: cyc -= 2; w8(r4 + 14, r0);
L_802FCB6: cyc -= 2; w8(r4 + 15, r3);
L_802FCB8: cyc -= 2; r1 = rd8(r4 + 16);
L_802FCBA: cyc -= 2; r0 = 0x7Fu; NZ(r0);
L_802FCBC: cyc -= 2; r0 &= r1; NZ(r0);
L_802FCBE: cyc -= 2; w8(r4 + 16, r0);
L_802FCC0: cyc -= 2; ADDS(r0, r4, 0x0u);
L_802FCC2: cyc -= 2; ADDS(r0, r0, 0x86u);
L_802FCC4: cyc -= 2; r0 = ldr16(r0 + 0);
L_802FCC6: cyc -= 2; ADDS(r1, r4, 0x0u);
L_802FCC8: cyc -= 2; ADDS(r1, r1, 0x84u);
L_802FCCA: cyc -= 2; r1 = ldr16(r1 + 0);
L_802FCCC: cyc -= 2; ADDS(r2, r4, 0x0u);
L_802FCCE: cyc -= 2; ADDS(r2, r2, 0x38u);
L_802FCD0: cyc -= 2; r2 = rd8(r2 + 0);
L_802FCD2: cyc -= 2; r14 = 0x7FFFCD6u;
L_802FCD4: cyc -= 2; { u32 t = r14 + 1232; r14 = 0x802FCD7u; pc = t & ~1u; goto out; }
L_802FCD6: cyc -= 2; r0 = 0xABu; NZ(r0);
L_802FCD8: cyc -= 2; { u32 v = r0; fc = (v >> 31) & 1; r0 = v << 1; NZ(r0); }
L_802FCDA: cyc -= 2; r14 = 0x8003CDEu;
L_802FCDC: cyc -= 2; { u32 t = r14 + 2114; r14 = 0x802FCDFu; pc = t & ~1u; goto out; }
L_802FCDE: cyc -= 2; r1 = rd8(r4 + 21);
L_802FCE0: cyc -= 2; { u32 v = r1; fc = (v >> 2) & 1; r1 = v >> 3; NZ(r1); }
L_802FCE2: cyc -= 2; ADDS(r0, r4, 0x0u);
L_802FCE4: cyc -= 2; r14 = 0x8003CE8u;
L_802FCE6: cyc -= 2; { u32 t = r14 + 1552; r14 = 0x802FCE9u; pc = t & ~1u; goto out; }
L_802FCE8: cyc -= 2; goto L_802FD4A;
L_802FCEA: cyc -= 2; r0 = rd8(r4 + 14);
L_802FCEC: cyc -= 2; SUBS(r0, r0, 0x1u);
L_802FCEE: cyc -= 2; w8(r4 + 14, r0);
L_802FCF0: cyc -= 2; { u32 v = r0; fc = (v >> 8) & 1; r0 = v << 24; NZ(r0); }
L_802FCF2: cyc -= 2; CMP(r0, 0x0u);
L_802FCF4: cyc -= 2; if (!fz) goto L_802FD4A;
L_802FCF6: cyc -= 2; r0 = rd8(r2 + 0);
L_802FCF8: cyc -= 2; ADDS(r0, r0, 0x1u);
L_802FCFA: cyc -= 2; w8(r2 + 0, r0);
L_802FCFC: cyc -= 2; r14 = 0x8000D00u;
L_802FCFE: cyc -= 2; { u32 t = r14 + 408; r14 = 0x802FD01u; pc = t & ~1u; goto out; }
L_802FD00: cyc -= 2; r1 = 0x3Fu; NZ(r1);
L_802FD02: cyc -= 2; r0 &= r1; NZ(r0);
L_802FD04: cyc -= 2; ADDS(r0, r0, 0x1Cu);
L_802FD06: cyc -= 2; w8(r4 + 14, r0);
L_802FD08: cyc -= 2; r1 = rd8(r4 + 24);
L_802FD0A: cyc -= 2; r0 = 0x4u; NZ(r0);
L_802FD0C: cyc -= 2; SUBS(r0, 0u, r0);
L_802FD0E: cyc -= 2; r0 &= r1; NZ(r0);
L_802FD10: cyc -= 2; w8(r4 + 24, r0);
L_802FD12: cyc -= 2; goto L_802FD4A;
L_802FD14: cyc -= 2; r0 = rd8(r4 + 14);
L_802FD16: cyc -= 2; SUBS(r0, r0, 0x1u);
L_802FD18: cyc -= 2; w8(r4 + 14, r0);
L_802FD1A: cyc -= 2; { u32 v = r0; fc = (v >> 8) & 1; r0 = v << 24; NZ(r0); }
L_802FD1C: cyc -= 2; { u32 v = r0; fc = (v >> 23) & 1; r1 = v >> 24; NZ(r1); }
L_802FD1E: cyc -= 2; CMP(r1, 0x0u);
L_802FD20: cyc -= 2; if (!fz) goto L_802FD4A;
L_802FD22: cyc -= 2; r0 = 0x1u; NZ(r0);
L_802FD24: cyc -= 2; w8(r4 + 12, r0);
L_802FD26: cyc -= 2; w8(r2 + 0, r1);
L_802FD28: cyc -= 2; ADDS(r1, r4, 0x0u);
L_802FD2A: cyc -= 2; ADDS(r1, r1, 0x81u);
L_802FD2C: cyc -= 2; r0 = 0x28u; NZ(r0);
L_802FD2E: cyc -= 2; w8(r1 + 0, r0);
L_802FD30: cyc -= 2; w8(r4 + 14, r0);
L_802FD32: cyc -= 2; r0 = 0xABu; NZ(r0);
L_802FD34: cyc -= 2; { u32 v = r0; fc = (v >> 31) & 1; r0 = v << 1; NZ(r0); }
L_802FD36: cyc -= 2; r14 = 0x8003D3Au;
L_802FD38: cyc -= 2; { u32 t = r14 + 2022; r14 = 0x802FD3Bu; pc = t & ~1u; goto out; }
L_802FD3A: cyc -= 2; ADDS(r0, r4, 0x0u);
L_802FD3C: cyc -= 2; r14 = 0x802ED40u;
L_802FD3E: cyc -= 2; { u32 t = r14 + 2852; r14 = 0x802FD41u; pc = t & ~1u; goto out; }
L_802FD40: cyc -= 2; r1 = rd8(r4 + 21);
L_802FD42: cyc -= 2; { u32 v = r1; fc = (v >> 2) & 1; r1 = v >> 3; NZ(r1); }
L_802FD44: cyc -= 2; ADDS(r0, r4, 0x0u);
L_802FD46: cyc -= 2; r14 = 0x8003D4Au;
L_802FD48: cyc -= 2; { u32 t = r14 + 1454; r14 = 0x802FD4Bu; pc = t & ~1u; goto out; }
L_802FD4A: cyc -= 2; ADDS(r0, r4, 0x0u);
L_802FD4C: cyc -= 2; r14 = 0x802ED50u;
L_802FD4E: cyc -= 2; { u32 t = r14 + 3064; r14 = 0x802FD51u; pc = t & ~1u; goto out; }
L_802FD50: cyc -= 2; { u32 ea = r13 & ~3u; r4 = rd32(ea); ea += 4; pc = rd32(ea) & ~1u; ea += 4; r13 = ea; goto out; }
    pc = 0x802FD52u; goto out;
bad:
    cpu_fatal("entrada desconocida", pc);
out:
    SAVE(); G.pc = pc; G.cyc = cyc;
}

void rec_1394(void)
{
    REGS();
    switch (pc) {
    case 0x802FD54u: goto L_802FD54;
    case 0x802FD56u: goto L_802FD56;
    case 0x802FD58u: goto L_802FD58;
    case 0x802FD5Au: goto L_802FD5A;
    case 0x802FD5Cu: goto L_802FD5C;
    case 0x802FD5Eu: goto L_802FD5E;
    case 0x802FD60u: goto L_802FD60;
    case 0x802FD62u: goto L_802FD62;
    case 0x802FD64u: goto L_802FD64;
    case 0x802FD66u: goto L_802FD66;
    case 0x802FD68u: goto L_802FD68;
    case 0x802FD6Au: goto L_802FD6A;
    case 0x802FD6Cu: goto L_802FD6C;
    case 0x802FD6Eu: goto L_802FD6E;
    case 0x802FD70u: goto L_802FD70;
    case 0x802FD72u: goto L_802FD72;
    case 0x802FD74u: goto L_802FD74;
    case 0x802FD76u: goto L_802FD76;
    case 0x802FD78u: goto L_802FD78;
    default: goto bad;
    }
L_802FD54: cyc -= 2; { r13 -= 12; u32 ea = r13 & ~3u; w32(ea, r4); ea += 4; w32(ea, r5); ea += 4; w32(ea, r14); ea += 4; }
L_802FD56: cyc -= 2; ADDS(r4, r0, 0x0u);
L_802FD58: cyc -= 2; r5 = 0x80CD7A0u;
L_802FD5A: cyc -= 2; r14 = 0x8001D5Eu;
L_802FD5C: cyc -= 2; { u32 t = r14 + 2790; r14 = 0x802FD5Fu; pc = t & ~1u; goto out; }
L_802FD5E: cyc -= 2; { u32 v = r0; fc = (v >> 30) & 1; r0 = v << 2; NZ(r0); }
L_802FD60: cyc -= 2; ADDS(r0, r0, r5);
L_802FD62: cyc -= 2; r1 = ldr32(r0 + 0);
L_802FD64: cyc -= 2; ADDS(r0, r4, 0x0u);
L_802FD66: cyc -= 2; r14 = 0x8000D6Au;
L_802FD68: cyc -= 2; { u32 t = r14 + 466; r14 = 0x802FD6Bu; pc = t & ~1u; goto out; }
L_802FD6A: cyc -= 2; r3 = 0x10u; NZ(r3);
L_802FD6C: cyc -= 2; SUBS(r3, 0u, r3);
L_802FD6E: cyc -= 2; ADDS(r0, r4, 0x0u);
L_802FD70: cyc -= 2; r1 = 0x0u; NZ(r1);
L_802FD72: cyc -= 2; r2 = 0x1u; NZ(r2);
L_802FD74: cyc -= 2; r14 = 0x8049D78u;
L_802FD76: cyc -= 2; { u32 t = r14 + 2384; r14 = 0x802FD79u; pc = t & ~1u; goto out; }
L_802FD78: cyc -= 2; { u32 ea = r13 & ~3u; r4 = rd32(ea); ea += 4; r5 = rd32(ea); ea += 4; pc = rd32(ea) & ~1u; ea += 4; r13 = ea; goto out; }
    pc = 0x802FD7Au; goto out;
bad:
    cpu_fatal("entrada desconocida", pc);
out:
    SAVE(); G.pc = pc; G.cyc = cyc;
}

void rec_1395(void)
{
    REGS();
    switch (pc) {
    case 0x802FD80u: goto L_802FD80;
    case 0x802FD82u: goto L_802FD82;
    case 0x802FD84u: goto L_802FD84;
    case 0x802FD86u: goto L_802FD86;
    case 0x802FD88u: goto L_802FD88;
    case 0x802FD8Au: goto L_802FD8A;
    case 0x802FD8Cu: goto L_802FD8C;
    case 0x802FD8Eu: goto L_802FD8E;
    case 0x802FD90u: goto L_802FD90;
    default: goto bad;
    }
L_802FD80: cyc -= 2; { r13 -= 4; u32 ea = r13 & ~3u; w32(ea, r14); ea += 4; }
L_802FD82: cyc -= 2; r2 = 0x80CD7B8u;
L_802FD84: cyc -= 2; r1 = rd8(r0 + 12);
L_802FD86: cyc -= 2; { u32 v = r1; fc = (v >> 30) & 1; r1 = v << 2; NZ(r1); }
L_802FD88: cyc -= 2; ADDS(r1, r1, r2);
L_802FD8A: cyc -= 2; r1 = ldr32(r1 + 0);
L_802FD8C: cyc -= 2; r14 = 0x8000D90u;
L_802FD8E: cyc -= 2; { u32 t = r14 + 428; r14 = 0x802FD91u; pc = t & ~1u; goto out; }
L_802FD90: cyc -= 2; { u32 ea = r13 & ~3u; pc = rd32(ea) & ~1u; ea += 4; r13 = ea; goto out; }
    pc = 0x802FD92u; goto out;
bad:
    cpu_fatal("entrada desconocida", pc);
out:
    SAVE(); G.pc = pc; G.cyc = cyc;
}

void rec_1396(void)
{
    REGS();
    switch (pc) {
    case 0x802FD98u: goto L_802FD98;
    case 0x802FD9Au: goto L_802FD9A;
    case 0x802FD9Cu: goto L_802FD9C;
    case 0x802FD9Eu: goto L_802FD9E;
    case 0x802FDA0u: goto L_802FDA0;
    case 0x802FDA2u: goto L_802FDA2;
    case 0x802FDA4u: goto L_802FDA4;
    case 0x802FDA6u: goto L_802FDA6;
    case 0x802FDA8u: goto L_802FDA8;
    case 0x802FDAAu: goto L_802FDAA;
    case 0x802FDACu: goto L_802FDAC;
    case 0x802FDAEu: goto L_802FDAE;
    case 0x802FDB0u: goto L_802FDB0;
    case 0x802FDB2u: goto L_802FDB2;
    case 0x802FDB4u: goto L_802FDB4;
    case 0x802FDB6u: goto L_802FDB6;
    case 0x802FDB8u: goto L_802FDB8;
    case 0x802FDBAu: goto L_802FDBA;
    case 0x802FDBCu: goto L_802FDBC;
    case 0x802FDBEu: goto L_802FDBE;
    case 0x802FDC0u: goto L_802FDC0;
    case 0x802FDC2u: goto L_802FDC2;
    case 0x802FDC4u: goto L_802FDC4;
    case 0x802FDC6u: goto L_802FDC6;
    case 0x802FDC8u: goto L_802FDC8;
    case 0x802FDCAu: goto L_802FDCA;
    case 0x802FDCCu: goto L_802FDCC;
    case 0x802FDCEu: goto L_802FDCE;
    case 0x802FDD0u: goto L_802FDD0;
    case 0x802FDD2u: goto L_802FDD2;
    case 0x802FDD4u: goto L_802FDD4;
    case 0x802FDD6u: goto L_802FDD6;
    case 0x802FDD8u: goto L_802FDD8;
    case 0x802FDDAu: goto L_802FDDA;
    case 0x802FDDCu: goto L_802FDDC;
    case 0x802FDDEu: goto L_802FDDE;
    case 0x802FDE0u: goto L_802FDE0;
    case 0x802FDE2u: goto L_802FDE2;
    case 0x802FDE4u: goto L_802FDE4;
    case 0x802FDE6u: goto L_802FDE6;
    case 0x802FDE8u: goto L_802FDE8;
    case 0x802FDEAu: goto L_802FDEA;
    case 0x802FDECu: goto L_802FDEC;
    case 0x802FDEEu: goto L_802FDEE;
    case 0x802FDF0u: goto L_802FDF0;
    case 0x802FDF2u: goto L_802FDF2;
    case 0x802FDF4u: goto L_802FDF4;
    case 0x802FDF6u: goto L_802FDF6;
    case 0x802FDF8u: goto L_802FDF8;
    case 0x802FDFAu: goto L_802FDFA;
    case 0x802FDFCu: goto L_802FDFC;
    case 0x802FDFEu: goto L_802FDFE;
    case 0x802FE00u: goto L_802FE00;
    case 0x802FE02u: goto L_802FE02;
    case 0x802FE04u: goto L_802FE04;
    case 0x802FE06u: goto L_802FE06;
    case 0x802FE08u: goto L_802FE08;
    case 0x802FE0Au: goto L_802FE0A;
    default: goto bad;
    }
L_802FD98: cyc -= 2; { r13 -= 8; u32 ea = r13 & ~3u; w32(ea, r4); ea += 4; w32(ea, r14); ea += 4; }
L_802FD9A: cyc -= 2; ADDS(r4, r0, 0x0u);
L_802FD9C: cyc -= 2; ADDS(r0, r0, 0x43u);
L_802FD9E: cyc -= 2; r0 = rd8(r0 + 0);
L_802FDA0: cyc -= 2; CMP(r0, 0x0u);
L_802FDA2: cyc -= 2; if (fz) goto L_802FDAC;
L_802FDA4: cyc -= 2; ADDS(r0, r4, 0x0u);
L_802FDA6: cyc -= 2; r1 = 0x1Cu; NZ(r1);
L_802FDA8: cyc -= 2; r14 = 0x8049DACu;
L_802FDAA: cyc -= 2; { u32 t = r14 + 2412; r14 = 0x802FDADu; pc = t & ~1u; goto out; }
L_802FDAC: cyc -= 2; r1 = 0x80CD7A0u;
L_802FDAE: cyc -= 2; ADDS(r0, r4, 0x0u);
L_802FDB0: cyc -= 2; r14 = 0x8049DB4u;
L_802FDB2: cyc -= 2; { u32 t = r14 + 2456; r14 = 0x802FDB5u; pc = t & ~1u; goto out; }
L_802FDB4: cyc -= 2; ADDS(r0, r4, 0x0u);
L_802FDB6: cyc -= 2; ADDS(r0, r0, 0x41u);
L_802FDB8: cyc -= 2; r0 = rd8(r0 + 0);
L_802FDBA: cyc -= 2; CMP(r0, 0x87u);
L_802FDBC: cyc -= 2; if (!fz) goto L_802FDEA;
L_802FDBE: cyc -= 2; r0 = 0x2Au; NZ(r0);
L_802FDC0: cyc -= 2; r1 = 0x3u; NZ(r1);
L_802FDC2: cyc -= 2; r2 = 0x0u; NZ(r2);
L_802FDC4: cyc -= 2; r14 = 0x80A1DC8u;
L_802FDC6: cyc -= 2; { u32 t = r14 + 948; r14 = 0x802FDC9u; pc = t & ~1u; goto out; }
L_802FDC8: cyc -= 2; ADDS(r2, r0, 0x0u);
L_802FDCA: cyc -= 2; CMP(r2, 0x0u);
L_802FDCC: cyc -= 2; if (fz) goto L_802FDEA;
L_802FDCE: cyc -= 2; ADDS(r3, r2, 0x0u);
L_802FDD0: cyc -= 2; ADDS(r3, r3, 0x29u);
L_802FDD2: cyc -= 2; r1 = rd8(r3 + 0);
L_802FDD4: cyc -= 2; r0 = 0x8u; NZ(r0);
L_802FDD6: cyc -= 2; SUBS(r0, 0u, r0);
L_802FDD8: cyc -= 2; r0 &= r1; NZ(r0);
L_802FDDA: cyc -= 2; r1 = 0x3u; NZ(r1);
L_802FDDC: cyc -= 2; r0 |= r1; NZ(r0);
L_802FDDE: cyc -= 2; w8(r3 + 0, r0);
L_802FDE0: cyc -= 2; ADDS(r1, r2, 0x0u);
L_802FDE2: cyc -= 2; ADDS(r1, r1, 0x63u);
L_802FDE4: cyc -= 2; r0 = 0xFCu; NZ(r0);
L_802FDE6: cyc -= 2; w8(r1 + 0, r0);
L_802FDE8: cyc -= 2; w32(r2 + 80, r4);
L_802FDEA: cyc -= 2; ADDS(r0, r4, 0x0u);
L_802FDEC: cyc -= 2; ADDS(r0, r0, 0x45u);
L_802FDEE: cyc -= 2; r0 = rd8(r0 + 0);
L_802FDF0: cyc -= 2; CMP(r0, 0x0u);
L_802FDF2: cyc -= 2; if (!fz) goto L_802FE0A;
L_802FDF4: cyc -= 2; ADDS(r0, r4, 0x0u);
L_802FDF6: cyc -= 2; ADDS(r0, r0, 0x86u);
L_802FDF8: cyc -= 2; r0 = ldr16(r0 + 0);
L_802FDFA: cyc -= 2; ADDS(r1, r4, 0x0u);
L_802FDFC: cyc -= 2; ADDS(r1, r1, 0x84u);
L_802FDFE: cyc -= 2; r1 = ldr16(r1 + 0);
L_802FE00: cyc -= 2; ADDS(r2, r4, 0x0u);
L_802FE02: cyc -= 2; ADDS(r2, r2, 0x38u);
L_802FE04: cyc -= 2; r2 = rd8(r2 + 0);
L_802FE06: cyc -= 2; r14 = 0x7FFFE0Au;
L_802FE08: cyc -= 2; { u32 t = r14 + 924; r14 = 0x802FE0Bu; pc = t & ~1u; goto out; }
L_802FE0A: cyc -= 2; { u32 ea = r13 & ~3u; r4 = rd32(ea); ea += 4; pc = rd32(ea) & ~1u; ea += 4; r13 = ea; goto out; }
    pc = 0x802FE0Cu; goto out;
bad:
    cpu_fatal("entrada desconocida", pc);
out:
    SAVE(); G.pc = pc; G.cyc = cyc;
}

void rec_1397(void)
{
    REGS();
    switch (pc) {
    case 0x802FE10u: goto L_802FE10;
    case 0x802FE12u: goto L_802FE12;
    case 0x802FE14u: goto L_802FE14;
    case 0x802FE16u: goto L_802FE16;
    case 0x802FE18u: goto L_802FE18;
    case 0x802FE1Au: goto L_802FE1A;
    case 0x802FE1Cu: goto L_802FE1C;
    case 0x802FE1Eu: goto L_802FE1E;
    case 0x802FE20u: goto L_802FE20;
    case 0x802FE22u: goto L_802FE22;
    case 0x802FE24u: goto L_802FE24;
    case 0x802FE26u: goto L_802FE26;
    case 0x802FE28u: goto L_802FE28;
    case 0x802FE2Au: goto L_802FE2A;
    case 0x802FE2Cu: goto L_802FE2C;
    case 0x802FE2Eu: goto L_802FE2E;
    case 0x802FE30u: goto L_802FE30;
    case 0x802FE32u: goto L_802FE32;
    case 0x802FE34u: goto L_802FE34;
    case 0x802FE36u: goto L_802FE36;
    case 0x802FE38u: goto L_802FE38;
    case 0x802FE3Au: goto L_802FE3A;
    case 0x802FE3Cu: goto L_802FE3C;
    case 0x802FE3Eu: goto L_802FE3E;
    case 0x802FE40u: goto L_802FE40;
    case 0x802FE42u: goto L_802FE42;
    case 0x802FE44u: goto L_802FE44;
    case 0x802FE46u: goto L_802FE46;
    case 0x802FE48u: goto L_802FE48;
    case 0x802FE4Au: goto L_802FE4A;
    case 0x802FE4Cu: goto L_802FE4C;
    case 0x802FE4Eu: goto L_802FE4E;
    case 0x802FE50u: goto L_802FE50;
    case 0x802FE52u: goto L_802FE52;
    case 0x802FE54u: goto L_802FE54;
    case 0x802FE56u: goto L_802FE56;
    case 0x802FE58u: goto L_802FE58;
    default: goto bad;
    }
L_802FE10: cyc -= 2; { r13 -= 8; u32 ea = r13 & ~3u; w32(ea, r4); ea += 4; w32(ea, r14); ea += 4; }
L_802FE12: cyc -= 2; ADDS(r4, r0, 0x0u);
L_802FE14: cyc -= 2; r14 = 0x8049E18u;
L_802FE16: cyc -= 2; { u32 t = r14 + 1572; r14 = 0x802FE19u; pc = t & ~1u; goto out; }
L_802FE18: cyc -= 2; r0 = 0x1u; NZ(r0);
L_802FE1A: cyc -= 2; w8(r4 + 12, r0);
L_802FE1C: cyc -= 2; ADDS(r1, r4, 0x0u);
L_802FE1E: cyc -= 2; ADDS(r1, r1, 0x82u);
L_802FE20: cyc -= 2; r0 = 0xFFu; NZ(r0);
L_802FE22: cyc -= 2; w8(r1 + 0, r0);
L_802FE24: cyc -= 2; SUBS(r1, r1, 0x1u);
L_802FE26: cyc -= 2; r0 = 0x28u; NZ(r0);
L_802FE28: cyc -= 2; w8(r1 + 0, r0);
L_802FE2A: cyc -= 2; w8(r4 + 14, r0);
L_802FE2C: cyc -= 2; r0 = 0x60u; NZ(r0);
L_802FE2E: cyc -= 2; w8(r4 + 15, r0);
L_802FE30: cyc -= 2; ADDS(r0, r4, 0x0u);
L_802FE32: cyc -= 2; r14 = 0x802EE36u;
L_802FE34: cyc -= 2; { u32 t = r14 + 2514; r14 = 0x802FE37u; pc = t & ~1u; goto out; }
L_802FE36: cyc -= 2; ADDS(r0, r4, 0x0u);
L_802FE38: cyc -= 2; r1 = 0x9u; NZ(r1);
L_802FE3A: cyc -= 2; r2 = 0x0u; NZ(r2);
L_802FE3C: cyc -= 2; r14 = 0x8049E40u;
L_802FE3E: cyc -= 2; { u32 t = r14 + 2152; r14 = 0x802FE41u; pc = t & ~1u; goto out; }
L_802FE40: cyc -= 2; ADDS(r1, r0, 0x0u);
L_802FE42: cyc -= 2; CMP(r1, 0x0u);
L_802FE44: cyc -= 2; if (fz) goto L_802FE4E;
L_802FE46: cyc -= 2; w32(r4 + 84, r1);
L_802FE48: cyc -= 2; w32(r1 + 80, r4);
L_802FE4A: cyc -= 2; r0 = rd8(r4 + 21);
L_802FE4C: cyc -= 2; w8(r1 + 21, r0);
L_802FE4E: cyc -= 2; r1 = rd8(r4 + 21);
L_802FE50: cyc -= 2; { u32 v = r1; fc = (v >> 2) & 1; r1 = v >> 3; NZ(r1); }
L_802FE52: cyc -= 2; ADDS(r0, r4, 0x0u);
L_802FE54: cyc -= 2; r14 = 0x8003E58u;
L_802FE56: cyc -= 2; { u32 t = r14 + 1184; r14 = 0x802FE59u; pc = t & ~1u; goto out; }
L_802FE58: cyc -= 2; { u32 ea = r13 & ~3u; r4 = rd32(ea); ea += 4; pc = rd32(ea) & ~1u; ea += 4; r13 = ea; goto out; }
    pc = 0x802FE5Au; goto out;
bad:
    cpu_fatal("entrada desconocida", pc);
out:
    SAVE(); G.pc = pc; G.cyc = cyc;
}

void rec_1398(void)
{
    REGS();
    switch (pc) {
    case 0x802FE5Cu: goto L_802FE5C;
    case 0x802FE5Eu: goto L_802FE5E;
    case 0x802FE60u: goto L_802FE60;
    case 0x802FE62u: goto L_802FE62;
    case 0x802FE64u: goto L_802FE64;
    case 0x802FE66u: goto L_802FE66;
    case 0x802FE68u: goto L_802FE68;
    case 0x802FE6Au: goto L_802FE6A;
    case 0x802FE6Cu: goto L_802FE6C;
    case 0x802FE6Eu: goto L_802FE6E;
    case 0x802FE70u: goto L_802FE70;
    case 0x802FE72u: goto L_802FE72;
    case 0x802FE74u: goto L_802FE74;
    case 0x802FE76u: goto L_802FE76;
    case 0x802FE78u: goto L_802FE78;
    case 0x802FE7Au: goto L_802FE7A;
    case 0x802FE7Cu: goto L_802FE7C;
    case 0x802FE7Eu: goto L_802FE7E;
    case 0x802FE80u: goto L_802FE80;
    case 0x802FE82u: goto L_802FE82;
    case 0x802FE84u: goto L_802FE84;
    case 0x802FE86u: goto L_802FE86;
    case 0x802FE88u: goto L_802FE88;
    case 0x802FE8Au: goto L_802FE8A;
    case 0x802FE8Cu: goto L_802FE8C;
    case 0x802FE8Eu: goto L_802FE8E;
    case 0x802FE90u: goto L_802FE90;
    case 0x802FE92u: goto L_802FE92;
    case 0x802FE94u: goto L_802FE94;
    case 0x802FE96u: goto L_802FE96;
    case 0x802FE98u: goto L_802FE98;
    case 0x802FE9Au: goto L_802FE9A;
    case 0x802FE9Cu: goto L_802FE9C;
    case 0x802FE9Eu: goto L_802FE9E;
    case 0x802FEA0u: goto L_802FEA0;
    case 0x802FEA2u: goto L_802FEA2;
    case 0x802FEA4u: goto L_802FEA4;
    case 0x802FEA6u: goto L_802FEA6;
    case 0x802FEA8u: goto L_802FEA8;
    case 0x802FEAAu: goto L_802FEAA;
    case 0x802FEACu: goto L_802FEAC;
    case 0x802FEAEu: goto L_802FEAE;
    case 0x802FEB0u: goto L_802FEB0;
    case 0x802FEB2u: goto L_802FEB2;
    case 0x802FEB4u: goto L_802FEB4;
    case 0x802FEB6u: goto L_802FEB6;
    case 0x802FEB8u: goto L_802FEB8;
    case 0x802FEBAu: goto L_802FEBA;
    case 0x802FEBCu: goto L_802FEBC;
    case 0x802FEBEu: goto L_802FEBE;
    case 0x802FEC0u: goto L_802FEC0;
    case 0x802FEC2u: goto L_802FEC2;
    case 0x802FEC4u: goto L_802FEC4;
    case 0x802FEC6u: goto L_802FEC6;
    case 0x802FEC8u: goto L_802FEC8;
    case 0x802FECAu: goto L_802FECA;
    case 0x802FECCu: goto L_802FECC;
    case 0x802FECEu: goto L_802FECE;
    case 0x802FED0u: goto L_802FED0;
    case 0x802FED2u: goto L_802FED2;
    case 0x802FED4u: goto L_802FED4;
    case 0x802FED6u: goto L_802FED6;
    case 0x802FED8u: goto L_802FED8;
    case 0x802FEDAu: goto L_802FEDA;
    case 0x802FEDCu: goto L_802FEDC;
    case 0x802FEDEu: goto L_802FEDE;
    case 0x802FEE0u: goto L_802FEE0;
    case 0x802FEE2u: goto L_802FEE2;
    case 0x802FEE4u: goto L_802FEE4;
    case 0x802FEE6u: goto L_802FEE6;
    default: goto bad;
    }
L_802FE5C: cyc -= 2; { r13 -= 12; u32 ea = r13 & ~3u; w32(ea, r4); ea += 4; w32(ea, r5); ea += 4; w32(ea, r14); ea += 4; }
L_802FE5E: cyc -= 2; ADDS(r5, r0, 0x0u);
L_802FE60: cyc -= 2; ADDS(r2, r5, 0x0u);
L_802FE62: cyc -= 2; ADDS(r2, r2, 0x82u);
L_802FE64: cyc -= 2; r3 = rd8(r2 + 0);
L_802FE66: cyc -= 2; CMP(r3, 0x1u);
L_802FE68: cyc -= 2; if (fz) goto L_802FEAA;
L_802FE6A: cyc -= 2; CMP(r3, 0x1u);
L_802FE6C: cyc -= 2; if (!fz && fn == fv) goto L_802FE74;
L_802FE6E: cyc -= 2; CMP(r3, 0x0u);
L_802FE70: cyc -= 2; if (fz) goto L_802FE8A;
L_802FE72: cyc -= 2; goto L_802FEE0;
L_802FE74: cyc -= 2; CMP(r3, 0xFFu);
L_802FE76: cyc -= 2; if (!fz) goto L_802FEE0;
L_802FE78: cyc -= 2; r0 = rd8(r5 + 15);
L_802FE7A: cyc -= 2; SUBS(r0, r0, 0x1u);
L_802FE7C: cyc -= 2; w8(r5 + 15, r0);
L_802FE7E: cyc -= 2; { u32 v = r0; fc = (v >> 8) & 1; r0 = v << 24; NZ(r0); }
L_802FE80: cyc -= 2; { u32 v = r0; fc = (v >> 23) & 1; r0 = v >> 24; NZ(r0); }
L_802FE82: cyc -= 2; CMP(r0, 0x0u);
L_802FE84: cyc -= 2; if (!fz) goto L_802FEE0;
L_802FE86: cyc -= 2; w8(r2 + 0, r0);
L_802FE88: cyc -= 2; goto L_802FEE0;
L_802FE8A: cyc -= 2; r0 = rd8(r5 + 14);
L_802FE8C: cyc -= 2; SUBS(r0, r0, 0x1u);
L_802FE8E: cyc -= 2; w8(r5 + 14, r0);
L_802FE90: cyc -= 2; { u32 v = r0; fc = (v >> 8) & 1; r0 = v << 24; NZ(r0); }
L_802FE92: cyc -= 2; CMP(r0, 0x0u);
L_802FE94: cyc -= 2; if (!fz) goto L_802FEE0;
L_802FE96: cyc -= 2; r0 = rd8(r2 + 0);
L_802FE98: cyc -= 2; ADDS(r0, r0, 0x1u);
L_802FE9A: cyc -= 2; w8(r2 + 0, r0);
L_802FE9C: cyc -= 2; r0 = 0xCu; NZ(r0);
L_802FE9E: cyc -= 2; w8(r5 + 14, r0);
L_802FEA0: cyc -= 2; r0 = rd8(r5 + 16);
L_802FEA2: cyc -= 2; r1 = 0x80u; NZ(r1);
L_802FEA4: cyc -= 2; r0 |= r1; NZ(r0);
L_802FEA6: cyc -= 2; w8(r5 + 16, r0);
L_802FEA8: cyc -= 2; goto L_802FEE0;
L_802FEAA: cyc -= 2; r0 = rd8(r5 + 14);
L_802FEAC: cyc -= 2; SUBS(r0, r0, 0x1u);
L_802FEAE: cyc -= 2; w8(r5 + 14, r0);
L_802FEB0: cyc -= 2; { u32 v = r0; fc = (v >> 8) & 1; r0 = v << 24; NZ(r0); }
L_802FEB2: cyc -= 2; { u32 v = r0; fc = (v >> 23) & 1; r1 = v >> 24; NZ(r1); }
L_802FEB4: cyc -= 2; CMP(r1, 0x0u);
L_802FEB6: cyc -= 2; if (!fz) goto L_802FEE0;
L_802FEB8: cyc -= 2; r0 = 0x2u; NZ(r0);
L_802FEBA: cyc -= 2; w8(r5 + 12, r0);
L_802FEBC: cyc -= 2; w8(r2 + 0, r1);
L_802FEBE: cyc -= 2; r0 = 0x20u; NZ(r0);
L_802FEC0: cyc -= 2; w8(r5 + 14, r0);
L_802FEC2: cyc -= 2; r1 = rd8(r5 + 21);
L_802FEC4: cyc -= 2; { u32 v = r1; fc = (v >> 2) & 1; r1 = v >> 3; NZ(r1); }
L_802FEC6: cyc -= 2; r2 = ldr32(r5 + 84);
L_802FEC8: cyc -= 2; r4 = 0x1u; NZ(r4);
L_802FECA: cyc -= 2; w8(r2 + 14, r3);
L_802FECC: cyc -= 2; r3 = rd8(r2 + 24);
L_802FECE: cyc -= 2; SUBS(r0, r0, 0x24u);
L_802FED0: cyc -= 2; r0 &= r3; NZ(r0);
L_802FED2: cyc -= 2; r0 |= r4; NZ(r0);
L_802FED4: cyc -= 2; w8(r2 + 24, r0);
L_802FED6: cyc -= 2; r0 = 0x4u; NZ(r0);
L_802FED8: cyc -= 2; r1 |= r0; NZ(r1);
L_802FEDA: cyc -= 2; ADDS(r0, r5, 0x0u);
L_802FEDC: cyc -= 2; r14 = 0x8003EE0u;
L_802FEDE: cyc -= 2; { u32 t = r14 + 1048; r14 = 0x802FEE1u; pc = t & ~1u; goto out; }
L_802FEE0: cyc -= 2; ADDS(r0, r5, 0x0u);
L_802FEE2: cyc -= 2; r14 = 0x802EEE6u;
L_802FEE4: cyc -= 2; { u32 t = r14 + 2658; r14 = 0x802FEE7u; pc = t & ~1u; goto out; }
L_802FEE6: cyc -= 2; { u32 ea = r13 & ~3u; r4 = rd32(ea); ea += 4; r5 = rd32(ea); ea += 4; pc = rd32(ea) & ~1u; ea += 4; r13 = ea; goto out; }
    pc = 0x802FEE8u; goto out;
bad:
    cpu_fatal("entrada desconocida", pc);
out:
    SAVE(); G.pc = pc; G.cyc = cyc;
}

void rec_1399(void)
{
    REGS();
    switch (pc) {
    case 0x802FEE8u: goto L_802FEE8;
    case 0x802FEEAu: goto L_802FEEA;
    case 0x802FEECu: goto L_802FEEC;
    case 0x802FEEEu: goto L_802FEEE;
    case 0x802FEF0u: goto L_802FEF0;
    case 0x802FEF2u: goto L_802FEF2;
    case 0x802FEF4u: goto L_802FEF4;
    case 0x802FEF6u: goto L_802FEF6;
    case 0x802FEF8u: goto L_802FEF8;
    case 0x802FEFAu: goto L_802FEFA;
    case 0x802FEFCu: goto L_802FEFC;
    case 0x802FEFEu: goto L_802FEFE;
    case 0x802FF00u: goto L_802FF00;
    case 0x802FF02u: goto L_802FF02;
    case 0x802FF04u: goto L_802FF04;
    case 0x802FF06u: goto L_802FF06;
    case 0x802FF08u: goto L_802FF08;
    case 0x802FF0Au: goto L_802FF0A;
    case 0x802FF0Cu: goto L_802FF0C;
    case 0x802FF0Eu: goto L_802FF0E;
    case 0x802FF10u: goto L_802FF10;
    case 0x802FF12u: goto L_802FF12;
    case 0x802FF14u: goto L_802FF14;
    case 0x802FF16u: goto L_802FF16;
    case 0x802FF18u: goto L_802FF18;
    case 0x802FF1Au: goto L_802FF1A;
    case 0x802FF1Cu: goto L_802FF1C;
    case 0x802FF1Eu: goto L_802FF1E;
    case 0x802FF20u: goto L_802FF20;
    case 0x802FF22u: goto L_802FF22;
    case 0x802FF24u: goto L_802FF24;
    case 0x802FF26u: goto L_802FF26;
    case 0x802FF28u: goto L_802FF28;
    case 0x802FF2Au: goto L_802FF2A;
    case 0x802FF2Cu: goto L_802FF2C;
    case 0x802FF2Eu: goto L_802FF2E;
    case 0x802FF30u: goto L_802FF30;
    case 0x802FF32u: goto L_802FF32;
    case 0x802FF34u: goto L_802FF34;
    case 0x802FF36u: goto L_802FF36;
    case 0x802FF38u: goto L_802FF38;
    case 0x802FF3Au: goto L_802FF3A;
    case 0x802FF3Cu: goto L_802FF3C;
    case 0x802FF3Eu: goto L_802FF3E;
    case 0x802FF40u: goto L_802FF40;
    case 0x802FF42u: goto L_802FF42;
    case 0x802FF44u: goto L_802FF44;
    case 0x802FF46u: goto L_802FF46;
    case 0x802FF48u: goto L_802FF48;
    case 0x802FF4Au: goto L_802FF4A;
    case 0x802FF4Cu: goto L_802FF4C;
    case 0x802FF4Eu: goto L_802FF4E;
    case 0x802FF50u: goto L_802FF50;
    case 0x802FF52u: goto L_802FF52;
    case 0x802FF54u: goto L_802FF54;
    case 0x802FF56u: goto L_802FF56;
    case 0x802FF58u: goto L_802FF58;
    case 0x802FF5Au: goto L_802FF5A;
    case 0x802FF5Cu: goto L_802FF5C;
    case 0x802FF5Eu: goto L_802FF5E;
    case 0x802FF60u: goto L_802FF60;
    case 0x802FF62u: goto L_802FF62;
    case 0x802FF64u: goto L_802FF64;
    case 0x802FF66u: goto L_802FF66;
    case 0x802FF68u: goto L_802FF68;
    default: goto bad;
    }
L_802FEE8: cyc -= 2; { r13 -= 8; u32 ea = r13 & ~3u; w32(ea, r4); ea += 4; w32(ea, r14); ea += 4; }
L_802FEEA: cyc -= 2; ADDS(r4, r0, 0x0u);
L_802FEEC: cyc -= 2; ADDS(r2, r4, 0x0u);
L_802FEEE: cyc -= 2; ADDS(r2, r2, 0x82u);
L_802FEF0: cyc -= 2; r0 = rd8(r2 + 0);
L_802FEF2: cyc -= 2; CMP(r0, 0x1u);
L_802FEF4: cyc -= 2; if (fz) { pc = 0x802FF70u; goto out; }
L_802FEF6: cyc -= 2; CMP(r0, 0x1u);
L_802FEF8: cyc -= 2; if (!fz && fn == fv) goto L_802FF00;
L_802FEFA: cyc -= 2; CMP(r0, 0x0u);
L_802FEFC: cyc -= 2; if (fz) goto L_802FF0A;
L_802FEFE: cyc -= 2; { pc = 0x8030022u; goto out; }
L_802FF00: cyc -= 2; CMP(r0, 0x2u);
L_802FF02: cyc -= 2; if (fz) { pc = 0x802FFC2u; goto out; }
L_802FF04: cyc -= 2; CMP(r0, 0x3u);
L_802FF06: cyc -= 2; if (fz) { pc = 0x802FFECu; goto out; }
L_802FF08: cyc -= 2; { pc = 0x8030022u; goto out; }
L_802FF0A: cyc -= 2; r0 = rd8(r4 + 14);
L_802FF0C: cyc -= 2; SUBS(r0, r0, 0x1u);
L_802FF0E: cyc -= 2; w8(r4 + 14, r0);
L_802FF10: cyc -= 2; { u32 v = r0; fc = (v >> 8) & 1; r0 = v << 24; NZ(r0); }
L_802FF12: cyc -= 2; { u32 v = r0; fc = (v >> 23) & 1; r1 = v >> 24; NZ(r1); }
L_802FF14: cyc -= 2; CMP(r1, 0x0u);
L_802FF16: cyc -= 2; if (fz) goto L_802FF1E;
L_802FF18: cyc -= 2; CMP(r1, 0xAu);
L_802FF1A: cyc -= 2; if (fz) goto L_802FF36;
L_802FF1C: cyc -= 2; { pc = 0x8030022u; goto out; }
L_802FF1E: cyc -= 2; r0 = rd8(r2 + 0);
L_802FF20: cyc -= 2; ADDS(r0, r0, 0x1u);
L_802FF22: cyc -= 2; w8(r2 + 0, r0);
L_802FF24: cyc -= 2; r0 = 0x38u; NZ(r0);
L_802FF26: cyc -= 2; w8(r4 + 14, r0);
L_802FF28: cyc -= 2; w8(r4 + 15, r1);
L_802FF2A: cyc -= 2; r2 = ldr32(r4 + 84);
L_802FF2C: cyc -= 2; r1 = rd8(r2 + 24);
L_802FF2E: cyc -= 2; SUBS(r0, r0, 0x3Cu);
L_802FF30: cyc -= 2; r0 &= r1; NZ(r0);
L_802FF32: cyc -= 2; w8(r2 + 24, r0);
L_802FF34: cyc -= 2; { pc = 0x8030022u; goto out; }
L_802FF36: cyc -= 2; r1 = 0x3001160u;
L_802FF38: cyc -= 2; ADDS(r0, r4, 0x0u);
L_802FF3A: cyc -= 2; r2 = 0xA0u; NZ(r2);
L_802FF3C: cyc -= 2; r3 = 0xA0u; NZ(r3);
L_802FF3E: cyc -= 2; r14 = 0x8003F42u;
L_802FF40: cyc -= 2; { u32 t = r14 + 758; r14 = 0x802FF43u; pc = t & ~1u; goto out; }
L_802FF42: cyc -= 2; CMP(r0, 0x0u);
L_802FF44: cyc -= 2; if (fz) { pc = 0x8030022u; goto out; }
L_802FF46: cyc -= 2; ADDS(r0, r4, 0x0u);
L_802FF48: cyc -= 2; r14 = 0x8003F4Cu;
L_802FF4A: cyc -= 2; { u32 t = r14 + 500; r14 = 0x802FF4Du; pc = t & ~1u; goto out; }
L_802FF4C: cyc -= 2; CMP(r0, 0x0u);
L_802FF4E: cyc -= 2; if (fz) { pc = 0x8030022u; goto out; }
L_802FF50: cyc -= 2; ADDS(r0, r4, 0x0u);
L_802FF52: cyc -= 2; r1 = 0x9u; NZ(r1);
L_802FF54: cyc -= 2; r2 = 0x1u; NZ(r2);
L_802FF56: cyc -= 2; r14 = 0x8049F5Au;
L_802FF58: cyc -= 2; { u32 t = r14 + 1870; r14 = 0x802FF5Bu; pc = t & ~1u; goto out; }
L_802FF5A: cyc -= 2; ADDS(r2, r0, 0x0u);
L_802FF5C: cyc -= 2; CMP(r2, 0x0u);
L_802FF5E: cyc -= 2; if (fz) { pc = 0x8030022u; goto out; }
L_802FF60: cyc -= 2; r1 = rd8(r4 + 21);
L_802FF62: cyc -= 2; r0 = 0x18u; NZ(r0);
L_802FF64: cyc -= 2; r0 &= r1; NZ(r0);
L_802FF66: cyc -= 2; w8(r2 + 21, r0);
L_802FF68: cyc -= 2; { pc = 0x8030022u; goto out; }
    pc = 0x802FF6Au; goto out;
bad:
    cpu_fatal("entrada desconocida", pc);
out:
    SAVE(); G.pc = pc; G.cyc = cyc;
}

void rec_1400(void)
{
    REGS();
    switch (pc) {
    case 0x802FF70u: goto L_802FF70;
    case 0x802FF72u: goto L_802FF72;
    case 0x802FF74u: goto L_802FF74;
    case 0x802FF76u: goto L_802FF76;
    case 0x802FF78u: goto L_802FF78;
    case 0x802FF7Au: goto L_802FF7A;
    case 0x802FF7Cu: goto L_802FF7C;
    case 0x802FF7Eu: goto L_802FF7E;
    case 0x802FF80u: goto L_802FF80;
    case 0x802FF82u: goto L_802FF82;
    case 0x802FF84u: goto L_802FF84;
    case 0x802FF86u: goto L_802FF86;
    case 0x802FF88u: goto L_802FF88;
    case 0x802FF8Au: goto L_802FF8A;
    case 0x802FF8Cu: goto L_802FF8C;
    case 0x802FF8Eu: goto L_802FF8E;
    case 0x802FF90u: goto L_802FF90;
    case 0x802FF92u: goto L_802FF92;
    case 0x802FF94u: goto L_802FF94;
    case 0x802FF96u: goto L_802FF96;
    case 0x802FF98u: goto L_802FF98;
    case 0x802FF9Au: goto L_802FF9A;
    case 0x802FF9Cu: goto L_802FF9C;
    case 0x802FF9Eu: goto L_802FF9E;
    case 0x802FFA0u: goto L_802FFA0;
    case 0x802FFA2u: goto L_802FFA2;
    case 0x802FFA4u: goto L_802FFA4;
    case 0x802FFA6u: goto L_802FFA6;
    case 0x802FFA8u: goto L_802FFA8;
    case 0x802FFAAu: goto L_802FFAA;
    case 0x802FFACu: goto L_802FFAC;
    case 0x802FFAEu: goto L_802FFAE;
    case 0x802FFB0u: goto L_802FFB0;
    case 0x802FFB2u: goto L_802FFB2;
    case 0x802FFB4u: goto L_802FFB4;
    case 0x802FFB6u: goto L_802FFB6;
    case 0x802FFB8u: goto L_802FFB8;
    case 0x802FFBAu: goto L_802FFBA;
    case 0x802FFBCu: goto L_802FFBC;
    case 0x802FFBEu: goto L_802FFBE;
    case 0x802FFC0u: goto L_802FFC0;
    case 0x802FFC2u: goto L_802FFC2;
    case 0x802FFC4u: goto L_802FFC4;
    case 0x802FFC6u: goto L_802FFC6;
    case 0x802FFC8u: goto L_802FFC8;
    case 0x802FFCAu: goto L_802FFCA;
    case 0x802FFCCu: goto L_802FFCC;
    case 0x802FFCEu: goto L_802FFCE;
    case 0x802FFD0u: goto L_802FFD0;
    case 0x802FFD2u: goto L_802FFD2;
    case 0x802FFD4u: goto L_802FFD4;
    case 0x802FFD6u: goto L_802FFD6;
    case 0x802FFD8u: goto L_802FFD8;
    case 0x802FFDAu: goto L_802FFDA;
    case 0x802FFDCu: goto L_802FFDC;
    case 0x802FFDEu: goto L_802FFDE;
    case 0x802FFE0u: goto L_802FFE0;
    case 0x802FFE2u: goto L_802FFE2;
    case 0x802FFE4u: goto L_802FFE4;
    case 0x802FFE6u: goto L_802FFE6;
    case 0x802FFE8u: goto L_802FFE8;
    case 0x802FFEAu: goto L_802FFEA;
    case 0x802FFECu: goto L_802FFEC;
    case 0x802FFEEu: goto L_802FFEE;
    case 0x802FFF0u: goto L_802FFF0;
    case 0x802FFF2u: goto L_802FFF2;
    case 0x802FFF4u: goto L_802FFF4;
    case 0x802FFF6u: goto L_802FFF6;
    case 0x802FFF8u: goto L_802FFF8;
    case 0x802FFFAu: goto L_802FFFA;
    case 0x802FFFCu: goto L_802FFFC;
    case 0x802FFFEu: goto L_802FFFE;
    case 0x8030000u: goto L_8030000;
    case 0x8030002u: goto L_8030002;
    case 0x8030004u: goto L_8030004;
    case 0x8030006u: goto L_8030006;
    case 0x8030008u: goto L_8030008;
    case 0x803000Au: goto L_803000A;
    case 0x803000Cu: goto L_803000C;
    case 0x803000Eu: goto L_803000E;
    case 0x8030010u: goto L_8030010;
    case 0x8030012u: goto L_8030012;
    case 0x8030014u: goto L_8030014;
    case 0x8030016u: goto L_8030016;
    case 0x8030018u: goto L_8030018;
    case 0x803001Au: goto L_803001A;
    case 0x803001Cu: goto L_803001C;
    case 0x803001Eu: goto L_803001E;
    case 0x8030020u: goto L_8030020;
    case 0x8030022u: goto L_8030022;
    case 0x8030024u: goto L_8030024;
    case 0x8030026u: goto L_8030026;
    case 0x8030028u: goto L_8030028;
    default: goto bad;
    }
L_802FF70: cyc -= 2; r0 = rd8(r4 + 14);
L_802FF72: cyc -= 2; SUBS(r0, r0, 0x1u);
L_802FF74: cyc -= 2; w8(r4 + 14, r0);
L_802FF76: cyc -= 2; { u32 v = r0; fc = (v >> 8) & 1; r0 = v << 24; NZ(r0); }
L_802FF78: cyc -= 2; { u32 v = r0; fc = (v >> 23) & 1; r3 = v >> 24; NZ(r3); }
L_802FF7A: cyc -= 2; CMP(r3, 0x0u);
L_802FF7C: cyc -= 2; if (!fz) goto L_8030022;
L_802FF7E: cyc -= 2; r0 = rd8(r2 + 0);
L_802FF80: cyc -= 2; ADDS(r0, r0, 0x1u);
L_802FF82: cyc -= 2; w8(r2 + 0, r0);
L_802FF84: cyc -= 2; ADDS(r1, r4, 0x0u);
L_802FF86: cyc -= 2; ADDS(r1, r1, 0x81u);
L_802FF88: cyc -= 2; r0 = 0x28u; NZ(r0);
L_802FF8A: cyc -= 2; w8(r1 + 0, r0);
L_802FF8C: cyc -= 2; w8(r4 + 14, r0);
L_802FF8E: cyc -= 2; w8(r4 + 15, r3);
L_802FF90: cyc -= 2; r1 = rd8(r4 + 16);
L_802FF92: cyc -= 2; r0 = 0x7Fu; NZ(r0);
L_802FF94: cyc -= 2; r0 &= r1; NZ(r0);
L_802FF96: cyc -= 2; w8(r4 + 16, r0);
L_802FF98: cyc -= 2; ADDS(r0, r4, 0x0u);
L_802FF9A: cyc -= 2; ADDS(r0, r0, 0x86u);
L_802FF9C: cyc -= 2; r0 = ldr16(r0 + 0);
L_802FF9E: cyc -= 2; ADDS(r1, r4, 0x0u);
L_802FFA0: cyc -= 2; ADDS(r1, r1, 0x84u);
L_802FFA2: cyc -= 2; r1 = ldr16(r1 + 0);
L_802FFA4: cyc -= 2; ADDS(r2, r4, 0x0u);
L_802FFA6: cyc -= 2; ADDS(r2, r2, 0x38u);
L_802FFA8: cyc -= 2; r2 = rd8(r2 + 0);
L_802FFAA: cyc -= 2; r14 = 0x7FFFFAEu;
L_802FFAC: cyc -= 2; { u32 t = r14 + 504; r14 = 0x802FFAFu; pc = t & ~1u; goto out; }
L_802FFAE: cyc -= 2; r0 = 0xABu; NZ(r0);
L_802FFB0: cyc -= 2; { u32 v = r0; fc = (v >> 31) & 1; r0 = v << 1; NZ(r0); }
L_802FFB2: cyc -= 2; r14 = 0x8003FB6u;
L_802FFB4: cyc -= 2; { u32 t = r14 + 1386; r14 = 0x802FFB7u; pc = t & ~1u; goto out; }
L_802FFB6: cyc -= 2; r1 = rd8(r4 + 21);
L_802FFB8: cyc -= 2; { u32 v = r1; fc = (v >> 2) & 1; r1 = v >> 3; NZ(r1); }
L_802FFBA: cyc -= 2; ADDS(r0, r4, 0x0u);
L_802FFBC: cyc -= 2; r14 = 0x8003FC0u;
L_802FFBE: cyc -= 2; { u32 t = r14 + 824; r14 = 0x802FFC1u; pc = t & ~1u; goto out; }
L_802FFC0: cyc -= 2; goto L_8030022;
L_802FFC2: cyc -= 2; r0 = rd8(r4 + 14);
L_802FFC4: cyc -= 2; SUBS(r0, r0, 0x1u);
L_802FFC6: cyc -= 2; w8(r4 + 14, r0);
L_802FFC8: cyc -= 2; { u32 v = r0; fc = (v >> 8) & 1; r0 = v << 24; NZ(r0); }
L_802FFCA: cyc -= 2; CMP(r0, 0x0u);
L_802FFCC: cyc -= 2; if (!fz) goto L_8030022;
L_802FFCE: cyc -= 2; r0 = rd8(r2 + 0);
L_802FFD0: cyc -= 2; ADDS(r0, r0, 0x1u);
L_802FFD2: cyc -= 2; w8(r2 + 0, r0);
L_802FFD4: cyc -= 2; r14 = 0x7FFFFD8u;
L_802FFD6: cyc -= 2; { u32 t = r14 + 3776; r14 = 0x802FFD9u; pc = t & ~1u; goto out; }
L_802FFD8: cyc -= 2; r1 = 0x3Fu; NZ(r1);
L_802FFDA: cyc -= 2; r0 &= r1; NZ(r0);
L_802FFDC: cyc -= 2; ADDS(r0, r0, 0x18u);
L_802FFDE: cyc -= 2; w8(r4 + 14, r0);
L_802FFE0: cyc -= 2; r1 = rd8(r4 + 24);
L_802FFE2: cyc -= 2; r0 = 0x4u; NZ(r0);
L_802FFE4: cyc -= 2; SUBS(r0, 0u, r0);
L_802FFE6: cyc -= 2; r0 &= r1; NZ(r0);
L_802FFE8: cyc -= 2; w8(r4 + 24, r0);
L_802FFEA: cyc -= 2; goto L_8030022;
L_802FFEC: cyc -= 2; r0 = rd8(r4 + 14);
L_802FFEE: cyc -= 2; SUBS(r0, r0, 0x1u);
L_802FFF0: cyc -= 2; w8(r4 + 14, r0);
L_802FFF2: cyc -= 2; { u32 v = r0; fc = (v >> 8) & 1; r0 = v << 24; NZ(r0); }
L_802FFF4: cyc -= 2; { u32 v = r0; fc = (v >> 23) & 1; r1 = v >> 24; NZ(r1); }
L_802FFF6: cyc -= 2; CMP(r1, 0x0u);
L_802FFF8: cyc -= 2; if (!fz) goto L_8030022;
L_802FFFA: cyc -= 2; r0 = 0x1u; NZ(r0);
L_802FFFC: cyc -= 2; w8(r4 + 12, r0);
L_802FFFE: cyc -= 2; w8(r2 + 0, r1);
L_8030000: cyc -= 2; ADDS(r1, r4, 0x0u);
L_8030002: cyc -= 2; ADDS(r1, r1, 0x81u);
L_8030004: cyc -= 2; r0 = 0x28u; NZ(r0);
L_8030006: cyc -= 2; w8(r1 + 0, r0);
L_8030008: cyc -= 2; w8(r4 + 14, r0);
L_803000A: cyc -= 2; r0 = 0xABu; NZ(r0);
L_803000C: cyc -= 2; { u32 v = r0; fc = (v >> 31) & 1; r0 = v << 1; NZ(r0); }
L_803000E: cyc -= 2; r14 = 0x8004012u;
L_8030010: cyc -= 2; { u32 t = r14 + 1294; r14 = 0x8030013u; pc = t & ~1u; goto out; }
L_8030012: cyc -= 2; ADDS(r0, r4, 0x0u);
L_8030014: cyc -= 2; r14 = 0x802F018u;
L_8030016: cyc -= 2; { u32 t = r14 + 2124; r14 = 0x8030019u; pc = t & ~1u; goto out; }
L_8030018: cyc -= 2; r1 = rd8(r4 + 21);
L_803001A: cyc -= 2; { u32 v = r1; fc = (v >> 2) & 1; r1 = v >> 3; NZ(r1); }
L_803001C: cyc -= 2; ADDS(r0, r4, 0x0u);
L_803001E: cyc -= 2; r14 = 0x8004022u;
L_8030020: cyc -= 2; { u32 t = r14 + 726; r14 = 0x8030023u; pc = t & ~1u; goto out; }
L_8030022: cyc -= 2; ADDS(r0, r4, 0x0u);
L_8030024: cyc -= 2; r14 = 0x802F028u;
L_8030026: cyc -= 2; { u32 t = r14 + 2336; r14 = 0x8030029u; pc = t & ~1u; goto out; }
L_8030028: cyc -= 2; { u32 ea = r13 & ~3u; r4 = rd32(ea); ea += 4; pc = rd32(ea) & ~1u; ea += 4; r13 = ea; goto out; }
    pc = 0x803002Au; goto out;
bad:
    cpu_fatal("entrada desconocida", pc);
out:
    SAVE(); G.pc = pc; G.cyc = cyc;
}

void rec_1401(void)
{
    REGS();
    switch (pc) {
    case 0x803002Cu: goto L_803002C;
    case 0x803002Eu: goto L_803002E;
    case 0x8030030u: goto L_8030030;
    case 0x8030032u: goto L_8030032;
    case 0x8030034u: goto L_8030034;
    case 0x8030036u: goto L_8030036;
    case 0x8030038u: goto L_8030038;
    case 0x803003Au: goto L_803003A;
    case 0x803003Cu: goto L_803003C;
    case 0x803003Eu: goto L_803003E;
    default: goto bad;
    }
L_803002C: cyc -= 2; { r13 -= 8; u32 ea = r13 & ~3u; w32(ea, r4); ea += 4; w32(ea, r14); ea += 4; }
L_803002E: cyc -= 2; r4 = 0x300110Cu;
L_8030030: cyc -= 2; ADDS(r0, r4, 0x0u);
L_8030032: cyc -= 2; r1 = 0x44u; NZ(r1);
L_8030034: cyc -= 2; r14 = 0x801D038u;
L_8030036: cyc -= 2; { u32 t = r14 + 1584; r14 = 0x8030039u; pc = t & ~1u; goto out; }
L_8030038: cyc -= 2; ADDS(r4, r4, 0x42u);
L_803003A: cyc -= 2; r0 = 0xFFu; NZ(r0);
L_803003C: cyc -= 2; w16(r4 + 0, r0);
L_803003E: cyc -= 2; { u32 ea = r13 & ~3u; r4 = rd32(ea); ea += 4; pc = rd32(ea) & ~1u; ea += 4; r13 = ea; goto out; }
    pc = 0x8030040u; goto out;
bad:
    cpu_fatal("entrada desconocida", pc);
out:
    SAVE(); G.pc = pc; G.cyc = cyc;
}

void rec_1402(void)
{
    REGS();
    switch (pc) {
    case 0x8030044u: goto L_8030044;
    case 0x8030046u: goto L_8030046;
    case 0x8030048u: goto L_8030048;
    case 0x803004Au: goto L_803004A;
    case 0x803004Cu: goto L_803004C;
    case 0x803004Eu: goto L_803004E;
    case 0x8030050u: goto L_8030050;
    case 0x8030052u: goto L_8030052;
    case 0x8030054u: goto L_8030054;
    case 0x8030056u: goto L_8030056;
    case 0x8030058u: goto L_8030058;
    case 0x803005Au: goto L_803005A;
    case 0x803005Cu: goto L_803005C;
    case 0x803005Eu: goto L_803005E;
    case 0x8030060u: goto L_8030060;
    case 0x8030062u: goto L_8030062;
    default: goto bad;
    }
L_8030044: cyc -= 2; { r13 -= 4; u32 ea = r13 & ~3u; w32(ea, r14); ea += 4; }
L_8030046: cyc -= 2; r2 = 0x30010A0u;
L_8030048: cyc -= 2; ADDS(r0, r2, 0x0u);
L_803004A: cyc -= 2; ADDS(r0, r0, 0xAEu);
L_803004C: cyc -= 2; r0 = ldr16(r0 + 0);
L_803004E: cyc -= 2; CMP(r0, 0xFFu);
L_8030050: cyc -= 2; if (!fz) goto L_8030062;
L_8030052: cyc -= 2; ADDS(r0, r2, 0x0u);
L_8030054: cyc -= 2; ADDS(r0, r0, 0xACu);
L_8030056: cyc -= 2; r1 = 0x0u; NZ(r1);
L_8030058: cyc -= 2; w16(r0 + 0, r1);
L_803005A: cyc -= 2; SUBS(r0, r0, 0x40u);
L_803005C: cyc -= 2; r1 = 0x40u; NZ(r1);
L_803005E: cyc -= 2; r14 = 0x801D062u;
L_8030060: cyc -= 2; { u32 t = r14 + 1542; r14 = 0x8030063u; pc = t & ~1u; goto out; }
L_8030062: cyc -= 2; { u32 ea = r13 & ~3u; pc = rd32(ea) & ~1u; ea += 4; r13 = ea; goto out; }
    pc = 0x8030064u; goto out;
bad:
    cpu_fatal("entrada desconocida", pc);
out:
    SAVE(); G.pc = pc; G.cyc = cyc;
}

void rec_1403(void)
{
    REGS();
    switch (pc) {
    case 0x8030068u: goto L_8030068;
    case 0x803006Au: goto L_803006A;
    case 0x803006Cu: goto L_803006C;
    case 0x803006Eu: goto L_803006E;
    case 0x8030070u: goto L_8030070;
    case 0x8030072u: goto L_8030072;
    case 0x8030074u: goto L_8030074;
    case 0x8030076u: goto L_8030076;
    case 0x8030078u: goto L_8030078;
    case 0x803007Au: goto L_803007A;
    case 0x803007Cu: goto L_803007C;
    case 0x803007Eu: goto L_803007E;
    case 0x8030080u: goto L_8030080;
    case 0x8030082u: goto L_8030082;
    case 0x8030084u: goto L_8030084;
    case 0x8030086u: goto L_8030086;
    case 0x8030088u: goto L_8030088;
    case 0x803008Au: goto L_803008A;
    case 0x803008Cu: goto L_803008C;
    default: goto bad;
    }
L_8030068: cyc -= 2; { r13 -= 4; u32 ea = r13 & ~3u; w32(ea, r14); ea += 4; }
L_803006A: cyc -= 2; r1 = 0x30010A0u;
L_803006C: cyc -= 2; ADDS(r3, r1, 0x0u);
L_803006E: cyc -= 2; ADDS(r3, r3, 0xAEu);
L_8030070: cyc -= 2; r0 = ldr16(r3 + 0);
L_8030072: cyc -= 2; CMP(r0, 0xFFu);
L_8030074: cyc -= 2; if (fz) goto L_803008C;
L_8030076: cyc -= 2; { u32 v = r0; fc = (v >> 30) & 1; r0 = v << 2; NZ(r0); }
L_8030078: cyc -= 2; ADDS(r1, r1, 0x6Cu);
L_803007A: cyc -= 2; ADDS(r0, r0, r1);
L_803007C: cyc -= 2; r2 = 0x3001160u;
L_803007E: cyc -= 2; r1 = ldr16(r0 + 0);
L_8030080: cyc -= 2; w16(r2 + 46, r1);
L_8030082: cyc -= 2; r0 = ldr16(r0 + 2);
L_8030084: cyc -= 2; ADDS(r0, r0, 0xCu);
L_8030086: cyc -= 2; w16(r2 + 50, r0);
L_8030088: cyc -= 2; r0 = 0xFFu; NZ(r0);
L_803008A: cyc -= 2; w16(r3 + 0, r0);
L_803008C: cyc -= 2; { u32 ea = r13 & ~3u; pc = rd32(ea) & ~1u; ea += 4; r13 = ea; goto out; }
    pc = 0x803008Eu; goto out;
bad:
    cpu_fatal("entrada desconocida", pc);
out:
    SAVE(); G.pc = pc; G.cyc = cyc;
}

void rec_1404(void)
{
    REGS();
    switch (pc) {
    case 0x8030098u: goto L_8030098;
    case 0x803009Au: goto L_803009A;
    case 0x803009Cu: goto L_803009C;
    case 0x803009Eu: goto L_803009E;
    case 0x80300A0u: goto L_80300A0;
    case 0x80300A2u: goto L_80300A2;
    case 0x80300A4u: goto L_80300A4;
    case 0x80300A6u: goto L_80300A6;
    case 0x80300A8u: goto L_80300A8;
    case 0x80300AAu: goto L_80300AA;
    case 0x80300ACu: goto L_80300AC;
    case 0x80300AEu: goto L_80300AE;
    case 0x80300B0u: goto L_80300B0;
    case 0x80300B2u: goto L_80300B2;
    case 0x80300B4u: goto L_80300B4;
    case 0x80300B6u: goto L_80300B6;
    case 0x80300B8u: goto L_80300B8;
    default: goto bad;
    }
L_8030098: cyc -= 2; { r13 -= 4; u32 ea = r13 & ~3u; w32(ea, r14); ea += 4; }
L_803009A: cyc -= 2; ADDS(r2, r0, 0x0u);
L_803009C: cyc -= 2; r0 = 0x30010A0u;
L_803009E: cyc -= 2; ADDS(r0, r0, 0xACu);
L_80300A0: cyc -= 2; r0 = ldr16(r0 + 0);
L_80300A2: cyc -= 2; r0 = asr_r(r0, r2 & 255, &fc); NZ(r0);
L_80300A4: cyc -= 2; r1 = 0x1u; NZ(r1);
L_80300A6: cyc -= 2; r0 &= r1; NZ(r0);
L_80300A8: cyc -= 2; CMP(r0, 0x0u);
L_80300AA: cyc -= 2; if (fz) { pc = 0x80300C0u; goto out; }
L_80300AC: cyc -= 2; r0 = 0xC0u; NZ(r0);
L_80300AE: cyc -= 2; { u32 v = r0; fc = (v >> 30) & 1; r0 = v << 2; NZ(r0); }
L_80300B0: cyc -= 2; ADDS(r1, r2, 0x0u);
L_80300B2: cyc -= 2; ADDS(r1, r1, 0x67u);
L_80300B4: cyc -= 2; r14 = 0x807C0B8u;
L_80300B6: cyc -= 2; { u32 t = r14 + 1544; r14 = 0x80300B9u; pc = t & ~1u; goto out; }
L_80300B8: cyc -= 2; { pc = 0x80300CCu; goto out; }
    pc = 0x80300BAu; goto out;
bad:
    cpu_fatal("entrada desconocida", pc);
out:
    SAVE(); G.pc = pc; G.cyc = cyc;
}

void rec_1405(void)
{
    REGS();
    switch (pc) {
    case 0x80300C0u: goto L_80300C0;
    case 0x80300C2u: goto L_80300C2;
    case 0x80300C4u: goto L_80300C4;
    case 0x80300C6u: goto L_80300C6;
    case 0x80300C8u: goto L_80300C8;
    case 0x80300CAu: goto L_80300CA;
    case 0x80300CCu: goto L_80300CC;
    default: goto bad;
    }
L_80300C0: cyc -= 2; r0 = 0xC0u; NZ(r0);
L_80300C2: cyc -= 2; { u32 v = r0; fc = (v >> 30) & 1; r0 = v << 2; NZ(r0); }
L_80300C4: cyc -= 2; ADDS(r1, r2, 0x0u);
L_80300C6: cyc -= 2; ADDS(r1, r1, 0x67u);
L_80300C8: cyc -= 2; r14 = 0x807C0CCu;
L_80300CA: cyc -= 2; { u32 t = r14 + 1656; r14 = 0x80300CDu; pc = t & ~1u; goto out; }
L_80300CC: cyc -= 2; { u32 ea = r13 & ~3u; pc = rd32(ea) & ~1u; ea += 4; r13 = ea; goto out; }
    pc = 0x80300CEu; goto out;
bad:
    cpu_fatal("entrada desconocida", pc);
out:
    SAVE(); G.pc = pc; G.cyc = cyc;
}

void rec_1406(void)
{
    REGS();
    switch (pc) {
    case 0x80300D0u: goto L_80300D0;
    case 0x80300D2u: goto L_80300D2;
    case 0x80300D4u: goto L_80300D4;
    case 0x80300D6u: goto L_80300D6;
    case 0x80300D8u: goto L_80300D8;
    case 0x80300DAu: goto L_80300DA;
    case 0x80300DCu: goto L_80300DC;
    case 0x80300DEu: goto L_80300DE;
    case 0x80300E0u: goto L_80300E0;
    case 0x80300E2u: goto L_80300E2;
    case 0x80300E4u: goto L_80300E4;
    case 0x80300E6u: goto L_80300E6;
    case 0x80300E8u: goto L_80300E8;
    case 0x80300EAu: goto L_80300EA;
    case 0x80300ECu: goto L_80300EC;
    case 0x80300EEu: goto L_80300EE;
    case 0x80300F0u: goto L_80300F0;
    case 0x80300F2u: goto L_80300F2;
    case 0x80300F4u: goto L_80300F4;
    case 0x80300F6u: goto L_80300F6;
    case 0x80300F8u: goto L_80300F8;
    case 0x80300FAu: goto L_80300FA;
    case 0x80300FCu: goto L_80300FC;
    case 0x80300FEu: goto L_80300FE;
    case 0x8030100u: goto L_8030100;
    case 0x8030102u: goto L_8030102;
    case 0x8030104u: goto L_8030104;
    case 0x8030106u: goto L_8030106;
    case 0x8030108u: goto L_8030108;
    case 0x803010Au: goto L_803010A;
    case 0x803010Cu: goto L_803010C;
    case 0x803010Eu: goto L_803010E;
    case 0x8030110u: goto L_8030110;
    default: goto bad;
    }
L_80300D0: cyc -= 2; { r13 -= 12; u32 ea = r13 & ~3u; w32(ea, r4); ea += 4; w32(ea, r5); ea += 4; w32(ea, r14); ea += 4; }
L_80300D2: cyc -= 2; r12 = r0;
L_80300D4: cyc -= 2; r2 = 0x30010A0u;
L_80300D6: cyc -= 2; ADDS(r5, r2, 0x0u);
L_80300D8: cyc -= 2; ADDS(r5, r5, 0xACu);
L_80300DA: cyc -= 2; r3 = r12;
L_80300DC: cyc -= 2; ADDS(r3, r3, 0x80u);
L_80300DE: cyc -= 2; r4 = rd8(r3 + 0);
L_80300E0: cyc -= 2; r0 = 0x1u; NZ(r0);
L_80300E2: cyc -= 2; r0 = lsl_r(r0, r4 & 255, &fc); NZ(r0);
L_80300E4: cyc -= 2; r1 = ldr16(r5 + 0);
L_80300E6: cyc -= 2; r1 &= ~r0; NZ(r1);
L_80300E8: cyc -= 2; r0 = r12;
L_80300EA: cyc -= 2; ADDS(r0, r0, 0x84u);
L_80300EC: cyc -= 2; r0 = ldr32(r0 + 0);
L_80300EE: cyc -= 2; r0 = lsl_r(r0, r4 & 255, &fc); NZ(r0);
L_80300F0: cyc -= 2; r1 |= r0; NZ(r1);
L_80300F2: cyc -= 2; w16(r5 + 0, r1);
L_80300F4: cyc -= 2; r0 = rd8(r3 + 0);
L_80300F6: cyc -= 2; { u32 v = r0; fc = (v >> 30) & 1; r0 = v << 2; NZ(r0); }
L_80300F8: cyc -= 2; ADDS(r2, r2, 0x6Cu);
L_80300FA: cyc -= 2; ADDS(r0, r0, r2);
L_80300FC: cyc -= 2; r4 = r12;
L_80300FE: cyc -= 2; r1 = ldr16(r4 + 46);
L_8030100: cyc -= 2; w16(r0 + 0, r1);
L_8030102: cyc -= 2; r0 = rd8(r3 + 0);
L_8030104: cyc -= 2; { u32 v = r0; fc = (v >> 31) & 1; r0 = v << 1; NZ(r0); }
L_8030106: cyc -= 2; ADDS(r0, r0, 0x1u);
L_8030108: cyc -= 2; { u32 v = r0; fc = (v >> 31) & 1; r0 = v << 1; NZ(r0); }
L_803010A: cyc -= 2; ADDS(r0, r0, r2);
L_803010C: cyc -= 2; r1 = ldr16(r4 + 50);
L_803010E: cyc -= 2; w16(r0 + 0, r1);
L_8030110: cyc -= 2; { u32 ea = r13 & ~3u; r4 = rd32(ea); ea += 4; r5 = rd32(ea); ea += 4; pc = rd32(ea) & ~1u; ea += 4; r13 = ea; goto out; }
    pc = 0x8030112u; goto out;
bad:
    cpu_fatal("entrada desconocida", pc);
out:
    SAVE(); G.pc = pc; G.cyc = cyc;
}

void rec_1407(void)
{
    REGS();
    switch (pc) {
    case 0x8030118u: goto L_8030118;
    case 0x803011Au: goto L_803011A;
    case 0x803011Cu: goto L_803011C;
    case 0x803011Eu: goto L_803011E;
    case 0x8030120u: goto L_8030120;
    case 0x8030122u: goto L_8030122;
    case 0x8030124u: goto L_8030124;
    case 0x8030126u: goto L_8030126;
    case 0x8030128u: goto L_8030128;
    case 0x803012Au: goto L_803012A;
    case 0x803012Cu: goto L_803012C;
    case 0x803012Eu: goto L_803012E;
    case 0x8030130u: goto L_8030130;
    case 0x8030132u: goto L_8030132;
    case 0x8030134u: goto L_8030134;
    case 0x8030136u: goto L_8030136;
    default: goto bad;
    }
L_8030118: cyc -= 2; { r13 -= 8; u32 ea = r13 & ~3u; w32(ea, r4); ea += 4; w32(ea, r14); ea += 4; }
L_803011A: cyc -= 2; ADDS(r4, r0, 0x0u);
L_803011C: cyc -= 2; r1 = 0x80CD850u;
L_803011E: cyc -= 2; r14 = 0x8001122u;
L_8030120: cyc -= 2; { u32 t = r14 + 452; r14 = 0x8030123u; pc = t & ~1u; goto out; }
L_8030122: cyc -= 2; r3 = 0x10u; NZ(r3);
L_8030124: cyc -= 2; SUBS(r3, 0u, r3);
L_8030126: cyc -= 2; ADDS(r0, r4, 0x0u);
L_8030128: cyc -= 2; r1 = 0x0u; NZ(r1);
L_803012A: cyc -= 2; r2 = 0x1u; NZ(r2);
L_803012C: cyc -= 2; r14 = 0x804A130u;
L_803012E: cyc -= 2; { u32 t = r14 + 1432; r14 = 0x8030131u; pc = t & ~1u; goto out; }
L_8030130: cyc -= 2; ADDS(r0, r4, 0x0u);
L_8030132: cyc -= 2; r14 = 0x802F136u;
L_8030134: cyc -= 2; { u32 t = r14 + 3994; r14 = 0x8030137u; pc = t & ~1u; goto out; }
L_8030136: cyc -= 2; { u32 ea = r13 & ~3u; r4 = rd32(ea); ea += 4; pc = rd32(ea) & ~1u; ea += 4; r13 = ea; goto out; }
    pc = 0x8030138u; goto out;
bad:
    cpu_fatal("entrada desconocida", pc);
out:
    SAVE(); G.pc = pc; G.cyc = cyc;
}

void rec_1408(void)
{
    REGS();
    switch (pc) {
    case 0x803013Cu: goto L_803013C;
    case 0x803013Eu: goto L_803013E;
    case 0x8030140u: goto L_8030140;
    case 0x8030142u: goto L_8030142;
    case 0x8030144u: goto L_8030144;
    case 0x8030146u: goto L_8030146;
    case 0x8030148u: goto L_8030148;
    case 0x803014Au: goto L_803014A;
    case 0x803014Cu: goto L_803014C;
    default: goto bad;
    }
L_803013C: cyc -= 2; { r13 -= 4; u32 ea = r13 & ~3u; w32(ea, r14); ea += 4; }
L_803013E: cyc -= 2; r2 = 0x80CD868u;
L_8030140: cyc -= 2; r1 = rd8(r0 + 12);
L_8030142: cyc -= 2; { u32 v = r1; fc = (v >> 30) & 1; r1 = v << 2; NZ(r1); }
L_8030144: cyc -= 2; ADDS(r1, r1, r2);
L_8030146: cyc -= 2; r1 = ldr32(r1 + 0);
L_8030148: cyc -= 2; r14 = 0x800014Cu;
L_803014A: cyc -= 2; { u32 t = r14 + 3568; r14 = 0x803014Du; pc = t & ~1u; goto out; }
L_803014C: cyc -= 2; { u32 ea = r13 & ~3u; pc = rd32(ea) & ~1u; ea += 4; r13 = ea; goto out; }
    pc = 0x803014Eu; goto out;
bad:
    cpu_fatal("entrada desconocida", pc);
out:
    SAVE(); G.pc = pc; G.cyc = cyc;
}

void rec_1409(void)
{
    REGS();
    switch (pc) {
    case 0x8030154u: goto L_8030154;
    case 0x8030156u: goto L_8030156;
    case 0x8030158u: goto L_8030158;
    case 0x803015Au: goto L_803015A;
    case 0x803015Cu: goto L_803015C;
    case 0x803015Eu: goto L_803015E;
    case 0x8030160u: goto L_8030160;
    case 0x8030162u: goto L_8030162;
    case 0x8030164u: goto L_8030164;
    case 0x8030166u: goto L_8030166;
    case 0x8030168u: goto L_8030168;
    case 0x803016Au: goto L_803016A;
    case 0x803016Cu: goto L_803016C;
    case 0x803016Eu: goto L_803016E;
    case 0x8030170u: goto L_8030170;
    case 0x8030172u: goto L_8030172;
    case 0x8030174u: goto L_8030174;
    case 0x8030176u: goto L_8030176;
    case 0x8030178u: goto L_8030178;
    case 0x803017Au: goto L_803017A;
    case 0x803017Cu: goto L_803017C;
    case 0x803017Eu: goto L_803017E;
    case 0x8030180u: goto L_8030180;
    case 0x8030182u: goto L_8030182;
    case 0x8030184u: goto L_8030184;
    case 0x8030186u: goto L_8030186;
    case 0x8030188u: goto L_8030188;
    case 0x803018Au: goto L_803018A;
    case 0x803018Cu: goto L_803018C;
    case 0x803018Eu: goto L_803018E;
    case 0x8030190u: goto L_8030190;
    case 0x8030192u: goto L_8030192;
    case 0x8030194u: goto L_8030194;
    case 0x8030196u: goto L_8030196;
    case 0x8030198u: goto L_8030198;
    case 0x803019Au: goto L_803019A;
    case 0x803019Cu: goto L_803019C;
    case 0x803019Eu: goto L_803019E;
    case 0x80301A0u: goto L_80301A0;
    case 0x80301A2u: goto L_80301A2;
    case 0x80301A4u: goto L_80301A4;
    case 0x80301A6u: goto L_80301A6;
    case 0x80301A8u: goto L_80301A8;
    case 0x80301AAu: goto L_80301AA;
    case 0x80301ACu: goto L_80301AC;
    case 0x80301AEu: goto L_80301AE;
    case 0x80301B0u: goto L_80301B0;
    case 0x80301B2u: goto L_80301B2;
    case 0x80301B4u: goto L_80301B4;
    default: goto bad;
    }
L_8030154: cyc -= 2; { r13 -= 16; u32 ea = r13 & ~3u; w32(ea, r4); ea += 4; w32(ea, r5); ea += 4; w32(ea, r6); ea += 4; w32(ea, r14); ea += 4; }
L_8030156: cyc -= 2; ADDS(r4, r0, 0x0u);
L_8030158: cyc -= 2; r0 = rd8(r4 + 12);
L_803015A: cyc -= 2; CMP(r0, 0x1u);
L_803015C: cyc -= 2; if (!fz) goto L_803016E;
L_803015E: cyc -= 2; r1 = ldr32(r4 + 76);
L_8030160: cyc -= 2; r0 = 0x3001160u;
L_8030162: cyc -= 2; CMP(r1, r0);
L_8030164: cyc -= 2; if (!fz) goto L_803016E;
L_8030166: cyc -= 2; ADDS(r1, r4, 0x0u);
L_8030168: cyc -= 2; ADDS(r1, r1, 0x3Du);
L_803016A: cyc -= 2; r0 = 0xE2u; NZ(r0);
L_803016C: cyc -= 2; w8(r1 + 0, r0);
L_803016E: cyc -= 2; ADDS(r0, r4, 0x0u);
L_8030170: cyc -= 2; ADDS(r0, r0, 0x45u);
L_8030172: cyc -= 2; r1 = rd8(r0 + 0);
L_8030174: cyc -= 2; ADDS(r6, r0, 0x0u);
L_8030176: cyc -= 2; ADDS(r5, r4, 0x0u);
L_8030178: cyc -= 2; ADDS(r5, r5, 0x81u);
L_803017A: cyc -= 2; CMP(r1, 0x0u);
L_803017C: cyc -= 2; if (fz) goto L_8030196;
L_803017E: cyc -= 2; r0 = rd8(r5 + 0);
L_8030180: cyc -= 2; CMP(r1, r0);
L_8030182: cyc -= 2; if (fz) goto L_8030196;
L_8030184: cyc -= 2; r0 = 0x8u; NZ(r0);
L_8030186: cyc -= 2; w8(r4 + 12, r0);
L_8030188: cyc -= 2; ADDS(r0, r4, 0x0u);
L_803018A: cyc -= 2; r1 = 0x6u; NZ(r1);
L_803018C: cyc -= 2; r14 = 0x8030190u;
L_803018E: cyc -= 2; { u32 t = r14 + 1976; r14 = 0x8030191u; pc = t & ~1u; goto out; }
L_8030190: cyc -= 2; ADDS(r0, r4, 0x0u);
L_8030192: cyc -= 2; r14 = 0x8030196u;
L_8030194: cyc -= 2; { u32 t = r14 + 2002; r14 = 0x8030197u; pc = t & ~1u; goto out; }
L_8030196: cyc -= 2; ADDS(r0, r4, 0x0u);
L_8030198: cyc -= 2; ADDS(r0, r0, 0x43u);
L_803019A: cyc -= 2; r0 = rd8(r0 + 0);
L_803019C: cyc -= 2; CMP(r0, 0x0u);
L_803019E: cyc -= 2; if (fz) goto L_80301A8;
L_80301A0: cyc -= 2; ADDS(r0, r4, 0x0u);
L_80301A2: cyc -= 2; r1 = 0x1Cu; NZ(r1);
L_80301A4: cyc -= 2; r14 = 0x804A1A8u;
L_80301A6: cyc -= 2; { u32 t = r14 + 1392; r14 = 0x80301A9u; pc = t & ~1u; goto out; }
L_80301A8: cyc -= 2; r0 = rd8(r6 + 0);
L_80301AA: cyc -= 2; w8(r5 + 0, r0);
L_80301AC: cyc -= 2; r1 = 0x80CD850u;
L_80301AE: cyc -= 2; ADDS(r0, r4, 0x0u);
L_80301B0: cyc -= 2; r14 = 0x804A1B4u;
L_80301B2: cyc -= 2; { u32 t = r14 + 1432; r14 = 0x80301B5u; pc = t & ~1u; goto out; }
L_80301B4: cyc -= 2; { u32 ea = r13 & ~3u; r4 = rd32(ea); ea += 4; r5 = rd32(ea); ea += 4; r6 = rd32(ea); ea += 4; pc = rd32(ea) & ~1u; ea += 4; r13 = ea; goto out; }
    pc = 0x80301B6u; goto out;
bad:
    cpu_fatal("entrada desconocida", pc);
out:
    SAVE(); G.pc = pc; G.cyc = cyc;
}

void rec_1410(void)
{
    REGS();
    switch (pc) {
    case 0x80301C0u: goto L_80301C0;
    case 0x80301C2u: goto L_80301C2;
    case 0x80301C4u: goto L_80301C4;
    case 0x80301C6u: goto L_80301C6;
    case 0x80301C8u: goto L_80301C8;
    case 0x80301CAu: goto L_80301CA;
    case 0x80301CCu: goto L_80301CC;
    case 0x80301CEu: goto L_80301CE;
    case 0x80301D0u: goto L_80301D0;
    case 0x80301D2u: goto L_80301D2;
    case 0x80301D4u: goto L_80301D4;
    case 0x80301D6u: goto L_80301D6;
    case 0x80301D8u: goto L_80301D8;
    case 0x80301DAu: goto L_80301DA;
    case 0x80301DCu: goto L_80301DC;
    case 0x80301DEu: goto L_80301DE;
    case 0x80301E0u: goto L_80301E0;
    case 0x80301E2u: goto L_80301E2;
    case 0x80301E4u: goto L_80301E4;
    case 0x80301E6u: goto L_80301E6;
    case 0x80301E8u: goto L_80301E8;
    default: goto bad;
    }
L_80301C0: cyc -= 2; { r13 -= 8; u32 ea = r13 & ~3u; w32(ea, r4); ea += 4; w32(ea, r14); ea += 4; }
L_80301C2: cyc -= 2; ADDS(r4, r0, 0x0u);
L_80301C4: cyc -= 2; ADDS(r0, r0, 0x58u);
L_80301C6: cyc -= 2; r0 = rd8(r0 + 0);
L_80301C8: cyc -= 2; CMP(r0, 0x6u);
L_80301CA: cyc -= 2; if (!fz) goto L_80301E0;
L_80301CC: cyc -= 2; ADDS(r0, r4, 0x0u);
L_80301CE: cyc -= 2; ADDS(r0, r0, 0x5Au);
L_80301D0: cyc -= 2; r1 = rd8(r0 + 0);
L_80301D2: cyc -= 2; r0 = 0x80u; NZ(r0);
L_80301D4: cyc -= 2; r0 &= r1; NZ(r0);
L_80301D6: cyc -= 2; CMP(r0, 0x0u);
L_80301D8: cyc -= 2; if (!fz) goto L_80301E0;
L_80301DA: cyc -= 2; ADDS(r0, r4, 0x0u);
L_80301DC: cyc -= 2; r14 = 0x80041E0u;
L_80301DE: cyc -= 2; { u32 t = r14 + 300; r14 = 0x80301E1u; pc = t & ~1u; goto out; }
L_80301E0: cyc -= 2; ADDS(r0, r4, 0x0u);
L_80301E2: cyc -= 2; r14 = 0x80011E6u;
L_80301E4: cyc -= 2; { u32 t = r14 + 164; r14 = 0x80301E7u; pc = t & ~1u; goto out; }
L_80301E6: cyc -= 2; { u32 ea = r13 & ~3u; r4 = rd32(ea); ea += 4; pc = rd32(ea) & ~1u; ea += 4; r13 = ea; goto out; }
L_80301E8: cyc -= 2; { pc = r14 & ~1u; goto out; }
    pc = 0x80301EAu; goto out;
bad:
    cpu_fatal("entrada desconocida", pc);
out:
    SAVE(); G.pc = pc; G.cyc = cyc;
}

void rec_1411(void)
{
    REGS();
    switch (pc) {
    case 0x80301ECu: goto L_80301EC;
    case 0x80301EEu: goto L_80301EE;
    case 0x80301F0u: goto L_80301F0;
    case 0x80301F2u: goto L_80301F2;
    case 0x80301F4u: goto L_80301F4;
    case 0x80301F6u: goto L_80301F6;
    case 0x80301F8u: goto L_80301F8;
    case 0x80301FAu: goto L_80301FA;
    case 0x80301FCu: goto L_80301FC;
    case 0x80301FEu: goto L_80301FE;
    case 0x8030200u: goto L_8030200;
    case 0x8030202u: goto L_8030202;
    case 0x8030204u: goto L_8030204;
    case 0x8030206u: goto L_8030206;
    case 0x8030208u: goto L_8030208;
    case 0x803020Au: goto L_803020A;
    case 0x803020Cu: goto L_803020C;
    case 0x803020Eu: goto L_803020E;
    case 0x8030210u: goto L_8030210;
    case 0x8030212u: goto L_8030212;
    case 0x8030214u: goto L_8030214;
    case 0x8030216u: goto L_8030216;
    case 0x8030218u: goto L_8030218;
    case 0x803021Au: goto L_803021A;
    case 0x803021Cu: goto L_803021C;
    case 0x803021Eu: goto L_803021E;
    case 0x8030220u: goto L_8030220;
    case 0x8030222u: goto L_8030222;
    case 0x8030224u: goto L_8030224;
    default: goto bad;
    }
L_80301EC: cyc -= 2; { r13 -= 12; u32 ea = r13 & ~3u; w32(ea, r4); ea += 4; w32(ea, r5); ea += 4; w32(ea, r14); ea += 4; }
L_80301EE: cyc -= 2; ADDS(r4, r0, 0x0u);
L_80301F0: cyc -= 2; r14 = 0x804A1F4u;
L_80301F2: cyc -= 2; { u32 t = r14 + 584; r14 = 0x80301F5u; pc = t & ~1u; goto out; }
L_80301F4: cyc -= 2; r0 = rd8(r4 + 14);
L_80301F6: cyc -= 2; ADDS(r3, r4, 0x0u);
L_80301F8: cyc -= 2; ADDS(r3, r3, 0x80u);
L_80301FA: cyc -= 2; w8(r3 + 0, r0);
L_80301FC: cyc -= 2; r2 = rd8(r3 + 0);
L_80301FE: cyc -= 2; { u32 v = r2; fc = (v >> 30) & 1; r0 = v << 2; NZ(r0); }
L_8030200: cyc -= 2; r5 = 0x300110Cu;
L_8030202: cyc -= 2; ADDS(r0, r0, r5);
L_8030204: cyc -= 2; r1 = ldr16(r0 + 0);
L_8030206: cyc -= 2; CMP(r1, 0x0u);
L_8030208: cyc -= 2; if (fz) { pc = 0x803022Cu; goto out; }
L_803020A: cyc -= 2; w16(r4 + 46, r1);
L_803020C: cyc -= 2; r0 = ldr16(r0 + 2);
L_803020E: cyc -= 2; w16(r4 + 50, r0);
L_8030210: cyc -= 2; ADDS(r2, r4, 0x0u);
L_8030212: cyc -= 2; ADDS(r2, r2, 0x84u);
L_8030214: cyc -= 2; ADDS(r0, r5, 0x0u);
L_8030216: cyc -= 2; ADDS(r0, r0, 0x40u);
L_8030218: cyc -= 2; r0 = ldr16(r0 + 0);
L_803021A: cyc -= 2; r3 = rd8(r3 + 0);
L_803021C: cyc -= 2; r0 = asr_r(r0, r3 & 255, &fc); NZ(r0);
L_803021E: cyc -= 2; r1 = 0x1u; NZ(r1);
L_8030220: cyc -= 2; r0 &= r1; NZ(r0);
L_8030222: cyc -= 2; w32(r2 + 0, r0);
L_8030224: cyc -= 2; { pc = 0x803023Au; goto out; }
    pc = 0x8030226u; goto out;
bad:
    cpu_fatal("entrada desconocida", pc);
out:
    SAVE(); G.pc = pc; G.cyc = cyc;
}

void rec_1412(void)
{
    REGS();
    switch (pc) {
    case 0x803022Cu: goto L_803022C;
    case 0x803022Eu: goto L_803022E;
    case 0x8030230u: goto L_8030230;
    case 0x8030232u: goto L_8030232;
    case 0x8030234u: goto L_8030234;
    case 0x8030236u: goto L_8030236;
    case 0x8030238u: goto L_8030238;
    case 0x803023Au: goto L_803023A;
    case 0x803023Cu: goto L_803023C;
    case 0x803023Eu: goto L_803023E;
    case 0x8030240u: goto L_8030240;
    case 0x8030242u: goto L_8030242;
    case 0x8030244u: goto L_8030244;
    case 0x8030246u: goto L_8030246;
    case 0x8030248u: goto L_8030248;
    case 0x803024Au: goto L_803024A;
    case 0x803024Cu: goto L_803024C;
    case 0x803024Eu: goto L_803024E;
    case 0x8030250u: goto L_8030250;
    case 0x8030252u: goto L_8030252;
    case 0x8030254u: goto L_8030254;
    case 0x8030256u: goto L_8030256;
    case 0x8030258u: goto L_8030258;
    case 0x803025Au: goto L_803025A;
    case 0x803025Cu: goto L_803025C;
    case 0x803025Eu: goto L_803025E;
    case 0x8030260u: goto L_8030260;
    case 0x8030262u: goto L_8030262;
    case 0x8030264u: goto L_8030264;
    case 0x8030266u: goto L_8030266;
    case 0x8030268u: goto L_8030268;
    case 0x803026Au: goto L_803026A;
    case 0x803026Cu: goto L_803026C;
    case 0x803026Eu: goto L_803026E;
    case 0x8030270u: goto L_8030270;
    case 0x8030272u: goto L_8030272;
    case 0x8030274u: goto L_8030274;
    case 0x8030276u: goto L_8030276;
    case 0x8030278u: goto L_8030278;
    case 0x803027Au: goto L_803027A;
    case 0x803027Cu: goto L_803027C;
    case 0x803027Eu: goto L_803027E;
    case 0x8030280u: goto L_8030280;
    case 0x8030282u: goto L_8030282;
    default: goto bad;
    }
L_803022C: cyc -= 2; ADDS(r0, r4, 0x0u);
L_803022E: cyc -= 2; ADDS(r0, r0, 0x84u);
L_8030230: cyc -= 2; r1 = 0x47Du;
L_8030232: cyc -= 2; r1 = asr_r(r1, r2 & 255, &fc); NZ(r1);
L_8030234: cyc -= 2; r2 = 0x1u; NZ(r2);
L_8030236: cyc -= 2; r1 &= r2; NZ(r1);
L_8030238: cyc -= 2; w32(r0 + 0, r1);
L_803023A: cyc -= 2; r0 = rd8(r4 + 11);
L_803023C: cyc -= 2; CMP(r0, 0x0u);
L_803023E: cyc -= 2; if (fz) goto L_8030246;
L_8030240: cyc -= 2; r14 = 0x804A244u;
L_8030242: cyc -= 2; { u32 t = r14 + 3072; r14 = 0x8030245u; pc = t & ~1u; goto out; }
L_8030244: cyc -= 2; w32(r4 + 124, r0);
L_8030246: cyc -= 2; ADDS(r0, r4, 0x0u);
L_8030248: cyc -= 2; ADDS(r0, r0, 0x45u);
L_803024A: cyc -= 2; r0 = rd8(r0 + 0);
L_803024C: cyc -= 2; ADDS(r1, r4, 0x0u);
L_803024E: cyc -= 2; ADDS(r1, r1, 0x81u);
L_8030250: cyc -= 2; w8(r1 + 0, r0);
L_8030252: cyc -= 2; ADDS(r0, r4, 0x0u);
L_8030254: cyc -= 2; r14 = 0x8030258u;
L_8030256: cyc -= 2; { u32 t = r14 + 680; r14 = 0x8030259u; pc = t & ~1u; goto out; }
L_8030258: cyc -= 2; ADDS(r0, r4, 0x0u);
L_803025A: cyc -= 2; r14 = 0x803025Eu;
L_803025C: cyc -= 2; { u32 t = r14 + 1294; r14 = 0x803025Fu; pc = t & ~1u; goto out; }
L_803025E: cyc -= 2; ADDS(r0, r4, 0x0u);
L_8030260: cyc -= 2; ADDS(r0, r0, 0x80u);
L_8030262: cyc -= 2; r0 = rd8(r0 + 0);
L_8030264: cyc -= 2; CMP(r0, 0x2u);
L_8030266: cyc -= 2; if (!fz) goto L_8030282;
L_8030268: cyc -= 2; r0 = 0x3000BF0u;
L_803026A: cyc -= 2; r0 = ldr16(r0 + 8);
L_803026C: cyc -= 2; ADDS(r0, r0, 0x80u);
L_803026E: cyc -= 2; r2 = 0x32u; NZ(r2);
L_8030270: cyc -= 2; r1 = ldrsh(r4 + r2);
L_8030272: cyc -= 2; CMP(r0, r1);
L_8030274: cyc -= 2; if (fn == fv) goto L_8030282;
L_8030276: cyc -= 2; r0 = 0x7u; NZ(r0);
L_8030278: cyc -= 2; w8(r4 + 12, r0);
L_803027A: cyc -= 2; ADDS(r0, r4, 0x0u);
L_803027C: cyc -= 2; r1 = 0x7u; NZ(r1);
L_803027E: cyc -= 2; r14 = 0x8030282u;
L_8030280: cyc -= 2; { u32 t = r14 + 1734; r14 = 0x8030283u; pc = t & ~1u; goto out; }
L_8030282: cyc -= 2; { u32 ea = r13 & ~3u; r4 = rd32(ea); ea += 4; r5 = rd32(ea); ea += 4; pc = rd32(ea) & ~1u; ea += 4; r13 = ea; goto out; }
    pc = 0x8030284u; goto out;
bad:
    cpu_fatal("entrada desconocida", pc);
out:
    SAVE(); G.pc = pc; G.cyc = cyc;
}

void rec_1413(void)
{
    REGS();
    switch (pc) {
    case 0x803028Cu: goto L_803028C;
    case 0x803028Eu: goto L_803028E;
    case 0x8030290u: goto L_8030290;
    case 0x8030292u: goto L_8030292;
    case 0x8030294u: goto L_8030294;
    case 0x8030296u: goto L_8030296;
    case 0x8030298u: goto L_8030298;
    case 0x803029Au: goto L_803029A;
    case 0x803029Cu: goto L_803029C;
    case 0x803029Eu: goto L_803029E;
    case 0x80302A0u: goto L_80302A0;
    case 0x80302A2u: goto L_80302A2;
    case 0x80302A4u: goto L_80302A4;
    case 0x80302A6u: goto L_80302A6;
    case 0x80302A8u: goto L_80302A8;
    case 0x80302AAu: goto L_80302AA;
    case 0x80302ACu: goto L_80302AC;
    case 0x80302AEu: goto L_80302AE;
    case 0x80302B0u: goto L_80302B0;
    case 0x80302B2u: goto L_80302B2;
    case 0x80302B4u: goto L_80302B4;
    default: goto bad;
    }
L_803028C: cyc -= 2; { r13 -= 12; u32 ea = r13 & ~3u; w32(ea, r4); ea += 4; w32(ea, r5); ea += 4; w32(ea, r14); ea += 4; }
L_803028E: cyc -= 2; ADDS(r4, r0, 0x0u);
L_8030290: cyc -= 2; r14 = 0x8030294u;
L_8030292: cyc -= 2; { u32 t = r14 + 1368; r14 = 0x8030295u; pc = t & ~1u; goto out; }
L_8030294: cyc -= 2; ADDS(r5, r0, 0x0u);
L_8030296: cyc -= 2; CMP(r5, 0x0u);
L_8030298: cyc -= 2; if (!fz) goto L_80302B4;
L_803029A: cyc -= 2; ADDS(r0, r4, 0x0u);
L_803029C: cyc -= 2; ADDS(r0, r0, 0x84u);
L_803029E: cyc -= 2; r0 = ldr32(r0 + 0);
L_80302A0: cyc -= 2; CMP(r0, 0x0u);
L_80302A2: cyc -= 2; if (fz) goto L_80302B4;
L_80302A4: cyc -= 2; ADDS(r0, r4, 0x0u);
L_80302A6: cyc -= 2; r14 = 0x80302AAu;
L_80302A8: cyc -= 2; { u32 t = r14 + 806; r14 = 0x80302ABu; pc = t & ~1u; goto out; }
L_80302AA: cyc -= 2; CMP(r0, 0x0u);
L_80302AC: cyc -= 2; if (fz) goto L_80302B4;
L_80302AE: cyc -= 2; r0 = 0x2u; NZ(r0);
L_80302B0: cyc -= 2; w8(r4 + 12, r0);
L_80302B2: cyc -= 2; w8(r4 + 13, r5);
L_80302B4: cyc -= 2; { u32 ea = r13 & ~3u; r4 = rd32(ea); ea += 4; r5 = rd32(ea); ea += 4; pc = rd32(ea) & ~1u; ea += 4; r13 = ea; goto out; }
    pc = 0x80302B6u; goto out;
bad:
    cpu_fatal("entrada desconocida", pc);
out:
    SAVE(); G.pc = pc; G.cyc = cyc;
}

void rec_1414(void)
{
    REGS();
    switch (pc) {
    case 0x80302B8u: goto L_80302B8;
    case 0x80302BAu: goto L_80302BA;
    case 0x80302BCu: goto L_80302BC;
    case 0x80302BEu: goto L_80302BE;
    case 0x80302C0u: goto L_80302C0;
    case 0x80302C2u: goto L_80302C2;
    case 0x80302C4u: goto L_80302C4;
    case 0x80302C6u: goto L_80302C6;
    case 0x80302C8u: goto L_80302C8;
    case 0x80302CAu: goto L_80302CA;
    case 0x80302CCu: goto L_80302CC;
    case 0x80302CEu: goto L_80302CE;
    case 0x80302D0u: goto L_80302D0;
    case 0x80302D2u: goto L_80302D2;
    case 0x80302D4u: goto L_80302D4;
    case 0x80302D6u: goto L_80302D6;
    case 0x80302D8u: goto L_80302D8;
    case 0x80302DAu: goto L_80302DA;
    case 0x80302DCu: goto L_80302DC;
    case 0x80302DEu: goto L_80302DE;
    case 0x80302E0u: goto L_80302E0;
    case 0x80302E2u: goto L_80302E2;
    case 0x80302E4u: goto L_80302E4;
    case 0x80302E6u: goto L_80302E6;
    case 0x80302E8u: goto L_80302E8;
    case 0x80302EAu: goto L_80302EA;
    case 0x80302ECu: goto L_80302EC;
    case 0x80302EEu: goto L_80302EE;
    case 0x80302F0u: goto L_80302F0;
    case 0x80302F2u: goto L_80302F2;
    case 0x80302F4u: goto L_80302F4;
    case 0x80302F6u: goto L_80302F6;
    case 0x80302F8u: goto L_80302F8;
    case 0x80302FAu: goto L_80302FA;
    case 0x80302FCu: goto L_80302FC;
    case 0x80302FEu: goto L_80302FE;
    case 0x8030300u: goto L_8030300;
    case 0x8030302u: goto L_8030302;
    case 0x8030304u: goto L_8030304;
    case 0x8030306u: goto L_8030306;
    case 0x8030308u: goto L_8030308;
    case 0x803030Au: goto L_803030A;
    case 0x803030Cu: goto L_803030C;
    case 0x803030Eu: goto L_803030E;
    case 0x8030310u: goto L_8030310;
    case 0x8030312u: goto L_8030312;
    case 0x8030314u: goto L_8030314;
    default: goto bad;
    }
L_80302B8: cyc -= 2; { r13 -= 8; u32 ea = r13 & ~3u; w32(ea, r4); ea += 4; w32(ea, r14); ea += 4; }
L_80302BA: cyc -= 2; ADDS(r4, r0, 0x0u);
L_80302BC: cyc -= 2; ADDS(r0, r0, 0x80u);
L_80302BE: cyc -= 2; r0 = rd8(r0 + 0);
L_80302C0: cyc -= 2; CMP(r0, 0x2u);
L_80302C2: cyc -= 2; if (fz) goto L_80302CC;
L_80302C4: cyc -= 2; ADDS(r0, r4, 0x0u);
L_80302C6: cyc -= 2; r14 = 0x80302CAu;
L_80302C8: cyc -= 2; { u32 t = r14 + 1630; r14 = 0x80302CBu; pc = t & ~1u; goto out; }
L_80302CA: cyc -= 2; goto L_80302E8;
L_80302CC: cyc -= 2; ADDS(r0, r4, 0x0u);
L_80302CE: cyc -= 2; r1 = 0x3u; NZ(r1);
L_80302D0: cyc -= 2; r14 = 0x80042D4u;
L_80302D2: cyc -= 2; { u32 t = r14 + 58; r14 = 0x80302D5u; pc = t & ~1u; goto out; }
L_80302D4: cyc -= 2; ADDS(r0, r4, 0x0u);
L_80302D6: cyc -= 2; ADDS(r0, r0, 0x84u);
L_80302D8: cyc -= 2; r0 = ldr32(r0 + 0);
L_80302DA: cyc -= 2; CMP(r0, 0x0u);
L_80302DC: cyc -= 2; if (fz) goto L_80302E8;
L_80302DE: cyc -= 2; r0 = rd8(r4 + 30);
L_80302E0: cyc -= 2; CMP(r0, 0x25u);
L_80302E2: cyc -= 2; if (!fz) goto L_80302E8;
L_80302E4: cyc -= 2; r0 = 0x19u; NZ(r0);
L_80302E6: cyc -= 2; w8(r4 + 30, r0);
L_80302E8: cyc -= 2; ADDS(r3, r4, 0x0u);
L_80302EA: cyc -= 2; ADDS(r3, r3, 0x5Au);
L_80302EC: cyc -= 2; r2 = rd8(r3 + 0);
L_80302EE: cyc -= 2; ADDS(r1, r2, 0x0u);
L_80302F0: cyc -= 2; CMP(r1, 0x1u);
L_80302F2: cyc -= 2; if (!fz) { pc = 0x803031Cu; goto out; }
L_80302F4: cyc -= 2; r0 = rd8(r4 + 13);
L_80302F6: cyc -= 2; CMP(r0, 0x0u);
L_80302F8: cyc -= 2; if (!fz) goto L_80302FC;
L_80302FA: cyc -= 2; w8(r4 + 13, r1);
L_80302FC: cyc -= 2; r0 = rd8(r4 + 14);
L_80302FE: cyc -= 2; ADDS(r2, r0, 0x1u);
L_8030300: cyc -= 2; w8(r4 + 14, r2);
L_8030302: cyc -= 2; r1 &= r2; NZ(r1);
L_8030304: cyc -= 2; CMP(r1, 0x0u);
L_8030306: cyc -= 2; if (fz) { pc = 0x80303ACu; goto out; }
L_8030308: cyc -= 2; r1 = 0x80CD88Cu;
L_803030A: cyc -= 2; r0 = 0x6u; NZ(r0);
L_803030C: cyc -= 2; r2 &= r0; NZ(r2);
L_803030E: cyc -= 2; { u32 v = r2; fc = (v >> 0) & 1; r0 = v >> 1; NZ(r0); }
L_8030310: cyc -= 2; ADDS(r0, r0, r1);
L_8030312: cyc -= 2; r1 = rd8(r0 + 0);
L_8030314: cyc -= 2; { pc = 0x80303A6u; goto out; }
    pc = 0x8030316u; goto out;
bad:
    cpu_fatal("entrada desconocida", pc);
out:
    SAVE(); G.pc = pc; G.cyc = cyc;
}

void rec_1415(void)
{
    REGS();
    switch (pc) {
    case 0x803031Cu: goto L_803031C;
    case 0x803031Eu: goto L_803031E;
    case 0x8030320u: goto L_8030320;
    case 0x8030322u: goto L_8030322;
    case 0x8030324u: goto L_8030324;
    case 0x8030326u: goto L_8030326;
    case 0x8030328u: goto L_8030328;
    case 0x803032Au: goto L_803032A;
    case 0x803032Cu: goto L_803032C;
    case 0x803032Eu: goto L_803032E;
    case 0x8030330u: goto L_8030330;
    case 0x8030332u: goto L_8030332;
    case 0x8030334u: goto L_8030334;
    case 0x8030336u: goto L_8030336;
    case 0x8030338u: goto L_8030338;
    case 0x803033Au: goto L_803033A;
    case 0x803033Cu: goto L_803033C;
    case 0x803033Eu: goto L_803033E;
    case 0x8030340u: goto L_8030340;
    case 0x8030342u: goto L_8030342;
    case 0x8030344u: goto L_8030344;
    case 0x8030346u: goto L_8030346;
    case 0x8030348u: goto L_8030348;
    case 0x803034Au: goto L_803034A;
    case 0x803034Cu: goto L_803034C;
    case 0x803034Eu: goto L_803034E;
    default: goto bad;
    }
L_803031C: cyc -= 2; CMP(r1, 0x2u);
L_803031E: cyc -= 2; if (!fz) { pc = 0x8030354u; goto out; }
L_8030320: cyc -= 2; r0 = 0x0u; NZ(r0);
L_8030322: cyc -= 2; w8(r3 + 0, r0);
L_8030324: cyc -= 2; ADDS(r0, r4, 0x0u);
L_8030326: cyc -= 2; ADDS(r0, r0, 0x80u);
L_8030328: cyc -= 2; r0 = rd8(r0 + 0);
L_803032A: cyc -= 2; CMP(r0, 0x2u);
L_803032C: cyc -= 2; if (fz) goto L_8030340;
L_803032E: cyc -= 2; ADDS(r1, r4, 0x0u);
L_8030330: cyc -= 2; ADDS(r1, r1, 0x3Bu);
L_8030332: cyc -= 2; r0 = 0xBu; NZ(r0);
L_8030334: cyc -= 2; w8(r1 + 0, r0);
L_8030336: cyc -= 2; ADDS(r1, r1, 0x4u);
L_8030338: cyc -= 2; r0 = 0x8u; NZ(r0);
L_803033A: cyc -= 2; w8(r1 + 0, r0);
L_803033C: cyc -= 2; r0 = 0x80FC834u;
L_803033E: cyc -= 2; w32(r4 + 72, r0);
L_8030340: cyc -= 2; ADDS(r0, r4, 0x0u);
L_8030342: cyc -= 2; r14 = 0x8030346u;
L_8030344: cyc -= 2; { u32 t = r14 + 1134; r14 = 0x8030347u; pc = t & ~1u; goto out; }
L_8030346: cyc -= 2; r0 = 0x95u; NZ(r0);
L_8030348: cyc -= 2; { u32 v = r0; fc = (v >> 31) & 1; r0 = v << 1; NZ(r0); }
L_803034A: cyc -= 2; r14 = 0x800434Eu;
L_803034C: cyc -= 2; { u32 t = r14 + 466; r14 = 0x803034Fu; pc = t & ~1u; goto out; }
L_803034E: cyc -= 2; { pc = 0x80303ACu; goto out; }
    pc = 0x8030350u; goto out;
bad:
    cpu_fatal("entrada desconocida", pc);
out:
    SAVE(); G.pc = pc; G.cyc = cyc;
}

void rec_1416(void)
{
    REGS();
    switch (pc) {
    case 0x8030354u: goto L_8030354;
    case 0x8030356u: goto L_8030356;
    case 0x8030358u: goto L_8030358;
    case 0x803035Au: goto L_803035A;
    case 0x803035Cu: goto L_803035C;
    case 0x803035Eu: goto L_803035E;
    case 0x8030360u: goto L_8030360;
    case 0x8030362u: goto L_8030362;
    case 0x8030364u: goto L_8030364;
    case 0x8030366u: goto L_8030366;
    case 0x8030368u: goto L_8030368;
    case 0x803036Au: goto L_803036A;
    case 0x803036Cu: goto L_803036C;
    case 0x803036Eu: goto L_803036E;
    case 0x8030370u: goto L_8030370;
    case 0x8030372u: goto L_8030372;
    case 0x8030374u: goto L_8030374;
    case 0x8030376u: goto L_8030376;
    case 0x8030378u: goto L_8030378;
    case 0x803037Au: goto L_803037A;
    case 0x803037Cu: goto L_803037C;
    case 0x803037Eu: goto L_803037E;
    case 0x8030380u: goto L_8030380;
    case 0x8030382u: goto L_8030382;
    case 0x8030384u: goto L_8030384;
    case 0x8030386u: goto L_8030386;
    case 0x8030388u: goto L_8030388;
    case 0x803038Au: goto L_803038A;
    case 0x803038Cu: goto L_803038C;
    case 0x803038Eu: goto L_803038E;
    case 0x8030390u: goto L_8030390;
    case 0x8030392u: goto L_8030392;
    case 0x8030394u: goto L_8030394;
    case 0x8030396u: goto L_8030396;
    case 0x8030398u: goto L_8030398;
    case 0x803039Au: goto L_803039A;
    case 0x803039Cu: goto L_803039C;
    case 0x803039Eu: goto L_803039E;
    case 0x80303A0u: goto L_80303A0;
    case 0x80303A2u: goto L_80303A2;
    case 0x80303A4u: goto L_80303A4;
    case 0x80303A6u: goto L_80303A6;
    case 0x80303A8u: goto L_80303A8;
    case 0x80303AAu: goto L_80303AA;
    case 0x80303ACu: goto L_80303AC;
    default: goto bad;
    }
L_8030354: cyc -= 2; r0 = 0x80u; NZ(r0);
L_8030356: cyc -= 2; r0 &= r2; NZ(r0);
L_8030358: cyc -= 2; { u32 v = r0; fc = (v >> 8) & 1; r0 = v << 24; NZ(r0); }
L_803035A: cyc -= 2; { u32 v = r0; fc = (v >> 23) & 1; r1 = v >> 24; NZ(r1); }
L_803035C: cyc -= 2; CMP(r1, 0x0u);
L_803035E: cyc -= 2; if (fz) goto L_80303A6;
L_8030360: cyc -= 2; ADDS(r0, r4, 0x0u);
L_8030362: cyc -= 2; ADDS(r0, r0, 0x80u);
L_8030364: cyc -= 2; r0 = rd8(r0 + 0);
L_8030366: cyc -= 2; CMP(r0, 0x2u);
L_8030368: cyc -= 2; if (fz) goto L_8030392;
L_803036A: cyc -= 2; r0 = 0x3u; NZ(r0);
L_803036C: cyc -= 2; w8(r4 + 12, r0);
L_803036E: cyc -= 2; r0 = 0xFFu; NZ(r0);
L_8030370: cyc -= 2; w8(r4 + 20, r0);
L_8030372: cyc -= 2; ADDS(r2, r4, 0x0u);
L_8030374: cyc -= 2; ADDS(r2, r2, 0x7Au);
L_8030376: cyc -= 2; r1 = 0x0u; NZ(r1);
L_8030378: cyc -= 2; r0 = 0x96u; NZ(r0);
L_803037A: cyc -= 2; { u32 v = r0; fc = (v >> 30) & 1; r0 = v << 2; NZ(r0); }
L_803037C: cyc -= 2; w16(r2 + 0, r0);
L_803037E: cyc -= 2; ADDS(r0, r4, 0x0u);
L_8030380: cyc -= 2; ADDS(r0, r0, 0x82u);
L_8030382: cyc -= 2; w8(r0 + 0, r1);
L_8030384: cyc -= 2; ADDS(r0, r4, 0x0u);
L_8030386: cyc -= 2; r14 = 0x803038Au;
L_8030388: cyc -= 2; { u32 t = r14 + 698; r14 = 0x803038Bu; pc = t & ~1u; goto out; }
L_803038A: cyc -= 2; ADDS(r0, r4, 0x0u);
L_803038C: cyc -= 2; r14 = 0x8030390u;
L_803038E: cyc -= 2; { u32 t = r14 + 1496; r14 = 0x8030391u; pc = t & ~1u; goto out; }
L_8030390: cyc -= 2; goto L_80303AC;
L_8030392: cyc -= 2; r0 = 0x6u; NZ(r0);
L_8030394: cyc -= 2; w8(r4 + 12, r0);
L_8030396: cyc -= 2; r0 = 0x1Au; NZ(r0);
L_8030398: cyc -= 2; w8(r4 + 14, r0);
L_803039A: cyc -= 2; r0 = 0xC0u; NZ(r0);
L_803039C: cyc -= 2; { u32 v = r0; fc = (v >> 30) & 1; r0 = v << 2; NZ(r0); }
L_803039E: cyc -= 2; w16(r4 + 36, r0);
L_80303A0: cyc -= 2; r0 = 0x10u; NZ(r0);
L_80303A2: cyc -= 2; w8(r4 + 21, r0);
L_80303A4: cyc -= 2; goto L_80303AC;
L_80303A6: cyc -= 2; ADDS(r0, r4, 0x0u);
L_80303A8: cyc -= 2; ADDS(r0, r0, 0x62u);
L_80303AA: cyc -= 2; w8(r0 + 0, r1);
L_80303AC: cyc -= 2; { u32 ea = r13 & ~3u; r4 = rd32(ea); ea += 4; pc = rd32(ea) & ~1u; ea += 4; r13 = ea; goto out; }
    pc = 0x80303AEu; goto out;
bad:
    cpu_fatal("entrada desconocida", pc);
out:
    SAVE(); G.pc = pc; G.cyc = cyc;
}

void rec_1417(void)
{
    REGS();
    switch (pc) {
    case 0x80303B0u: goto L_80303B0;
    case 0x80303B2u: goto L_80303B2;
    case 0x80303B4u: goto L_80303B4;
    case 0x80303B6u: goto L_80303B6;
    case 0x80303B8u: goto L_80303B8;
    case 0x80303BAu: goto L_80303BA;
    case 0x80303BCu: goto L_80303BC;
    case 0x80303BEu: goto L_80303BE;
    case 0x80303C0u: goto L_80303C0;
    case 0x80303C2u: goto L_80303C2;
    case 0x80303C4u: goto L_80303C4;
    case 0x80303C6u: goto L_80303C6;
    case 0x80303C8u: goto L_80303C8;
    case 0x80303CAu: goto L_80303CA;
    case 0x80303CCu: goto L_80303CC;
    case 0x80303CEu: goto L_80303CE;
    case 0x80303D0u: goto L_80303D0;
    case 0x80303D2u: goto L_80303D2;
    case 0x80303D4u: goto L_80303D4;
    case 0x80303D6u: goto L_80303D6;
    case 0x80303D8u: goto L_80303D8;
    case 0x80303DAu: goto L_80303DA;
    case 0x80303DCu: goto L_80303DC;
    case 0x80303DEu: goto L_80303DE;
    case 0x80303E0u: goto L_80303E0;
    case 0x80303E2u: goto L_80303E2;
    case 0x80303E4u: goto L_80303E4;
    case 0x80303E6u: goto L_80303E6;
    case 0x80303E8u: goto L_80303E8;
    case 0x80303EAu: goto L_80303EA;
    case 0x80303ECu: goto L_80303EC;
    case 0x80303EEu: goto L_80303EE;
    case 0x80303F0u: goto L_80303F0;
    default: goto bad;
    }
L_80303B0: cyc -= 2; { r13 -= 8; u32 ea = r13 & ~3u; w32(ea, r4); ea += 4; w32(ea, r14); ea += 4; }
L_80303B2: cyc -= 2; ADDS(r4, r0, 0x0u);
L_80303B4: cyc -= 2; r14 = 0x80303B8u;
L_80303B6: cyc -= 2; { u32 t = r14 + 1484; r14 = 0x80303B9u; pc = t & ~1u; goto out; }
L_80303B8: cyc -= 2; r0 = 0x24u; NZ(r0);
L_80303BA: cyc -= 2; r1 = ldrsh(r4 + r0);
L_80303BC: cyc -= 2; r0 = 0x80u; NZ(r0);
L_80303BE: cyc -= 2; { u32 v = r0; fc = (v >> 31) & 1; r0 = v << 1; NZ(r0); }
L_80303C0: cyc -= 2; CMP(r1, r0);
L_80303C2: cyc -= 2; if (fz || fn != fv) goto L_80303CA;
L_80303C4: cyc -= 2; ADDS(r0, r4, 0x0u);
L_80303C6: cyc -= 2; r14 = 0x80033CAu;
L_80303C8: cyc -= 2; { u32 t = r14 + 3906; r14 = 0x80303CBu; pc = t & ~1u; goto out; }
L_80303CA: cyc -= 2; ADDS(r0, r4, 0x0u);
L_80303CC: cyc -= 2; r14 = 0x80303D0u;
L_80303CE: cyc -= 2; { u32 t = r14 + 1368; r14 = 0x80303D1u; pc = t & ~1u; goto out; }
L_80303D0: cyc -= 2; ADDS(r1, r4, 0x0u);
L_80303D2: cyc -= 2; ADDS(r1, r1, 0x7Au);
L_80303D4: cyc -= 2; r0 = ldr16(r1 + 0);
L_80303D6: cyc -= 2; CMP(r0, 0x0u);
L_80303D8: cyc -= 2; if (fz) goto L_80303DE;
L_80303DA: cyc -= 2; SUBS(r0, r0, 0x1u);
L_80303DC: cyc -= 2; w16(r1 + 0, r0);
L_80303DE: cyc -= 2; r0 = rd8(r4 + 14);
L_80303E0: cyc -= 2; SUBS(r0, r0, 0x1u);
L_80303E2: cyc -= 2; w8(r4 + 14, r0);
L_80303E4: cyc -= 2; { u32 v = r0; fc = (v >> 8) & 1; r0 = v << 24; NZ(r0); }
L_80303E6: cyc -= 2; CMP(r0, 0x0u);
L_80303E8: cyc -= 2; if (!fz) goto L_80303F0;
L_80303EA: cyc -= 2; ADDS(r0, r4, 0x0u);
L_80303EC: cyc -= 2; r14 = 0x80303F0u;
L_80303EE: cyc -= 2; { u32 t = r14 + 596; r14 = 0x80303F1u; pc = t & ~1u; goto out; }
L_80303F0: cyc -= 2; { u32 ea = r13 & ~3u; r4 = rd32(ea); ea += 4; pc = rd32(ea) & ~1u; ea += 4; r13 = ea; goto out; }
    pc = 0x80303F2u; goto out;
bad:
    cpu_fatal("entrada desconocida", pc);
out:
    SAVE(); G.pc = pc; G.cyc = cyc;
}

void rec_1418(void)
{
    REGS();
    switch (pc) {
    case 0x80303F4u: goto L_80303F4;
    case 0x80303F6u: goto L_80303F6;
    case 0x80303F8u: goto L_80303F8;
    case 0x80303FAu: goto L_80303FA;
    case 0x80303FCu: goto L_80303FC;
    case 0x80303FEu: goto L_80303FE;
    case 0x8030400u: goto L_8030400;
    case 0x8030402u: goto L_8030402;
    case 0x8030404u: goto L_8030404;
    case 0x8030406u: goto L_8030406;
    case 0x8030408u: goto L_8030408;
    case 0x803040Au: goto L_803040A;
    case 0x803040Cu: goto L_803040C;
    case 0x803040Eu: goto L_803040E;
    case 0x8030410u: goto L_8030410;
    case 0x8030412u: goto L_8030412;
    case 0x8030414u: goto L_8030414;
    case 0x8030416u: goto L_8030416;
    case 0x8030418u: goto L_8030418;
    case 0x803041Au: goto L_803041A;
    case 0x803041Cu: goto L_803041C;
    case 0x803041Eu: goto L_803041E;
    case 0x8030420u: goto L_8030420;
    case 0x8030422u: goto L_8030422;
    case 0x8030424u: goto L_8030424;
    case 0x8030426u: goto L_8030426;
    case 0x8030428u: goto L_8030428;
    case 0x803042Au: goto L_803042A;
    case 0x803042Cu: goto L_803042C;
    case 0x803042Eu: goto L_803042E;
    case 0x8030430u: goto L_8030430;
    case 0x8030432u: goto L_8030432;
    case 0x8030434u: goto L_8030434;
    case 0x8030436u: goto L_8030436;
    case 0x8030438u: goto L_8030438;
    case 0x803043Au: goto L_803043A;
    default: goto bad;
    }
L_80303F4: cyc -= 2; { r13 -= 8; u32 ea = r13 & ~3u; w32(ea, r4); ea += 4; w32(ea, r14); ea += 4; }
L_80303F6: cyc -= 2; ADDS(r4, r0, 0x0u);
L_80303F8: cyc -= 2; r0 = rd8(r4 + 14);
L_80303FA: cyc -= 2; SUBS(r0, r0, 0x1u);
L_80303FC: cyc -= 2; w8(r4 + 14, r0);
L_80303FE: cyc -= 2; { u32 v = r0; fc = (v >> 8) & 1; r0 = v << 24; NZ(r0); }
L_8030400: cyc -= 2; CMP(r0, 0x0u);
L_8030402: cyc -= 2; if (!fz) goto L_803041C;
L_8030404: cyc -= 2; r0 = 0x3u; NZ(r0);
L_8030406: cyc -= 2; w8(r4 + 12, r0);
L_8030408: cyc -= 2; r0 = 0x1u; NZ(r0);
L_803040A: cyc -= 2; w8(r4 + 14, r0);
L_803040C: cyc -= 2; ADDS(r1, r4, 0x0u);
L_803040E: cyc -= 2; ADDS(r1, r1, 0x7Au);
L_8030410: cyc -= 2; r0 = 0x3Cu; NZ(r0);
L_8030412: cyc -= 2; w16(r1 + 0, r0);
L_8030414: cyc -= 2; ADDS(r0, r4, 0x0u);
L_8030416: cyc -= 2; r14 = 0x803041Au;
L_8030418: cyc -= 2; { u32 t = r14 + 1358; r14 = 0x803041Bu; pc = t & ~1u; goto out; }
L_803041A: cyc -= 2; goto L_803043A;
L_803041C: cyc -= 2; ADDS(r0, r4, 0x0u);
L_803041E: cyc -= 2; r14 = 0x8030422u;
L_8030420: cyc -= 2; { u32 t = r14 + 282; r14 = 0x8030423u; pc = t & ~1u; goto out; }
L_8030422: cyc -= 2; CMP(r0, 0x0u);
L_8030424: cyc -= 2; if (fz) goto L_803042E;
L_8030426: cyc -= 2; ADDS(r0, r4, 0x0u);
L_8030428: cyc -= 2; r14 = 0x803042Cu;
L_803042A: cyc -= 2; { u32 t = r14 + 228; r14 = 0x803042Du; pc = t & ~1u; goto out; }
L_803042C: cyc -= 2; goto L_803043A;
L_803042E: cyc -= 2; ADDS(r0, r4, 0x0u);
L_8030430: cyc -= 2; r14 = 0x8030434u;
L_8030432: cyc -= 2; { u32 t = r14 + 800; r14 = 0x8030435u; pc = t & ~1u; goto out; }
L_8030434: cyc -= 2; ADDS(r0, r4, 0x0u);
L_8030436: cyc -= 2; r14 = 0x803043Au;
L_8030438: cyc -= 2; { u32 t = r14 + 1262; r14 = 0x803043Bu; pc = t & ~1u; goto out; }
L_803043A: cyc -= 2; { u32 ea = r13 & ~3u; r4 = rd32(ea); ea += 4; pc = rd32(ea) & ~1u; ea += 4; r13 = ea; goto out; }
    pc = 0x803043Cu; goto out;
bad:
    cpu_fatal("entrada desconocida", pc);
out:
    SAVE(); G.pc = pc; G.cyc = cyc;
}

void rec_1419(void)
{
    REGS();
    switch (pc) {
    case 0x803043Cu: goto L_803043C;
    case 0x803043Eu: goto L_803043E;
    case 0x8030440u: goto L_8030440;
    case 0x8030442u: goto L_8030442;
    case 0x8030444u: goto L_8030444;
    case 0x8030446u: goto L_8030446;
    case 0x8030448u: goto L_8030448;
    case 0x803044Au: goto L_803044A;
    case 0x803044Cu: goto L_803044C;
    case 0x803044Eu: goto L_803044E;
    case 0x8030450u: goto L_8030450;
    case 0x8030452u: goto L_8030452;
    case 0x8030454u: goto L_8030454;
    case 0x8030456u: goto L_8030456;
    case 0x8030458u: goto L_8030458;
    case 0x803045Au: goto L_803045A;
    case 0x803045Cu: goto L_803045C;
    case 0x803045Eu: goto L_803045E;
    case 0x8030460u: goto L_8030460;
    case 0x8030462u: goto L_8030462;
    case 0x8030464u: goto L_8030464;
    case 0x8030466u: goto L_8030466;
    case 0x8030468u: goto L_8030468;
    case 0x803046Au: goto L_803046A;
    case 0x803046Cu: goto L_803046C;
    case 0x803046Eu: goto L_803046E;
    case 0x8030470u: goto L_8030470;
    default: goto bad;
    }
L_803043C: cyc -= 2; { r13 -= 8; u32 ea = r13 & ~3u; w32(ea, r4); ea += 4; w32(ea, r14); ea += 4; }
L_803043E: cyc -= 2; ADDS(r4, r0, 0x0u);
L_8030440: cyc -= 2; r14 = 0x8030444u;
L_8030442: cyc -= 2; { u32 t = r14 + 1252; r14 = 0x8030445u; pc = t & ~1u; goto out; }
L_8030444: cyc -= 2; ADDS(r3, r4, 0x0u);
L_8030446: cyc -= 2; ADDS(r3, r3, 0x5Au);
L_8030448: cyc -= 2; r1 = rd8(r3 + 0);
L_803044A: cyc -= 2; r0 = 0x80u; NZ(r0);
L_803044C: cyc -= 2; r0 &= r1; NZ(r0);
L_803044E: cyc -= 2; { u32 v = r0; fc = (v >> 8) & 1; r0 = v << 24; NZ(r0); }
L_8030450: cyc -= 2; { u32 v = r0; fc = (v >> 23) & 1; r2 = v >> 24; NZ(r2); }
L_8030452: cyc -= 2; CMP(r2, 0x0u);
L_8030454: cyc -= 2; if (fz) goto L_803045E;
L_8030456: cyc -= 2; ADDS(r0, r4, 0x0u);
L_8030458: cyc -= 2; r14 = 0x803045Cu;
L_803045A: cyc -= 2; { u32 t = r14 + 164; r14 = 0x803045Du; pc = t & ~1u; goto out; }
L_803045C: cyc -= 2; goto L_8030470;
L_803045E: cyc -= 2; { u32 v = r1; fc = (v >> 8) & 1; r0 = v << 24; NZ(r0); }
L_8030460: cyc -= 2; { u32 v = r0; fc = (v >> 23) & 1; r0 = v >> 24; NZ(r0); }
L_8030462: cyc -= 2; CMP(r0, 0x1u);
L_8030464: cyc -= 2; if (!fz) goto L_8030470;
L_8030466: cyc -= 2; w8(r3 + 0, r2);
L_8030468: cyc -= 2; r0 = 0x95u; NZ(r0);
L_803046A: cyc -= 2; { u32 v = r0; fc = (v >> 31) & 1; r0 = v << 1; NZ(r0); }
L_803046C: cyc -= 2; r14 = 0x8004470u;
L_803046E: cyc -= 2; { u32 t = r14 + 176; r14 = 0x8030471u; pc = t & ~1u; goto out; }
L_8030470: cyc -= 2; { u32 ea = r13 & ~3u; r4 = rd32(ea); ea += 4; pc = rd32(ea) & ~1u; ea += 4; r13 = ea; goto out; }
    pc = 0x8030472u; goto out;
bad:
    cpu_fatal("entrada desconocida", pc);
out:
    SAVE(); G.pc = pc; G.cyc = cyc;
}

void rec_1420(void)
{
    REGS();
    switch (pc) {
    case 0x8030474u: goto L_8030474;
    case 0x8030476u: goto L_8030476;
    case 0x8030478u: goto L_8030478;
    case 0x803047Au: goto L_803047A;
    case 0x803047Cu: goto L_803047C;
    case 0x803047Eu: goto L_803047E;
    case 0x8030480u: goto L_8030480;
    case 0x8030482u: goto L_8030482;
    case 0x8030484u: goto L_8030484;
    case 0x8030486u: goto L_8030486;
    case 0x8030488u: goto L_8030488;
    case 0x803048Au: goto L_803048A;
    case 0x803048Cu: goto L_803048C;
    case 0x803048Eu: goto L_803048E;
    case 0x8030490u: goto L_8030490;
    case 0x8030492u: goto L_8030492;
    case 0x8030494u: goto L_8030494;
    case 0x8030496u: goto L_8030496;
    case 0x8030498u: goto L_8030498;
    case 0x803049Au: goto L_803049A;
    case 0x803049Cu: goto L_803049C;
    case 0x803049Eu: goto L_803049E;
    case 0x80304A0u: goto L_80304A0;
    default: goto bad;
    }
L_8030474: cyc -= 2; { r13 -= 8; u32 ea = r13 & ~3u; w32(ea, r4); ea += 4; w32(ea, r14); ea += 4; }
L_8030476: cyc -= 2; ADDS(r4, r0, 0x0u);
L_8030478: cyc -= 2; r14 = 0x806E47Cu;
L_803047A: cyc -= 2; { u32 t = r14 + 3168; r14 = 0x803047Du; pc = t & ~1u; goto out; }
L_803047C: cyc -= 2; ADDS(r0, r4, 0x0u);
L_803047E: cyc -= 2; r14 = 0x8030482u;
L_8030480: cyc -= 2; { u32 t = r14 + 1190; r14 = 0x8030483u; pc = t & ~1u; goto out; }
L_8030482: cyc -= 2; r0 = rd8(r4 + 14);
L_8030484: cyc -= 2; SUBS(r0, r0, 0x1u);
L_8030486: cyc -= 2; w8(r4 + 14, r0);
L_8030488: cyc -= 2; { u32 v = r0; fc = (v >> 8) & 1; r0 = v << 24; NZ(r0); }
L_803048A: cyc -= 2; CMP(r0, 0x0u);
L_803048C: cyc -= 2; if (!fz) goto L_80304A0;
L_803048E: cyc -= 2; r0 = 0x7u; NZ(r0);
L_8030490: cyc -= 2; w8(r4 + 12, r0);
L_8030492: cyc -= 2; ADDS(r0, r4, 0x0u);
L_8030494: cyc -= 2; r1 = 0x5u; NZ(r1);
L_8030496: cyc -= 2; r14 = 0x803049Au;
L_8030498: cyc -= 2; { u32 t = r14 + 1198; r14 = 0x803049Bu; pc = t & ~1u; goto out; }
L_803049A: cyc -= 2; ADDS(r0, r4, 0x0u);
L_803049C: cyc -= 2; r14 = 0x80304A0u;
L_803049E: cyc -= 2; { u32 t = r14 + 716; r14 = 0x80304A1u; pc = t & ~1u; goto out; }
L_80304A0: cyc -= 2; { u32 ea = r13 & ~3u; r4 = rd32(ea); ea += 4; pc = rd32(ea) & ~1u; ea += 4; r13 = ea; goto out; }
    pc = 0x80304A2u; goto out;
bad:
    cpu_fatal("entrada desconocida", pc);
out:
    SAVE(); G.pc = pc; G.cyc = cyc;
}

void rec_1421(void)
{
    REGS();
    switch (pc) {
    case 0x80304A4u: goto L_80304A4;
    case 0x80304A6u: goto L_80304A6;
    case 0x80304A8u: goto L_80304A8;
    case 0x80304AAu: goto L_80304AA;
    case 0x80304ACu: goto L_80304AC;
    case 0x80304AEu: goto L_80304AE;
    case 0x80304B0u: goto L_80304B0;
    case 0x80304B2u: goto L_80304B2;
    case 0x80304B4u: goto L_80304B4;
    case 0x80304B6u: goto L_80304B6;
    case 0x80304B8u: goto L_80304B8;
    case 0x80304BAu: goto L_80304BA;
    case 0x80304BCu: goto L_80304BC;
    case 0x80304BEu: goto L_80304BE;
    case 0x80304C0u: goto L_80304C0;
    case 0x80304C2u: goto L_80304C2;
    case 0x80304C4u: goto L_80304C4;
    case 0x80304C6u: goto L_80304C6;
    case 0x80304C8u: goto L_80304C8;
    case 0x80304CAu: goto L_80304CA;
    case 0x80304CCu: goto L_80304CC;
    case 0x80304CEu: goto L_80304CE;
    case 0x80304D0u: goto L_80304D0;
    case 0x80304D2u: goto L_80304D2;
    default: goto bad;
    }
L_80304A4: cyc -= 2; { r13 -= 4; u32 ea = r13 & ~3u; w32(ea, r14); ea += 4; }
L_80304A6: cyc -= 2; ADDS(r2, r0, 0x0u);
L_80304A8: cyc -= 2; ADDS(r3, r2, 0x0u);
L_80304AA: cyc -= 2; ADDS(r3, r3, 0x5Au);
L_80304AC: cyc -= 2; r1 = rd8(r3 + 0);
L_80304AE: cyc -= 2; r0 = 0x80u; NZ(r0);
L_80304B0: cyc -= 2; r0 &= r1; NZ(r0);
L_80304B2: cyc -= 2; CMP(r0, 0x0u);
L_80304B4: cyc -= 2; if (!fz) goto L_80304BE;
L_80304B6: cyc -= 2; ADDS(r0, r2, 0x0u);
L_80304B8: cyc -= 2; r14 = 0x80304BCu;
L_80304BA: cyc -= 2; { u32 t = r14 + 1132; r14 = 0x80304BDu; pc = t & ~1u; goto out; }
L_80304BC: cyc -= 2; goto L_80304D2;
L_80304BE: cyc -= 2; { u32 v = r1; fc = (v >> 8) & 1; r0 = v << 24; NZ(r0); }
L_80304C0: cyc -= 2; { u32 v = r0; fc = (v >> 23) & 1; r0 = v >> 24; NZ(r0); }
L_80304C2: cyc -= 2; CMP(r0, 0x1u);
L_80304C4: cyc -= 2; if (!fz) goto L_80304D2;
L_80304C6: cyc -= 2; r0 = 0x0u; NZ(r0);
L_80304C8: cyc -= 2; w8(r3 + 0, r0);
L_80304CA: cyc -= 2; r0 = 0x95u; NZ(r0);
L_80304CC: cyc -= 2; { u32 v = r0; fc = (v >> 31) & 1; r0 = v << 1; NZ(r0); }
L_80304CE: cyc -= 2; r14 = 0x80044D2u;
L_80304D0: cyc -= 2; { u32 t = r14 + 78; r14 = 0x80304D3u; pc = t & ~1u; goto out; }
L_80304D2: cyc -= 2; { u32 ea = r13 & ~3u; pc = rd32(ea) & ~1u; ea += 4; r13 = ea; goto out; }
    pc = 0x80304D4u; goto out;
bad:
    cpu_fatal("entrada desconocida", pc);
out:
    SAVE(); G.pc = pc; G.cyc = cyc;
}

void rec_1422(void)
{
    REGS();
    switch (pc) {
    case 0x80304D4u: goto L_80304D4;
    case 0x80304D6u: goto L_80304D6;
    case 0x80304D8u: goto L_80304D8;
    case 0x80304DAu: goto L_80304DA;
    case 0x80304DCu: goto L_80304DC;
    case 0x80304DEu: goto L_80304DE;
    case 0x80304E0u: goto L_80304E0;
    case 0x80304E2u: goto L_80304E2;
    case 0x80304E4u: goto L_80304E4;
    case 0x80304E6u: goto L_80304E6;
    case 0x80304E8u: goto L_80304E8;
    case 0x80304EAu: goto L_80304EA;
    case 0x80304ECu: goto L_80304EC;
    case 0x80304EEu: goto L_80304EE;
    case 0x80304F0u: goto L_80304F0;
    case 0x80304F2u: goto L_80304F2;
    case 0x80304F4u: goto L_80304F4;
    case 0x80304F6u: goto L_80304F6;
    case 0x80304F8u: goto L_80304F8;
    case 0x80304FAu: goto L_80304FA;
    case 0x80304FCu: goto L_80304FC;
    default: goto bad;
    }
L_80304D4: cyc -= 2; { r13 -= 8; u32 ea = r13 & ~3u; w32(ea, r4); ea += 4; w32(ea, r14); ea += 4; }
L_80304D6: cyc -= 2; ADDS(r4, r0, 0x0u);
L_80304D8: cyc -= 2; r14 = 0x80304DCu;
L_80304DA: cyc -= 2; { u32 t = r14 + 1100; r14 = 0x80304DDu; pc = t & ~1u; goto out; }
L_80304DC: cyc -= 2; ADDS(r0, r4, 0x0u);
L_80304DE: cyc -= 2; ADDS(r0, r0, 0x5Au);
L_80304E0: cyc -= 2; r1 = rd8(r0 + 0);
L_80304E2: cyc -= 2; r0 = 0x80u; NZ(r0);
L_80304E4: cyc -= 2; r0 &= r1; NZ(r0);
L_80304E6: cyc -= 2; CMP(r0, 0x0u);
L_80304E8: cyc -= 2; if (fz) goto L_80304FC;
L_80304EA: cyc -= 2; r0 = 0x3u; NZ(r0);
L_80304EC: cyc -= 2; w8(r4 + 12, r0);
L_80304EE: cyc -= 2; r1 = rd8(r4 + 20);
L_80304F0: cyc -= 2; ADDS(r0, r4, 0x0u);
L_80304F2: cyc -= 2; r14 = 0x80304F6u;
L_80304F4: cyc -= 2; { u32 t = r14 + 1106; r14 = 0x80304F7u; pc = t & ~1u; goto out; }
L_80304F6: cyc -= 2; ADDS(r0, r4, 0x0u);
L_80304F8: cyc -= 2; r14 = 0x80304FCu;
L_80304FA: cyc -= 2; { u32 t = r14 + 328; r14 = 0x80304FDu; pc = t & ~1u; goto out; }
L_80304FC: cyc -= 2; { u32 ea = r13 & ~3u; r4 = rd32(ea); ea += 4; pc = rd32(ea) & ~1u; ea += 4; r13 = ea; goto out; }
    pc = 0x80304FEu; goto out;
bad:
    cpu_fatal("entrada desconocida", pc);
out:
    SAVE(); G.pc = pc; G.cyc = cyc;
}

void rec_1423(void)
{
    REGS();
    switch (pc) {
    case 0x8030500u: goto L_8030500;
    case 0x8030502u: goto L_8030502;
    case 0x8030504u: goto L_8030504;
    case 0x8030506u: goto L_8030506;
    case 0x8030508u: goto L_8030508;
    case 0x803050Au: goto L_803050A;
    case 0x803050Cu: goto L_803050C;
    default: goto bad;
    }
L_8030500: cyc -= 2; { r13 -= 4; u32 ea = r13 & ~3u; w32(ea, r14); ea += 4; }
L_8030502: cyc -= 2; r1 = 0x1u; NZ(r1);
L_8030504: cyc -= 2; w8(r0 + 12, r1);
L_8030506: cyc -= 2; r1 = 0x4u; NZ(r1);
L_8030508: cyc -= 2; r14 = 0x803050Cu;
L_803050A: cyc -= 2; { u32 t = r14 + 1084; r14 = 0x803050Du; pc = t & ~1u; goto out; }
L_803050C: cyc -= 2; { u32 ea = r13 & ~3u; pc = rd32(ea) & ~1u; ea += 4; r13 = ea; goto out; }
    pc = 0x803050Eu; goto out;
bad:
    cpu_fatal("entrada desconocida", pc);
out:
    SAVE(); G.pc = pc; G.cyc = cyc;
}

void rec_1424(void)
{
    REGS();
    switch (pc) {
    case 0x8030510u: goto L_8030510;
    case 0x8030512u: goto L_8030512;
    case 0x8030514u: goto L_8030514;
    case 0x8030516u: goto L_8030516;
    case 0x8030518u: goto L_8030518;
    case 0x803051Au: goto L_803051A;
    case 0x803051Cu: goto L_803051C;
    case 0x803051Eu: goto L_803051E;
    case 0x8030520u: goto L_8030520;
    case 0x8030522u: goto L_8030522;
    case 0x8030524u: goto L_8030524;
    case 0x8030526u: goto L_8030526;
    case 0x8030528u: goto L_8030528;
    case 0x803052Au: goto L_803052A;
    case 0x803052Cu: goto L_803052C;
    case 0x803052Eu: goto L_803052E;
    case 0x8030530u: goto L_8030530;
    case 0x8030532u: goto L_8030532;
    case 0x8030534u: goto L_8030534;
    case 0x8030536u: goto L_8030536;
    default: goto bad;
    }
L_8030510: cyc -= 2; { r13 -= 8; u32 ea = r13 & ~3u; w32(ea, r4); ea += 4; w32(ea, r14); ea += 4; }
L_8030512: cyc -= 2; ADDS(r4, r0, 0x0u);
L_8030514: cyc -= 2; r0 = 0x5u; NZ(r0);
L_8030516: cyc -= 2; w8(r4 + 12, r0);
L_8030518: cyc -= 2; ADDS(r1, r4, 0x0u);
L_803051A: cyc -= 2; ADDS(r1, r1, 0x3Bu);
L_803051C: cyc -= 2; r0 = 0x1u; NZ(r0);
L_803051E: cyc -= 2; w8(r1 + 0, r0);
L_8030520: cyc -= 2; ADDS(r1, r1, 0x4u);
L_8030522: cyc -= 2; w8(r1 + 0, r0);
L_8030524: cyc -= 2; r0 = 0x80FC83Cu;
L_8030526: cyc -= 2; w32(r4 + 72, r0);
L_8030528: cyc -= 2; ADDS(r0, r4, 0x0u);
L_803052A: cyc -= 2; r1 = 0x5u; NZ(r1);
L_803052C: cyc -= 2; r14 = 0x8030530u;
L_803052E: cyc -= 2; { u32 t = r14 + 1048; r14 = 0x8030531u; pc = t & ~1u; goto out; }
L_8030530: cyc -= 2; ADDS(r0, r4, 0x0u);
L_8030532: cyc -= 2; r14 = 0x8030536u;
L_8030534: cyc -= 2; { u32 t = r14 + 566; r14 = 0x8030537u; pc = t & ~1u; goto out; }
L_8030536: cyc -= 2; { u32 ea = r13 & ~3u; r4 = rd32(ea); ea += 4; pc = rd32(ea) & ~1u; ea += 4; r13 = ea; goto out; }
    pc = 0x8030538u; goto out;
bad:
    cpu_fatal("entrada desconocida", pc);
out:
    SAVE(); G.pc = pc; G.cyc = cyc;
}

void rec_1425(void)
{
    REGS();
    switch (pc) {
    case 0x803053Cu: goto L_803053C;
    case 0x803053Eu: goto L_803053E;
    case 0x8030540u: goto L_8030540;
    case 0x8030542u: goto L_8030542;
    case 0x8030544u: goto L_8030544;
    case 0x8030546u: goto L_8030546;
    case 0x8030548u: goto L_8030548;
    case 0x803054Au: goto L_803054A;
    case 0x803054Cu: goto L_803054C;
    case 0x803054Eu: goto L_803054E;
    case 0x8030550u: goto L_8030550;
    case 0x8030552u: goto L_8030552;
    case 0x8030554u: goto L_8030554;
    case 0x8030556u: goto L_8030556;
    case 0x8030558u: goto L_8030558;
    case 0x803055Au: goto L_803055A;
    case 0x803055Cu: goto L_803055C;
    case 0x803055Eu: goto L_803055E;
    case 0x8030560u: goto L_8030560;
    case 0x8030562u: goto L_8030562;
    case 0x8030564u: goto L_8030564;
    case 0x8030566u: goto L_8030566;
    case 0x8030568u: goto L_8030568;
    case 0x803056Au: goto L_803056A;
    case 0x803056Cu: goto L_803056C;
    case 0x803056Eu: goto L_803056E;
    case 0x8030570u: goto L_8030570;
    case 0x8030572u: goto L_8030572;
    case 0x8030574u: goto L_8030574;
    case 0x8030576u: goto L_8030576;
    case 0x8030578u: goto L_8030578;
    case 0x803057Au: goto L_803057A;
    case 0x803057Cu: goto L_803057C;
    case 0x803057Eu: goto L_803057E;
    case 0x8030580u: goto L_8030580;
    case 0x8030582u: goto L_8030582;
    case 0x8030584u: goto L_8030584;
    case 0x8030586u: goto L_8030586;
    case 0x8030588u: goto L_8030588;
    case 0x803058Au: goto L_803058A;
    case 0x803058Cu: goto L_803058C;
    case 0x803058Eu: goto L_803058E;
    case 0x8030590u: goto L_8030590;
    case 0x8030592u: goto L_8030592;
    case 0x8030594u: goto L_8030594;
    case 0x8030596u: goto L_8030596;
    case 0x8030598u: goto L_8030598;
    case 0x803059Au: goto L_803059A;
    case 0x803059Cu: goto L_803059C;
    case 0x803059Eu: goto L_803059E;
    case 0x80305A0u: goto L_80305A0;
    case 0x80305A2u: goto L_80305A2;
    case 0x80305A4u: goto L_80305A4;
    case 0x80305A6u: goto L_80305A6;
    case 0x80305A8u: goto L_80305A8;
    case 0x80305AAu: goto L_80305AA;
    case 0x80305ACu: goto L_80305AC;
    case 0x80305AEu: goto L_80305AE;
    case 0x80305B0u: goto L_80305B0;
    case 0x80305B2u: goto L_80305B2;
    case 0x80305B4u: goto L_80305B4;
    case 0x80305B6u: goto L_80305B6;
    case 0x80305B8u: goto L_80305B8;
    case 0x80305BAu: goto L_80305BA;
    case 0x80305BCu: goto L_80305BC;
    case 0x80305BEu: goto L_80305BE;
    case 0x80305C0u: goto L_80305C0;
    case 0x80305C2u: goto L_80305C2;
    case 0x80305C4u: goto L_80305C4;
    case 0x80305C6u: goto L_80305C6;
    case 0x80305C8u: goto L_80305C8;
    case 0x80305CAu: goto L_80305CA;
    case 0x80305CCu: goto L_80305CC;
    default: goto bad;
    }
L_803053C: cyc -= 2; { r13 -= 8; u32 ea = r13 & ~3u; w32(ea, r4); ea += 4; w32(ea, r14); ea += 4; }
L_803053E: cyc -= 2; ADDS(r4, r0, 0x0u);
L_8030540: cyc -= 2; r1 = ldr16(r4 + 46);
L_8030542: cyc -= 2; r2 = 0xFu; NZ(r2);
L_8030544: cyc -= 2; ADDS(r0, r2, 0x0u);
L_8030546: cyc -= 2; r0 &= r1; NZ(r0);
L_8030548: cyc -= 2; r3 = 0x0u; NZ(r3);
L_803054A: cyc -= 2; CMP(r0, 0x8u);
L_803054C: cyc -= 2; if (!fz) goto L_8030550;
L_803054E: cyc -= 2; r3 = 0x1u; NZ(r3);
L_8030550: cyc -= 2; r0 = ldr16(r4 + 50);
L_8030552: cyc -= 2; r2 &= r0; NZ(r2);
L_8030554: cyc -= 2; CMP(r2, 0x8u);
L_8030556: cyc -= 2; if (!fz) goto L_803055C;
L_8030558: cyc -= 2; r0 = 0x2u; NZ(r0);
L_803055A: cyc -= 2; r3 |= r0; NZ(r3);
L_803055C: cyc -= 2; CMP(r3, 0x3u);
L_803055E: cyc -= 2; if (!fz) goto L_8030564;
L_8030560: cyc -= 2; r0 = 0x1u; NZ(r0);
L_8030562: cyc -= 2; goto L_80305CC;
L_8030564: cyc -= 2; r1 = rd8(r4 + 21);
L_8030566: cyc -= 2; r0 = 0x8u; NZ(r0);
L_8030568: cyc -= 2; r0 &= r1; NZ(r0);
L_803056A: cyc -= 2; CMP(r0, 0x0u);
L_803056C: cyc -= 2; if (fz) goto L_803059E;
L_803056E: cyc -= 2; r0 = 0x1u; NZ(r0);
L_8030570: cyc -= 2; r0 &= r3; NZ(r0);
L_8030572: cyc -= 2; CMP(r0, 0x0u);
L_8030574: cyc -= 2; if (!fz) goto L_8030588;
L_8030576: cyc -= 2; ADDS(r0, r4, 0x0u);
L_8030578: cyc -= 2; r14 = 0x80AD57Cu;
L_803057A: cyc -= 2; { u32 t = r14 + 3948; r14 = 0x803057Du; pc = t & ~1u; goto out; }
L_803057C: cyc -= 2; CMP(r0, 0x0u);
L_803057E: cyc -= 2; if (!fz) goto L_80305CA;
L_8030580: cyc -= 2; r0 = rd8(r4 + 21);
L_8030582: cyc -= 2; r1 = 0x10u; NZ(r1);
L_8030584: cyc -= 2; r0 ^= r1; NZ(r0);
L_8030586: cyc -= 2; goto L_80305C8;
L_8030588: cyc -= 2; CMP(r2, 0x8u);
L_803058A: cyc -= 2; if (fz || fn != fv) goto L_8030590;
L_803058C: cyc -= 2; r0 = 0x10u; NZ(r0);
L_803058E: cyc -= 2; goto L_8030592;
L_8030590: cyc -= 2; r0 = 0x0u; NZ(r0);
L_8030592: cyc -= 2; w8(r4 + 21, r0);
L_8030594: cyc -= 2; r1 = rd8(r4 + 21);
L_8030596: cyc -= 2; r0 = 0x8u; NZ(r0);
L_8030598: cyc -= 2; r0 &= r1; NZ(r0);
L_803059A: cyc -= 2; CMP(r0, 0x0u);
L_803059C: cyc -= 2; if (!fz) goto L_80305CA;
L_803059E: cyc -= 2; r0 = 0x2u; NZ(r0);
L_80305A0: cyc -= 2; r3 &= r0; NZ(r3);
L_80305A2: cyc -= 2; CMP(r3, 0x0u);
L_80305A4: cyc -= 2; if (!fz) goto L_80305B8;
L_80305A6: cyc -= 2; ADDS(r0, r4, 0x0u);
L_80305A8: cyc -= 2; r14 = 0x80AD5ACu;
L_80305AA: cyc -= 2; { u32 t = r14 + 3900; r14 = 0x80305ADu; pc = t & ~1u; goto out; }
L_80305AC: cyc -= 2; CMP(r0, 0x0u);
L_80305AE: cyc -= 2; if (!fz) goto L_80305CA;
L_80305B0: cyc -= 2; r0 = rd8(r4 + 21);
L_80305B2: cyc -= 2; r1 = 0x10u; NZ(r1);
L_80305B4: cyc -= 2; r0 ^= r1; NZ(r0);
L_80305B6: cyc -= 2; goto L_80305C8;
L_80305B8: cyc -= 2; r1 = ldr16(r4 + 46);
L_80305BA: cyc -= 2; r0 = 0xFu; NZ(r0);
L_80305BC: cyc -= 2; r0 &= r1; NZ(r0);
L_80305BE: cyc -= 2; CMP(r0, 0x8u);
L_80305C0: cyc -= 2; if (fz || fn != fv) goto L_80305C6;
L_80305C2: cyc -= 2; r0 = 0x8u; NZ(r0);
L_80305C4: cyc -= 2; goto L_80305C8;
L_80305C6: cyc -= 2; r0 = 0x18u; NZ(r0);
L_80305C8: cyc -= 2; w8(r4 + 21, r0);
L_80305CA: cyc -= 2; r0 = 0x0u; NZ(r0);
L_80305CC: cyc -= 2; { u32 ea = r13 & ~3u; r4 = rd32(ea); ea += 4; pc = rd32(ea) & ~1u; ea += 4; r13 = ea; goto out; }
    pc = 0x80305CEu; goto out;
bad:
    cpu_fatal("entrada desconocida", pc);
out:
    SAVE(); G.pc = pc; G.cyc = cyc;
}

void rec_1426(void)
{
    REGS();
    switch (pc) {
    case 0x80305D0u: goto L_80305D0;
    case 0x80305D2u: goto L_80305D2;
    case 0x80305D4u: goto L_80305D4;
    case 0x80305D6u: goto L_80305D6;
    case 0x80305D8u: goto L_80305D8;
    case 0x80305DAu: goto L_80305DA;
    case 0x80305DCu: goto L_80305DC;
    case 0x80305DEu: goto L_80305DE;
    case 0x80305E0u: goto L_80305E0;
    case 0x80305E2u: goto L_80305E2;
    case 0x80305E4u: goto L_80305E4;
    case 0x80305E6u: goto L_80305E6;
    case 0x80305E8u: goto L_80305E8;
    case 0x80305EAu: goto L_80305EA;
    case 0x80305ECu: goto L_80305EC;
    case 0x80305EEu: goto L_80305EE;
    case 0x80305F0u: goto L_80305F0;
    case 0x80305F2u: goto L_80305F2;
    case 0x80305F4u: goto L_80305F4;
    case 0x80305F6u: goto L_80305F6;
    case 0x80305F8u: goto L_80305F8;
    case 0x80305FAu: goto L_80305FA;
    case 0x80305FCu: goto L_80305FC;
    case 0x80305FEu: goto L_80305FE;
    case 0x8030600u: goto L_8030600;
    case 0x8030602u: goto L_8030602;
    case 0x8030604u: goto L_8030604;
    case 0x8030606u: goto L_8030606;
    case 0x8030608u: goto L_8030608;
    case 0x803060Au: goto L_803060A;
    case 0x803060Cu: goto L_803060C;
    case 0x803060Eu: goto L_803060E;
    case 0x8030610u: goto L_8030610;
    case 0x8030612u: goto L_8030612;
    default: goto bad;
    }
L_80305D0: cyc -= 2; { r13 -= 8; u32 ea = r13 & ~3u; w32(ea, r4); ea += 4; w32(ea, r14); ea += 4; }
L_80305D2: cyc -= 2; ADDS(r4, r0, 0x0u);
L_80305D4: cyc -= 2; r0 = rd8(r4 + 10);
L_80305D6: cyc -= 2; CMP(r0, 0x0u);
L_80305D8: cyc -= 2; if (!fz) goto L_80305E8;
L_80305DA: cyc -= 2; ADDS(r0, r4, 0x0u);
L_80305DC: cyc -= 2; ADDS(r0, r0, 0x41u);
L_80305DE: cyc -= 2; r0 = rd8(r0 + 0);
L_80305E0: cyc -= 2; CMP(r0, 0x80u);
L_80305E2: cyc -= 2; if (!fz) { pc = 0x8030636u; goto out; }
L_80305E4: cyc -= 2; r0 = 0x1u; NZ(r0);
L_80305E6: cyc -= 2; { pc = 0x8030638u; goto out; }
L_80305E8: cyc -= 2; ADDS(r0, r4, 0x0u);
L_80305EA: cyc -= 2; ADDS(r0, r0, 0x80u);
L_80305EC: cyc -= 2; r0 = rd8(r0 + 0);
L_80305EE: cyc -= 2; CMP(r0, 0x2u);
L_80305F0: cyc -= 2; if (fz) { pc = 0x8030618u; goto out; }
L_80305F2: cyc -= 2; ADDS(r0, r4, 0x0u);
L_80305F4: cyc -= 2; r1 = 0x1u; NZ(r1);
L_80305F6: cyc -= 2; r14 = 0x80495FAu;
L_80305F8: cyc -= 2; { u32 t = r14 + 1790; r14 = 0x80305FBu; pc = t & ~1u; goto out; }
L_80305FA: cyc -= 2; CMP(r0, 0x0u);
L_80305FC: cyc -= 2; if (fz) { pc = 0x8030636u; goto out; }
L_80305FE: cyc -= 2; r0 = 0x20000B0u;
L_8030600: cyc -= 2; r0 = ldr32(r0 + 0);
L_8030602: cyc -= 2; r1 = 0x2Eu; NZ(r1);
L_8030604: cyc -= 2; r0 = ldrsh(r0 + r1);
L_8030606: cyc -= 2; r2 = 0x2Eu; NZ(r2);
L_8030608: cyc -= 2; r1 = ldrsh(r4 + r2);
L_803060A: cyc -= 2; SUBS(r0, r0, r1);
L_803060C: cyc -= 2; ADDS(r0, r0, 0x10u);
L_803060E: cyc -= 2; CMP(r0, 0x20u);
L_8030610: cyc -= 2; if (fc && !fz) { pc = 0x8030636u; goto out; }
L_8030612: cyc -= 2; { if (cyc <= 0) { pc = 0x80305E4u; goto out; } goto L_80305E4; }
    pc = 0x8030614u; goto out;
bad:
    cpu_fatal("entrada desconocida", pc);
out:
    SAVE(); G.pc = pc; G.cyc = cyc;
}

void rec_1427(void)
{
    REGS();
    switch (pc) {
    case 0x8030618u: goto L_8030618;
    case 0x803061Au: goto L_803061A;
    case 0x803061Cu: goto L_803061C;
    case 0x803061Eu: goto L_803061E;
    case 0x8030620u: goto L_8030620;
    case 0x8030622u: goto L_8030622;
    case 0x8030624u: goto L_8030624;
    case 0x8030626u: goto L_8030626;
    case 0x8030628u: goto L_8030628;
    case 0x803062Au: goto L_803062A;
    case 0x803062Cu: goto L_803062C;
    case 0x803062Eu: goto L_803062E;
    case 0x8030630u: goto L_8030630;
    case 0x8030632u: goto L_8030632;
    case 0x8030634u: goto L_8030634;
    case 0x8030636u: goto L_8030636;
    case 0x8030638u: goto L_8030638;
    default: goto bad;
    }
L_8030618: cyc -= 2; ADDS(r0, r4, 0x0u);
L_803061A: cyc -= 2; r1 = 0x1u; NZ(r1);
L_803061C: cyc -= 2; r14 = 0x8049620u;
L_803061E: cyc -= 2; { u32 t = r14 + 1752; r14 = 0x8030621u; pc = t & ~1u; goto out; }
L_8030620: cyc -= 2; CMP(r0, 0x0u);
L_8030622: cyc -= 2; if (fz) goto L_8030636;
L_8030624: cyc -= 2; r0 = 0x20000B0u;
L_8030626: cyc -= 2; r0 = ldr32(r0 + 0);
L_8030628: cyc -= 2; r2 = 0x2Eu; NZ(r2);
L_803062A: cyc -= 2; r1 = ldrsh(r0 + r2);
L_803062C: cyc -= 2; r0 = 0x3000BF0u;
L_803062E: cyc -= 2; r0 = ldr16(r0 + 6);
L_8030630: cyc -= 2; ADDS(r0, r0, 0xA8u);
L_8030632: cyc -= 2; CMP(r1, r0);
L_8030634: cyc -= 2; if (fn != fv) { pc = 0x80305E4u; goto out; }
L_8030636: cyc -= 2; r0 = 0x0u; NZ(r0);
L_8030638: cyc -= 2; { u32 ea = r13 & ~3u; r4 = rd32(ea); ea += 4; pc = rd32(ea) & ~1u; ea += 4; r13 = ea; goto out; }
    pc = 0x803063Au; goto out;
bad:
    cpu_fatal("entrada desconocida", pc);
out:
    SAVE(); G.pc = pc; G.cyc = cyc;
}

void rec_1428(void)
{
    REGS();
    switch (pc) {
    case 0x8030644u: goto L_8030644;
    case 0x8030646u: goto L_8030646;
    case 0x8030648u: goto L_8030648;
    case 0x803064Au: goto L_803064A;
    case 0x803064Cu: goto L_803064C;
    case 0x803064Eu: goto L_803064E;
    case 0x8030650u: goto L_8030650;
    case 0x8030652u: goto L_8030652;
    case 0x8030654u: goto L_8030654;
    case 0x8030656u: goto L_8030656;
    case 0x8030658u: goto L_8030658;
    case 0x803065Au: goto L_803065A;
    case 0x803065Cu: goto L_803065C;
    case 0x803065Eu: goto L_803065E;
    case 0x8030660u: goto L_8030660;
    case 0x8030662u: goto L_8030662;
    case 0x8030664u: goto L_8030664;
    case 0x8030666u: goto L_8030666;
    case 0x8030668u: goto L_8030668;
    case 0x803066Au: goto L_803066A;
    case 0x803066Cu: goto L_803066C;
    case 0x803066Eu: goto L_803066E;
    case 0x8030670u: goto L_8030670;
    case 0x8030672u: goto L_8030672;
    case 0x8030674u: goto L_8030674;
    case 0x8030676u: goto L_8030676;
    case 0x8030678u: goto L_8030678;
    case 0x803067Au: goto L_803067A;
    case 0x803067Cu: goto L_803067C;
    case 0x803067Eu: goto L_803067E;
    case 0x8030680u: goto L_8030680;
    case 0x8030682u: goto L_8030682;
    case 0x8030684u: goto L_8030684;
    case 0x8030686u: goto L_8030686;
    case 0x8030688u: goto L_8030688;
    case 0x803068Au: goto L_803068A;
    case 0x803068Cu: goto L_803068C;
    case 0x803068Eu: goto L_803068E;
    case 0x8030690u: goto L_8030690;
    case 0x8030692u: goto L_8030692;
    case 0x8030694u: goto L_8030694;
    case 0x8030696u: goto L_8030696;
    case 0x8030698u: goto L_8030698;
    case 0x803069Au: goto L_803069A;
    case 0x803069Cu: goto L_803069C;
    case 0x803069Eu: goto L_803069E;
    case 0x80306A0u: goto L_80306A0;
    case 0x80306A2u: goto L_80306A2;
    case 0x80306A4u: goto L_80306A4;
    case 0x80306A6u: goto L_80306A6;
    case 0x80306A8u: goto L_80306A8;
    case 0x80306AAu: goto L_80306AA;
    case 0x80306ACu: goto L_80306AC;
    case 0x80306AEu: goto L_80306AE;
    case 0x80306B0u: goto L_80306B0;
    case 0x80306B2u: goto L_80306B2;
    case 0x80306B4u: goto L_80306B4;
    case 0x80306B6u: goto L_80306B6;
    case 0x80306B8u: goto L_80306B8;
    case 0x80306BAu: goto L_80306BA;
    case 0x80306BCu: goto L_80306BC;
    case 0x80306BEu: goto L_80306BE;
    case 0x80306C0u: goto L_80306C0;
    case 0x80306C2u: goto L_80306C2;
    case 0x80306C4u: goto L_80306C4;
    case 0x80306C6u: goto L_80306C6;
    case 0x80306C8u: goto L_80306C8;
    case 0x80306CAu: goto L_80306CA;
    case 0x80306CCu: goto L_80306CC;
    case 0x80306CEu: goto L_80306CE;
    case 0x80306D0u: goto L_80306D0;
    case 0x80306D2u: goto L_80306D2;
    case 0x80306D4u: goto L_80306D4;
    case 0x80306D6u: goto L_80306D6;
    case 0x80306D8u: goto L_80306D8;
    case 0x80306DAu: goto L_80306DA;
    case 0x80306DCu: goto L_80306DC;
    case 0x80306DEu: goto L_80306DE;
    case 0x80306E0u: goto L_80306E0;
    case 0x80306E2u: goto L_80306E2;
    case 0x80306E4u: goto L_80306E4;
    case 0x80306E6u: goto L_80306E6;
    case 0x80306E8u: goto L_80306E8;
    case 0x80306EAu: goto L_80306EA;
    case 0x80306ECu: goto L_80306EC;
    case 0x80306EEu: goto L_80306EE;
    case 0x80306F0u: goto L_80306F0;
    case 0x80306F2u: goto L_80306F2;
    case 0x80306F4u: goto L_80306F4;
    case 0x80306F6u: goto L_80306F6;
    case 0x80306F8u: goto L_80306F8;
    case 0x80306FAu: goto L_80306FA;
    case 0x80306FCu: goto L_80306FC;
    case 0x80306FEu: goto L_80306FE;
    case 0x8030700u: goto L_8030700;
    case 0x8030702u: goto L_8030702;
    case 0x8030704u: goto L_8030704;
    case 0x8030706u: goto L_8030706;
    case 0x8030708u: goto L_8030708;
    case 0x803070Au: goto L_803070A;
    case 0x803070Cu: goto L_803070C;
    case 0x803070Eu: goto L_803070E;
    case 0x8030710u: goto L_8030710;
    case 0x8030712u: goto L_8030712;
    case 0x8030714u: goto L_8030714;
    case 0x8030716u: goto L_8030716;
    case 0x8030718u: goto L_8030718;
    case 0x803071Au: goto L_803071A;
    case 0x803071Cu: goto L_803071C;
    case 0x803071Eu: goto L_803071E;
    case 0x8030720u: goto L_8030720;
    case 0x8030722u: goto L_8030722;
    case 0x8030724u: goto L_8030724;
    case 0x8030726u: goto L_8030726;
    case 0x8030728u: goto L_8030728;
    case 0x803072Au: goto L_803072A;
    case 0x803072Cu: goto L_803072C;
    case 0x803072Eu: goto L_803072E;
    default: goto bad;
    }
L_8030644: cyc -= 2; { r13 -= 20; u32 ea = r13 & ~3u; w32(ea, r4); ea += 4; w32(ea, r5); ea += 4; w32(ea, r6); ea += 4; w32(ea, r7); ea += 4; w32(ea, r14); ea += 4; }
L_8030646: cyc -= 2; r7 = r8_;
L_8030648: cyc -= 2; { r13 -= 4; u32 ea = r13 & ~3u; w32(ea, r7); ea += 4; }
L_803064A: cyc -= 2; ADDS(r4, r0, 0x0u);
L_803064C: cyc -= 2; r1 = 0x1u; NZ(r1);
L_803064E: cyc -= 2; r14 = 0x8049652u;
L_8030650: cyc -= 2; { u32 t = r14 + 1702; r14 = 0x8030653u; pc = t & ~1u; goto out; }
L_8030652: cyc -= 2; CMP(r0, 0x0u);
L_8030654: cyc -= 2; if (fz) { pc = 0x8030740u; goto out; }
L_8030656: cyc -= 2; ADDS(r0, r4, 0x0u);
L_8030658: cyc -= 2; ADDS(r0, r0, 0x7Au);
L_803065A: cyc -= 2; r0 = ldr16(r0 + 0);
L_803065C: cyc -= 2; CMP(r0, 0x0u);
L_803065E: cyc -= 2; if (fz) { pc = 0x8030740u; goto out; }
L_8030660: cyc -= 2; r0 = 0x18u; NZ(r0);
L_8030662: cyc -= 2; w8(r4 + 14, r0);
L_8030664: cyc -= 2; r0 = 0x20000B0u;
L_8030666: cyc -= 2; r1 = ldr32(r0 + 0);
L_8030668: cyc -= 2; ADDS(r0, r4, 0x0u);
L_803066A: cyc -= 2; r14 = 0x800066Eu;
L_803066C: cyc -= 2; { u32 t = r14 + 3334; r14 = 0x803066Fu; pc = t & ~1u; goto out; }
L_803066E: cyc -= 2; ADDS(r5, r0, 0x0u);
L_8030670: cyc -= 2; CMP(r5, 0xFFu);
L_8030672: cyc -= 2; if (fz) { pc = 0x803074Cu; goto out; }
L_8030674: cyc -= 2; r0 = 0x0u; NZ(r0);
L_8030676: cyc -= 2; r8_ = r0;
L_8030678: cyc -= 2; r14 = 0x800067Cu;
L_803067A: cyc -= 2; { u32 t = r14 + 2076; r14 = 0x803067Du; pc = t & ~1u; goto out; }
L_803067C: cyc -= 2; r1 = 0x7u; NZ(r1);
L_803067E: cyc -= 2; r1 &= r0; NZ(r1);
L_8030680: cyc -= 2; CMP(r1, 0x0u);
L_8030682: cyc -= 2; if (!fz) goto L_803068E;
L_8030684: cyc -= 2; r0 = rd8(r4 + 20);
L_8030686: cyc -= 2; ADDS(r6, r4, 0x0u);
L_8030688: cyc -= 2; ADDS(r6, r6, 0x82u);
L_803068A: cyc -= 2; CMP(r0, 0xFFu);
L_803068C: cyc -= 2; if (!fz) goto L_80306AA;
L_803068E: cyc -= 2; ADDS(r2, r4, 0x0u);
L_8030690: cyc -= 2; ADDS(r2, r2, 0x82u);
L_8030692: cyc -= 2; r1 = rd8(r2 + 0);
L_8030694: cyc -= 2; r0 = 0x3u; NZ(r0);
L_8030696: cyc -= 2; r0 &= r1; NZ(r0);
L_8030698: cyc -= 2; ADDS(r6, r2, 0x0u);
L_803069A: cyc -= 2; CMP(r0, 0x3u);
L_803069C: cyc -= 2; if (fz) goto L_80306AA;
L_803069E: cyc -= 2; ADDS(r0, r5, 0x4u);
L_80306A0: cyc -= 2; r1 = 0x18u; NZ(r1);
L_80306A2: cyc -= 2; r0 &= r1; NZ(r0);
L_80306A4: cyc -= 2; w8(r4 + 21, r0);
L_80306A6: cyc -= 2; r1 = 0x1u; NZ(r1);
L_80306A8: cyc -= 2; r8_ = r1;
L_80306AA: cyc -= 2; r7 = r8_;
L_80306AC: cyc -= 2; CMP(r7, 0x0u);
L_80306AE: cyc -= 2; if (!fz) goto L_80306C6;
L_80306B0: cyc -= 2; r14 = 0x80006B4u;
L_80306B2: cyc -= 2; { u32 t = r14 + 2020; r14 = 0x80306B5u; pc = t & ~1u; goto out; }
L_80306B4: cyc -= 2; r1 = 0x2u; NZ(r1);
L_80306B6: cyc -= 2; r1 &= r0; NZ(r1);
L_80306B8: cyc -= 2; SUBS(r1, r1, 0x1u);
L_80306BA: cyc -= 2; { u32 v = r1; fc = (v >> 29) & 1; r1 = v << 3; NZ(r1); }
L_80306BC: cyc -= 2; ADDS(r1, r1, 0x4u);
L_80306BE: cyc -= 2; ADDS(r1, r5, r1);
L_80306C0: cyc -= 2; r0 = 0x18u; NZ(r0);
L_80306C2: cyc -= 2; r1 &= r0; NZ(r1);
L_80306C4: cyc -= 2; w8(r4 + 21, r1);
L_80306C6: cyc -= 2; ADDS(r0, r4, 0x0u);
L_80306C8: cyc -= 2; ADDS(r0, r0, 0x38u);
L_80306CA: cyc -= 2; r0 = rd8(r0 + 0);
L_80306CC: cyc -= 2; r1 = 0x2027EB4u;
L_80306CE: cyc -= 2; r12 = r1;
L_80306D0: cyc -= 2; CMP(r0, 0x2u);
L_80306D2: cyc -= 2; if (!fz) goto L_80306D8;
L_80306D4: cyc -= 2; r7 = 0x200D654u;
L_80306D6: cyc -= 2; r12 = r7;
L_80306D8: cyc -= 2; r0 = 0x2Eu; NZ(r0);
L_80306DA: cyc -= 2; r1 = ldrsh(r4 + r0);
L_80306DC: cyc -= 2; r3 = 0x80CD890u;
L_80306DE: cyc -= 2; r0 = rd8(r4 + 21);
L_80306E0: cyc -= 2; { u32 v = r0; fc = (v >> 1) & 1; r0 = v >> 2; NZ(r0); }
L_80306E2: cyc -= 2; ADDS(r2, r0, r3);
L_80306E4: cyc -= 2; r2 = rd8(r2 + 0);
L_80306E6: cyc -= 2; { u32 v = r2; fc = (v >> 8) & 1; r2 = v << 24; NZ(r2); }
L_80306E8: cyc -= 2; { u32 v = r2; fc = (v >> 23) & 1; r2 = (u32)((s32)v >> 24); NZ(r2); }
L_80306EA: cyc -= 2; ADDS(r1, r1, r2);
L_80306EC: cyc -= 2; r7 = 0x32u; NZ(r7);
L_80306EE: cyc -= 2; r2 = ldrsh(r4 + r7);
L_80306F0: cyc -= 2; ADDS(r0, r0, 0x1u);
L_80306F2: cyc -= 2; ADDS(r0, r0, r3);
L_80306F4: cyc -= 2; r0 = rd8(r0 + 0);
L_80306F6: cyc -= 2; { u32 v = r0; fc = (v >> 8) & 1; r0 = v << 24; NZ(r0); }
L_80306F8: cyc -= 2; { u32 v = r0; fc = (v >> 23) & 1; r0 = (u32)((s32)v >> 24); NZ(r0); }
L_80306FA: cyc -= 2; ADDS(r2, r2, r0);
L_80306FC: cyc -= 2; r0 = r12;
L_80306FE: cyc -= 2; r3 = 0x0u; NZ(r3);
L_8030700: cyc -= 2; r14 = 0x80AD704u;
L_8030702: cyc -= 2; { u32 t = r14 + 808; r14 = 0x8030705u; pc = t & ~1u; goto out; }
L_8030704: cyc -= 2; CMP(r0, 0x0u);
L_8030706: cyc -= 2; if (fz) goto L_803071E;
L_8030708: cyc -= 2; r0 = 0x4u; NZ(r0);
L_803070A: cyc -= 2; ADDS(r1, r5, 0x0u);
L_803070C: cyc -= 2; r1 &= r0; NZ(r1);
L_803070E: cyc -= 2; r1 ^= r0; NZ(r1);
L_8030710: cyc -= 2; { u32 v = r1; fc = (v >> 31) & 1; r1 = v << 1; NZ(r1); }
L_8030712: cyc -= 2; r0 = 0x10u; NZ(r0);
L_8030714: cyc -= 2; r5 &= r0; NZ(r5);
L_8030716: cyc -= 2; r1 |= r5; NZ(r1);
L_8030718: cyc -= 2; w8(r4 + 21, r1);
L_803071A: cyc -= 2; r0 = 0x0u; NZ(r0);
L_803071C: cyc -= 2; r8_ = r0;
L_803071E: cyc -= 2; ADDS(r0, r4, 0x0u);
L_8030720: cyc -= 2; r14 = 0x8030724u;
L_8030722: cyc -= 2; { u32 t = r14 + 48; r14 = 0x8030725u; pc = t & ~1u; goto out; }
L_8030724: cyc -= 2; r0 = rd8(r6 + 0);
L_8030726: cyc -= 2; { u32 v = r0; fc = (v >> 31) & 1; r0 = v << 1; NZ(r0); }
L_8030728: cyc -= 2; r1 = r8_;
L_803072A: cyc -= 2; r0 |= r1; NZ(r0);
L_803072C: cyc -= 2; w8(r6 + 0, r0);
L_803072E: cyc -= 2; { pc = 0x803074Cu; goto out; }
    pc = 0x8030730u; goto out;
bad:
    cpu_fatal("entrada desconocida", pc);
out:
    SAVE(); G.pc = pc; G.cyc = cyc;
}

void rec_1429(void)
{
    REGS();
    switch (pc) {
    case 0x8030740u: goto L_8030740;
    case 0x8030742u: goto L_8030742;
    case 0x8030744u: goto L_8030744;
    case 0x8030746u: goto L_8030746;
    case 0x8030748u: goto L_8030748;
    case 0x803074Au: goto L_803074A;
    case 0x803074Cu: goto L_803074C;
    case 0x803074Eu: goto L_803074E;
    case 0x8030750u: goto L_8030750;
    default: goto bad;
    }
L_8030740: cyc -= 2; r0 = 0x4u; NZ(r0);
L_8030742: cyc -= 2; w8(r4 + 12, r0);
L_8030744: cyc -= 2; r0 = 0x78u; NZ(r0);
L_8030746: cyc -= 2; w8(r4 + 14, r0);
L_8030748: cyc -= 2; r0 = 0xA0u; NZ(r0);
L_803074A: cyc -= 2; w16(r4 + 36, r0);
L_803074C: cyc -= 2; { u32 ea = r13 & ~3u; r3 = rd32(ea); ea += 4; r13 = ea; }
L_803074E: cyc -= 2; r8_ = r3;
L_8030750: cyc -= 2; { u32 ea = r13 & ~3u; r4 = rd32(ea); ea += 4; r5 = rd32(ea); ea += 4; r6 = rd32(ea); ea += 4; r7 = rd32(ea); ea += 4; pc = rd32(ea) & ~1u; ea += 4; r13 = ea; goto out; }
    pc = 0x8030752u; goto out;
bad:
    cpu_fatal("entrada desconocida", pc);
out:
    SAVE(); G.pc = pc; G.cyc = cyc;
}

void rec_1430(void)
{
    REGS();
    switch (pc) {
    case 0x8030754u: goto L_8030754;
    case 0x8030756u: goto L_8030756;
    case 0x8030758u: goto L_8030758;
    case 0x803075Au: goto L_803075A;
    case 0x803075Cu: goto L_803075C;
    case 0x803075Eu: goto L_803075E;
    case 0x8030760u: goto L_8030760;
    case 0x8030762u: goto L_8030762;
    case 0x8030764u: goto L_8030764;
    case 0x8030766u: goto L_8030766;
    case 0x8030768u: goto L_8030768;
    case 0x803076Au: goto L_803076A;
    case 0x803076Cu: goto L_803076C;
    case 0x803076Eu: goto L_803076E;
    case 0x8030770u: goto L_8030770;
    case 0x8030772u: goto L_8030772;
    case 0x8030774u: goto L_8030774;
    case 0x8030776u: goto L_8030776;
    case 0x8030778u: goto L_8030778;
    case 0x803077Au: goto L_803077A;
    case 0x803077Cu: goto L_803077C;
    case 0x803077Eu: goto L_803077E;
    case 0x8030780u: goto L_8030780;
    case 0x8030782u: goto L_8030782;
    case 0x8030784u: goto L_8030784;
    case 0x8030786u: goto L_8030786;
    case 0x8030788u: goto L_8030788;
    case 0x803078Au: goto L_803078A;
    case 0x803078Cu: goto L_803078C;
    case 0x803078Eu: goto L_803078E;
    case 0x8030790u: goto L_8030790;
    case 0x8030792u: goto L_8030792;
    case 0x8030794u: goto L_8030794;
    case 0x8030796u: goto L_8030796;
    case 0x8030798u: goto L_8030798;
    case 0x803079Au: goto L_803079A;
    case 0x803079Cu: goto L_803079C;
    case 0x803079Eu: goto L_803079E;
    case 0x80307A0u: goto L_80307A0;
    case 0x80307A2u: goto L_80307A2;
    case 0x80307A4u: goto L_80307A4;
    case 0x80307A6u: goto L_80307A6;
    case 0x80307A8u: goto L_80307A8;
    case 0x80307AAu: goto L_80307AA;
    default: goto bad;
    }
L_8030754: cyc -= 2; { r13 -= 4; u32 ea = r13 & ~3u; w32(ea, r14); ea += 4; }
L_8030756: cyc -= 2; ADDS(r2, r0, 0x0u);
L_8030758: cyc -= 2; r0 = rd8(r2 + 21);
L_803075A: cyc -= 2; { u32 v = r0; fc = (v >> 2) & 1; r1 = v >> 3; NZ(r1); }
L_803075C: cyc -= 2; r0 = rd8(r2 + 20);
L_803075E: cyc -= 2; CMP(r1, r0);
L_8030760: cyc -= 2; if (fz) goto L_803076A;
L_8030762: cyc -= 2; w8(r2 + 20, r1);
L_8030764: cyc -= 2; ADDS(r0, r2, 0x0u);
L_8030766: cyc -= 2; r14 = 0x803076Au;
L_8030768: cyc -= 2; { u32 t = r14 + 478; r14 = 0x803076Bu; pc = t & ~1u; goto out; }
L_803076A: cyc -= 2; { u32 ea = r13 & ~3u; pc = rd32(ea) & ~1u; ea += 4; r13 = ea; goto out; }
L_803076C: cyc -= 2; { r13 -= 16; u32 ea = r13 & ~3u; w32(ea, r4); ea += 4; w32(ea, r5); ea += 4; w32(ea, r6); ea += 4; w32(ea, r14); ea += 4; }
L_803076E: cyc -= 2; ADDS(r5, r0, 0x0u);
L_8030770: cyc -= 2; r0 = 0x2Eu; NZ(r0);
L_8030772: cyc -= 2; r4 = ldrsh(r5 + r0);
L_8030774: cyc -= 2; r1 = 0x3000BF0u;
L_8030776: cyc -= 2; r0 = ldr16(r1 + 6);
L_8030778: cyc -= 2; SUBS(r4, r4, r0);
L_803077A: cyc -= 2; { u32 v = r4; fc = (v >> 3) & 1; r4 = (u32)((s32)v >> 4); NZ(r4); }
L_803077C: cyc -= 2; r2 = 0x3Fu; NZ(r2);
L_803077E: cyc -= 2; r4 &= r2; NZ(r4);
L_8030780: cyc -= 2; r3 = 0x32u; NZ(r3);
L_8030782: cyc -= 2; r0 = ldrsh(r5 + r3);
L_8030784: cyc -= 2; r1 = ldr16(r1 + 8);
L_8030786: cyc -= 2; SUBS(r0, r0, r1);
L_8030788: cyc -= 2; { u32 v = r0; fc = (v >> 3) & 1; r0 = (u32)((s32)v >> 4); NZ(r0); }
L_803078A: cyc -= 2; r0 &= r2; NZ(r0);
L_803078C: cyc -= 2; { u32 v = r0; fc = (v >> 26) & 1; r0 = v << 6; NZ(r0); }
L_803078E: cyc -= 2; r4 |= r0; NZ(r4);
L_8030790: cyc -= 2; ADDS(r6, r5, 0x0u);
L_8030792: cyc -= 2; ADDS(r6, r6, 0x38u);
L_8030794: cyc -= 2; r1 = rd8(r6 + 0);
L_8030796: cyc -= 2; ADDS(r0, r4, 0x0u);
L_8030798: cyc -= 2; r14 = 0x7FFF79Cu;
L_803079A: cyc -= 2; { u32 t = r14 + 2694; r14 = 0x803079Du; pc = t & ~1u; goto out; }
L_803079C: cyc -= 2; ADDS(r5, r5, 0x78u);
L_803079E: cyc -= 2; w16(r5 + 0, r0);
L_80307A0: cyc -= 2; r0 = 0x4022u;
L_80307A2: cyc -= 2; r2 = rd8(r6 + 0);
L_80307A4: cyc -= 2; ADDS(r1, r4, 0x0u);
L_80307A6: cyc -= 2; r14 = 0x7FFF7AAu;
L_80307A8: cyc -= 2; { u32 t = r14 + 2556; r14 = 0x80307ABu; pc = t & ~1u; goto out; }
L_80307AA: cyc -= 2; { u32 ea = r13 & ~3u; r4 = rd32(ea); ea += 4; r5 = rd32(ea); ea += 4; r6 = rd32(ea); ea += 4; pc = rd32(ea) & ~1u; ea += 4; r13 = ea; goto out; }
    pc = 0x80307ACu; goto out;
bad:
    cpu_fatal("entrada desconocida", pc);
out:
    SAVE(); G.pc = pc; G.cyc = cyc;
}

void rec_1431(void)
{
    REGS();
    switch (pc) {
    case 0x80307B4u: goto L_80307B4;
    case 0x80307B6u: goto L_80307B6;
    case 0x80307B8u: goto L_80307B8;
    case 0x80307BAu: goto L_80307BA;
    case 0x80307BCu: goto L_80307BC;
    case 0x80307BEu: goto L_80307BE;
    case 0x80307C0u: goto L_80307C0;
    case 0x80307C2u: goto L_80307C2;
    case 0x80307C4u: goto L_80307C4;
    case 0x80307C6u: goto L_80307C6;
    case 0x80307C8u: goto L_80307C8;
    case 0x80307CAu: goto L_80307CA;
    case 0x80307CCu: goto L_80307CC;
    case 0x80307CEu: goto L_80307CE;
    case 0x80307D0u: goto L_80307D0;
    case 0x80307D2u: goto L_80307D2;
    case 0x80307D4u: goto L_80307D4;
    case 0x80307D6u: goto L_80307D6;
    case 0x80307D8u: goto L_80307D8;
    case 0x80307DAu: goto L_80307DA;
    case 0x80307DCu: goto L_80307DC;
    case 0x80307DEu: goto L_80307DE;
    case 0x80307E0u: goto L_80307E0;
    case 0x80307E2u: goto L_80307E2;
    case 0x80307E4u: goto L_80307E4;
    case 0x80307E6u: goto L_80307E6;
    default: goto bad;
    }
L_80307B4: cyc -= 2; { r13 -= 16; u32 ea = r13 & ~3u; w32(ea, r4); ea += 4; w32(ea, r5); ea += 4; w32(ea, r6); ea += 4; w32(ea, r14); ea += 4; }
L_80307B6: cyc -= 2; ADDS(r1, r0, 0x0u);
L_80307B8: cyc -= 2; ADDS(r1, r1, 0x78u);
L_80307BA: cyc -= 2; r5 = ldr16(r1 + 0);
L_80307BC: cyc -= 2; r2 = 0x2Eu; NZ(r2);
L_80307BE: cyc -= 2; r1 = ldrsh(r0 + r2);
L_80307C0: cyc -= 2; r3 = 0x3000BF0u;
L_80307C2: cyc -= 2; r2 = ldr16(r3 + 6);
L_80307C4: cyc -= 2; SUBS(r1, r1, r2);
L_80307C6: cyc -= 2; { u32 v = r1; fc = (v >> 3) & 1; r1 = (u32)((s32)v >> 4); NZ(r1); }
L_80307C8: cyc -= 2; r4 = 0x3Fu; NZ(r4);
L_80307CA: cyc -= 2; r1 &= r4; NZ(r1);
L_80307CC: cyc -= 2; r6 = 0x32u; NZ(r6);
L_80307CE: cyc -= 2; r2 = ldrsh(r0 + r6);
L_80307D0: cyc -= 2; r3 = ldr16(r3 + 8);
L_80307D2: cyc -= 2; SUBS(r2, r2, r3);
L_80307D4: cyc -= 2; { u32 v = r2; fc = (v >> 3) & 1; r2 = (u32)((s32)v >> 4); NZ(r2); }
L_80307D6: cyc -= 2; r2 &= r4; NZ(r2);
L_80307D8: cyc -= 2; { u32 v = r2; fc = (v >> 26) & 1; r2 = v << 6; NZ(r2); }
L_80307DA: cyc -= 2; r1 |= r2; NZ(r1);
L_80307DC: cyc -= 2; ADDS(r0, r0, 0x38u);
L_80307DE: cyc -= 2; r2 = rd8(r0 + 0);
L_80307E0: cyc -= 2; ADDS(r0, r5, 0x0u);
L_80307E2: cyc -= 2; r14 = 0x7FFF7E6u;
L_80307E4: cyc -= 2; { u32 t = r14 + 2496; r14 = 0x80307E7u; pc = t & ~1u; goto out; }
L_80307E6: cyc -= 2; { u32 ea = r13 & ~3u; r4 = rd32(ea); ea += 4; r5 = rd32(ea); ea += 4; r6 = rd32(ea); ea += 4; pc = rd32(ea) & ~1u; ea += 4; r13 = ea; goto out; }
    pc = 0x80307E8u; goto out;
bad:
    cpu_fatal("entrada desconocida", pc);
out:
    SAVE(); G.pc = pc; G.cyc = cyc;
}

void rec_1432(void)
{
    REGS();
    switch (pc) {
    case 0x80307ECu: goto L_80307EC;
    case 0x80307EEu: goto L_80307EE;
    case 0x80307F0u: goto L_80307F0;
    case 0x80307F2u: goto L_80307F2;
    case 0x80307F4u: goto L_80307F4;
    case 0x80307F6u: goto L_80307F6;
    case 0x80307F8u: goto L_80307F8;
    case 0x80307FAu: goto L_80307FA;
    case 0x80307FCu: goto L_80307FC;
    case 0x80307FEu: goto L_80307FE;
    case 0x8030800u: goto L_8030800;
    case 0x8030802u: goto L_8030802;
    case 0x8030804u: goto L_8030804;
    case 0x8030806u: goto L_8030806;
    case 0x8030808u: goto L_8030808;
    case 0x803080Au: goto L_803080A;
    case 0x803080Cu: goto L_803080C;
    case 0x803080Eu: goto L_803080E;
    case 0x8030810u: goto L_8030810;
    case 0x8030812u: goto L_8030812;
    case 0x8030814u: goto L_8030814;
    case 0x8030816u: goto L_8030816;
    case 0x8030818u: goto L_8030818;
    case 0x803081Au: goto L_803081A;
    case 0x803081Cu: goto L_803081C;
    case 0x803081Eu: goto L_803081E;
    case 0x8030820u: goto L_8030820;
    case 0x8030822u: goto L_8030822;
    case 0x8030824u: goto L_8030824;
    case 0x8030826u: goto L_8030826;
    case 0x8030828u: goto L_8030828;
    case 0x803082Au: goto L_803082A;
    case 0x803082Cu: goto L_803082C;
    case 0x803082Eu: goto L_803082E;
    case 0x8030830u: goto L_8030830;
    case 0x8030832u: goto L_8030832;
    case 0x8030834u: goto L_8030834;
    case 0x8030836u: goto L_8030836;
    case 0x8030838u: goto L_8030838;
    case 0x803083Au: goto L_803083A;
    case 0x803083Cu: goto L_803083C;
    case 0x803083Eu: goto L_803083E;
    case 0x8030840u: goto L_8030840;
    case 0x8030842u: goto L_8030842;
    case 0x8030844u: goto L_8030844;
    case 0x8030846u: goto L_8030846;
    case 0x8030848u: goto L_8030848;
    case 0x803084Au: goto L_803084A;
    case 0x803084Cu: goto L_803084C;
    case 0x803084Eu: goto L_803084E;
    case 0x8030850u: goto L_8030850;
    case 0x8030852u: goto L_8030852;
    case 0x8030854u: goto L_8030854;
    case 0x8030856u: goto L_8030856;
    case 0x8030858u: goto L_8030858;
    case 0x803085Au: goto L_803085A;
    case 0x803085Cu: goto L_803085C;
    case 0x803085Eu: goto L_803085E;
    case 0x8030860u: goto L_8030860;
    case 0x8030862u: goto L_8030862;
    case 0x8030864u: goto L_8030864;
    case 0x8030866u: goto L_8030866;
    case 0x8030868u: goto L_8030868;
    case 0x803086Au: goto L_803086A;
    case 0x803086Cu: goto L_803086C;
    case 0x803086Eu: goto L_803086E;
    case 0x8030870u: goto L_8030870;
    case 0x8030872u: goto L_8030872;
    case 0x8030874u: goto L_8030874;
    case 0x8030876u: goto L_8030876;
    case 0x8030878u: goto L_8030878;
    case 0x803087Au: goto L_803087A;
    case 0x803087Cu: goto L_803087C;
    case 0x803087Eu: goto L_803087E;
    case 0x8030880u: goto L_8030880;
    case 0x8030882u: goto L_8030882;
    case 0x8030884u: goto L_8030884;
    case 0x8030886u: goto L_8030886;
    case 0x8030888u: goto L_8030888;
    case 0x803088Au: goto L_803088A;
    case 0x803088Cu: goto L_803088C;
    case 0x803088Eu: goto L_803088E;
    case 0x8030890u: goto L_8030890;
    case 0x8030892u: goto L_8030892;
    case 0x8030894u: goto L_8030894;
    case 0x8030896u: goto L_8030896;
    case 0x8030898u: goto L_8030898;
    case 0x803089Au: goto L_803089A;
    case 0x803089Cu: goto L_803089C;
    case 0x803089Eu: goto L_803089E;
    case 0x80308A0u: goto L_80308A0;
    case 0x80308A2u: goto L_80308A2;
    case 0x80308A4u: goto L_80308A4;
    default: goto bad;
    }
L_80307EC: cyc -= 2; { r13 -= 20; u32 ea = r13 & ~3u; w32(ea, r4); ea += 4; w32(ea, r5); ea += 4; w32(ea, r6); ea += 4; w32(ea, r7); ea += 4; w32(ea, r14); ea += 4; }
L_80307EE: cyc -= 2; r7 = r10;
L_80307F0: cyc -= 2; r6 = r9;
L_80307F2: cyc -= 2; r5 = r8_;
L_80307F4: cyc -= 2; { r13 -= 12; u32 ea = r13 & ~3u; w32(ea, r5); ea += 4; w32(ea, r6); ea += 4; w32(ea, r7); ea += 4; }
L_80307F6: cyc -= 2; ADDS(r5, r0, 0x0u);
L_80307F8: cyc -= 2; r0 = ldr32(r5 + 124);
L_80307FA: cyc -= 2; CMP(r0, 0x0u);
L_80307FC: cyc -= 2; if (!fz) goto L_8030800;
L_80307FE: cyc -= 2; { pc = 0x803091Cu; goto out; }
L_8030800: cyc -= 2; r0 = 0x3003F80u;
L_8030802: cyc -= 2; r0 = ldr32(r0 + 48);
L_8030804: cyc -= 2; r1 = 0x80u; NZ(r1);
L_8030806: cyc -= 2; r0 &= r1; NZ(r0);
L_8030808: cyc -= 2; CMP(r0, 0x0u);
L_803080A: cyc -= 2; if (!fz) goto L_803080E;
L_803080C: cyc -= 2; { pc = 0x803090Au; goto out; }
L_803080E: cyc -= 2; r0 = 0x3000BF0u;
L_8030810: cyc -= 2; r9 = r0;
L_8030812: cyc -= 2; r0 = ldr16(r5 + 46);
L_8030814: cyc -= 2; r2 = r9;
L_8030816: cyc -= 2; r1 = ldr16(r2 + 6);
L_8030818: cyc -= 2; SUBS(r0, r0, r1);
L_803081A: cyc -= 2; { u32 v = r0; fc = (v >> 16) & 1; r0 = v << 16; NZ(r0); }
L_803081C: cyc -= 2; { u32 v = r0; fc = (v >> 15) & 1; r7 = v >> 16; NZ(r7); }
L_803081E: cyc -= 2; r0 = ldr16(r5 + 50);
L_8030820: cyc -= 2; r1 = ldr16(r2 + 8);
L_8030822: cyc -= 2; SUBS(r0, r0, r1);
L_8030824: cyc -= 2; { u32 v = r0; fc = (v >> 16) & 1; r0 = v << 16; NZ(r0); }
L_8030826: cyc -= 2; { u32 v = r0; fc = (v >> 15) & 1; r6 = v >> 16; NZ(r6); }
L_8030828: cyc -= 2; r3 = 0x2Eu; NZ(r3);
L_803082A: cyc -= 2; r0 = ldrsh(r5 + r3);
L_803082C: cyc -= 2; r1 = ldr16(r2 + 6);
L_803082E: cyc -= 2; SUBS(r0, r0, r1);
L_8030830: cyc -= 2; { u32 v = r0; fc = (v >> 3) & 1; r4 = (u32)((s32)v >> 4); NZ(r4); }
L_8030832: cyc -= 2; r2 = 0x3Fu; NZ(r2);
L_8030834: cyc -= 2; r4 &= r2; NZ(r4);
L_8030836: cyc -= 2; r1 = 0x32u; NZ(r1);
L_8030838: cyc -= 2; r0 = ldrsh(r5 + r1);
L_803083A: cyc -= 2; r3 = r9;
L_803083C: cyc -= 2; r1 = ldr16(r3 + 8);
L_803083E: cyc -= 2; SUBS(r0, r0, r1);
L_8030840: cyc -= 2; { u32 v = r0; fc = (v >> 3) & 1; r0 = (u32)((s32)v >> 4); NZ(r0); }
L_8030842: cyc -= 2; r0 &= r2; NZ(r0);
L_8030844: cyc -= 2; { u32 v = r0; fc = (v >> 26) & 1; r0 = v << 6; NZ(r0); }
L_8030846: cyc -= 2; r4 |= r0; NZ(r4);
L_8030848: cyc -= 2; r0 = 0x38u; NZ(r0);
L_803084A: cyc -= 2; ADDS(r0, r0, r5);
L_803084C: cyc -= 2; r8_ = r0;
L_803084E: cyc -= 2; r1 = rd8(r0 + 0);
L_8030850: cyc -= 2; ADDS(r0, r4, 0x0u);
L_8030852: cyc -= 2; r14 = 0x7FFF856u;
L_8030854: cyc -= 2; { u32 t = r14 + 2722; r14 = 0x8030857u; pc = t & ~1u; goto out; }
L_8030856: cyc -= 2; r1 = 0x4049u;
L_8030858: cyc -= 2; r10 = r1;
L_803085A: cyc -= 2; CMP(r0, r10);
L_803085C: cyc -= 2; if (!fz) { pc = 0x80308D0u; goto out; }
L_803085E: cyc -= 2; ADDS(r0, r7, 0x0u);
L_8030860: cyc -= 2; ADDS(r1, r6, 0x0u);
L_8030862: cyc -= 2; r2 = 0x2u; NZ(r2);
L_8030864: cyc -= 2; r3 = 0xCu; NZ(r3);
L_8030866: cyc -= 2; r14 = 0x800286Au;
L_8030868: cyc -= 2; { u32 t = r14 + 380; r14 = 0x803086Bu; pc = t & ~1u; goto out; }
L_803086A: cyc -= 2; CMP(r0, 0x0u);
L_803086C: cyc -= 2; if (fz) { pc = 0x80308BCu; goto out; }
L_803086E: cyc -= 2; SUBS(r1, r6, 0x4u);
L_8030870: cyc -= 2; ADDS(r0, r7, 0x0u);
L_8030872: cyc -= 2; r2 = 0x2u; NZ(r2);
L_8030874: cyc -= 2; r3 = 0x4u; NZ(r3);
L_8030876: cyc -= 2; r14 = 0x800287Au;
L_8030878: cyc -= 2; { u32 t = r14 + 364; r14 = 0x803087Bu; pc = t & ~1u; goto out; }
L_803087A: cyc -= 2; CMP(r0, 0x0u);
L_803087C: cyc -= 2; if (fz) { pc = 0x803090Au; goto out; }
L_803087E: cyc -= 2; r2 = 0x3001160u;
L_8030880: cyc -= 2; ADDS(r2, r2, 0x29u);
L_8030882: cyc -= 2; r1 = rd8(r2 + 0);
L_8030884: cyc -= 2; r0 = 0x8u; NZ(r0);
L_8030886: cyc -= 2; SUBS(r0, 0u, r0);
L_8030888: cyc -= 2; r0 &= r1; NZ(r0);
L_803088A: cyc -= 2; r1 = 0x3u; NZ(r1);
L_803088C: cyc -= 2; r0 |= r1; NZ(r0);
L_803088E: cyc -= 2; w8(r2 + 0, r0);
L_8030890: cyc -= 2; r0 = ldr32(r5 + 124);
L_8030892: cyc -= 2; r14 = 0x807F896u;
L_8030894: cyc -= 2; { u32 t = r14 + 2442; r14 = 0x8030897u; pc = t & ~1u; goto out; }
L_8030896: cyc -= 2; r0 = 0x30010A0u;
L_8030898: cyc -= 2; ADDS(r1, r5, 0x0u);
L_803089A: cyc -= 2; ADDS(r1, r1, 0x80u);
L_803089C: cyc -= 2; r1 = rd8(r1 + 0);
L_803089E: cyc -= 2; ADDS(r0, r0, 0xAEu);
L_80308A0: cyc -= 2; w16(r0 + 0, r1);
L_80308A2: cyc -= 2; r0 = 0x1u; NZ(r0);
L_80308A4: cyc -= 2; { pc = 0x803091Eu; goto out; }
    pc = 0x80308A6u; goto out;
bad:
    cpu_fatal("entrada desconocida", pc);
out:
    SAVE(); G.pc = pc; G.cyc = cyc;
}

void rec_1433(void)
{
    REGS();
    switch (pc) {
    case 0x80308BCu: goto L_80308BC;
    case 0x80308BEu: goto L_80308BE;
    case 0x80308C0u: goto L_80308C0;
    case 0x80308C2u: goto L_80308C2;
    case 0x80308C4u: goto L_80308C4;
    case 0x80308C6u: goto L_80308C6;
    case 0x80308C8u: goto L_80308C8;
    default: goto bad;
    }
L_80308BC: cyc -= 2; r0 = 0x4022u;
L_80308BE: cyc -= 2; r3 = r8_;
L_80308C0: cyc -= 2; r2 = rd8(r3 + 0);
L_80308C2: cyc -= 2; ADDS(r1, r4, 0x0u);
L_80308C4: cyc -= 2; r14 = 0x7FFF8C8u;
L_80308C6: cyc -= 2; { u32 t = r14 + 2270; r14 = 0x80308C9u; pc = t & ~1u; goto out; }
L_80308C8: cyc -= 2; { pc = 0x803090Au; goto out; }
    pc = 0x80308CAu; goto out;
bad:
    cpu_fatal("entrada desconocida", pc);
out:
    SAVE(); G.pc = pc; G.cyc = cyc;
}

void rec_1434(void)
{
    REGS();
    switch (pc) {
    case 0x80308D0u: goto L_80308D0;
    case 0x80308D2u: goto L_80308D2;
    case 0x80308D4u: goto L_80308D4;
    case 0x80308D6u: goto L_80308D6;
    case 0x80308D8u: goto L_80308D8;
    case 0x80308DAu: goto L_80308DA;
    case 0x80308DCu: goto L_80308DC;
    case 0x80308DEu: goto L_80308DE;
    case 0x80308E0u: goto L_80308E0;
    case 0x80308E2u: goto L_80308E2;
    case 0x80308E4u: goto L_80308E4;
    case 0x80308E6u: goto L_80308E6;
    case 0x80308E8u: goto L_80308E8;
    case 0x80308EAu: goto L_80308EA;
    case 0x80308ECu: goto L_80308EC;
    case 0x80308EEu: goto L_80308EE;
    case 0x80308F0u: goto L_80308F0;
    case 0x80308F2u: goto L_80308F2;
    case 0x80308F4u: goto L_80308F4;
    case 0x80308F6u: goto L_80308F6;
    case 0x80308F8u: goto L_80308F8;
    case 0x80308FAu: goto L_80308FA;
    case 0x80308FCu: goto L_80308FC;
    case 0x80308FEu: goto L_80308FE;
    case 0x8030900u: goto L_8030900;
    case 0x8030902u: goto L_8030902;
    case 0x8030904u: goto L_8030904;
    case 0x8030906u: goto L_8030906;
    case 0x8030908u: goto L_8030908;
    case 0x803090Au: goto L_803090A;
    case 0x803090Cu: goto L_803090C;
    case 0x803090Eu: goto L_803090E;
    case 0x8030910u: goto L_8030910;
    case 0x8030912u: goto L_8030912;
    case 0x8030914u: goto L_8030914;
    case 0x8030916u: goto L_8030916;
    case 0x8030918u: goto L_8030918;
    case 0x803091Au: goto L_803091A;
    case 0x803091Cu: goto L_803091C;
    case 0x803091Eu: goto L_803091E;
    case 0x8030920u: goto L_8030920;
    case 0x8030922u: goto L_8030922;
    case 0x8030924u: goto L_8030924;
    case 0x8030926u: goto L_8030926;
    default: goto bad;
    }
L_80308D0: cyc -= 2; ADDS(r1, r6, 0x6u);
L_80308D2: cyc -= 2; ADDS(r0, r7, 0x0u);
L_80308D4: cyc -= 2; r2 = 0x2u; NZ(r2);
L_80308D6: cyc -= 2; r3 = 0x5u; NZ(r3);
L_80308D8: cyc -= 2; r14 = 0x80028DCu;
L_80308DA: cyc -= 2; { u32 t = r14 + 266; r14 = 0x80308DDu; pc = t & ~1u; goto out; }
L_80308DC: cyc -= 2; CMP(r0, 0x0u);
L_80308DE: cyc -= 2; if (fz) goto L_803090A;
L_80308E0: cyc -= 2; r4 = 0x2Eu; NZ(r4);
L_80308E2: cyc -= 2; r1 = ldrsh(r5 + r4);
L_80308E4: cyc -= 2; r2 = r9;
L_80308E6: cyc -= 2; r0 = ldr16(r2 + 6);
L_80308E8: cyc -= 2; SUBS(r1, r1, r0);
L_80308EA: cyc -= 2; { u32 v = r1; fc = (v >> 3) & 1; r1 = (u32)((s32)v >> 4); NZ(r1); }
L_80308EC: cyc -= 2; r3 = 0x3Fu; NZ(r3);
L_80308EE: cyc -= 2; r1 &= r3; NZ(r1);
L_80308F0: cyc -= 2; r4 = 0x32u; NZ(r4);
L_80308F2: cyc -= 2; r0 = ldrsh(r5 + r4);
L_80308F4: cyc -= 2; r2 = ldr16(r2 + 8);
L_80308F6: cyc -= 2; SUBS(r0, r0, r2);
L_80308F8: cyc -= 2; { u32 v = r0; fc = (v >> 3) & 1; r0 = (u32)((s32)v >> 4); NZ(r0); }
L_80308FA: cyc -= 2; r0 &= r3; NZ(r0);
L_80308FC: cyc -= 2; { u32 v = r0; fc = (v >> 26) & 1; r0 = v << 6; NZ(r0); }
L_80308FE: cyc -= 2; r1 |= r0; NZ(r1);
L_8030900: cyc -= 2; r0 = r8_;
L_8030902: cyc -= 2; r2 = rd8(r0 + 0);
L_8030904: cyc -= 2; r0 = r10;
L_8030906: cyc -= 2; r14 = 0x7FFF90Au;
L_8030908: cyc -= 2; { u32 t = r14 + 2204; r14 = 0x803090Bu; pc = t & ~1u; goto out; }
L_803090A: cyc -= 2; ADDS(r2, r5, 0x0u);
L_803090C: cyc -= 2; ADDS(r2, r2, 0x29u);
L_803090E: cyc -= 2; r1 = rd8(r2 + 0);
L_8030910: cyc -= 2; r0 = 0x8u; NZ(r0);
L_8030912: cyc -= 2; SUBS(r0, 0u, r0);
L_8030914: cyc -= 2; r0 &= r1; NZ(r0);
L_8030916: cyc -= 2; r1 = 0x4u; NZ(r1);
L_8030918: cyc -= 2; r0 |= r1; NZ(r0);
L_803091A: cyc -= 2; w8(r2 + 0, r0);
L_803091C: cyc -= 2; r0 = 0x0u; NZ(r0);
L_803091E: cyc -= 2; { u32 ea = r13 & ~3u; r3 = rd32(ea); ea += 4; r4 = rd32(ea); ea += 4; r5 = rd32(ea); ea += 4; r13 = ea; }
L_8030920: cyc -= 2; r8_ = r3;
L_8030922: cyc -= 2; r9 = r4;
L_8030924: cyc -= 2; r10 = r5;
L_8030926: cyc -= 2; { u32 ea = r13 & ~3u; r4 = rd32(ea); ea += 4; r5 = rd32(ea); ea += 4; r6 = rd32(ea); ea += 4; r7 = rd32(ea); ea += 4; pc = rd32(ea) & ~1u; ea += 4; r13 = ea; goto out; }
    pc = 0x8030928u; goto out;
bad:
    cpu_fatal("entrada desconocida", pc);
out:
    SAVE(); G.pc = pc; G.cyc = cyc;
}

void rec_1435(void)
{
    REGS();
    switch (pc) {
    case 0x8030928u: goto L_8030928;
    case 0x803092Au: goto L_803092A;
    case 0x803092Cu: goto L_803092C;
    case 0x803092Eu: goto L_803092E;
    case 0x8030930u: goto L_8030930;
    case 0x8030932u: goto L_8030932;
    case 0x8030934u: goto L_8030934;
    case 0x8030936u: goto L_8030936;
    case 0x8030938u: goto L_8030938;
    case 0x803093Au: goto L_803093A;
    case 0x803093Cu: goto L_803093C;
    case 0x803093Eu: goto L_803093E;
    case 0x8030940u: goto L_8030940;
    case 0x8030942u: goto L_8030942;
    case 0x8030944u: goto L_8030944;
    default: goto bad;
    }
L_8030928: cyc -= 2; { r13 -= 8; u32 ea = r13 & ~3u; w32(ea, r4); ea += 4; w32(ea, r14); ea += 4; }
L_803092A: cyc -= 2; ADDS(r4, r0, 0x0u);
L_803092C: cyc -= 2; r14 = 0x8003930u;
L_803092E: cyc -= 2; { u32 t = r14 + 2524; r14 = 0x8030931u; pc = t & ~1u; goto out; }
L_8030930: cyc -= 2; ADDS(r0, r4, 0x0u);
L_8030932: cyc -= 2; ADDS(r0, r0, 0x84u);
L_8030934: cyc -= 2; r0 = ldr32(r0 + 0);
L_8030936: cyc -= 2; CMP(r0, 0x0u);
L_8030938: cyc -= 2; if (fz) goto L_8030944;
L_803093A: cyc -= 2; r0 = rd8(r4 + 30);
L_803093C: cyc -= 2; CMP(r0, 0x25u);
L_803093E: cyc -= 2; if (!fz) goto L_8030944;
L_8030940: cyc -= 2; r0 = 0x19u; NZ(r0);
L_8030942: cyc -= 2; w8(r4 + 30, r0);
L_8030944: cyc -= 2; { u32 ea = r13 & ~3u; r4 = rd32(ea); ea += 4; pc = rd32(ea) & ~1u; ea += 4; r13 = ea; goto out; }
    pc = 0x8030946u; goto out;
bad:
    cpu_fatal("entrada desconocida", pc);
out:
    SAVE(); G.pc = pc; G.cyc = cyc;
}

void rec_1436(void)
{
    REGS();
    switch (pc) {
    case 0x8030948u: goto L_8030948;
    case 0x803094Au: goto L_803094A;
    case 0x803094Cu: goto L_803094C;
    case 0x803094Eu: goto L_803094E;
    case 0x8030950u: goto L_8030950;
    case 0x8030952u: goto L_8030952;
    case 0x8030954u: goto L_8030954;
    case 0x8030956u: goto L_8030956;
    case 0x8030958u: goto L_8030958;
    case 0x803095Au: goto L_803095A;
    case 0x803095Cu: goto L_803095C;
    case 0x803095Eu: goto L_803095E;
    case 0x8030960u: goto L_8030960;
    case 0x8030962u: goto L_8030962;
    case 0x8030964u: goto L_8030964;
    default: goto bad;
    }
L_8030948: cyc -= 2; { r13 -= 8; u32 ea = r13 & ~3u; w32(ea, r4); ea += 4; w32(ea, r14); ea += 4; }
L_803094A: cyc -= 2; ADDS(r4, r0, 0x0u);
L_803094C: cyc -= 2; r14 = 0x8003950u;
L_803094E: cyc -= 2; { u32 t = r14 + 2472; r14 = 0x8030951u; pc = t & ~1u; goto out; }
L_8030950: cyc -= 2; ADDS(r0, r4, 0x0u);
L_8030952: cyc -= 2; ADDS(r0, r0, 0x84u);
L_8030954: cyc -= 2; r0 = ldr32(r0 + 0);
L_8030956: cyc -= 2; CMP(r0, 0x0u);
L_8030958: cyc -= 2; if (fz) goto L_8030964;
L_803095A: cyc -= 2; r0 = rd8(r4 + 30);
L_803095C: cyc -= 2; CMP(r0, 0x25u);
L_803095E: cyc -= 2; if (!fz) goto L_8030964;
L_8030960: cyc -= 2; r0 = 0x19u; NZ(r0);
L_8030962: cyc -= 2; w8(r4 + 30, r0);
L_8030964: cyc -= 2; { u32 ea = r13 & ~3u; r4 = rd32(ea); ea += 4; pc = rd32(ea) & ~1u; ea += 4; r13 = ea; goto out; }
    pc = 0x8030966u; goto out;
bad:
    cpu_fatal("entrada desconocida", pc);
out:
    SAVE(); G.pc = pc; G.cyc = cyc;
}

void rec_1437(void)
{
    REGS();
    switch (pc) {
    case 0x8030968u: goto L_8030968;
    case 0x803096Au: goto L_803096A;
    case 0x803096Cu: goto L_803096C;
    case 0x803096Eu: goto L_803096E;
    case 0x8030970u: goto L_8030970;
    case 0x8030972u: goto L_8030972;
    case 0x8030974u: goto L_8030974;
    case 0x8030976u: goto L_8030976;
    case 0x8030978u: goto L_8030978;
    case 0x803097Au: goto L_803097A;
    case 0x803097Cu: goto L_803097C;
    case 0x803097Eu: goto L_803097E;
    case 0x8030980u: goto L_8030980;
    case 0x8030982u: goto L_8030982;
    case 0x8030984u: goto L_8030984;
    case 0x8030986u: goto L_8030986;
    case 0x8030988u: goto L_8030988;
    case 0x803098Au: goto L_803098A;
    case 0x803098Cu: goto L_803098C;
    case 0x803098Eu: goto L_803098E;
    case 0x8030990u: goto L_8030990;
    case 0x8030992u: goto L_8030992;
    case 0x8030994u: goto L_8030994;
    case 0x8030996u: goto L_8030996;
    case 0x8030998u: goto L_8030998;
    case 0x803099Au: goto L_803099A;
    case 0x803099Cu: goto L_803099C;
    case 0x803099Eu: goto L_803099E;
    case 0x80309A0u: goto L_80309A0;
    case 0x80309A2u: goto L_80309A2;
    case 0x80309A4u: goto L_80309A4;
    default: goto bad;
    }
L_8030968: cyc -= 2; { r13 -= 4; u32 ea = r13 & ~3u; w32(ea, r14); ea += 4; }
L_803096A: cyc -= 2; ADDS(r1, r0, 0x0u);
L_803096C: cyc -= 2; ADDS(r0, r0, 0x45u);
L_803096E: cyc -= 2; r0 = rd8(r0 + 0);
L_8030970: cyc -= 2; CMP(r0, 0x4u);
L_8030972: cyc -= 2; if (fc && !fz) goto L_803097A;
L_8030974: cyc -= 2; r0 = 0x90u; NZ(r0);
L_8030976: cyc -= 2; { u32 v = r0; fc = (v >> 31) & 1; r0 = v << 1; NZ(r0); }
L_8030978: cyc -= 2; goto L_8030980;
L_803097A: cyc -= 2; CMP(r0, 0x8u);
L_803097C: cyc -= 2; if (fc && !fz) goto L_8030982;
L_803097E: cyc -= 2; r0 = 0xE0u; NZ(r0);
L_8030980: cyc -= 2; w16(r1 + 36, r0);
L_8030982: cyc -= 2; { u32 ea = r13 & ~3u; pc = rd32(ea) & ~1u; ea += 4; r13 = ea; goto out; }
L_8030984: cyc -= 2; { r13 -= 8; u32 ea = r13 & ~3u; w32(ea, r4); ea += 4; w32(ea, r14); ea += 4; }
L_8030986: cyc -= 2; ADDS(r4, r0, 0x0u);
L_8030988: cyc -= 2; r14 = 0x80AD98Cu;
L_803098A: cyc -= 2; { u32 t = r14 + 2908; r14 = 0x803098Du; pc = t & ~1u; goto out; }
L_803098C: cyc -= 2; ADDS(r4, r4, 0x5Au);
L_803098E: cyc -= 2; r1 = rd8(r4 + 0);
L_8030990: cyc -= 2; r0 = 0x1u; NZ(r0);
L_8030992: cyc -= 2; r0 &= r1; NZ(r0);
L_8030994: cyc -= 2; CMP(r0, 0x0u);
L_8030996: cyc -= 2; if (fz) goto L_80309A4;
L_8030998: cyc -= 2; r0 = 0xFEu; NZ(r0);
L_803099A: cyc -= 2; r0 &= r1; NZ(r0);
L_803099C: cyc -= 2; w8(r4 + 0, r0);
L_803099E: cyc -= 2; r0 = 0x101u;
L_80309A0: cyc -= 2; r14 = 0x80039A4u;
L_80309A2: cyc -= 2; { u32 t = r14 + 2940; r14 = 0x80309A5u; pc = t & ~1u; goto out; }
L_80309A4: cyc -= 2; { u32 ea = r13 & ~3u; r4 = rd32(ea); ea += 4; pc = rd32(ea) & ~1u; ea += 4; r13 = ea; goto out; }
    pc = 0x80309A6u; goto out;
bad:
    cpu_fatal("entrada desconocida", pc);
out:
    SAVE(); G.pc = pc; G.cyc = cyc;
}

void rec_1438(void)
{
    REGS();
    switch (pc) {
    case 0x80309ACu: goto L_80309AC;
    case 0x80309AEu: goto L_80309AE;
    case 0x80309B0u: goto L_80309B0;
    case 0x80309B2u: goto L_80309B2;
    case 0x80309B4u: goto L_80309B4;
    default: goto bad;
    }
L_80309AC: cyc -= 2; { r13 -= 4; u32 ea = r13 & ~3u; w32(ea, r14); ea += 4; }
L_80309AE: cyc -= 2; r1 = 0x80CD9B4u;
L_80309B0: cyc -= 2; r14 = 0x80009B4u;
L_80309B2: cyc -= 2; { u32 t = r14 + 2354; r14 = 0x80309B5u; pc = t & ~1u; goto out; }
L_80309B4: cyc -= 2; { u32 ea = r13 & ~3u; pc = rd32(ea) & ~1u; ea += 4; r13 = ea; goto out; }
    pc = 0x80309B6u; goto out;
bad:
    cpu_fatal("entrada desconocida", pc);
out:
    SAVE(); G.pc = pc; G.cyc = cyc;
}

void rec_1439(void)
{
    REGS();
    switch (pc) {
    case 0x80309BCu: goto L_80309BC;
    case 0x80309BEu: goto L_80309BE;
    case 0x80309C0u: goto L_80309C0;
    case 0x80309C2u: goto L_80309C2;
    case 0x80309C4u: goto L_80309C4;
    case 0x80309C6u: goto L_80309C6;
    case 0x80309C8u: goto L_80309C8;
    case 0x80309CAu: goto L_80309CA;
    case 0x80309CCu: goto L_80309CC;
    default: goto bad;
    }
L_80309BC: cyc -= 2; { r13 -= 4; u32 ea = r13 & ~3u; w32(ea, r14); ea += 4; }
L_80309BE: cyc -= 2; r2 = 0x80CD9CCu;
L_80309C0: cyc -= 2; r1 = rd8(r0 + 12);
L_80309C2: cyc -= 2; { u32 v = r1; fc = (v >> 30) & 1; r1 = v << 2; NZ(r1); }
L_80309C4: cyc -= 2; ADDS(r1, r1, r2);
L_80309C6: cyc -= 2; r1 = ldr32(r1 + 0);
L_80309C8: cyc -= 2; r14 = 0x80009CCu;
L_80309CA: cyc -= 2; { u32 t = r14 + 1392; r14 = 0x80309CDu; pc = t & ~1u; goto out; }
L_80309CC: cyc -= 2; { u32 ea = r13 & ~3u; pc = rd32(ea) & ~1u; ea += 4; r13 = ea; goto out; }
    pc = 0x80309CEu; goto out;
bad:
    cpu_fatal("entrada desconocida", pc);
out:
    SAVE(); G.pc = pc; G.cyc = cyc;
}

void rec_1440(void)
{
    REGS();
    switch (pc) {
    case 0x80309D4u: goto L_80309D4;
    case 0x80309D6u: goto L_80309D6;
    case 0x80309D8u: goto L_80309D8;
    case 0x80309DAu: goto L_80309DA;
    case 0x80309DCu: goto L_80309DC;
    case 0x80309DEu: goto L_80309DE;
    case 0x80309E0u: goto L_80309E0;
    case 0x80309E2u: goto L_80309E2;
    case 0x80309E4u: goto L_80309E4;
    case 0x80309E6u: goto L_80309E6;
    case 0x80309E8u: goto L_80309E8;
    case 0x80309EAu: goto L_80309EA;
    case 0x80309ECu: goto L_80309EC;
    case 0x80309EEu: goto L_80309EE;
    case 0x80309F0u: goto L_80309F0;
    case 0x80309F2u: goto L_80309F2;
    case 0x80309F4u: goto L_80309F4;
    case 0x80309F6u: goto L_80309F6;
    case 0x80309F8u: goto L_80309F8;
    case 0x80309FAu: goto L_80309FA;
    case 0x80309FCu: goto L_80309FC;
    case 0x80309FEu: goto L_80309FE;
    case 0x8030A00u: goto L_8030A00;
    case 0x8030A02u: goto L_8030A02;
    case 0x8030A04u: goto L_8030A04;
    case 0x8030A06u: goto L_8030A06;
    case 0x8030A08u: goto L_8030A08;
    case 0x8030A0Au: goto L_8030A0A;
    case 0x8030A0Cu: goto L_8030A0C;
    case 0x8030A0Eu: goto L_8030A0E;
    case 0x8030A10u: goto L_8030A10;
    case 0x8030A12u: goto L_8030A12;
    case 0x8030A14u: goto L_8030A14;
    case 0x8030A16u: goto L_8030A16;
    case 0x8030A18u: goto L_8030A18;
    case 0x8030A1Au: goto L_8030A1A;
    case 0x8030A1Cu: goto L_8030A1C;
    case 0x8030A1Eu: goto L_8030A1E;
    case 0x8030A20u: goto L_8030A20;
    case 0x8030A22u: goto L_8030A22;
    case 0x8030A24u: goto L_8030A24;
    case 0x8030A26u: goto L_8030A26;
    case 0x8030A28u: goto L_8030A28;
    case 0x8030A2Au: goto L_8030A2A;
    case 0x8030A2Cu: goto L_8030A2C;
    case 0x8030A2Eu: goto L_8030A2E;
    case 0x8030A30u: goto L_8030A30;
    case 0x8030A32u: goto L_8030A32;
    case 0x8030A34u: goto L_8030A34;
    case 0x8030A36u: goto L_8030A36;
    case 0x8030A38u: goto L_8030A38;
    case 0x8030A3Au: goto L_8030A3A;
    case 0x8030A3Cu: goto L_8030A3C;
    case 0x8030A3Eu: goto L_8030A3E;
    case 0x8030A40u: goto L_8030A40;
    case 0x8030A42u: goto L_8030A42;
    case 0x8030A44u: goto L_8030A44;
    case 0x8030A46u: goto L_8030A46;
    case 0x8030A48u: goto L_8030A48;
    case 0x8030A4Au: goto L_8030A4A;
    case 0x8030A4Cu: goto L_8030A4C;
    case 0x8030A4Eu: goto L_8030A4E;
    case 0x8030A50u: goto L_8030A50;
    case 0x8030A52u: goto L_8030A52;
    case 0x8030A54u: goto L_8030A54;
    case 0x8030A56u: goto L_8030A56;
    case 0x8030A58u: goto L_8030A58;
    case 0x8030A5Au: goto L_8030A5A;
    case 0x8030A5Cu: goto L_8030A5C;
    case 0x8030A5Eu: goto L_8030A5E;
    case 0x8030A60u: goto L_8030A60;
    case 0x8030A62u: goto L_8030A62;
    case 0x8030A64u: goto L_8030A64;
    case 0x8030A66u: goto L_8030A66;
    case 0x8030A68u: goto L_8030A68;
    case 0x8030A6Au: goto L_8030A6A;
    case 0x8030A6Cu: goto L_8030A6C;
    case 0x8030A6Eu: goto L_8030A6E;
    case 0x8030A70u: goto L_8030A70;
    case 0x8030A72u: goto L_8030A72;
    case 0x8030A74u: goto L_8030A74;
    case 0x8030A76u: goto L_8030A76;
    case 0x8030A78u: goto L_8030A78;
    case 0x8030A7Au: goto L_8030A7A;
    case 0x8030A7Cu: goto L_8030A7C;
    case 0x8030A7Eu: goto L_8030A7E;
    case 0x8030A80u: goto L_8030A80;
    case 0x8030A82u: goto L_8030A82;
    case 0x8030A84u: goto L_8030A84;
    case 0x8030A86u: goto L_8030A86;
    case 0x8030A88u: goto L_8030A88;
    case 0x8030A8Au: goto L_8030A8A;
    case 0x8030A8Cu: goto L_8030A8C;
    case 0x8030A8Eu: goto L_8030A8E;
    case 0x8030A90u: goto L_8030A90;
    case 0x8030A92u: goto L_8030A92;
    case 0x8030A94u: goto L_8030A94;
    case 0x8030A96u: goto L_8030A96;
    case 0x8030A98u: goto L_8030A98;
    case 0x8030A9Au: goto L_8030A9A;
    case 0x8030A9Cu: goto L_8030A9C;
    case 0x8030A9Eu: goto L_8030A9E;
    case 0x8030AA0u: goto L_8030AA0;
    case 0x8030AA2u: goto L_8030AA2;
    case 0x8030AA4u: goto L_8030AA4;
    case 0x8030AA6u: goto L_8030AA6;
    case 0x8030AA8u: goto L_8030AA8;
    case 0x8030AAAu: goto L_8030AAA;
    case 0x8030AACu: goto L_8030AAC;
    default: goto bad;
    }
L_80309D4: cyc -= 2; { r13 -= 16; u32 ea = r13 & ~3u; w32(ea, r4); ea += 4; w32(ea, r5); ea += 4; w32(ea, r6); ea += 4; w32(ea, r14); ea += 4; }
L_80309D6: cyc -= 2; ADDS(r4, r0, 0x0u);
L_80309D8: cyc -= 2; ADDS(r0, r0, 0x41u);
L_80309DA: cyc -= 2; r6 = rd8(r0 + 0);
L_80309DC: cyc -= 2; CMP(r6, 0x95u);
L_80309DE: cyc -= 2; if (fz) goto L_80309E8;
L_80309E0: cyc -= 2; ADDS(r5, r4, 0x0u);
L_80309E2: cyc -= 2; ADDS(r5, r5, 0x45u);
L_80309E4: cyc -= 2; CMP(r6, 0x8Eu);
L_80309E6: cyc -= 2; if (!fz) goto L_8030A8E;
L_80309E8: cyc -= 2; r2 = ldr32(r4 + 76);
L_80309EA: cyc -= 2; r0 = rd8(r2 + 21);
L_80309EC: cyc -= 2; ADDS(r0, r0, 0x4u);
L_80309EE: cyc -= 2; r1 = 0x18u; NZ(r1);
L_80309F0: cyc -= 2; r0 &= r1; NZ(r0);
L_80309F2: cyc -= 2; r1 = 0x10u; NZ(r1);
L_80309F4: cyc -= 2; r0 ^= r1; NZ(r0);
L_80309F6: cyc -= 2; { u32 v = r0; fc = (v >> 2) & 1; r0 = (u32)((s32)v >> 3); NZ(r0); }
L_80309F8: cyc -= 2; ADDS(r5, r4, 0x0u);
L_80309FA: cyc -= 2; ADDS(r5, r5, 0x45u);
L_80309FC: cyc -= 2; r1 = rd8(r4 + 20);
L_80309FE: cyc -= 2; CMP(r0, r1);
L_8030A00: cyc -= 2; if (!fz) goto L_8030A8E;
L_8030A02: cyc -= 2; r3 = 0x1u; NZ(r3);
L_8030A04: cyc -= 2; r3 &= r0; NZ(r3);
L_8030A06: cyc -= 2; CMP(r3, 0x0u);
L_8030A08: cyc -= 2; if (fz) goto L_8030A40;
L_8030A0A: cyc -= 2; r3 = 0x32u; NZ(r3);
L_8030A0C: cyc -= 2; r0 = ldrsh(r2 + r3);
L_8030A0E: cyc -= 2; r3 = 0x36u; NZ(r3);
L_8030A10: cyc -= 2; r1 = ldrsh(r2 + r3);
L_8030A12: cyc -= 2; ADDS(r0, r0, r1);
L_8030A14: cyc -= 2; r2 = 0x32u; NZ(r2);
L_8030A16: cyc -= 2; r1 = ldrsh(r4 + r2);
L_8030A18: cyc -= 2; r3 = 0x36u; NZ(r3);
L_8030A1A: cyc -= 2; r2 = ldrsh(r4 + r3);
L_8030A1C: cyc -= 2; ADDS(r1, r1, r2);
L_8030A1E: cyc -= 2; SUBS(r0, r0, r1);
L_8030A20: cyc -= 2; ADDS(r0, r0, 0x14u);
L_8030A22: cyc -= 2; CMP(r0, 0x10u);
L_8030A24: cyc -= 2; if (fc && !fz) goto L_8030A8E;
L_8030A26: cyc -= 2; CMP(r6, 0x8Eu);
L_8030A28: cyc -= 2; if (!fz) goto L_8030A2E;
L_8030A2A: cyc -= 2; r0 = 0x0u; NZ(r0);
L_8030A2C: cyc -= 2; goto L_8030A32;
L_8030A2E: cyc -= 2; r0 = rd8(r5 + 0);
L_8030A30: cyc -= 2; SUBS(r0, r0, 0x1u);
L_8030A32: cyc -= 2; w8(r5 + 0, r0);
L_8030A34: cyc -= 2; ADDS(r1, r4, 0x0u);
L_8030A36: cyc -= 2; ADDS(r1, r1, 0x3Du);
L_8030A38: cyc -= 2; r0 = 0x10u; NZ(r0);
L_8030A3A: cyc -= 2; w8(r1 + 0, r0);
L_8030A3C: cyc -= 2; r0 = 0xFEu; NZ(r0);
L_8030A3E: cyc -= 2; goto L_8030A60;
L_8030A40: cyc -= 2; r1 = 0x2Eu; NZ(r1);
L_8030A42: cyc -= 2; r0 = ldrsh(r2 + r1);
L_8030A44: cyc -= 2; r2 = 0x2Eu; NZ(r2);
L_8030A46: cyc -= 2; r1 = ldrsh(r4 + r2);
L_8030A48: cyc -= 2; SUBS(r0, r0, r1);
L_8030A4A: cyc -= 2; ADDS(r0, r0, 0x8u);
L_8030A4C: cyc -= 2; CMP(r0, 0x10u);
L_8030A4E: cyc -= 2; if (fc && !fz) goto L_8030A8E;
L_8030A50: cyc -= 2; r0 = rd8(r4 + 12);
L_8030A52: cyc -= 2; CMP(r0, 0x1u);
L_8030A54: cyc -= 2; if (!fz) goto L_8030A6C;
L_8030A56: cyc -= 2; ADDS(r0, r4, 0x0u);
L_8030A58: cyc -= 2; r14 = 0x8030A5Cu;
L_8030A5A: cyc -= 2; { u32 t = r14 + 2116; r14 = 0x8030A5Du; pc = t & ~1u; goto out; }
L_8030A5C: cyc -= 2; r0 = 0x86u; NZ(r0);
L_8030A5E: cyc -= 2; { u32 v = r0; fc = (v >> 31) & 1; r0 = v << 1; NZ(r0); }
L_8030A60: cyc -= 2; r14 = 0x8003A64u;
L_8030A62: cyc -= 2; { u32 t = r14 + 2748; r14 = 0x8030A65u; pc = t & ~1u; goto out; }
L_8030A64: cyc -= 2; ADDS(r0, r4, 0x0u);
L_8030A66: cyc -= 2; r14 = 0x8030A6Au;
L_8030A68: cyc -= 2; { u32 t = r14 + 2138; r14 = 0x8030A6Bu; pc = t & ~1u; goto out; }
L_8030A6A: cyc -= 2; goto L_8030A8E;
L_8030A6C: cyc -= 2; CMP(r6, 0x8Eu);
L_8030A6E: cyc -= 2; if (!fz) goto L_8030A74;
L_8030A70: cyc -= 2; w8(r5 + 0, r3);
L_8030A72: cyc -= 2; goto L_8030A7A;
L_8030A74: cyc -= 2; r0 = rd8(r5 + 0);
L_8030A76: cyc -= 2; SUBS(r0, r0, 0x1u);
L_8030A78: cyc -= 2; w8(r5 + 0, r0);
L_8030A7A: cyc -= 2; ADDS(r1, r4, 0x0u);
L_8030A7C: cyc -= 2; ADDS(r1, r1, 0x3Du);
L_8030A7E: cyc -= 2; r0 = 0xFu; NZ(r0);
L_8030A80: cyc -= 2; w8(r1 + 0, r0);
L_8030A82: cyc -= 2; r0 = 0xFEu; NZ(r0);
L_8030A84: cyc -= 2; r14 = 0x8003A88u;
L_8030A86: cyc -= 2; { u32 t = r14 + 2712; r14 = 0x8030A89u; pc = t & ~1u; goto out; }
L_8030A88: cyc -= 2; ADDS(r0, r4, 0x0u);
L_8030A8A: cyc -= 2; r14 = 0x8030A8Eu;
L_8030A8C: cyc -= 2; { u32 t = r14 + 2102; r14 = 0x8030A8Fu; pc = t & ~1u; goto out; }
L_8030A8E: cyc -= 2; r0 = rd8(r5 + 0);
L_8030A90: cyc -= 2; CMP(r0, 0x0u);
L_8030A92: cyc -= 2; if (!fz) goto L_8030AA4;
L_8030A94: cyc -= 2; r0 = rd8(r4 + 16);
L_8030A96: cyc -= 2; r1 = 0x7Fu; NZ(r1);
L_8030A98: cyc -= 2; r1 &= r0; NZ(r1);
L_8030A9A: cyc -= 2; w8(r4 + 16, r1);
L_8030A9C: cyc -= 2; ADDS(r1, r4, 0x0u);
L_8030A9E: cyc -= 2; ADDS(r1, r1, 0x3Du);
L_8030AA0: cyc -= 2; r0 = 0x78u; NZ(r0);
L_8030AA2: cyc -= 2; w8(r1 + 0, r0);
L_8030AA4: cyc -= 2; r1 = 0x80CD9B4u;
L_8030AA6: cyc -= 2; ADDS(r0, r4, 0x0u);
L_8030AA8: cyc -= 2; r14 = 0x8049AACu;
L_8030AAA: cyc -= 2; { u32 t = r14 + 3232; r14 = 0x8030AADu; pc = t & ~1u; goto out; }
L_8030AAC: cyc -= 2; { u32 ea = r13 & ~3u; r4 = rd32(ea); ea += 4; r5 = rd32(ea); ea += 4; r6 = rd32(ea); ea += 4; pc = rd32(ea) & ~1u; ea += 4; r13 = ea; goto out; }
    pc = 0x8030AAEu; goto out;
bad:
    cpu_fatal("entrada desconocida", pc);
out:
    SAVE(); G.pc = pc; G.cyc = cyc;
}

void rec_1441(void)
{
    REGS();
    switch (pc) {
    case 0x8030AB4u: goto L_8030AB4;
    case 0x8030AB6u: goto L_8030AB6;
    case 0x8030AB8u: goto L_8030AB8;
    case 0x8030ABAu: goto L_8030ABA;
    case 0x8030ABCu: goto L_8030ABC;
    case 0x8030ABEu: goto L_8030ABE;
    case 0x8030AC0u: goto L_8030AC0;
    case 0x8030AC2u: goto L_8030AC2;
    case 0x8030AC4u: goto L_8030AC4;
    case 0x8030AC6u: goto L_8030AC6;
    case 0x8030AC8u: goto L_8030AC8;
    case 0x8030ACAu: goto L_8030ACA;
    case 0x8030ACCu: goto L_8030ACC;
    case 0x8030ACEu: goto L_8030ACE;
    case 0x8030AD0u: goto L_8030AD0;
    case 0x8030AD2u: goto L_8030AD2;
    case 0x8030AD4u: goto L_8030AD4;
    case 0x8030AD6u: goto L_8030AD6;
    case 0x8030AD8u: goto L_8030AD8;
    case 0x8030ADAu: goto L_8030ADA;
    case 0x8030ADCu: goto L_8030ADC;
    case 0x8030ADEu: goto L_8030ADE;
    case 0x8030AE0u: goto L_8030AE0;
    case 0x8030AE2u: goto L_8030AE2;
    case 0x8030AE4u: goto L_8030AE4;
    case 0x8030AE6u: goto L_8030AE6;
    case 0x8030AE8u: goto L_8030AE8;
    case 0x8030AEAu: goto L_8030AEA;
    case 0x8030AECu: goto L_8030AEC;
    case 0x8030AEEu: goto L_8030AEE;
    case 0x8030AF0u: goto L_8030AF0;
    default: goto bad;
    }
L_8030AB4: cyc -= 2; { r13 -= 8; u32 ea = r13 & ~3u; w32(ea, r4); ea += 4; w32(ea, r14); ea += 4; }
L_8030AB6: cyc -= 2; ADDS(r4, r0, 0x0u);
L_8030AB8: cyc -= 2; ADDS(r1, r4, 0x0u);
L_8030ABA: cyc -= 2; ADDS(r1, r1, 0x7Eu);
L_8030ABC: cyc -= 2; r0 = rd8(r1 + 0);
L_8030ABE: cyc -= 2; CMP(r0, 0x0u);
L_8030AC0: cyc -= 2; if (fz) goto L_8030AD2;
L_8030AC2: cyc -= 2; SUBS(r0, r0, 0x1u);
L_8030AC4: cyc -= 2; w8(r1 + 0, r0);
L_8030AC6: cyc -= 2; r1 = 0xE0u; NZ(r1);
L_8030AC8: cyc -= 2; { u32 v = r1; fc = (v >> 27) & 1; r1 = v << 5; NZ(r1); }
L_8030ACA: cyc -= 2; ADDS(r0, r4, 0x0u);
L_8030ACC: cyc -= 2; r14 = 0x8003AD0u;
L_8030ACE: cyc -= 2; { u32 t = r14 + 1420; r14 = 0x8030AD1u; pc = t & ~1u; goto out; }
L_8030AD0: cyc -= 2; goto L_8030AF0;
L_8030AD2: cyc -= 2; ADDS(r0, r4, 0x0u);
L_8030AD4: cyc -= 2; ADDS(r0, r0, 0x3Au);
L_8030AD6: cyc -= 2; r1 = rd8(r0 + 0);
L_8030AD8: cyc -= 2; r0 = 0x2u; NZ(r0);
L_8030ADA: cyc -= 2; r0 &= r1; NZ(r0);
L_8030ADC: cyc -= 2; CMP(r0, 0x0u);
L_8030ADE: cyc -= 2; if (!fz) goto L_8030AEA;
L_8030AE0: cyc -= 2; ADDS(r0, r4, 0x0u);
L_8030AE2: cyc -= 2; r1 = 0x51u; NZ(r1);
L_8030AE4: cyc -= 2; r2 = 0x0u; NZ(r2);
L_8030AE6: cyc -= 2; r14 = 0x80A1AEAu;
L_8030AE8: cyc -= 2; { u32 t = r14 + 1758; r14 = 0x8030AEBu; pc = t & ~1u; goto out; }
L_8030AEA: cyc -= 2; ADDS(r0, r4, 0x0u);
L_8030AEC: cyc -= 2; r14 = 0x8049AF0u;
L_8030AEE: cyc -= 2; { u32 t = r14 + 2560; r14 = 0x8030AF1u; pc = t & ~1u; goto out; }
L_8030AF0: cyc -= 2; { u32 ea = r13 & ~3u; r4 = rd32(ea); ea += 4; pc = rd32(ea) & ~1u; ea += 4; r13 = ea; goto out; }
    pc = 0x8030AF2u; goto out;
bad:
    cpu_fatal("entrada desconocida", pc);
out:
    SAVE(); G.pc = pc; G.cyc = cyc;
}

void rec_1442(void)
{
    REGS();
    switch (pc) {
    case 0x8030AF4u: goto L_8030AF4;
    default: goto bad;
    }
L_8030AF4: cyc -= 2; { pc = r14 & ~1u; goto out; }
    pc = 0x8030AF6u; goto out;
bad:
    cpu_fatal("entrada desconocida", pc);
out:
    SAVE(); G.pc = pc; G.cyc = cyc;
}

void rec_1443(void)
{
    REGS();
    switch (pc) {
    case 0x8030AF8u: goto L_8030AF8;
    case 0x8030AFAu: goto L_8030AFA;
    case 0x8030AFCu: goto L_8030AFC;
    case 0x8030AFEu: goto L_8030AFE;
    case 0x8030B00u: goto L_8030B00;
    case 0x8030B02u: goto L_8030B02;
    case 0x8030B04u: goto L_8030B04;
    case 0x8030B06u: goto L_8030B06;
    case 0x8030B08u: goto L_8030B08;
    case 0x8030B0Au: goto L_8030B0A;
    case 0x8030B0Cu: goto L_8030B0C;
    case 0x8030B0Eu: goto L_8030B0E;
    case 0x8030B10u: goto L_8030B10;
    case 0x8030B12u: goto L_8030B12;
    case 0x8030B14u: goto L_8030B14;
    case 0x8030B16u: goto L_8030B16;
    case 0x8030B18u: goto L_8030B18;
    case 0x8030B1Au: goto L_8030B1A;
    case 0x8030B1Cu: goto L_8030B1C;
    case 0x8030B1Eu: goto L_8030B1E;
    case 0x8030B20u: goto L_8030B20;
    case 0x8030B22u: goto L_8030B22;
    case 0x8030B24u: goto L_8030B24;
    case 0x8030B26u: goto L_8030B26;
    case 0x8030B28u: goto L_8030B28;
    case 0x8030B2Au: goto L_8030B2A;
    case 0x8030B2Cu: goto L_8030B2C;
    case 0x8030B2Eu: goto L_8030B2E;
    case 0x8030B30u: goto L_8030B30;
    case 0x8030B32u: goto L_8030B32;
    case 0x8030B34u: goto L_8030B34;
    case 0x8030B36u: goto L_8030B36;
    case 0x8030B38u: goto L_8030B38;
    case 0x8030B3Au: goto L_8030B3A;
    case 0x8030B3Cu: goto L_8030B3C;
    case 0x8030B3Eu: goto L_8030B3E;
    case 0x8030B40u: goto L_8030B40;
    case 0x8030B42u: goto L_8030B42;
    case 0x8030B44u: goto L_8030B44;
    case 0x8030B46u: goto L_8030B46;
    case 0x8030B48u: goto L_8030B48;
    case 0x8030B4Au: goto L_8030B4A;
    case 0x8030B4Cu: goto L_8030B4C;
    case 0x8030B4Eu: goto L_8030B4E;
    case 0x8030B50u: goto L_8030B50;
    case 0x8030B52u: goto L_8030B52;
    case 0x8030B54u: goto L_8030B54;
    case 0x8030B56u: goto L_8030B56;
    case 0x8030B58u: goto L_8030B58;
    case 0x8030B5Au: goto L_8030B5A;
    case 0x8030B5Cu: goto L_8030B5C;
    case 0x8030B5Eu: goto L_8030B5E;
    case 0x8030B60u: goto L_8030B60;
    case 0x8030B62u: goto L_8030B62;
    case 0x8030B64u: goto L_8030B64;
    case 0x8030B66u: goto L_8030B66;
    case 0x8030B68u: goto L_8030B68;
    default: goto bad;
    }
L_8030AF8: cyc -= 2; { r13 -= 8; u32 ea = r13 & ~3u; w32(ea, r4); ea += 4; w32(ea, r14); ea += 4; }
L_8030AFA: cyc -= 2; ADDS(r4, r0, 0x0u);
L_8030AFC: cyc -= 2; r14 = 0x8049B00u;
L_8030AFE: cyc -= 2; { u32 t = r14 + 2364; r14 = 0x8030B01u; pc = t & ~1u; goto out; }
L_8030B00: cyc -= 2; r0 = 0x1u; NZ(r0);
L_8030B02: cyc -= 2; w8(r4 + 12, r0);
L_8030B04: cyc -= 2; r0 = 0x2u; NZ(r0);
L_8030B06: cyc -= 2; w8(r4 + 20, r0);
L_8030B08: cyc -= 2; r2 = ldr16(r4 + 46);
L_8030B0A: cyc -= 2; r1 = 0x10u; NZ(r1);
L_8030B0C: cyc -= 2; SUBS(r1, 0u, r1);
L_8030B0E: cyc -= 2; ADDS(r0, r1, 0x0u);
L_8030B10: cyc -= 2; r0 &= r2; NZ(r0);
L_8030B12: cyc -= 2; w16(r4 + 46, r0);
L_8030B14: cyc -= 2; r0 = ldr16(r4 + 50);
L_8030B16: cyc -= 2; r1 &= r0; NZ(r1);
L_8030B18: cyc -= 2; ADDS(r1, r1, 0xCu);
L_8030B1A: cyc -= 2; w16(r4 + 50, r1);
L_8030B1C: cyc -= 2; ADDS(r2, r4, 0x0u);
L_8030B1E: cyc -= 2; ADDS(r2, r2, 0x6Du);
L_8030B20: cyc -= 2; r1 = rd8(r2 + 0);
L_8030B22: cyc -= 2; r0 = 0x8u; NZ(r0);
L_8030B24: cyc -= 2; r0 |= r1; NZ(r0);
L_8030B26: cyc -= 2; w8(r2 + 0, r0);
L_8030B28: cyc -= 2; r1 = ldr16(r4 + 46);
L_8030B2A: cyc -= 2; ADDS(r0, r4, 0x0u);
L_8030B2C: cyc -= 2; ADDS(r0, r0, 0x74u);
L_8030B2E: cyc -= 2; w16(r0 + 0, r1);
L_8030B30: cyc -= 2; r0 = ldr16(r4 + 50);
L_8030B32: cyc -= 2; ADDS(r1, r4, 0x0u);
L_8030B34: cyc -= 2; ADDS(r1, r1, 0x76u);
L_8030B36: cyc -= 2; w16(r1 + 0, r0);
L_8030B38: cyc -= 2; ADDS(r1, r1, 0x8u);
L_8030B3A: cyc -= 2; r0 = 0x3Cu; NZ(r0);
L_8030B3C: cyc -= 2; w8(r1 + 0, r0);
L_8030B3E: cyc -= 2; ADDS(r0, r4, 0x0u);
L_8030B40: cyc -= 2; r14 = 0x8030B44u;
L_8030B42: cyc -= 2; { u32 t = r14 + 828; r14 = 0x8030B45u; pc = t & ~1u; goto out; }
L_8030B44: cyc -= 2; ADDS(r0, r4, 0x0u);
L_8030B46: cyc -= 2; ADDS(r0, r0, 0x7Cu);
L_8030B48: cyc -= 2; r0 = ldr16(r0 + 0);
L_8030B4A: cyc -= 2; CMP(r0, 0x0u);
L_8030B4C: cyc -= 2; if (fz) goto L_8030B60;
L_8030B4E: cyc -= 2; r1 = rd8(r4 + 16);
L_8030B50: cyc -= 2; r0 = 0x7Fu; NZ(r0);
L_8030B52: cyc -= 2; r0 &= r1; NZ(r0);
L_8030B54: cyc -= 2; w8(r4 + 16, r0);
L_8030B56: cyc -= 2; ADDS(r0, r4, 0x0u);
L_8030B58: cyc -= 2; r1 = 0xAu; NZ(r1);
L_8030B5A: cyc -= 2; r14 = 0x8003B5Eu;
L_8030B5C: cyc -= 2; { u32 t = r14 + 1946; r14 = 0x8030B5Fu; pc = t & ~1u; goto out; }
L_8030B5E: cyc -= 2; goto L_8030B68;
L_8030B60: cyc -= 2; ADDS(r0, r4, 0x0u);
L_8030B62: cyc -= 2; r1 = 0xEu; NZ(r1);
L_8030B64: cyc -= 2; r14 = 0x8003B68u;
L_8030B66: cyc -= 2; { u32 t = r14 + 1936; r14 = 0x8030B69u; pc = t & ~1u; goto out; }
L_8030B68: cyc -= 2; { u32 ea = r13 & ~3u; r4 = rd32(ea); ea += 4; pc = rd32(ea) & ~1u; ea += 4; r13 = ea; goto out; }
    pc = 0x8030B6Au; goto out;
bad:
    cpu_fatal("entrada desconocida", pc);
out:
    SAVE(); G.pc = pc; G.cyc = cyc;
}

void rec_1444(void)
{
    REGS();
    switch (pc) {
    case 0x8030B6Cu: goto L_8030B6C;
    case 0x8030B6Eu: goto L_8030B6E;
    case 0x8030B70u: goto L_8030B70;
    case 0x8030B72u: goto L_8030B72;
    case 0x8030B74u: goto L_8030B74;
    case 0x8030B76u: goto L_8030B76;
    case 0x8030B78u: goto L_8030B78;
    case 0x8030B7Au: goto L_8030B7A;
    case 0x8030B7Cu: goto L_8030B7C;
    case 0x8030B7Eu: goto L_8030B7E;
    case 0x8030B80u: goto L_8030B80;
    case 0x8030B82u: goto L_8030B82;
    case 0x8030B84u: goto L_8030B84;
    case 0x8030B86u: goto L_8030B86;
    case 0x8030B88u: goto L_8030B88;
    default: goto bad;
    }
L_8030B6C: cyc -= 2; { r13 -= 8; u32 ea = r13 & ~3u; w32(ea, r4); ea += 4; w32(ea, r14); ea += 4; }
L_8030B6E: cyc -= 2; ADDS(r4, r0, 0x0u);
L_8030B70: cyc -= 2; ADDS(r1, r4, 0x0u);
L_8030B72: cyc -= 2; ADDS(r1, r1, 0x7Cu);
L_8030B74: cyc -= 2; r0 = ldr16(r1 + 0);
L_8030B76: cyc -= 2; CMP(r0, 0x0u);
L_8030B78: cyc -= 2; if (fz) goto L_8030B88;
L_8030B7A: cyc -= 2; r14 = 0x807BB7Eu;
L_8030B7C: cyc -= 2; { u32 t = r14 + 2698; r14 = 0x8030B7Fu; pc = t & ~1u; goto out; }
L_8030B7E: cyc -= 2; CMP(r0, 0x0u);
L_8030B80: cyc -= 2; if (fz) goto L_8030B88;
L_8030B82: cyc -= 2; ADDS(r0, r4, 0x0u);
L_8030B84: cyc -= 2; r14 = 0x8030B88u;
L_8030B86: cyc -= 2; { u32 t = r14 + 1816; r14 = 0x8030B89u; pc = t & ~1u; goto out; }
L_8030B88: cyc -= 2; { u32 ea = r13 & ~3u; r4 = rd32(ea); ea += 4; pc = rd32(ea) & ~1u; ea += 4; r13 = ea; goto out; }
    pc = 0x8030B8Au; goto out;
bad:
    cpu_fatal("entrada desconocida", pc);
out:
    SAVE(); G.pc = pc; G.cyc = cyc;
}

void rec_1445(void)
{
    REGS();
    switch (pc) {
    case 0x8030B8Cu: goto L_8030B8C;
    case 0x8030B8Eu: goto L_8030B8E;
    case 0x8030B90u: goto L_8030B90;
    case 0x8030B92u: goto L_8030B92;
    case 0x8030B94u: goto L_8030B94;
    case 0x8030B96u: goto L_8030B96;
    case 0x8030B98u: goto L_8030B98;
    case 0x8030B9Au: goto L_8030B9A;
    case 0x8030B9Cu: goto L_8030B9C;
    case 0x8030B9Eu: goto L_8030B9E;
    case 0x8030BA0u: goto L_8030BA0;
    case 0x8030BA2u: goto L_8030BA2;
    case 0x8030BA4u: goto L_8030BA4;
    case 0x8030BA6u: goto L_8030BA6;
    case 0x8030BA8u: goto L_8030BA8;
    case 0x8030BAAu: goto L_8030BAA;
    case 0x8030BACu: goto L_8030BAC;
    case 0x8030BAEu: goto L_8030BAE;
    case 0x8030BB0u: goto L_8030BB0;
    case 0x8030BB2u: goto L_8030BB2;
    case 0x8030BB4u: goto L_8030BB4;
    case 0x8030BB6u: goto L_8030BB6;
    case 0x8030BB8u: goto L_8030BB8;
    case 0x8030BBAu: goto L_8030BBA;
    case 0x8030BBCu: goto L_8030BBC;
    case 0x8030BBEu: goto L_8030BBE;
    case 0x8030BC0u: goto L_8030BC0;
    case 0x8030BC2u: goto L_8030BC2;
    case 0x8030BC4u: goto L_8030BC4;
    case 0x8030BC6u: goto L_8030BC6;
    case 0x8030BC8u: goto L_8030BC8;
    case 0x8030BCAu: goto L_8030BCA;
    case 0x8030BCCu: goto L_8030BCC;
    case 0x8030BCEu: goto L_8030BCE;
    case 0x8030BD0u: goto L_8030BD0;
    case 0x8030BD2u: goto L_8030BD2;
    case 0x8030BD4u: goto L_8030BD4;
    case 0x8030BD6u: goto L_8030BD6;
    case 0x8030BD8u: goto L_8030BD8;
    case 0x8030BDAu: goto L_8030BDA;
    case 0x8030BDCu: goto L_8030BDC;
    case 0x8030BDEu: goto L_8030BDE;
    case 0x8030BE0u: goto L_8030BE0;
    case 0x8030BE2u: goto L_8030BE2;
    case 0x8030BE4u: goto L_8030BE4;
    case 0x8030BE6u: goto L_8030BE6;
    case 0x8030BE8u: goto L_8030BE8;
    default: goto bad;
    }
L_8030B8C: cyc -= 2; { r13 -= 12; u32 ea = r13 & ~3u; w32(ea, r4); ea += 4; w32(ea, r5); ea += 4; w32(ea, r14); ea += 4; }
L_8030B8E: cyc -= 2; ADDS(r4, r0, 0x0u);
L_8030B90: cyc -= 2; r0 = rd8(r4 + 14);
L_8030B92: cyc -= 2; CMP(r0, 0x0u);
L_8030B94: cyc -= 2; if (fz) goto L_8030B9C;
L_8030B96: cyc -= 2; SUBS(r0, r0, 0x1u);
L_8030B98: cyc -= 2; w8(r4 + 14, r0);
L_8030B9A: cyc -= 2; goto L_8030BE8;
L_8030B9C: cyc -= 2; ADDS(r0, r4, 0x0u);
L_8030B9E: cyc -= 2; r1 = 0x1u; NZ(r1);
L_8030BA0: cyc -= 2; r14 = 0x8049BA4u;
L_8030BA2: cyc -= 2; { u32 t = r14 + 340; r14 = 0x8030BA5u; pc = t & ~1u; goto out; }
L_8030BA4: cyc -= 2; CMP(r0, 0x0u);
L_8030BA6: cyc -= 2; if (fz) goto L_8030BE8;
L_8030BA8: cyc -= 2; r0 = 0x3u; NZ(r0);
L_8030BAA: cyc -= 2; w8(r4 + 12, r0);
L_8030BAC: cyc -= 2; r0 = 0x3Cu; NZ(r0);
L_8030BAE: cyc -= 2; w8(r4 + 14, r0);
L_8030BB0: cyc -= 2; r1 = 0x2Eu; NZ(r1);
L_8030BB2: cyc -= 2; r0 = ldrsh(r4 + r1);
L_8030BB4: cyc -= 2; r2 = ldr32(r4 + 72);
L_8030BB6: cyc -= 2; r1 = 0x0u; NZ(r1);
L_8030BB8: cyc -= 2; r1 = ldrsb(r2 + r1);
L_8030BBA: cyc -= 2; ADDS(r0, r0, r1);
L_8030BBC: cyc -= 2; r3 = 0x32u; NZ(r3);
L_8030BBE: cyc -= 2; r1 = ldrsh(r4 + r3);
L_8030BC0: cyc -= 2; r2 = rd8(r2 + 1);
L_8030BC2: cyc -= 2; { u32 v = r2; fc = (v >> 8) & 1; r2 = v << 24; NZ(r2); }
L_8030BC4: cyc -= 2; { u32 v = r2; fc = (v >> 23) & 1; r2 = (u32)((s32)v >> 24); NZ(r2); }
L_8030BC6: cyc -= 2; ADDS(r1, r1, r2);
L_8030BC8: cyc -= 2; r2 = 0x20000B0u;
L_8030BCA: cyc -= 2; r3 = ldr32(r2 + 0);
L_8030BCC: cyc -= 2; r5 = 0x2Eu; NZ(r5);
L_8030BCE: cyc -= 2; r2 = ldrsh(r3 + r5);
L_8030BD0: cyc -= 2; r5 = 0x32u; NZ(r5);
L_8030BD2: cyc -= 2; r3 = ldrsh(r3 + r5);
L_8030BD4: cyc -= 2; r14 = 0x8003BD8u;
L_8030BD6: cyc -= 2; { u32 t = r14 + 2708; r14 = 0x8030BD9u; pc = t & ~1u; goto out; }
L_8030BD8: cyc -= 2; ADDS(r0, r0, 0x4u);
L_8030BDA: cyc -= 2; r1 = 0x18u; NZ(r1);
L_8030BDC: cyc -= 2; r0 &= r1; NZ(r0);
L_8030BDE: cyc -= 2; w8(r4 + 21, r0);
L_8030BE0: cyc -= 2; ADDS(r0, r4, 0x0u);
L_8030BE2: cyc -= 2; r1 = 0xAu; NZ(r1);
L_8030BE4: cyc -= 2; r14 = 0x8003BE8u;
L_8030BE6: cyc -= 2; { u32 t = r14 + 1808; r14 = 0x8030BE9u; pc = t & ~1u; goto out; }
L_8030BE8: cyc -= 2; { u32 ea = r13 & ~3u; r4 = rd32(ea); ea += 4; r5 = rd32(ea); ea += 4; pc = rd32(ea) & ~1u; ea += 4; r13 = ea; goto out; }
    pc = 0x8030BEAu; goto out;
bad:
    cpu_fatal("entrada desconocida", pc);
out:
    SAVE(); G.pc = pc; G.cyc = cyc;
}

void rec_1446(void)
{
    REGS();
    switch (pc) {
    case 0x8030BF0u: goto L_8030BF0;
    case 0x8030BF2u: goto L_8030BF2;
    case 0x8030BF4u: goto L_8030BF4;
    case 0x8030BF6u: goto L_8030BF6;
    case 0x8030BF8u: goto L_8030BF8;
    case 0x8030BFAu: goto L_8030BFA;
    case 0x8030BFCu: goto L_8030BFC;
    case 0x8030BFEu: goto L_8030BFE;
    case 0x8030C00u: goto L_8030C00;
    case 0x8030C02u: goto L_8030C02;
    case 0x8030C04u: goto L_8030C04;
    case 0x8030C06u: goto L_8030C06;
    case 0x8030C08u: goto L_8030C08;
    case 0x8030C0Au: goto L_8030C0A;
    case 0x8030C0Cu: goto L_8030C0C;
    case 0x8030C0Eu: goto L_8030C0E;
    case 0x8030C10u: goto L_8030C10;
    case 0x8030C12u: goto L_8030C12;
    default: goto bad;
    }
L_8030BF0: cyc -= 2; { r13 -= 8; u32 ea = r13 & ~3u; w32(ea, r4); ea += 4; w32(ea, r14); ea += 4; }
L_8030BF2: cyc -= 2; ADDS(r4, r0, 0x0u);
L_8030BF4: cyc -= 2; r0 = rd8(r4 + 14);
L_8030BF6: cyc -= 2; CMP(r0, 0x0u);
L_8030BF8: cyc -= 2; if (fz) { pc = 0x8030C18u; goto out; }
L_8030BFA: cyc -= 2; r2 = 0x80CD9E8u;
L_8030BFC: cyc -= 2; SUBS(r0, r0, 0x1u);
L_8030BFE: cyc -= 2; w8(r4 + 14, r0);
L_8030C00: cyc -= 2; r1 = 0xFFu; NZ(r1);
L_8030C02: cyc -= 2; r0 &= r1; NZ(r0);
L_8030C04: cyc -= 2; r1 = 0x3u; NZ(r1);
L_8030C06: cyc -= 2; r0 &= r1; NZ(r0);
L_8030C08: cyc -= 2; ADDS(r0, r0, r2);
L_8030C0A: cyc -= 2; r1 = rd8(r0 + 0);
L_8030C0C: cyc -= 2; ADDS(r0, r4, 0x0u);
L_8030C0E: cyc -= 2; ADDS(r0, r0, 0x62u);
L_8030C10: cyc -= 2; w8(r0 + 0, r1);
L_8030C12: cyc -= 2; { pc = 0x8030C4Cu; goto out; }
    pc = 0x8030C14u; goto out;
bad:
    cpu_fatal("entrada desconocida", pc);
out:
    SAVE(); G.pc = pc; G.cyc = cyc;
}

void rec_1447(void)
{
    REGS();
    switch (pc) {
    case 0x8030C18u: goto L_8030C18;
    case 0x8030C1Au: goto L_8030C1A;
    case 0x8030C1Cu: goto L_8030C1C;
    case 0x8030C1Eu: goto L_8030C1E;
    case 0x8030C20u: goto L_8030C20;
    case 0x8030C22u: goto L_8030C22;
    case 0x8030C24u: goto L_8030C24;
    case 0x8030C26u: goto L_8030C26;
    case 0x8030C28u: goto L_8030C28;
    case 0x8030C2Au: goto L_8030C2A;
    case 0x8030C2Cu: goto L_8030C2C;
    case 0x8030C2Eu: goto L_8030C2E;
    case 0x8030C30u: goto L_8030C30;
    case 0x8030C32u: goto L_8030C32;
    case 0x8030C34u: goto L_8030C34;
    case 0x8030C36u: goto L_8030C36;
    case 0x8030C38u: goto L_8030C38;
    case 0x8030C3Au: goto L_8030C3A;
    case 0x8030C3Cu: goto L_8030C3C;
    case 0x8030C3Eu: goto L_8030C3E;
    case 0x8030C40u: goto L_8030C40;
    case 0x8030C42u: goto L_8030C42;
    case 0x8030C44u: goto L_8030C44;
    case 0x8030C46u: goto L_8030C46;
    case 0x8030C48u: goto L_8030C48;
    case 0x8030C4Au: goto L_8030C4A;
    case 0x8030C4Cu: goto L_8030C4C;
    default: goto bad;
    }
L_8030C18: cyc -= 2; ADDS(r0, r4, 0x0u);
L_8030C1A: cyc -= 2; r14 = 0x8003C1Eu;
L_8030C1C: cyc -= 2; { u32 t = r14 + 1774; r14 = 0x8030C1Fu; pc = t & ~1u; goto out; }
L_8030C1E: cyc -= 2; ADDS(r0, r4, 0x0u);
L_8030C20: cyc -= 2; ADDS(r0, r0, 0x5Au);
L_8030C22: cyc -= 2; r1 = rd8(r0 + 0);
L_8030C24: cyc -= 2; r0 = 0x80u; NZ(r0);
L_8030C26: cyc -= 2; r0 &= r1; NZ(r0);
L_8030C28: cyc -= 2; CMP(r0, 0x0u);
L_8030C2A: cyc -= 2; if (fz) goto L_8030C4C;
L_8030C2C: cyc -= 2; r0 = rd8(r4 + 16);
L_8030C2E: cyc -= 2; r1 = 0x80u; NZ(r1);
L_8030C30: cyc -= 2; r1 |= r0; NZ(r1);
L_8030C32: cyc -= 2; w8(r4 + 16, r1);
L_8030C34: cyc -= 2; r0 = 0x2u; NZ(r0);
L_8030C36: cyc -= 2; w8(r4 + 20, r0);
L_8030C38: cyc -= 2; ADDS(r0, r4, 0x0u);
L_8030C3A: cyc -= 2; r14 = 0x8030C3Eu;
L_8030C3C: cyc -= 2; { u32 t = r14 + 410; r14 = 0x8030C3Fu; pc = t & ~1u; goto out; }
L_8030C3E: cyc -= 2; ADDS(r0, r4, 0x0u);
L_8030C40: cyc -= 2; r1 = 0x2u; NZ(r1);
L_8030C42: cyc -= 2; r14 = 0x8003C46u;
L_8030C44: cyc -= 2; { u32 t = r14 + 1714; r14 = 0x8030C47u; pc = t & ~1u; goto out; }
L_8030C46: cyc -= 2; ADDS(r0, r4, 0x0u);
L_8030C48: cyc -= 2; r14 = 0x8030C4Cu;
L_8030C4A: cyc -= 2; { u32 t = r14 + 744; r14 = 0x8030C4Du; pc = t & ~1u; goto out; }
L_8030C4C: cyc -= 2; { u32 ea = r13 & ~3u; r4 = rd32(ea); ea += 4; pc = rd32(ea) & ~1u; ea += 4; r13 = ea; goto out; }
    pc = 0x8030C4Eu; goto out;
bad:
    cpu_fatal("entrada desconocida", pc);
out:
    SAVE(); G.pc = pc; G.cyc = cyc;
}

void rec_1448(void)
{
    REGS();
    switch (pc) {
    case 0x8030C50u: goto L_8030C50;
    case 0x8030C52u: goto L_8030C52;
    case 0x8030C54u: goto L_8030C54;
    case 0x8030C56u: goto L_8030C56;
    case 0x8030C58u: goto L_8030C58;
    case 0x8030C5Au: goto L_8030C5A;
    case 0x8030C5Cu: goto L_8030C5C;
    case 0x8030C5Eu: goto L_8030C5E;
    case 0x8030C60u: goto L_8030C60;
    case 0x8030C62u: goto L_8030C62;
    case 0x8030C64u: goto L_8030C64;
    case 0x8030C66u: goto L_8030C66;
    case 0x8030C68u: goto L_8030C68;
    case 0x8030C6Au: goto L_8030C6A;
    case 0x8030C6Cu: goto L_8030C6C;
    case 0x8030C6Eu: goto L_8030C6E;
    case 0x8030C70u: goto L_8030C70;
    case 0x8030C72u: goto L_8030C72;
    case 0x8030C74u: goto L_8030C74;
    case 0x8030C76u: goto L_8030C76;
    case 0x8030C78u: goto L_8030C78;
    case 0x8030C7Au: goto L_8030C7A;
    case 0x8030C7Cu: goto L_8030C7C;
    case 0x8030C7Eu: goto L_8030C7E;
    case 0x8030C80u: goto L_8030C80;
    case 0x8030C82u: goto L_8030C82;
    case 0x8030C84u: goto L_8030C84;
    case 0x8030C86u: goto L_8030C86;
    case 0x8030C88u: goto L_8030C88;
    case 0x8030C8Au: goto L_8030C8A;
    case 0x8030C8Cu: goto L_8030C8C;
    case 0x8030C8Eu: goto L_8030C8E;
    case 0x8030C90u: goto L_8030C90;
    case 0x8030C92u: goto L_8030C92;
    case 0x8030C94u: goto L_8030C94;
    case 0x8030C96u: goto L_8030C96;
    case 0x8030C98u: goto L_8030C98;
    case 0x8030C9Au: goto L_8030C9A;
    case 0x8030C9Cu: goto L_8030C9C;
    case 0x8030C9Eu: goto L_8030C9E;
    case 0x8030CA0u: goto L_8030CA0;
    case 0x8030CA2u: goto L_8030CA2;
    case 0x8030CA4u: goto L_8030CA4;
    case 0x8030CA6u: goto L_8030CA6;
    case 0x8030CA8u: goto L_8030CA8;
    case 0x8030CAAu: goto L_8030CAA;
    case 0x8030CACu: goto L_8030CAC;
    case 0x8030CAEu: goto L_8030CAE;
    case 0x8030CB0u: goto L_8030CB0;
    case 0x8030CB2u: goto L_8030CB2;
    case 0x8030CB4u: goto L_8030CB4;
    case 0x8030CB6u: goto L_8030CB6;
    case 0x8030CB8u: goto L_8030CB8;
    case 0x8030CBAu: goto L_8030CBA;
    case 0x8030CBCu: goto L_8030CBC;
    case 0x8030CBEu: goto L_8030CBE;
    case 0x8030CC0u: goto L_8030CC0;
    case 0x8030CC2u: goto L_8030CC2;
    case 0x8030CC4u: goto L_8030CC4;
    case 0x8030CC6u: goto L_8030CC6;
    case 0x8030CC8u: goto L_8030CC8;
    case 0x8030CCAu: goto L_8030CCA;
    case 0x8030CCCu: goto L_8030CCC;
    case 0x8030CCEu: goto L_8030CCE;
    case 0x8030CD0u: goto L_8030CD0;
    case 0x8030CD2u: goto L_8030CD2;
    case 0x8030CD4u: goto L_8030CD4;
    case 0x8030CD6u: goto L_8030CD6;
    case 0x8030CD8u: goto L_8030CD8;
    case 0x8030CDAu: goto L_8030CDA;
    case 0x8030CDCu: goto L_8030CDC;
    case 0x8030CDEu: goto L_8030CDE;
    case 0x8030CE0u: goto L_8030CE0;
    case 0x8030CE2u: goto L_8030CE2;
    case 0x8030CE4u: goto L_8030CE4;
    case 0x8030CE6u: goto L_8030CE6;
    default: goto bad;
    }
L_8030C50: cyc -= 2; { r13 -= 12; u32 ea = r13 & ~3u; w32(ea, r4); ea += 4; w32(ea, r5); ea += 4; w32(ea, r14); ea += 4; }
L_8030C52: cyc -= 2; ADDS(r4, r0, 0x0u);
L_8030C54: cyc -= 2; r14 = 0x8003C58u;
L_8030C56: cyc -= 2; { u32 t = r14 + 1716; r14 = 0x8030C59u; pc = t & ~1u; goto out; }
L_8030C58: cyc -= 2; ADDS(r0, r4, 0x0u);
L_8030C5A: cyc -= 2; ADDS(r0, r0, 0x5Au);
L_8030C5C: cyc -= 2; r1 = rd8(r0 + 0);
L_8030C5E: cyc -= 2; r0 = 0x7u; NZ(r0);
L_8030C60: cyc -= 2; r0 &= r1; NZ(r0);
L_8030C62: cyc -= 2; CMP(r0, 0x1u);
L_8030C64: cyc -= 2; if (fz) goto L_8030C8C;
L_8030C66: cyc -= 2; CMP(r0, 0x2u);
L_8030C68: cyc -= 2; if (fz) goto L_8030C9A;
L_8030C6A: cyc -= 2; r5 = 0x80u; NZ(r5);
L_8030C6C: cyc -= 2; ADDS(r0, r5, 0x0u);
L_8030C6E: cyc -= 2; r0 &= r1; NZ(r0);
L_8030C70: cyc -= 2; CMP(r0, 0x0u);
L_8030C72: cyc -= 2; if (fz) goto L_8030CE6;
L_8030C74: cyc -= 2; r1 = rd8(r4 + 20);
L_8030C76: cyc -= 2; ADDS(r0, r4, 0x0u);
L_8030C78: cyc -= 2; r14 = 0x8003C7Cu;
L_8030C7A: cyc -= 2; { u32 t = r14 + 1660; r14 = 0x8030C7Du; pc = t & ~1u; goto out; }
L_8030C7C: cyc -= 2; ADDS(r0, r4, 0x0u);
L_8030C7E: cyc -= 2; ADDS(r0, r0, 0x79u);
L_8030C80: cyc -= 2; r1 = rd8(r0 + 0);
L_8030C82: cyc -= 2; ADDS(r0, r5, 0x0u);
L_8030C84: cyc -= 2; r0 &= r1; NZ(r0);
L_8030C86: cyc -= 2; CMP(r0, 0x0u);
L_8030C88: cyc -= 2; if (fz) goto L_8030CE6;
L_8030C8A: cyc -= 2; goto L_8030CDA;
L_8030C8C: cyc -= 2; ADDS(r0, r4, 0x0u);
L_8030C8E: cyc -= 2; r14 = 0x8030C92u;
L_8030C90: cyc -= 2; { u32 t = r14 + 786; r14 = 0x8030C93u; pc = t & ~1u; goto out; }
L_8030C92: cyc -= 2; ADDS(r0, r4, 0x0u);
L_8030C94: cyc -= 2; r14 = 0x8030C98u;
L_8030C96: cyc -= 2; { u32 t = r14 + 292; r14 = 0x8030C99u; pc = t & ~1u; goto out; }
L_8030C98: cyc -= 2; goto L_8030CE6;
L_8030C9A: cyc -= 2; r0 = 0x80u; NZ(r0);
L_8030C9C: cyc -= 2; r0 &= r1; NZ(r0);
L_8030C9E: cyc -= 2; CMP(r0, 0x0u);
L_8030CA0: cyc -= 2; if (fz) goto L_8030CB4;
L_8030CA2: cyc -= 2; ADDS(r0, r4, 0x0u);
L_8030CA4: cyc -= 2; ADDS(r0, r0, 0x7Fu);
L_8030CA6: cyc -= 2; r0 = rd8(r0 + 0);
L_8030CA8: cyc -= 2; w8(r4 + 20, r0);
L_8030CAA: cyc -= 2; r1 = rd8(r4 + 20);
L_8030CAC: cyc -= 2; ADDS(r1, r1, 0x4u);
L_8030CAE: cyc -= 2; ADDS(r0, r4, 0x0u);
L_8030CB0: cyc -= 2; r14 = 0x8003CB4u;
L_8030CB2: cyc -= 2; { u32 t = r14 + 1604; r14 = 0x8030CB5u; pc = t & ~1u; goto out; }
L_8030CB4: cyc -= 2; ADDS(r0, r4, 0x0u);
L_8030CB6: cyc -= 2; ADDS(r0, r0, 0x7Au);
L_8030CB8: cyc -= 2; r0 = rd8(r0 + 0);
L_8030CBA: cyc -= 2; CMP(r0, 0x0u);
L_8030CBC: cyc -= 2; if (fz) goto L_8030CC4;
L_8030CBE: cyc -= 2; ADDS(r0, r4, 0x0u);
L_8030CC0: cyc -= 2; r14 = 0x8030CC4u;
L_8030CC2: cyc -= 2; { u32 t = r14 + 1292; r14 = 0x8030CC5u; pc = t & ~1u; goto out; }
L_8030CC4: cyc -= 2; r1 = 0xE0u; NZ(r1);
L_8030CC6: cyc -= 2; { u32 v = r1; fc = (v >> 27) & 1; r1 = v << 5; NZ(r1); }
L_8030CC8: cyc -= 2; ADDS(r0, r4, 0x0u);
L_8030CCA: cyc -= 2; r14 = 0x8003CCEu;
L_8030CCC: cyc -= 2; { u32 t = r14 + 910; r14 = 0x8030CCFu; pc = t & ~1u; goto out; }
L_8030CCE: cyc -= 2; CMP(r0, 0x0u);
L_8030CD0: cyc -= 2; if (!fz) goto L_8030CE6;
L_8030CD2: cyc -= 2; ADDS(r0, r4, 0x0u);
L_8030CD4: cyc -= 2; r14 = 0x8030CD8u;
L_8030CD6: cyc -= 2; { u32 t = r14 + 280; r14 = 0x8030CD9u; pc = t & ~1u; goto out; }
L_8030CD8: cyc -= 2; goto L_8030CE6;
L_8030CDA: cyc -= 2; r0 = 0x0u; NZ(r0);
L_8030CDC: cyc -= 2; r1 = 0x5u; NZ(r1);
L_8030CDE: cyc -= 2; w8(r4 + 12, r1);
L_8030CE0: cyc -= 2; ADDS(r1, r4, 0x0u);
L_8030CE2: cyc -= 2; ADDS(r1, r1, 0x7Au);
L_8030CE4: cyc -= 2; w8(r1 + 0, r0);
L_8030CE6: cyc -= 2; { u32 ea = r13 & ~3u; r4 = rd32(ea); ea += 4; r5 = rd32(ea); ea += 4; pc = rd32(ea) & ~1u; ea += 4; r13 = ea; goto out; }
    pc = 0x8030CE8u; goto out;
bad:
    cpu_fatal("entrada desconocida", pc);
out:
    SAVE(); G.pc = pc; G.cyc = cyc;
}

void rec_1449(void)
{
    REGS();
    switch (pc) {
    case 0x8030CE8u: goto L_8030CE8;
    case 0x8030CEAu: goto L_8030CEA;
    case 0x8030CECu: goto L_8030CEC;
    case 0x8030CEEu: goto L_8030CEE;
    case 0x8030CF0u: goto L_8030CF0;
    case 0x8030CF2u: goto L_8030CF2;
    case 0x8030CF4u: goto L_8030CF4;
    case 0x8030CF6u: goto L_8030CF6;
    case 0x8030CF8u: goto L_8030CF8;
    case 0x8030CFAu: goto L_8030CFA;
    case 0x8030CFCu: goto L_8030CFC;
    case 0x8030CFEu: goto L_8030CFE;
    case 0x8030D00u: goto L_8030D00;
    case 0x8030D02u: goto L_8030D02;
    case 0x8030D04u: goto L_8030D04;
    case 0x8030D06u: goto L_8030D06;
    case 0x8030D08u: goto L_8030D08;
    case 0x8030D0Au: goto L_8030D0A;
    case 0x8030D0Cu: goto L_8030D0C;
    case 0x8030D0Eu: goto L_8030D0E;
    case 0x8030D10u: goto L_8030D10;
    case 0x8030D12u: goto L_8030D12;
    case 0x8030D14u: goto L_8030D14;
    case 0x8030D16u: goto L_8030D16;
    case 0x8030D18u: goto L_8030D18;
    case 0x8030D1Au: goto L_8030D1A;
    case 0x8030D1Cu: goto L_8030D1C;
    case 0x8030D1Eu: goto L_8030D1E;
    case 0x8030D20u: goto L_8030D20;
    case 0x8030D22u: goto L_8030D22;
    case 0x8030D24u: goto L_8030D24;
    case 0x8030D26u: goto L_8030D26;
    case 0x8030D28u: goto L_8030D28;
    case 0x8030D2Au: goto L_8030D2A;
    case 0x8030D2Cu: goto L_8030D2C;
    case 0x8030D2Eu: goto L_8030D2E;
    case 0x8030D30u: goto L_8030D30;
    case 0x8030D32u: goto L_8030D32;
    case 0x8030D34u: goto L_8030D34;
    case 0x8030D36u: goto L_8030D36;
    case 0x8030D38u: goto L_8030D38;
    case 0x8030D3Au: goto L_8030D3A;
    case 0x8030D3Cu: goto L_8030D3C;
    case 0x8030D3Eu: goto L_8030D3E;
    case 0x8030D40u: goto L_8030D40;
    case 0x8030D42u: goto L_8030D42;
    case 0x8030D44u: goto L_8030D44;
    case 0x8030D46u: goto L_8030D46;
    case 0x8030D48u: goto L_8030D48;
    case 0x8030D4Au: goto L_8030D4A;
    case 0x8030D4Cu: goto L_8030D4C;
    case 0x8030D4Eu: goto L_8030D4E;
    case 0x8030D50u: goto L_8030D50;
    case 0x8030D52u: goto L_8030D52;
    case 0x8030D54u: goto L_8030D54;
    case 0x8030D56u: goto L_8030D56;
    case 0x8030D58u: goto L_8030D58;
    case 0x8030D5Au: goto L_8030D5A;
    case 0x8030D5Cu: goto L_8030D5C;
    case 0x8030D5Eu: goto L_8030D5E;
    case 0x8030D60u: goto L_8030D60;
    case 0x8030D62u: goto L_8030D62;
    case 0x8030D64u: goto L_8030D64;
    case 0x8030D66u: goto L_8030D66;
    case 0x8030D68u: goto L_8030D68;
    case 0x8030D6Au: goto L_8030D6A;
    case 0x8030D6Cu: goto L_8030D6C;
    case 0x8030D6Eu: goto L_8030D6E;
    case 0x8030D70u: goto L_8030D70;
    case 0x8030D72u: goto L_8030D72;
    case 0x8030D74u: goto L_8030D74;
    case 0x8030D76u: goto L_8030D76;
    case 0x8030D78u: goto L_8030D78;
    case 0x8030D7Au: goto L_8030D7A;
    case 0x8030D7Cu: goto L_8030D7C;
    case 0x8030D7Eu: goto L_8030D7E;
    case 0x8030D80u: goto L_8030D80;
    case 0x8030D82u: goto L_8030D82;
    case 0x8030D84u: goto L_8030D84;
    case 0x8030D86u: goto L_8030D86;
    case 0x8030D88u: goto L_8030D88;
    case 0x8030D8Au: goto L_8030D8A;
    case 0x8030D8Cu: goto L_8030D8C;
    case 0x8030D8Eu: goto L_8030D8E;
    case 0x8030D90u: goto L_8030D90;
    case 0x8030D92u: goto L_8030D92;
    case 0x8030D94u: goto L_8030D94;
    case 0x8030D96u: goto L_8030D96;
    case 0x8030D98u: goto L_8030D98;
    case 0x8030D9Au: goto L_8030D9A;
    case 0x8030D9Cu: goto L_8030D9C;
    default: goto bad;
    }
L_8030CE8: cyc -= 2; { r13 -= 8; u32 ea = r13 & ~3u; w32(ea, r4); ea += 4; w32(ea, r14); ea += 4; }
L_8030CEA: cyc -= 2; ADDS(r4, r0, 0x0u);
L_8030CEC: cyc -= 2; r14 = 0x8003CF0u;
L_8030CEE: cyc -= 2; { u32 t = r14 + 1564; r14 = 0x8030CF1u; pc = t & ~1u; goto out; }
L_8030CF0: cyc -= 2; ADDS(r0, r4, 0x0u);
L_8030CF2: cyc -= 2; ADDS(r0, r0, 0x5Au);
L_8030CF4: cyc -= 2; r1 = rd8(r0 + 0);
L_8030CF6: cyc -= 2; r0 = 0x7u; NZ(r0);
L_8030CF8: cyc -= 2; r0 &= r1; NZ(r0);
L_8030CFA: cyc -= 2; CMP(r0, 0x1u);
L_8030CFC: cyc -= 2; if (fz) goto L_8030D20;
L_8030CFE: cyc -= 2; CMP(r0, 0x2u);
L_8030D00: cyc -= 2; if (fz) goto L_8030D44;
L_8030D02: cyc -= 2; r0 = 0x80u; NZ(r0);
L_8030D04: cyc -= 2; r0 &= r1; NZ(r0);
L_8030D06: cyc -= 2; CMP(r0, 0x0u);
L_8030D08: cyc -= 2; if (fz) goto L_8030D9C;
L_8030D0A: cyc -= 2; r1 = rd8(r4 + 20);
L_8030D0C: cyc -= 2; ADDS(r0, r4, 0x0u);
L_8030D0E: cyc -= 2; r14 = 0x8003D12u;
L_8030D10: cyc -= 2; { u32 t = r14 + 1510; r14 = 0x8030D13u; pc = t & ~1u; goto out; }
L_8030D12: cyc -= 2; ADDS(r0, r4, 0x0u);
L_8030D14: cyc -= 2; r1 = 0x1u; NZ(r1);
L_8030D16: cyc -= 2; r14 = 0x8048D1Au;
L_8030D18: cyc -= 2; { u32 t = r14 + 4062; r14 = 0x8030D1Bu; pc = t & ~1u; goto out; }
L_8030D1A: cyc -= 2; CMP(r0, 0x0u);
L_8030D1C: cyc -= 2; if (fz) goto L_8030D7C;
L_8030D1E: cyc -= 2; goto L_8030D74;
L_8030D20: cyc -= 2; r0 = rd8(r4 + 20);
L_8030D22: cyc -= 2; ADDS(r1, r0, 0x0u);
L_8030D24: cyc -= 2; CMP(r1, 0x2u);
L_8030D26: cyc -= 2; if (fz) goto L_8030D3C;
L_8030D28: cyc -= 2; CMP(r1, 0x2u);
L_8030D2A: cyc -= 2; if (!fc || fz) goto L_8030D30;
L_8030D2C: cyc -= 2; SUBS(r0, r0, 0x1u);
L_8030D2E: cyc -= 2; goto L_8030D32;
L_8030D30: cyc -= 2; ADDS(r0, r0, 0x1u);
L_8030D32: cyc -= 2; r1 = 0x3u; NZ(r1);
L_8030D34: cyc -= 2; r0 &= r1; NZ(r0);
L_8030D36: cyc -= 2; ADDS(r1, r4, 0x0u);
L_8030D38: cyc -= 2; ADDS(r1, r1, 0x7Fu);
L_8030D3A: cyc -= 2; w8(r1 + 0, r0);
L_8030D3C: cyc -= 2; ADDS(r0, r4, 0x0u);
L_8030D3E: cyc -= 2; r14 = 0x8030D42u;
L_8030D40: cyc -= 2; { u32 t = r14 + 122; r14 = 0x8030D43u; pc = t & ~1u; goto out; }
L_8030D42: cyc -= 2; goto L_8030D9C;
L_8030D44: cyc -= 2; r0 = 0x80u; NZ(r0);
L_8030D46: cyc -= 2; r0 &= r1; NZ(r0);
L_8030D48: cyc -= 2; CMP(r0, 0x0u);
L_8030D4A: cyc -= 2; if (fz) goto L_8030D5E;
L_8030D4C: cyc -= 2; ADDS(r0, r4, 0x0u);
L_8030D4E: cyc -= 2; ADDS(r0, r0, 0x7Fu);
L_8030D50: cyc -= 2; r0 = rd8(r0 + 0);
L_8030D52: cyc -= 2; w8(r4 + 20, r0);
L_8030D54: cyc -= 2; r1 = rd8(r4 + 20);
L_8030D56: cyc -= 2; ADDS(r1, r1, 0x4u);
L_8030D58: cyc -= 2; ADDS(r0, r4, 0x0u);
L_8030D5A: cyc -= 2; r14 = 0x8003D5Eu;
L_8030D5C: cyc -= 2; { u32 t = r14 + 1434; r14 = 0x8030D5Fu; pc = t & ~1u; goto out; }
L_8030D5E: cyc -= 2; r1 = 0xE0u; NZ(r1);
L_8030D60: cyc -= 2; { u32 v = r1; fc = (v >> 27) & 1; r1 = v << 5; NZ(r1); }
L_8030D62: cyc -= 2; ADDS(r0, r4, 0x0u);
L_8030D64: cyc -= 2; r14 = 0x8003D68u;
L_8030D66: cyc -= 2; { u32 t = r14 + 756; r14 = 0x8030D69u; pc = t & ~1u; goto out; }
L_8030D68: cyc -= 2; CMP(r0, 0x0u);
L_8030D6A: cyc -= 2; if (!fz) goto L_8030D9C;
L_8030D6C: cyc -= 2; ADDS(r0, r4, 0x0u);
L_8030D6E: cyc -= 2; r14 = 0x8030D72u;
L_8030D70: cyc -= 2; { u32 t = r14 + 126; r14 = 0x8030D73u; pc = t & ~1u; goto out; }
L_8030D72: cyc -= 2; goto L_8030D9C;
L_8030D74: cyc -= 2; ADDS(r0, r4, 0x0u);
L_8030D76: cyc -= 2; r14 = 0x8030D7Au;
L_8030D78: cyc -= 2; { u32 t = r14 + 94; r14 = 0x8030D7Bu; pc = t & ~1u; goto out; }
L_8030D7A: cyc -= 2; goto L_8030D9C;
L_8030D7C: cyc -= 2; r0 = rd8(r4 + 20);
L_8030D7E: cyc -= 2; CMP(r0, 0x2u);
L_8030D80: cyc -= 2; if (!fz) goto L_8030D9C;
L_8030D82: cyc -= 2; r0 = 0x6u; NZ(r0);
L_8030D84: cyc -= 2; w8(r4 + 12, r0);
L_8030D86: cyc -= 2; r1 = rd8(r4 + 16);
L_8030D88: cyc -= 2; r0 = 0x7Fu; NZ(r0);
L_8030D8A: cyc -= 2; r0 &= r1; NZ(r0);
L_8030D8C: cyc -= 2; w8(r4 + 16, r0);
L_8030D8E: cyc -= 2; ADDS(r0, r4, 0x0u);
L_8030D90: cyc -= 2; r1 = 0xEu; NZ(r1);
L_8030D92: cyc -= 2; r14 = 0x8003D96u;
L_8030D94: cyc -= 2; { u32 t = r14 + 1378; r14 = 0x8030D97u; pc = t & ~1u; goto out; }
L_8030D96: cyc -= 2; ADDS(r0, r4, 0x0u);
L_8030D98: cyc -= 2; r14 = 0x8030D9Cu;
L_8030D9A: cyc -= 2; { u32 t = r14 + 228; r14 = 0x8030D9Du; pc = t & ~1u; goto out; }
L_8030D9C: cyc -= 2; { u32 ea = r13 & ~3u; r4 = rd32(ea); ea += 4; pc = rd32(ea) & ~1u; ea += 4; r13 = ea; goto out; }
    pc = 0x8030D9Eu; goto out;
bad:
    cpu_fatal("entrada desconocida", pc);
out:
    SAVE(); G.pc = pc; G.cyc = cyc;
}

void rec_1450(void)
{
    REGS();
    switch (pc) {
    case 0x8030DA0u: goto L_8030DA0;
    case 0x8030DA2u: goto L_8030DA2;
    case 0x8030DA4u: goto L_8030DA4;
    case 0x8030DA6u: goto L_8030DA6;
    case 0x8030DA8u: goto L_8030DA8;
    case 0x8030DAAu: goto L_8030DAA;
    case 0x8030DACu: goto L_8030DAC;
    case 0x8030DAEu: goto L_8030DAE;
    case 0x8030DB0u: goto L_8030DB0;
    case 0x8030DB2u: goto L_8030DB2;
    case 0x8030DB4u: goto L_8030DB4;
    case 0x8030DB6u: goto L_8030DB6;
    case 0x8030DB8u: goto L_8030DB8;
    case 0x8030DBAu: goto L_8030DBA;
    case 0x8030DBCu: goto L_8030DBC;
    case 0x8030DBEu: goto L_8030DBE;
    case 0x8030DC0u: goto L_8030DC0;
    case 0x8030DC2u: goto L_8030DC2;
    case 0x8030DC4u: goto L_8030DC4;
    case 0x8030DC6u: goto L_8030DC6;
    case 0x8030DC8u: goto L_8030DC8;
    case 0x8030DCAu: goto L_8030DCA;
    case 0x8030DCCu: goto L_8030DCC;
    case 0x8030DCEu: goto L_8030DCE;
    case 0x8030DD0u: goto L_8030DD0;
    case 0x8030DD2u: goto L_8030DD2;
    default: goto bad;
    }
L_8030DA0: cyc -= 2; { r13 -= 8; u32 ea = r13 & ~3u; w32(ea, r4); ea += 4; w32(ea, r14); ea += 4; }
L_8030DA2: cyc -= 2; ADDS(r4, r0, 0x0u);
L_8030DA4: cyc -= 2; r14 = 0x8003DA8u;
L_8030DA6: cyc -= 2; { u32 t = r14 + 1380; r14 = 0x8030DA9u; pc = t & ~1u; goto out; }
L_8030DA8: cyc -= 2; ADDS(r0, r4, 0x0u);
L_8030DAA: cyc -= 2; ADDS(r0, r0, 0x5Au);
L_8030DAC: cyc -= 2; r1 = rd8(r0 + 0);
L_8030DAE: cyc -= 2; r0 = 0x80u; NZ(r0);
L_8030DB0: cyc -= 2; r0 &= r1; NZ(r0);
L_8030DB2: cyc -= 2; CMP(r0, 0x0u);
L_8030DB4: cyc -= 2; if (fz) goto L_8030DBA;
L_8030DB6: cyc -= 2; r0 = 0x2u; NZ(r0);
L_8030DB8: cyc -= 2; w8(r4 + 12, r0);
L_8030DBA: cyc -= 2; { u32 ea = r13 & ~3u; r4 = rd32(ea); ea += 4; pc = rd32(ea) & ~1u; ea += 4; r13 = ea; goto out; }
L_8030DBC: cyc -= 2; { r13 -= 4; u32 ea = r13 & ~3u; w32(ea, r14); ea += 4; }
L_8030DBE: cyc -= 2; ADDS(r2, r0, 0x0u);
L_8030DC0: cyc -= 2; ADDS(r2, r2, 0x5Au);
L_8030DC2: cyc -= 2; r1 = 0x0u; NZ(r1);
L_8030DC4: cyc -= 2; w8(r2 + 0, r1);
L_8030DC6: cyc -= 2; r1 = 0x8Cu; NZ(r1);
L_8030DC8: cyc -= 2; { u32 v = r1; fc = (v >> 23) & 1; r1 = v << 9; NZ(r1); }
L_8030DCA: cyc -= 2; w32(r0 + 32, r1);
L_8030DCC: cyc -= 2; r0 = 0x157u;
L_8030DCE: cyc -= 2; r14 = 0x8003DD2u;
L_8030DD0: cyc -= 2; { u32 t = r14 + 1870; r14 = 0x8030DD3u; pc = t & ~1u; goto out; }
L_8030DD2: cyc -= 2; { u32 ea = r13 & ~3u; pc = rd32(ea) & ~1u; ea += 4; r13 = ea; goto out; }
    pc = 0x8030DD4u; goto out;
bad:
    cpu_fatal("entrada desconocida", pc);
out:
    SAVE(); G.pc = pc; G.cyc = cyc;
}

void rec_1451(void)
{
    REGS();
    switch (pc) {
    case 0x8030DD8u: goto L_8030DD8;
    case 0x8030DDAu: goto L_8030DDA;
    case 0x8030DDCu: goto L_8030DDC;
    case 0x8030DDEu: goto L_8030DDE;
    case 0x8030DE0u: goto L_8030DE0;
    case 0x8030DE2u: goto L_8030DE2;
    case 0x8030DE4u: goto L_8030DE4;
    case 0x8030DE6u: goto L_8030DE6;
    case 0x8030DE8u: goto L_8030DE8;
    case 0x8030DEAu: goto L_8030DEA;
    case 0x8030DECu: goto L_8030DEC;
    case 0x8030DEEu: goto L_8030DEE;
    case 0x8030DF0u: goto L_8030DF0;
    case 0x8030DF2u: goto L_8030DF2;
    case 0x8030DF4u: goto L_8030DF4;
    case 0x8030DF6u: goto L_8030DF6;
    case 0x8030DF8u: goto L_8030DF8;
    case 0x8030DFAu: goto L_8030DFA;
    case 0x8030DFCu: goto L_8030DFC;
    case 0x8030DFEu: goto L_8030DFE;
    case 0x8030E00u: goto L_8030E00;
    case 0x8030E02u: goto L_8030E02;
    case 0x8030E04u: goto L_8030E04;
    case 0x8030E06u: goto L_8030E06;
    case 0x8030E08u: goto L_8030E08;
    case 0x8030E0Au: goto L_8030E0A;
    case 0x8030E0Cu: goto L_8030E0C;
    case 0x8030E0Eu: goto L_8030E0E;
    case 0x8030E10u: goto L_8030E10;
    case 0x8030E12u: goto L_8030E12;
    case 0x8030E14u: goto L_8030E14;
    case 0x8030E16u: goto L_8030E16;
    case 0x8030E18u: goto L_8030E18;
    case 0x8030E1Au: goto L_8030E1A;
    case 0x8030E1Cu: goto L_8030E1C;
    case 0x8030E1Eu: goto L_8030E1E;
    case 0x8030E20u: goto L_8030E20;
    case 0x8030E22u: goto L_8030E22;
    case 0x8030E24u: goto L_8030E24;
    case 0x8030E26u: goto L_8030E26;
    case 0x8030E28u: goto L_8030E28;
    case 0x8030E2Au: goto L_8030E2A;
    case 0x8030E2Cu: goto L_8030E2C;
    case 0x8030E2Eu: goto L_8030E2E;
    case 0x8030E30u: goto L_8030E30;
    case 0x8030E32u: goto L_8030E32;
    case 0x8030E34u: goto L_8030E34;
    case 0x8030E36u: goto L_8030E36;
    case 0x8030E38u: goto L_8030E38;
    case 0x8030E3Au: goto L_8030E3A;
    case 0x8030E3Cu: goto L_8030E3C;
    case 0x8030E3Eu: goto L_8030E3E;
    case 0x8030E40u: goto L_8030E40;
    case 0x8030E42u: goto L_8030E42;
    case 0x8030E44u: goto L_8030E44;
    case 0x8030E46u: goto L_8030E46;
    case 0x8030E48u: goto L_8030E48;
    case 0x8030E4Au: goto L_8030E4A;
    case 0x8030E4Cu: goto L_8030E4C;
    case 0x8030E4Eu: goto L_8030E4E;
    case 0x8030E50u: goto L_8030E50;
    case 0x8030E52u: goto L_8030E52;
    case 0x8030E54u: goto L_8030E54;
    case 0x8030E56u: goto L_8030E56;
    case 0x8030E58u: goto L_8030E58;
    case 0x8030E5Au: goto L_8030E5A;
    case 0x8030E5Cu: goto L_8030E5C;
    case 0x8030E5Eu: goto L_8030E5E;
    case 0x8030E60u: goto L_8030E60;
    case 0x8030E62u: goto L_8030E62;
    case 0x8030E64u: goto L_8030E64;
    case 0x8030E66u: goto L_8030E66;
    case 0x8030E68u: goto L_8030E68;
    case 0x8030E6Au: goto L_8030E6A;
    case 0x8030E6Cu: goto L_8030E6C;
    case 0x8030E6Eu: goto L_8030E6E;
    case 0x8030E70u: goto L_8030E70;
    case 0x8030E72u: goto L_8030E72;
    case 0x8030E74u: goto L_8030E74;
    case 0x8030E76u: goto L_8030E76;
    case 0x8030E78u: goto L_8030E78;
    case 0x8030E7Au: goto L_8030E7A;
    default: goto bad;
    }
L_8030DD8: cyc -= 2; ADDS(r2, r0, 0x0u);
L_8030DDA: cyc -= 2; r0 = 0x0u; NZ(r0);
L_8030DDC: cyc -= 2; r1 = 0x4u; NZ(r1);
L_8030DDE: cyc -= 2; w8(r2 + 12, r1);
L_8030DE0: cyc -= 2; ADDS(r1, r2, 0x0u);
L_8030DE2: cyc -= 2; ADDS(r1, r1, 0x7Au);
L_8030DE4: cyc -= 2; w8(r1 + 0, r0);
L_8030DE6: cyc -= 2; SUBS(r1, r1, 0x1u);
L_8030DE8: cyc -= 2; w8(r1 + 0, r0);
L_8030DEA: cyc -= 2; SUBS(r1, r1, 0x1u);
L_8030DEC: cyc -= 2; w8(r1 + 0, r0);
L_8030DEE: cyc -= 2; { pc = r14 & ~1u; goto out; }
L_8030DF0: cyc -= 2; { r13 -= 4; u32 ea = r13 & ~3u; w32(ea, r14); ea += 4; }
L_8030DF2: cyc -= 2; r14 = 0x8030DF6u;
L_8030DF4: cyc -= 2; { u32 t = r14 + 10; r14 = 0x8030DF7u; pc = t & ~1u; goto out; }
L_8030DF6: cyc -= 2; r0 = 0xACu; NZ(r0);
L_8030DF8: cyc -= 2; { u32 v = r0; fc = (v >> 31) & 1; r0 = v << 1; NZ(r0); }
L_8030DFA: cyc -= 2; r14 = 0x8003DFEu;
L_8030DFC: cyc -= 2; { u32 t = r14 + 1826; r14 = 0x8030DFFu; pc = t & ~1u; goto out; }
L_8030DFE: cyc -= 2; { u32 ea = r13 & ~3u; pc = rd32(ea) & ~1u; ea += 4; r13 = ea; goto out; }
L_8030E00: cyc -= 2; { r13 -= 16; u32 ea = r13 & ~3u; w32(ea, r4); ea += 4; w32(ea, r5); ea += 4; w32(ea, r6); ea += 4; w32(ea, r14); ea += 4; }
L_8030E02: cyc -= 2; ADDS(r6, r0, 0x0u);
L_8030E04: cyc -= 2; r0 = rd8(r6 + 20);
L_8030E06: cyc -= 2; { u32 v = r0; fc = (v >> 30) & 1; r5 = v << 2; NZ(r5); }
L_8030E08: cyc -= 2; r0 = 0xFu; NZ(r0);
L_8030E0A: cyc -= 2; r1 = 0x2u; NZ(r1);
L_8030E0C: cyc -= 2; r2 = 0x0u; NZ(r2);
L_8030E0E: cyc -= 2; r14 = 0x80A1E12u;
L_8030E10: cyc -= 2; { u32 t = r14 + 874; r14 = 0x8030E13u; pc = t & ~1u; goto out; }
L_8030E12: cyc -= 2; ADDS(r4, r0, 0x0u);
L_8030E14: cyc -= 2; CMP(r4, 0x0u);
L_8030E16: cyc -= 2; if (fz) goto L_8030E40;
L_8030E18: cyc -= 2; ADDS(r0, r6, 0x0u);
L_8030E1A: cyc -= 2; ADDS(r1, r4, 0x0u);
L_8030E1C: cyc -= 2; r14 = 0x806EE20u;
L_8030E1E: cyc -= 2; { u32 t = r14 + 1604; r14 = 0x8030E21u; pc = t & ~1u; goto out; }
L_8030E20: cyc -= 2; r1 = 0x80CDA20u;
L_8030E22: cyc -= 2; ADDS(r0, r5, r1);
L_8030E24: cyc -= 2; r0 = rd8(r0 + 0);
L_8030E26: cyc -= 2; { u32 v = r0; fc = (v >> 8) & 1; r0 = v << 24; NZ(r0); }
L_8030E28: cyc -= 2; { u32 v = r0; fc = (v >> 23) & 1; r0 = (u32)((s32)v >> 24); NZ(r0); }
L_8030E2A: cyc -= 2; r2 = ldr16(r4 + 46);
L_8030E2C: cyc -= 2; ADDS(r0, r0, r2);
L_8030E2E: cyc -= 2; w16(r4 + 46, r0);
L_8030E30: cyc -= 2; ADDS(r0, r5, 0x1u);
L_8030E32: cyc -= 2; ADDS(r0, r0, r1);
L_8030E34: cyc -= 2; r0 = rd8(r0 + 0);
L_8030E36: cyc -= 2; { u32 v = r0; fc = (v >> 8) & 1; r0 = v << 24; NZ(r0); }
L_8030E38: cyc -= 2; { u32 v = r0; fc = (v >> 23) & 1; r0 = (u32)((s32)v >> 24); NZ(r0); }
L_8030E3A: cyc -= 2; r1 = ldr16(r4 + 50);
L_8030E3C: cyc -= 2; ADDS(r0, r0, r1);
L_8030E3E: cyc -= 2; w16(r4 + 50, r0);
L_8030E40: cyc -= 2; r0 = 0xFu; NZ(r0);
L_8030E42: cyc -= 2; r1 = 0x2u; NZ(r1);
L_8030E44: cyc -= 2; r2 = 0x0u; NZ(r2);
L_8030E46: cyc -= 2; r14 = 0x80A1E4Au;
L_8030E48: cyc -= 2; { u32 t = r14 + 818; r14 = 0x8030E4Bu; pc = t & ~1u; goto out; }
L_8030E4A: cyc -= 2; ADDS(r4, r0, 0x0u);
L_8030E4C: cyc -= 2; CMP(r4, 0x0u);
L_8030E4E: cyc -= 2; if (fz) goto L_8030E7A;
L_8030E50: cyc -= 2; ADDS(r0, r6, 0x0u);
L_8030E52: cyc -= 2; ADDS(r1, r4, 0x0u);
L_8030E54: cyc -= 2; r14 = 0x806EE58u;
L_8030E56: cyc -= 2; { u32 t = r14 + 1548; r14 = 0x8030E59u; pc = t & ~1u; goto out; }
L_8030E58: cyc -= 2; r1 = 0x80CDA20u;
L_8030E5A: cyc -= 2; ADDS(r0, r5, 0x2u);
L_8030E5C: cyc -= 2; ADDS(r0, r0, r1);
L_8030E5E: cyc -= 2; r0 = rd8(r0 + 0);
L_8030E60: cyc -= 2; { u32 v = r0; fc = (v >> 8) & 1; r0 = v << 24; NZ(r0); }
L_8030E62: cyc -= 2; { u32 v = r0; fc = (v >> 23) & 1; r0 = (u32)((s32)v >> 24); NZ(r0); }
L_8030E64: cyc -= 2; r2 = ldr16(r4 + 46);
L_8030E66: cyc -= 2; ADDS(r0, r0, r2);
L_8030E68: cyc -= 2; w16(r4 + 46, r0);
L_8030E6A: cyc -= 2; ADDS(r0, r5, 0x3u);
L_8030E6C: cyc -= 2; ADDS(r0, r0, r1);
L_8030E6E: cyc -= 2; r0 = rd8(r0 + 0);
L_8030E70: cyc -= 2; { u32 v = r0; fc = (v >> 8) & 1; r0 = v << 24; NZ(r0); }
L_8030E72: cyc -= 2; { u32 v = r0; fc = (v >> 23) & 1; r0 = (u32)((s32)v >> 24); NZ(r0); }
L_8030E74: cyc -= 2; r1 = ldr16(r4 + 50);
L_8030E76: cyc -= 2; ADDS(r0, r0, r1);
L_8030E78: cyc -= 2; w16(r4 + 50, r0);
L_8030E7A: cyc -= 2; { u32 ea = r13 & ~3u; r4 = rd32(ea); ea += 4; r5 = rd32(ea); ea += 4; r6 = rd32(ea); ea += 4; pc = rd32(ea) & ~1u; ea += 4; r13 = ea; goto out; }
    pc = 0x8030E7Cu; goto out;
bad:
    cpu_fatal("entrada desconocida", pc);
out:
    SAVE(); G.pc = pc; G.cyc = cyc;
}

void rec_1452(void)
{
    REGS();
    switch (pc) {
    case 0x8030E80u: goto L_8030E80;
    case 0x8030E82u: goto L_8030E82;
    case 0x8030E84u: goto L_8030E84;
    case 0x8030E86u: goto L_8030E86;
    case 0x8030E88u: goto L_8030E88;
    case 0x8030E8Au: goto L_8030E8A;
    case 0x8030E8Cu: goto L_8030E8C;
    case 0x8030E8Eu: goto L_8030E8E;
    case 0x8030E90u: goto L_8030E90;
    case 0x8030E92u: goto L_8030E92;
    case 0x8030E94u: goto L_8030E94;
    case 0x8030E96u: goto L_8030E96;
    case 0x8030E98u: goto L_8030E98;
    case 0x8030E9Au: goto L_8030E9A;
    case 0x8030E9Cu: goto L_8030E9C;
    case 0x8030E9Eu: goto L_8030E9E;
    case 0x8030EA0u: goto L_8030EA0;
    case 0x8030EA2u: goto L_8030EA2;
    case 0x8030EA4u: goto L_8030EA4;
    case 0x8030EA6u: goto L_8030EA6;
    case 0x8030EA8u: goto L_8030EA8;
    case 0x8030EAAu: goto L_8030EAA;
    case 0x8030EACu: goto L_8030EAC;
    case 0x8030EAEu: goto L_8030EAE;
    case 0x8030EB0u: goto L_8030EB0;
    case 0x8030EB2u: goto L_8030EB2;
    case 0x8030EB4u: goto L_8030EB4;
    case 0x8030EB6u: goto L_8030EB6;
    case 0x8030EB8u: goto L_8030EB8;
    case 0x8030EBAu: goto L_8030EBA;
    case 0x8030EBCu: goto L_8030EBC;
    case 0x8030EBEu: goto L_8030EBE;
    case 0x8030EC0u: goto L_8030EC0;
    case 0x8030EC2u: goto L_8030EC2;
    case 0x8030EC4u: goto L_8030EC4;
    case 0x8030EC6u: goto L_8030EC6;
    case 0x8030EC8u: goto L_8030EC8;
    case 0x8030ECAu: goto L_8030ECA;
    case 0x8030ECCu: goto L_8030ECC;
    case 0x8030ECEu: goto L_8030ECE;
    case 0x8030ED0u: goto L_8030ED0;
    case 0x8030ED2u: goto L_8030ED2;
    case 0x8030ED4u: goto L_8030ED4;
    case 0x8030ED6u: goto L_8030ED6;
    case 0x8030ED8u: goto L_8030ED8;
    case 0x8030EDAu: goto L_8030EDA;
    case 0x8030EDCu: goto L_8030EDC;
    case 0x8030EDEu: goto L_8030EDE;
    case 0x8030EE0u: goto L_8030EE0;
    case 0x8030EE2u: goto L_8030EE2;
    case 0x8030EE4u: goto L_8030EE4;
    case 0x8030EE6u: goto L_8030EE6;
    case 0x8030EE8u: goto L_8030EE8;
    case 0x8030EEAu: goto L_8030EEA;
    case 0x8030EECu: goto L_8030EEC;
    case 0x8030EEEu: goto L_8030EEE;
    case 0x8030EF0u: goto L_8030EF0;
    case 0x8030EF2u: goto L_8030EF2;
    case 0x8030EF4u: goto L_8030EF4;
    case 0x8030EF6u: goto L_8030EF6;
    case 0x8030EF8u: goto L_8030EF8;
    case 0x8030EFAu: goto L_8030EFA;
    case 0x8030EFCu: goto L_8030EFC;
    case 0x8030EFEu: goto L_8030EFE;
    case 0x8030F00u: goto L_8030F00;
    case 0x8030F02u: goto L_8030F02;
    case 0x8030F04u: goto L_8030F04;
    case 0x8030F06u: goto L_8030F06;
    case 0x8030F08u: goto L_8030F08;
    case 0x8030F0Au: goto L_8030F0A;
    case 0x8030F0Cu: goto L_8030F0C;
    case 0x8030F0Eu: goto L_8030F0E;
    case 0x8030F10u: goto L_8030F10;
    case 0x8030F12u: goto L_8030F12;
    case 0x8030F14u: goto L_8030F14;
    case 0x8030F16u: goto L_8030F16;
    case 0x8030F18u: goto L_8030F18;
    case 0x8030F1Au: goto L_8030F1A;
    case 0x8030F1Cu: goto L_8030F1C;
    case 0x8030F1Eu: goto L_8030F1E;
    case 0x8030F20u: goto L_8030F20;
    case 0x8030F22u: goto L_8030F22;
    case 0x8030F24u: goto L_8030F24;
    case 0x8030F26u: goto L_8030F26;
    case 0x8030F28u: goto L_8030F28;
    case 0x8030F2Au: goto L_8030F2A;
    default: goto bad;
    }
L_8030E80: cyc -= 2; { r13 -= 16; u32 ea = r13 & ~3u; w32(ea, r4); ea += 4; w32(ea, r5); ea += 4; w32(ea, r6); ea += 4; w32(ea, r14); ea += 4; }
L_8030E82: cyc -= 2; r6 = r10;
L_8030E84: cyc -= 2; r5 = r9;
L_8030E86: cyc -= 2; r4 = r8_;
L_8030E88: cyc -= 2; { r13 -= 12; u32 ea = r13 & ~3u; w32(ea, r4); ea += 4; w32(ea, r5); ea += 4; w32(ea, r6); ea += 4; }
L_8030E8A: cyc -= 2; ADDS(r5, r0, 0x0u);
L_8030E8C: cyc -= 2; r0 = 0x2Eu; NZ(r0);
L_8030E8E: cyc -= 2; r4 = ldrsh(r5 + r0);
L_8030E90: cyc -= 2; r1 = 0x3000BF0u;
L_8030E92: cyc -= 2; r0 = ldr16(r1 + 6);
L_8030E94: cyc -= 2; ADDS(r0, r0, 0x8u);
L_8030E96: cyc -= 2; SUBS(r4, r4, r0);
L_8030E98: cyc -= 2; { u32 v = r4; fc = (v >> 3) & 1; r4 = (u32)((s32)v >> 4); NZ(r4); }
L_8030E9A: cyc -= 2; r2 = 0x3Fu; NZ(r2);
L_8030E9C: cyc -= 2; r4 &= r2; NZ(r4);
L_8030E9E: cyc -= 2; r3 = 0x32u; NZ(r3);
L_8030EA0: cyc -= 2; r0 = ldrsh(r5 + r3);
L_8030EA2: cyc -= 2; r1 = ldr16(r1 + 8);
L_8030EA4: cyc -= 2; ADDS(r1, r1, 0x14u);
L_8030EA6: cyc -= 2; SUBS(r0, r0, r1);
L_8030EA8: cyc -= 2; { u32 v = r0; fc = (v >> 3) & 1; r0 = (u32)((s32)v >> 4); NZ(r0); }
L_8030EAA: cyc -= 2; r0 &= r2; NZ(r0);
L_8030EAC: cyc -= 2; { u32 v = r0; fc = (v >> 26) & 1; r0 = v << 6; NZ(r0); }
L_8030EAE: cyc -= 2; r4 |= r0; NZ(r4);
L_8030EB0: cyc -= 2; ADDS(r6, r5, 0x0u);
L_8030EB2: cyc -= 2; ADDS(r6, r6, 0x38u);
L_8030EB4: cyc -= 2; r1 = rd8(r6 + 0);
L_8030EB6: cyc -= 2; ADDS(r0, r4, 0x0u);
L_8030EB8: cyc -= 2; r14 = 0x7FFFEBCu;
L_8030EBA: cyc -= 2; { u32 t = r14 + 870; r14 = 0x8030EBDu; pc = t & ~1u; goto out; }
L_8030EBC: cyc -= 2; ADDS(r1, r5, 0x0u);
L_8030EBE: cyc -= 2; ADDS(r1, r1, 0x80u);
L_8030EC0: cyc -= 2; w16(r1 + 0, r0);
L_8030EC2: cyc -= 2; ADDS(r0, r4, 0x1u);
L_8030EC4: cyc -= 2; r10 = r0;
L_8030EC6: cyc -= 2; r1 = rd8(r6 + 0);
L_8030EC8: cyc -= 2; r14 = 0x7FFFECCu;
L_8030ECA: cyc -= 2; { u32 t = r14 + 854; r14 = 0x8030ECDu; pc = t & ~1u; goto out; }
L_8030ECC: cyc -= 2; ADDS(r1, r5, 0x0u);
L_8030ECE: cyc -= 2; ADDS(r1, r1, 0x82u);
L_8030ED0: cyc -= 2; w16(r1 + 0, r0);
L_8030ED2: cyc -= 2; r3 = 0x40u; NZ(r3);
L_8030ED4: cyc -= 2; ADDS(r3, r3, r4);
L_8030ED6: cyc -= 2; r9 = r3;
L_8030ED8: cyc -= 2; r1 = rd8(r6 + 0);
L_8030EDA: cyc -= 2; r0 = r9;
L_8030EDC: cyc -= 2; r14 = 0x7FFFEE0u;
L_8030EDE: cyc -= 2; { u32 t = r14 + 834; r14 = 0x8030EE1u; pc = t & ~1u; goto out; }
L_8030EE0: cyc -= 2; ADDS(r1, r5, 0x0u);
L_8030EE2: cyc -= 2; ADDS(r1, r1, 0x84u);
L_8030EE4: cyc -= 2; w16(r1 + 0, r0);
L_8030EE6: cyc -= 2; r0 = 0x41u; NZ(r0);
L_8030EE8: cyc -= 2; ADDS(r0, r0, r4);
L_8030EEA: cyc -= 2; r8_ = r0;
L_8030EEC: cyc -= 2; r1 = rd8(r6 + 0);
L_8030EEE: cyc -= 2; r14 = 0x7FFFEF2u;
L_8030EF0: cyc -= 2; { u32 t = r14 + 816; r14 = 0x8030EF3u; pc = t & ~1u; goto out; }
L_8030EF2: cyc -= 2; ADDS(r1, r5, 0x0u);
L_8030EF4: cyc -= 2; ADDS(r1, r1, 0x86u);
L_8030EF6: cyc -= 2; w16(r1 + 0, r0);
L_8030EF8: cyc -= 2; r5 = 0x4022u;
L_8030EFA: cyc -= 2; r2 = rd8(r6 + 0);
L_8030EFC: cyc -= 2; ADDS(r0, r5, 0x0u);
L_8030EFE: cyc -= 2; ADDS(r1, r4, 0x0u);
L_8030F00: cyc -= 2; r14 = 0x7FFFF04u;
L_8030F02: cyc -= 2; { u32 t = r14 + 674; r14 = 0x8030F05u; pc = t & ~1u; goto out; }
L_8030F04: cyc -= 2; r2 = rd8(r6 + 0);
L_8030F06: cyc -= 2; ADDS(r0, r5, 0x0u);
L_8030F08: cyc -= 2; r1 = r10;
L_8030F0A: cyc -= 2; r14 = 0x7FFFF0Eu;
L_8030F0C: cyc -= 2; { u32 t = r14 + 664; r14 = 0x8030F0Fu; pc = t & ~1u; goto out; }
L_8030F0E: cyc -= 2; r2 = rd8(r6 + 0);
L_8030F10: cyc -= 2; ADDS(r0, r5, 0x0u);
L_8030F12: cyc -= 2; r1 = r9;
L_8030F14: cyc -= 2; r14 = 0x7FFFF18u;
L_8030F16: cyc -= 2; { u32 t = r14 + 654; r14 = 0x8030F19u; pc = t & ~1u; goto out; }
L_8030F18: cyc -= 2; r2 = rd8(r6 + 0);
L_8030F1A: cyc -= 2; ADDS(r0, r5, 0x0u);
L_8030F1C: cyc -= 2; r1 = r8_;
L_8030F1E: cyc -= 2; r14 = 0x7FFFF22u;
L_8030F20: cyc -= 2; { u32 t = r14 + 644; r14 = 0x8030F23u; pc = t & ~1u; goto out; }
L_8030F22: cyc -= 2; { u32 ea = r13 & ~3u; r3 = rd32(ea); ea += 4; r4 = rd32(ea); ea += 4; r5 = rd32(ea); ea += 4; r13 = ea; }
L_8030F24: cyc -= 2; r8_ = r3;
L_8030F26: cyc -= 2; r9 = r4;
L_8030F28: cyc -= 2; r10 = r5;
L_8030F2A: cyc -= 2; { u32 ea = r13 & ~3u; r4 = rd32(ea); ea += 4; r5 = rd32(ea); ea += 4; r6 = rd32(ea); ea += 4; pc = rd32(ea) & ~1u; ea += 4; r13 = ea; goto out; }
    pc = 0x8030F2Cu; goto out;
bad:
    cpu_fatal("entrada desconocida", pc);
out:
    SAVE(); G.pc = pc; G.cyc = cyc;
}

void rec_1453(void)
{
    REGS();
    switch (pc) {
    case 0x8030F34u: goto L_8030F34;
    case 0x8030F36u: goto L_8030F36;
    case 0x8030F38u: goto L_8030F38;
    case 0x8030F3Au: goto L_8030F3A;
    case 0x8030F3Cu: goto L_8030F3C;
    case 0x8030F3Eu: goto L_8030F3E;
    case 0x8030F40u: goto L_8030F40;
    case 0x8030F42u: goto L_8030F42;
    case 0x8030F44u: goto L_8030F44;
    case 0x8030F46u: goto L_8030F46;
    case 0x8030F48u: goto L_8030F48;
    case 0x8030F4Au: goto L_8030F4A;
    case 0x8030F4Cu: goto L_8030F4C;
    case 0x8030F4Eu: goto L_8030F4E;
    case 0x8030F50u: goto L_8030F50;
    case 0x8030F52u: goto L_8030F52;
    case 0x8030F54u: goto L_8030F54;
    case 0x8030F56u: goto L_8030F56;
    case 0x8030F58u: goto L_8030F58;
    case 0x8030F5Au: goto L_8030F5A;
    case 0x8030F5Cu: goto L_8030F5C;
    case 0x8030F5Eu: goto L_8030F5E;
    case 0x8030F60u: goto L_8030F60;
    case 0x8030F62u: goto L_8030F62;
    case 0x8030F64u: goto L_8030F64;
    case 0x8030F66u: goto L_8030F66;
    case 0x8030F68u: goto L_8030F68;
    case 0x8030F6Au: goto L_8030F6A;
    case 0x8030F6Cu: goto L_8030F6C;
    case 0x8030F6Eu: goto L_8030F6E;
    case 0x8030F70u: goto L_8030F70;
    case 0x8030F72u: goto L_8030F72;
    case 0x8030F74u: goto L_8030F74;
    case 0x8030F76u: goto L_8030F76;
    case 0x8030F78u: goto L_8030F78;
    case 0x8030F7Au: goto L_8030F7A;
    case 0x8030F7Cu: goto L_8030F7C;
    case 0x8030F7Eu: goto L_8030F7E;
    case 0x8030F80u: goto L_8030F80;
    case 0x8030F82u: goto L_8030F82;
    case 0x8030F84u: goto L_8030F84;
    case 0x8030F86u: goto L_8030F86;
    case 0x8030F88u: goto L_8030F88;
    case 0x8030F8Au: goto L_8030F8A;
    case 0x8030F8Cu: goto L_8030F8C;
    case 0x8030F8Eu: goto L_8030F8E;
    case 0x8030F90u: goto L_8030F90;
    case 0x8030F92u: goto L_8030F92;
    case 0x8030F94u: goto L_8030F94;
    case 0x8030F96u: goto L_8030F96;
    case 0x8030F98u: goto L_8030F98;
    case 0x8030F9Au: goto L_8030F9A;
    case 0x8030F9Cu: goto L_8030F9C;
    default: goto bad;
    }
L_8030F34: cyc -= 2; { r13 -= 16; u32 ea = r13 & ~3u; w32(ea, r4); ea += 4; w32(ea, r5); ea += 4; w32(ea, r6); ea += 4; w32(ea, r14); ea += 4; }
L_8030F36: cyc -= 2; ADDS(r6, r0, 0x0u);
L_8030F38: cyc -= 2; r0 = 0x2Eu; NZ(r0);
L_8030F3A: cyc -= 2; r4 = ldrsh(r6 + r0);
L_8030F3C: cyc -= 2; r1 = 0x3000BF0u;
L_8030F3E: cyc -= 2; r0 = ldr16(r1 + 6);
L_8030F40: cyc -= 2; ADDS(r0, r0, 0x8u);
L_8030F42: cyc -= 2; SUBS(r4, r4, r0);
L_8030F44: cyc -= 2; { u32 v = r4; fc = (v >> 3) & 1; r4 = (u32)((s32)v >> 4); NZ(r4); }
L_8030F46: cyc -= 2; r2 = 0x3Fu; NZ(r2);
L_8030F48: cyc -= 2; r4 &= r2; NZ(r4);
L_8030F4A: cyc -= 2; r3 = 0x32u; NZ(r3);
L_8030F4C: cyc -= 2; r0 = ldrsh(r6 + r3);
L_8030F4E: cyc -= 2; r1 = ldr16(r1 + 8);
L_8030F50: cyc -= 2; ADDS(r1, r1, 0x14u);
L_8030F52: cyc -= 2; SUBS(r0, r0, r1);
L_8030F54: cyc -= 2; { u32 v = r0; fc = (v >> 3) & 1; r0 = (u32)((s32)v >> 4); NZ(r0); }
L_8030F56: cyc -= 2; r0 &= r2; NZ(r0);
L_8030F58: cyc -= 2; { u32 v = r0; fc = (v >> 26) & 1; r0 = v << 6; NZ(r0); }
L_8030F5A: cyc -= 2; r4 |= r0; NZ(r4);
L_8030F5C: cyc -= 2; ADDS(r0, r6, 0x0u);
L_8030F5E: cyc -= 2; ADDS(r0, r0, 0x80u);
L_8030F60: cyc -= 2; r0 = ldr16(r0 + 0);
L_8030F62: cyc -= 2; ADDS(r5, r6, 0x0u);
L_8030F64: cyc -= 2; ADDS(r5, r5, 0x38u);
L_8030F66: cyc -= 2; r2 = rd8(r5 + 0);
L_8030F68: cyc -= 2; ADDS(r1, r4, 0x0u);
L_8030F6A: cyc -= 2; r14 = 0x7FFFF6Eu;
L_8030F6C: cyc -= 2; { u32 t = r14 + 568; r14 = 0x8030F6Fu; pc = t & ~1u; goto out; }
L_8030F6E: cyc -= 2; ADDS(r0, r6, 0x0u);
L_8030F70: cyc -= 2; ADDS(r0, r0, 0x82u);
L_8030F72: cyc -= 2; r0 = ldr16(r0 + 0);
L_8030F74: cyc -= 2; ADDS(r1, r4, 0x1u);
L_8030F76: cyc -= 2; r2 = rd8(r5 + 0);
L_8030F78: cyc -= 2; r14 = 0x7FFFF7Cu;
L_8030F7A: cyc -= 2; { u32 t = r14 + 554; r14 = 0x8030F7Du; pc = t & ~1u; goto out; }
L_8030F7C: cyc -= 2; ADDS(r0, r6, 0x0u);
L_8030F7E: cyc -= 2; ADDS(r0, r0, 0x84u);
L_8030F80: cyc -= 2; r0 = ldr16(r0 + 0);
L_8030F82: cyc -= 2; ADDS(r1, r4, 0x0u);
L_8030F84: cyc -= 2; ADDS(r1, r1, 0x40u);
L_8030F86: cyc -= 2; r2 = rd8(r5 + 0);
L_8030F88: cyc -= 2; r14 = 0x7FFFF8Cu;
L_8030F8A: cyc -= 2; { u32 t = r14 + 538; r14 = 0x8030F8Du; pc = t & ~1u; goto out; }
L_8030F8C: cyc -= 2; ADDS(r0, r6, 0x0u);
L_8030F8E: cyc -= 2; ADDS(r0, r0, 0x86u);
L_8030F90: cyc -= 2; r0 = ldr16(r0 + 0);
L_8030F92: cyc -= 2; ADDS(r4, r4, 0x41u);
L_8030F94: cyc -= 2; r2 = rd8(r5 + 0);
L_8030F96: cyc -= 2; ADDS(r1, r4, 0x0u);
L_8030F98: cyc -= 2; r14 = 0x7FFFF9Cu;
L_8030F9A: cyc -= 2; { u32 t = r14 + 522; r14 = 0x8030F9Du; pc = t & ~1u; goto out; }
L_8030F9C: cyc -= 2; { u32 ea = r13 & ~3u; r4 = rd32(ea); ea += 4; r5 = rd32(ea); ea += 4; r6 = rd32(ea); ea += 4; pc = rd32(ea) & ~1u; ea += 4; r13 = ea; goto out; }
    pc = 0x8030F9Eu; goto out;
bad:
    cpu_fatal("entrada desconocida", pc);
out:
    SAVE(); G.pc = pc; G.cyc = cyc;
}

void rec_1454(void)
{
    REGS();
    switch (pc) {
    case 0x8030FA4u: goto L_8030FA4;
    case 0x8030FA6u: goto L_8030FA6;
    case 0x8030FA8u: goto L_8030FA8;
    case 0x8030FAAu: goto L_8030FAA;
    case 0x8030FACu: goto L_8030FAC;
    case 0x8030FAEu: goto L_8030FAE;
    case 0x8030FB0u: goto L_8030FB0;
    case 0x8030FB2u: goto L_8030FB2;
    case 0x8030FB4u: goto L_8030FB4;
    case 0x8030FB6u: goto L_8030FB6;
    case 0x8030FB8u: goto L_8030FB8;
    case 0x8030FBAu: goto L_8030FBA;
    case 0x8030FBCu: goto L_8030FBC;
    case 0x8030FBEu: goto L_8030FBE;
    case 0x8030FC0u: goto L_8030FC0;
    case 0x8030FC2u: goto L_8030FC2;
    case 0x8030FC4u: goto L_8030FC4;
    case 0x8030FC6u: goto L_8030FC6;
    case 0x8030FC8u: goto L_8030FC8;
    case 0x8030FCAu: goto L_8030FCA;
    case 0x8030FCCu: goto L_8030FCC;
    case 0x8030FCEu: goto L_8030FCE;
    case 0x8030FD0u: goto L_8030FD0;
    case 0x8030FD2u: goto L_8030FD2;
    case 0x8030FD4u: goto L_8030FD4;
    case 0x8030FD6u: goto L_8030FD6;
    case 0x8030FD8u: goto L_8030FD8;
    case 0x8030FDAu: goto L_8030FDA;
    case 0x8030FDCu: goto L_8030FDC;
    case 0x8030FDEu: goto L_8030FDE;
    case 0x8030FE0u: goto L_8030FE0;
    case 0x8030FE2u: goto L_8030FE2;
    case 0x8030FE4u: goto L_8030FE4;
    case 0x8030FE6u: goto L_8030FE6;
    case 0x8030FE8u: goto L_8030FE8;
    case 0x8030FEAu: goto L_8030FEA;
    case 0x8030FECu: goto L_8030FEC;
    case 0x8030FEEu: goto L_8030FEE;
    default: goto bad;
    }
L_8030FA4: cyc -= 2; { r13 -= 20; u32 ea = r13 & ~3u; w32(ea, r4); ea += 4; w32(ea, r5); ea += 4; w32(ea, r6); ea += 4; w32(ea, r7); ea += 4; w32(ea, r14); ea += 4; }
L_8030FA6: cyc -= 2; r7 = r10;
L_8030FA8: cyc -= 2; r6 = r9;
L_8030FAA: cyc -= 2; r5 = r8_;
L_8030FAC: cyc -= 2; { r13 -= 12; u32 ea = r13 & ~3u; w32(ea, r5); ea += 4; w32(ea, r6); ea += 4; w32(ea, r7); ea += 4; }
L_8030FAE: cyc -= 2; ADDS(r7, r0, 0x0u);
L_8030FB0: cyc -= 2; r1 = 0x1u; NZ(r1);
L_8030FB2: cyc -= 2; r14 = 0x8048FB6u;
L_8030FB4: cyc -= 2; { u32 t = r14 + 3394; r14 = 0x8030FB7u; pc = t & ~1u; goto out; }
L_8030FB6: cyc -= 2; SUBS(r1, 0u, r0);
L_8030FB8: cyc -= 2; r1 |= r0; NZ(r1);
L_8030FBA: cyc -= 2; { u32 v = r1; fc = (v >> 30) & 1; r1 = v >> 31; NZ(r1); }
L_8030FBC: cyc -= 2; ADDS(r2, r7, 0x0u);
L_8030FBE: cyc -= 2; ADDS(r2, r2, 0x79u);
L_8030FC0: cyc -= 2; r0 = rd8(r2 + 0);
L_8030FC2: cyc -= 2; CMP(r0, 0x0u);
L_8030FC4: cyc -= 2; if (!fz) { pc = 0x8031004u; goto out; }
L_8030FC6: cyc -= 2; CMP(r1, 0x0u);
L_8030FC8: cyc -= 2; if (fz) { pc = 0x8030FF4u; goto out; }
L_8030FCA: cyc -= 2; r1 = 0x2Eu; NZ(r1);
L_8030FCC: cyc -= 2; r0 = ldrsh(r7 + r1);
L_8030FCE: cyc -= 2; r2 = ldr32(r7 + 72);
L_8030FD0: cyc -= 2; r1 = 0x0u; NZ(r1);
L_8030FD2: cyc -= 2; r1 = ldrsb(r2 + r1);
L_8030FD4: cyc -= 2; ADDS(r0, r0, r1);
L_8030FD6: cyc -= 2; r3 = 0x32u; NZ(r3);
L_8030FD8: cyc -= 2; r1 = ldrsh(r7 + r3);
L_8030FDA: cyc -= 2; r2 = rd8(r2 + 1);
L_8030FDC: cyc -= 2; { u32 v = r2; fc = (v >> 8) & 1; r2 = v << 24; NZ(r2); }
L_8030FDE: cyc -= 2; { u32 v = r2; fc = (v >> 23) & 1; r2 = (u32)((s32)v >> 24); NZ(r2); }
L_8030FE0: cyc -= 2; ADDS(r1, r1, r2);
L_8030FE2: cyc -= 2; r2 = 0x20000B0u;
L_8030FE4: cyc -= 2; r3 = ldr32(r2 + 0);
L_8030FE6: cyc -= 2; r4 = 0x2Eu; NZ(r4);
L_8030FE8: cyc -= 2; r2 = ldrsh(r3 + r4);
L_8030FEA: cyc -= 2; r4 = 0x32u; NZ(r4);
L_8030FEC: cyc -= 2; r3 = ldrsh(r3 + r4);
L_8030FEE: cyc -= 2; { pc = 0x8031168u; goto out; }
    pc = 0x8030FF0u; goto out;
bad:
    cpu_fatal("entrada desconocida", pc);
out:
    SAVE(); G.pc = pc; G.cyc = cyc;
}

void rec_1455(void)
{
    REGS();
    switch (pc) {
    case 0x8030FF4u: goto L_8030FF4;
    case 0x8030FF6u: goto L_8030FF6;
    case 0x8030FF8u: goto L_8030FF8;
    case 0x8030FFAu: goto L_8030FFA;
    case 0x8030FFCu: goto L_8030FFC;
    case 0x8030FFEu: goto L_8030FFE;
    case 0x8031000u: goto L_8031000;
    case 0x8031002u: goto L_8031002;
    case 0x8031004u: goto L_8031004;
    case 0x8031006u: goto L_8031006;
    case 0x8031008u: goto L_8031008;
    case 0x803100Au: goto L_803100A;
    case 0x803100Cu: goto L_803100C;
    case 0x803100Eu: goto L_803100E;
    case 0x8031010u: goto L_8031010;
    case 0x8031012u: goto L_8031012;
    case 0x8031014u: goto L_8031014;
    case 0x8031016u: goto L_8031016;
    case 0x8031018u: goto L_8031018;
    case 0x803101Au: goto L_803101A;
    case 0x803101Cu: goto L_803101C;
    case 0x803101Eu: goto L_803101E;
    case 0x8031020u: goto L_8031020;
    case 0x8031022u: goto L_8031022;
    case 0x8031024u: goto L_8031024;
    case 0x8031026u: goto L_8031026;
    case 0x8031028u: goto L_8031028;
    case 0x803102Au: goto L_803102A;
    case 0x803102Cu: goto L_803102C;
    case 0x803102Eu: goto L_803102E;
    case 0x8031030u: goto L_8031030;
    case 0x8031032u: goto L_8031032;
    case 0x8031034u: goto L_8031034;
    case 0x8031036u: goto L_8031036;
    case 0x8031038u: goto L_8031038;
    case 0x803103Au: goto L_803103A;
    case 0x803103Cu: goto L_803103C;
    case 0x803103Eu: goto L_803103E;
    case 0x8031040u: goto L_8031040;
    case 0x8031042u: goto L_8031042;
    case 0x8031044u: goto L_8031044;
    case 0x8031046u: goto L_8031046;
    case 0x8031048u: goto L_8031048;
    case 0x803104Au: goto L_803104A;
    case 0x803104Cu: goto L_803104C;
    case 0x803104Eu: goto L_803104E;
    case 0x8031050u: goto L_8031050;
    case 0x8031052u: goto L_8031052;
    case 0x8031054u: goto L_8031054;
    case 0x8031056u: goto L_8031056;
    case 0x8031058u: goto L_8031058;
    case 0x803105Au: goto L_803105A;
    case 0x803105Cu: goto L_803105C;
    case 0x803105Eu: goto L_803105E;
    case 0x8031060u: goto L_8031060;
    case 0x8031062u: goto L_8031062;
    case 0x8031064u: goto L_8031064;
    case 0x8031066u: goto L_8031066;
    case 0x8031068u: goto L_8031068;
    case 0x803106Au: goto L_803106A;
    case 0x803106Cu: goto L_803106C;
    case 0x803106Eu: goto L_803106E;
    case 0x8031070u: goto L_8031070;
    case 0x8031072u: goto L_8031072;
    case 0x8031074u: goto L_8031074;
    case 0x8031076u: goto L_8031076;
    case 0x8031078u: goto L_8031078;
    case 0x803107Au: goto L_803107A;
    case 0x803107Cu: goto L_803107C;
    case 0x803107Eu: goto L_803107E;
    case 0x8031080u: goto L_8031080;
    case 0x8031082u: goto L_8031082;
    case 0x8031084u: goto L_8031084;
    case 0x8031086u: goto L_8031086;
    case 0x8031088u: goto L_8031088;
    case 0x803108Au: goto L_803108A;
    case 0x803108Cu: goto L_803108C;
    case 0x803108Eu: goto L_803108E;
    case 0x8031090u: goto L_8031090;
    case 0x8031092u: goto L_8031092;
    case 0x8031094u: goto L_8031094;
    case 0x8031096u: goto L_8031096;
    case 0x8031098u: goto L_8031098;
    case 0x803109Au: goto L_803109A;
    case 0x803109Cu: goto L_803109C;
    case 0x803109Eu: goto L_803109E;
    case 0x80310A0u: goto L_80310A0;
    case 0x80310A2u: goto L_80310A2;
    case 0x80310A4u: goto L_80310A4;
    case 0x80310A6u: goto L_80310A6;
    case 0x80310A8u: goto L_80310A8;
    case 0x80310AAu: goto L_80310AA;
    case 0x80310ACu: goto L_80310AC;
    case 0x80310AEu: goto L_80310AE;
    case 0x80310B0u: goto L_80310B0;
    case 0x80310B2u: goto L_80310B2;
    case 0x80310B4u: goto L_80310B4;
    case 0x80310B6u: goto L_80310B6;
    case 0x80310B8u: goto L_80310B8;
    case 0x80310BAu: goto L_80310BA;
    case 0x80310BCu: goto L_80310BC;
    case 0x80310BEu: goto L_80310BE;
    case 0x80310C0u: goto L_80310C0;
    case 0x80310C2u: goto L_80310C2;
    case 0x80310C4u: goto L_80310C4;
    case 0x80310C6u: goto L_80310C6;
    case 0x80310C8u: goto L_80310C8;
    case 0x80310CAu: goto L_80310CA;
    case 0x80310CCu: goto L_80310CC;
    case 0x80310CEu: goto L_80310CE;
    case 0x80310D0u: goto L_80310D0;
    case 0x80310D2u: goto L_80310D2;
    case 0x80310D4u: goto L_80310D4;
    case 0x80310D6u: goto L_80310D6;
    case 0x80310D8u: goto L_80310D8;
    case 0x80310DAu: goto L_80310DA;
    case 0x80310DCu: goto L_80310DC;
    case 0x80310DEu: goto L_80310DE;
    case 0x80310E0u: goto L_80310E0;
    case 0x80310E2u: goto L_80310E2;
    case 0x80310E4u: goto L_80310E4;
    case 0x80310E6u: goto L_80310E6;
    case 0x80310E8u: goto L_80310E8;
    case 0x80310EAu: goto L_80310EA;
    case 0x80310ECu: goto L_80310EC;
    case 0x80310EEu: goto L_80310EE;
    case 0x80310F0u: goto L_80310F0;
    case 0x80310F2u: goto L_80310F2;
    case 0x80310F4u: goto L_80310F4;
    case 0x80310F6u: goto L_80310F6;
    case 0x80310F8u: goto L_80310F8;
    case 0x80310FAu: goto L_80310FA;
    case 0x80310FCu: goto L_80310FC;
    case 0x80310FEu: goto L_80310FE;
    case 0x8031100u: goto L_8031100;
    case 0x8031102u: goto L_8031102;
    case 0x8031104u: goto L_8031104;
    case 0x8031106u: goto L_8031106;
    case 0x8031108u: goto L_8031108;
    case 0x803110Au: goto L_803110A;
    case 0x803110Cu: goto L_803110C;
    case 0x803110Eu: goto L_803110E;
    case 0x8031110u: goto L_8031110;
    case 0x8031112u: goto L_8031112;
    case 0x8031114u: goto L_8031114;
    case 0x8031116u: goto L_8031116;
    case 0x8031118u: goto L_8031118;
    case 0x803111Au: goto L_803111A;
    case 0x803111Cu: goto L_803111C;
    case 0x803111Eu: goto L_803111E;
    case 0x8031120u: goto L_8031120;
    case 0x8031122u: goto L_8031122;
    case 0x8031124u: goto L_8031124;
    case 0x8031126u: goto L_8031126;
    case 0x8031128u: goto L_8031128;
    case 0x803112Au: goto L_803112A;
    case 0x803112Cu: goto L_803112C;
    case 0x803112Eu: goto L_803112E;
    case 0x8031130u: goto L_8031130;
    default: goto bad;
    }
L_8030FF4: cyc -= 2; r0 = 0x1u; NZ(r0);
L_8030FF6: cyc -= 2; w8(r2 + 0, r0);
L_8030FF8: cyc -= 2; ADDS(r0, r7, 0x0u);
L_8030FFA: cyc -= 2; ADDS(r0, r0, 0x78u);
L_8030FFC: cyc -= 2; w8(r0 + 0, r1);
L_8030FFE: cyc -= 2; r1 = 0x2Eu; NZ(r1);
L_8031000: cyc -= 2; r0 = ldrsh(r7 + r1);
L_8031002: cyc -= 2; { pc = 0x8031158u; goto out; }
L_8031004: cyc -= 2; CMP(r1, 0x0u);
L_8031006: cyc -= 2; if (fz) goto L_803100E;
L_8031008: cyc -= 2; r0 = 0x0u; NZ(r0);
L_803100A: cyc -= 2; w8(r2 + 0, r0);
L_803100C: cyc -= 2; { pc = 0x803116Eu; goto out; }
L_803100E: cyc -= 2; ADDS(r0, r7, 0x0u);
L_8031010: cyc -= 2; ADDS(r0, r0, 0x78u);
L_8031012: cyc -= 2; r2 = rd8(r0 + 0);
L_8031014: cyc -= 2; ADDS(r1, r2, 0x0u);
L_8031016: cyc -= 2; r10 = r0;
L_8031018: cyc -= 2; CMP(r1, 0x0u);
L_803101A: cyc -= 2; if (!fz) goto L_803101E;
L_803101C: cyc -= 2; { pc = 0x8031154u; goto out; }
L_803101E: cyc -= 2; CMP(r1, 0x1u);
L_8031020: cyc -= 2; if (!fz) goto L_8031062;
L_8031022: cyc -= 2; r0 = 0x80u; NZ(r0);
L_8031024: cyc -= 2; r0 |= r2; NZ(r0);
L_8031026: cyc -= 2; r3 = r10;
L_8031028: cyc -= 2; w8(r3 + 0, r0);
L_803102A: cyc -= 2; r4 = 0x2Eu; NZ(r4);
L_803102C: cyc -= 2; r0 = ldrsh(r7 + r4);
L_803102E: cyc -= 2; r2 = 0x32u; NZ(r2);
L_8031030: cyc -= 2; r1 = ldrsh(r7 + r2);
L_8031032: cyc -= 2; ADDS(r2, r7, 0x0u);
L_8031034: cyc -= 2; ADDS(r2, r2, 0x74u);
L_8031036: cyc -= 2; r2 = ldr16(r2 + 0);
L_8031038: cyc -= 2; ADDS(r3, r7, 0x0u);
L_803103A: cyc -= 2; ADDS(r3, r3, 0x76u);
L_803103C: cyc -= 2; r3 = ldr16(r3 + 0);
L_803103E: cyc -= 2; r14 = 0x8004042u;
L_8031040: cyc -= 2; { u32 t = r14 + 1578; r14 = 0x8031043u; pc = t & ~1u; goto out; }
L_8031042: cyc -= 2; w8(r7 + 21, r0);
L_8031044: cyc -= 2; ADDS(r0, r0, 0x4u);
L_8031046: cyc -= 2; r2 = 0x18u; NZ(r2);
L_8031048: cyc -= 2; r0 &= r2; NZ(r0);
L_803104A: cyc -= 2; ADDS(r1, r7, 0x0u);
L_803104C: cyc -= 2; ADDS(r1, r1, 0x7Bu);
L_803104E: cyc -= 2; w8(r1 + 0, r0);
L_8031050: cyc -= 2; r3 = rd8(r7 + 21);
L_8031052: cyc -= 2; CMP(r0, r3);
L_8031054: cyc -= 2; if (fc) goto L_803105C;
L_8031056: cyc -= 2; ADDS(r0, r0, 0x8u);
L_8031058: cyc -= 2; r0 &= r2; NZ(r0);
L_803105A: cyc -= 2; goto L_8031070;
L_803105C: cyc -= 2; SUBS(r0, r0, 0x8u);
L_803105E: cyc -= 2; r0 &= r2; NZ(r0);
L_8031060: cyc -= 2; goto L_8031070;
L_8031062: cyc -= 2; r0 = 0x2u; NZ(r0);
L_8031064: cyc -= 2; r0 &= r2; NZ(r0);
L_8031066: cyc -= 2; CMP(r0, 0x0u);
L_8031068: cyc -= 2; if (fz) goto L_8031072;
L_803106A: cyc -= 2; r0 = rd8(r7 + 21);
L_803106C: cyc -= 2; r1 = 0x10u; NZ(r1);
L_803106E: cyc -= 2; r0 ^= r1; NZ(r0);
L_8031070: cyc -= 2; w8(r7 + 21, r0);
L_8031072: cyc -= 2; r4 = r10;
L_8031074: cyc -= 2; r2 = rd8(r4 + 0);
L_8031076: cyc -= 2; r0 = 0x70u; NZ(r0);
L_8031078: cyc -= 2; r0 &= r2; NZ(r0);
L_803107A: cyc -= 2; { u32 v = r0; fc = (v >> 8) & 1; r0 = v << 24; NZ(r0); }
L_803107C: cyc -= 2; CMP(r0, 0x0u);
L_803107E: cyc -= 2; if (fz) goto L_80310A0;
L_8031080: cyc -= 2; { u32 v = r0; fc = (v >> 24) & 1; r0 = v >> 25; NZ(r0); }
L_8031082: cyc -= 2; r1 = 0x8Fu; NZ(r1);
L_8031084: cyc -= 2; r1 &= r2; NZ(r1);
L_8031086: cyc -= 2; r0 |= r1; NZ(r0);
L_8031088: cyc -= 2; w8(r4 + 0, r0);
L_803108A: cyc -= 2; r1 = 0x10u; NZ(r1);
L_803108C: cyc -= 2; r0 &= r1; NZ(r0);
L_803108E: cyc -= 2; CMP(r0, 0x0u);
L_8031090: cyc -= 2; if (fz) { pc = 0x803116Eu; goto out; }
L_8031092: cyc -= 2; ADDS(r0, r7, 0x0u);
L_8031094: cyc -= 2; ADDS(r0, r0, 0x7Bu);
L_8031096: cyc -= 2; r0 = rd8(r0 + 0);
L_8031098: cyc -= 2; w8(r7 + 21, r0);
L_803109A: cyc -= 2; r0 = 0x0u; NZ(r0);
L_803109C: cyc -= 2; w8(r4 + 0, r0);
L_803109E: cyc -= 2; { pc = 0x803116Eu; goto out; }
L_80310A0: cyc -= 2; r0 = 0x7Bu; NZ(r0);
L_80310A2: cyc -= 2; ADDS(r0, r0, r7);
L_80310A4: cyc -= 2; r9 = r0;
L_80310A6: cyc -= 2; r4 = rd8(r0 + 0);
L_80310A8: cyc -= 2; { u32 v = r4; fc = (v >> 0) & 1; r4 = v >> 1; NZ(r4); }
L_80310AA: cyc -= 2; r1 = 0x2Eu; NZ(r1);
L_80310AC: cyc -= 2; r0 = ldrsh(r7 + r1);
L_80310AE: cyc -= 2; r5 = 0x80CD9ECu;
L_80310B0: cyc -= 2; ADDS(r1, r4, r5);
L_80310B2: cyc -= 2; r1 = rd8(r1 + 0);
L_80310B4: cyc -= 2; { u32 v = r1; fc = (v >> 8) & 1; r1 = v << 24; NZ(r1); }
L_80310B6: cyc -= 2; { u32 v = r1; fc = (v >> 23) & 1; r1 = (u32)((s32)v >> 24); NZ(r1); }
L_80310B8: cyc -= 2; ADDS(r0, r0, r1);
L_80310BA: cyc -= 2; r2 = 0x32u; NZ(r2);
L_80310BC: cyc -= 2; r1 = ldrsh(r7 + r2);
L_80310BE: cyc -= 2; ADDS(r2, r4, 0x1u);
L_80310C0: cyc -= 2; ADDS(r2, r2, r5);
L_80310C2: cyc -= 2; r2 = rd8(r2 + 0);
L_80310C4: cyc -= 2; { u32 v = r2; fc = (v >> 8) & 1; r2 = v << 24; NZ(r2); }
L_80310C6: cyc -= 2; { u32 v = r2; fc = (v >> 23) & 1; r2 = (u32)((s32)v >> 24); NZ(r2); }
L_80310C8: cyc -= 2; ADDS(r1, r1, r2);
L_80310CA: cyc -= 2; r3 = 0x38u; NZ(r3);
L_80310CC: cyc -= 2; ADDS(r3, r3, r7);
L_80310CE: cyc -= 2; r8_ = r3;
L_80310D0: cyc -= 2; r2 = rd8(r3 + 0);
L_80310D2: cyc -= 2; r14 = 0x80000D6u;
L_80310D4: cyc -= 2; { u32 t = r14 + 534; r14 = 0x80310D7u; pc = t & ~1u; goto out; }
L_80310D6: cyc -= 2; ADDS(r6, r0, 0x0u);
L_80310D8: cyc -= 2; r1 = 0x2Eu; NZ(r1);
L_80310DA: cyc -= 2; r0 = ldrsh(r7 + r1);
L_80310DC: cyc -= 2; ADDS(r1, r4, 0x2u);
L_80310DE: cyc -= 2; ADDS(r1, r1, r5);
L_80310E0: cyc -= 2; r1 = rd8(r1 + 0);
L_80310E2: cyc -= 2; { u32 v = r1; fc = (v >> 8) & 1; r1 = v << 24; NZ(r1); }
L_80310E4: cyc -= 2; { u32 v = r1; fc = (v >> 23) & 1; r1 = (u32)((s32)v >> 24); NZ(r1); }
L_80310E6: cyc -= 2; ADDS(r0, r0, r1);
L_80310E8: cyc -= 2; r2 = 0x32u; NZ(r2);
L_80310EA: cyc -= 2; r1 = ldrsh(r7 + r2);
L_80310EC: cyc -= 2; ADDS(r4, r4, 0x3u);
L_80310EE: cyc -= 2; ADDS(r4, r4, r5);
L_80310F0: cyc -= 2; r2 = 0x0u; NZ(r2);
L_80310F2: cyc -= 2; r2 = ldrsb(r4 + r2);
L_80310F4: cyc -= 2; ADDS(r1, r1, r2);
L_80310F6: cyc -= 2; r3 = r8_;
L_80310F8: cyc -= 2; r2 = rd8(r3 + 0);
L_80310FA: cyc -= 2; r14 = 0x80000FEu;
L_80310FC: cyc -= 2; { u32 t = r14 + 494; r14 = 0x80310FFu; pc = t & ~1u; goto out; }
L_80310FE: cyc -= 2; ADDS(r1, r0, 0x0u);
L_8031100: cyc -= 2; r2 = 0x80B35A8u;
L_8031102: cyc -= 2; ADDS(r6, r6, r2);
L_8031104: cyc -= 2; r0 = rd8(r6 + 0);
L_8031106: cyc -= 2; r3 = r9;
L_8031108: cyc -= 2; CMP(r0, 0x0u);
L_803110A: cyc -= 2; if (!fz) goto L_8031114;
L_803110C: cyc -= 2; ADDS(r0, r1, r2);
L_803110E: cyc -= 2; r0 = rd8(r0 + 0);
L_8031110: cyc -= 2; CMP(r0, 0x0u);
L_8031112: cyc -= 2; if (fz) { pc = 0x8031148u; goto out; }
L_8031114: cyc -= 2; r0 = 0x1u; NZ(r0);
L_8031116: cyc -= 2; CMP(r0, 0x0u);
L_8031118: cyc -= 2; if (fz) { pc = 0x8031148u; goto out; }
L_803111A: cyc -= 2; r0 = rd8(r7 + 21);
L_803111C: cyc -= 2; { u32 v = r0; fc = (v >> 2) & 1; r0 = v >> 3; NZ(r0); }
L_803111E: cyc -= 2; r4 = rd8(r7 + 20);
L_8031120: cyc -= 2; CMP(r0, r4);
L_8031122: cyc -= 2; if (!fz) { pc = 0x803113Cu; goto out; }
L_8031124: cyc -= 2; r0 = r10;
L_8031126: cyc -= 2; r1 = rd8(r0 + 0);
L_8031128: cyc -= 2; r0 = 0x20u; NZ(r0);
L_803112A: cyc -= 2; r0 |= r1; NZ(r0);
L_803112C: cyc -= 2; r1 = r10;
L_803112E: cyc -= 2; w8(r1 + 0, r0);
L_8031130: cyc -= 2; { pc = 0x803116Eu; goto out; }
    pc = 0x8031132u; goto out;
bad:
    cpu_fatal("entrada desconocida", pc);
out:
    SAVE(); G.pc = pc; G.cyc = cyc;
}

void rec_1456(void)
{
    REGS();
    switch (pc) {
    case 0x803113Cu: goto L_803113C;
    case 0x803113Eu: goto L_803113E;
    case 0x8031140u: goto L_8031140;
    case 0x8031142u: goto L_8031142;
    case 0x8031144u: goto L_8031144;
    case 0x8031146u: goto L_8031146;
    case 0x8031148u: goto L_8031148;
    case 0x803114Au: goto L_803114A;
    case 0x803114Cu: goto L_803114C;
    case 0x803114Eu: goto L_803114E;
    case 0x8031150u: goto L_8031150;
    case 0x8031152u: goto L_8031152;
    case 0x8031154u: goto L_8031154;
    case 0x8031156u: goto L_8031156;
    case 0x8031158u: goto L_8031158;
    case 0x803115Au: goto L_803115A;
    case 0x803115Cu: goto L_803115C;
    case 0x803115Eu: goto L_803115E;
    case 0x8031160u: goto L_8031160;
    case 0x8031162u: goto L_8031162;
    case 0x8031164u: goto L_8031164;
    case 0x8031166u: goto L_8031166;
    case 0x8031168u: goto L_8031168;
    case 0x803116Au: goto L_803116A;
    case 0x803116Cu: goto L_803116C;
    case 0x803116Eu: goto L_803116E;
    case 0x8031170u: goto L_8031170;
    case 0x8031172u: goto L_8031172;
    case 0x8031174u: goto L_8031174;
    case 0x8031176u: goto L_8031176;
    case 0x8031178u: goto L_8031178;
    case 0x803117Au: goto L_803117A;
    case 0x803117Cu: goto L_803117C;
    case 0x803117Eu: goto L_803117E;
    case 0x8031180u: goto L_8031180;
    case 0x8031182u: goto L_8031182;
    case 0x8031184u: goto L_8031184;
    case 0x8031186u: goto L_8031186;
    case 0x8031188u: goto L_8031188;
    case 0x803118Au: goto L_803118A;
    case 0x803118Cu: goto L_803118C;
    case 0x803118Eu: goto L_803118E;
    case 0x8031190u: goto L_8031190;
    case 0x8031192u: goto L_8031192;
    case 0x8031194u: goto L_8031194;
    case 0x8031196u: goto L_8031196;
    case 0x8031198u: goto L_8031198;
    case 0x803119Au: goto L_803119A;
    case 0x803119Cu: goto L_803119C;
    case 0x803119Eu: goto L_803119E;
    case 0x80311A0u: goto L_80311A0;
    case 0x80311A2u: goto L_80311A2;
    case 0x80311A4u: goto L_80311A4;
    case 0x80311A6u: goto L_80311A6;
    case 0x80311A8u: goto L_80311A8;
    case 0x80311AAu: goto L_80311AA;
    case 0x80311ACu: goto L_80311AC;
    case 0x80311AEu: goto L_80311AE;
    case 0x80311B0u: goto L_80311B0;
    case 0x80311B2u: goto L_80311B2;
    case 0x80311B4u: goto L_80311B4;
    case 0x80311B6u: goto L_80311B6;
    case 0x80311B8u: goto L_80311B8;
    case 0x80311BAu: goto L_80311BA;
    case 0x80311BCu: goto L_80311BC;
    case 0x80311BEu: goto L_80311BE;
    case 0x80311C0u: goto L_80311C0;
    case 0x80311C2u: goto L_80311C2;
    case 0x80311C4u: goto L_80311C4;
    case 0x80311C6u: goto L_80311C6;
    case 0x80311C8u: goto L_80311C8;
    case 0x80311CAu: goto L_80311CA;
    case 0x80311CCu: goto L_80311CC;
    default: goto bad;
    }
L_803113C: cyc -= 2; r2 = r10;
L_803113E: cyc -= 2; r1 = rd8(r2 + 0);
L_8031140: cyc -= 2; r0 = 0x40u; NZ(r0);
L_8031142: cyc -= 2; r0 |= r1; NZ(r0);
L_8031144: cyc -= 2; w8(r2 + 0, r0);
L_8031146: cyc -= 2; goto L_803116E;
L_8031148: cyc -= 2; r0 = rd8(r3 + 0);
L_803114A: cyc -= 2; r1 = 0x0u; NZ(r1);
L_803114C: cyc -= 2; w8(r7 + 21, r0);
L_803114E: cyc -= 2; r3 = r10;
L_8031150: cyc -= 2; w8(r3 + 0, r1);
L_8031152: cyc -= 2; goto L_803116E;
L_8031154: cyc -= 2; r4 = 0x2Eu; NZ(r4);
L_8031156: cyc -= 2; r0 = ldrsh(r7 + r4);
L_8031158: cyc -= 2; r2 = 0x32u; NZ(r2);
L_803115A: cyc -= 2; r1 = ldrsh(r7 + r2);
L_803115C: cyc -= 2; ADDS(r2, r7, 0x0u);
L_803115E: cyc -= 2; ADDS(r2, r2, 0x74u);
L_8031160: cyc -= 2; r2 = ldr16(r2 + 0);
L_8031162: cyc -= 2; ADDS(r3, r7, 0x0u);
L_8031164: cyc -= 2; ADDS(r3, r3, 0x76u);
L_8031166: cyc -= 2; r3 = ldr16(r3 + 0);
L_8031168: cyc -= 2; r14 = 0x800416Cu;
L_803116A: cyc -= 2; { u32 t = r14 + 1280; r14 = 0x803116Du; pc = t & ~1u; goto out; }
L_803116C: cyc -= 2; w8(r7 + 21, r0);
L_803116E: cyc -= 2; r0 = rd8(r7 + 21);
L_8031170: cyc -= 2; ADDS(r0, r0, 0x4u);
L_8031172: cyc -= 2; r1 = 0x18u; NZ(r1);
L_8031174: cyc -= 2; r0 &= r1; NZ(r0);
L_8031176: cyc -= 2; { u32 v = r0; fc = (v >> 2) & 1; r0 = (u32)((s32)v >> 3); NZ(r0); }
L_8031178: cyc -= 2; r3 = rd8(r7 + 20);
L_803117A: cyc -= 2; CMP(r0, r3);
L_803117C: cyc -= 2; if (!fz) goto L_803118C;
L_803117E: cyc -= 2; ADDS(r1, r7, 0x0u);
L_8031180: cyc -= 2; ADDS(r1, r1, 0x7Au);
L_8031182: cyc -= 2; r0 = 0x1u; NZ(r0);
L_8031184: cyc -= 2; w8(r1 + 0, r0);
L_8031186: cyc -= 2; r0 = rd8(r7 + 20);
L_8031188: cyc -= 2; ADDS(r1, r1, 0x5u);
L_803118A: cyc -= 2; goto L_80311B2;
L_803118C: cyc -= 2; ADDS(r1, r7, 0x0u);
L_803118E: cyc -= 2; ADDS(r1, r1, 0x7Au);
L_8031190: cyc -= 2; r0 = 0x0u; NZ(r0);
L_8031192: cyc -= 2; w8(r1 + 0, r0);
L_8031194: cyc -= 2; r0 = rd8(r7 + 21);
L_8031196: cyc -= 2; r2 = rd8(r7 + 20);
L_8031198: cyc -= 2; { u32 v = r2; fc = (v >> 29) & 1; r1 = v << 3; NZ(r1); }
L_803119A: cyc -= 2; SUBS(r0, r0, r1);
L_803119C: cyc -= 2; r1 = 0x1Fu; NZ(r1);
L_803119E: cyc -= 2; r0 &= r1; NZ(r0);
L_80311A0: cyc -= 2; CMP(r0, 0x10u);
L_80311A2: cyc -= 2; if (!fc || fz) goto L_80311A8;
L_80311A4: cyc -= 2; SUBS(r0, r2, 0x1u);
L_80311A6: cyc -= 2; goto L_80311AA;
L_80311A8: cyc -= 2; ADDS(r0, r2, 0x1u);
L_80311AA: cyc -= 2; r1 = 0x3u; NZ(r1);
L_80311AC: cyc -= 2; r0 &= r1; NZ(r0);
L_80311AE: cyc -= 2; ADDS(r1, r7, 0x0u);
L_80311B0: cyc -= 2; ADDS(r1, r1, 0x7Fu);
L_80311B2: cyc -= 2; w8(r1 + 0, r0);
L_80311B4: cyc -= 2; r0 = rd8(r7 + 21);
L_80311B6: cyc -= 2; ADDS(r0, r0, 0x4u);
L_80311B8: cyc -= 2; r1 = 0x18u; NZ(r1);
L_80311BA: cyc -= 2; r0 &= r1; NZ(r0);
L_80311BC: cyc -= 2; r1 = 0x0u; NZ(r1);
L_80311BE: cyc -= 2; w8(r7 + 21, r0);
L_80311C0: cyc -= 2; w16(r7 + 44, r1);
L_80311C2: cyc -= 2; w16(r7 + 48, r1);
L_80311C4: cyc -= 2; { u32 ea = r13 & ~3u; r3 = rd32(ea); ea += 4; r4 = rd32(ea); ea += 4; r5 = rd32(ea); ea += 4; r13 = ea; }
L_80311C6: cyc -= 2; r8_ = r3;
L_80311C8: cyc -= 2; r9 = r4;
L_80311CA: cyc -= 2; r10 = r5;
L_80311CC: cyc -= 2; { u32 ea = r13 & ~3u; r4 = rd32(ea); ea += 4; r5 = rd32(ea); ea += 4; r6 = rd32(ea); ea += 4; r7 = rd32(ea); ea += 4; pc = rd32(ea) & ~1u; ea += 4; r13 = ea; goto out; }
    pc = 0x80311CEu; goto out;
bad:
    cpu_fatal("entrada desconocida", pc);
out:
    SAVE(); G.pc = pc; G.cyc = cyc;
}

void rec_1457(void)
{
    REGS();
    switch (pc) {
    case 0x80311D0u: goto L_80311D0;
    case 0x80311D2u: goto L_80311D2;
    case 0x80311D4u: goto L_80311D4;
    case 0x80311D6u: goto L_80311D6;
    case 0x80311D8u: goto L_80311D8;
    case 0x80311DAu: goto L_80311DA;
    case 0x80311DCu: goto L_80311DC;
    case 0x80311DEu: goto L_80311DE;
    case 0x80311E0u: goto L_80311E0;
    case 0x80311E2u: goto L_80311E2;
    case 0x80311E4u: goto L_80311E4;
    case 0x80311E6u: goto L_80311E6;
    case 0x80311E8u: goto L_80311E8;
    case 0x80311EAu: goto L_80311EA;
    case 0x80311ECu: goto L_80311EC;
    case 0x80311EEu: goto L_80311EE;
    case 0x80311F0u: goto L_80311F0;
    case 0x80311F2u: goto L_80311F2;
    case 0x80311F4u: goto L_80311F4;
    case 0x80311F6u: goto L_80311F6;
    case 0x80311F8u: goto L_80311F8;
    case 0x80311FAu: goto L_80311FA;
    case 0x80311FCu: goto L_80311FC;
    case 0x80311FEu: goto L_80311FE;
    case 0x8031200u: goto L_8031200;
    case 0x8031202u: goto L_8031202;
    case 0x8031204u: goto L_8031204;
    case 0x8031206u: goto L_8031206;
    case 0x8031208u: goto L_8031208;
    case 0x803120Au: goto L_803120A;
    case 0x803120Cu: goto L_803120C;
    case 0x803120Eu: goto L_803120E;
    case 0x8031210u: goto L_8031210;
    case 0x8031212u: goto L_8031212;
    case 0x8031214u: goto L_8031214;
    case 0x8031216u: goto L_8031216;
    case 0x8031218u: goto L_8031218;
    case 0x803121Au: goto L_803121A;
    case 0x803121Cu: goto L_803121C;
    case 0x803121Eu: goto L_803121E;
    case 0x8031220u: goto L_8031220;
    case 0x8031222u: goto L_8031222;
    case 0x8031224u: goto L_8031224;
    case 0x8031226u: goto L_8031226;
    case 0x8031228u: goto L_8031228;
    case 0x803122Au: goto L_803122A;
    case 0x803122Cu: goto L_803122C;
    case 0x803122Eu: goto L_803122E;
    case 0x8031230u: goto L_8031230;
    case 0x8031232u: goto L_8031232;
    case 0x8031234u: goto L_8031234;
    case 0x8031236u: goto L_8031236;
    case 0x8031238u: goto L_8031238;
    case 0x803123Au: goto L_803123A;
    case 0x803123Cu: goto L_803123C;
    case 0x803123Eu: goto L_803123E;
    case 0x8031240u: goto L_8031240;
    case 0x8031242u: goto L_8031242;
    case 0x8031244u: goto L_8031244;
    case 0x8031246u: goto L_8031246;
    case 0x8031248u: goto L_8031248;
    case 0x803124Au: goto L_803124A;
    case 0x803124Cu: goto L_803124C;
    case 0x803124Eu: goto L_803124E;
    case 0x8031250u: goto L_8031250;
    case 0x8031252u: goto L_8031252;
    case 0x8031254u: goto L_8031254;
    case 0x8031256u: goto L_8031256;
    case 0x8031258u: goto L_8031258;
    case 0x803125Au: goto L_803125A;
    case 0x803125Cu: goto L_803125C;
    case 0x803125Eu: goto L_803125E;
    case 0x8031260u: goto L_8031260;
    case 0x8031262u: goto L_8031262;
    case 0x8031264u: goto L_8031264;
    case 0x8031266u: goto L_8031266;
    case 0x8031268u: goto L_8031268;
    case 0x803126Au: goto L_803126A;
    case 0x803126Cu: goto L_803126C;
    case 0x803126Eu: goto L_803126E;
    case 0x8031270u: goto L_8031270;
    case 0x8031272u: goto L_8031272;
    case 0x8031274u: goto L_8031274;
    case 0x8031276u: goto L_8031276;
    case 0x8031278u: goto L_8031278;
    case 0x803127Au: goto L_803127A;
    case 0x803127Cu: goto L_803127C;
    case 0x803127Eu: goto L_803127E;
    case 0x8031280u: goto L_8031280;
    case 0x8031282u: goto L_8031282;
    case 0x8031284u: goto L_8031284;
    case 0x8031286u: goto L_8031286;
    case 0x8031288u: goto L_8031288;
    case 0x803128Au: goto L_803128A;
    default: goto bad;
    }
L_80311D0: cyc -= 2; { r13 -= 16; u32 ea = r13 & ~3u; w32(ea, r4); ea += 4; w32(ea, r5); ea += 4; w32(ea, r6); ea += 4; w32(ea, r14); ea += 4; }
L_80311D2: cyc -= 2; ADDS(r6, r0, 0x0u);
L_80311D4: cyc -= 2; r4 = rd8(r6 + 20);
L_80311D6: cyc -= 2; { u32 v = r4; fc = (v >> 30) & 1; r4 = v << 2; NZ(r4); }
L_80311D8: cyc -= 2; r0 = 0x2Eu; NZ(r0);
L_80311DA: cyc -= 2; r2 = ldrsh(r6 + r0);
L_80311DC: cyc -= 2; r5 = 0x80CD9ECu;
L_80311DE: cyc -= 2; ADDS(r0, r4, r5);
L_80311E0: cyc -= 2; r0 = rd8(r0 + 0);
L_80311E2: cyc -= 2; { u32 v = r0; fc = (v >> 8) & 1; r0 = v << 24; NZ(r0); }
L_80311E4: cyc -= 2; { u32 v = r0; fc = (v >> 23) & 1; r0 = (u32)((s32)v >> 24); NZ(r0); }
L_80311E6: cyc -= 2; ADDS(r2, r2, r0);
L_80311E8: cyc -= 2; r1 = 0x32u; NZ(r1);
L_80311EA: cyc -= 2; r3 = ldrsh(r6 + r1);
L_80311EC: cyc -= 2; ADDS(r0, r4, 0x1u);
L_80311EE: cyc -= 2; ADDS(r0, r0, r5);
L_80311F0: cyc -= 2; r0 = rd8(r0 + 0);
L_80311F2: cyc -= 2; { u32 v = r0; fc = (v >> 8) & 1; r0 = v << 24; NZ(r0); }
L_80311F4: cyc -= 2; { u32 v = r0; fc = (v >> 23) & 1; r0 = (u32)((s32)v >> 24); NZ(r0); }
L_80311F6: cyc -= 2; ADDS(r3, r3, r0);
L_80311F8: cyc -= 2; ADDS(r0, r6, 0x0u);
L_80311FA: cyc -= 2; r1 = 0x9u; NZ(r1);
L_80311FC: cyc -= 2; r14 = 0x8008200u;
L_80311FE: cyc -= 2; { u32 t = r14 + 1582; r14 = 0x8031201u; pc = t & ~1u; goto out; }
L_8031200: cyc -= 2; r0 = 0x2Eu; NZ(r0);
L_8031202: cyc -= 2; r2 = ldrsh(r6 + r0);
L_8031204: cyc -= 2; ADDS(r0, r4, 0x2u);
L_8031206: cyc -= 2; ADDS(r0, r0, r5);
L_8031208: cyc -= 2; r0 = rd8(r0 + 0);
L_803120A: cyc -= 2; { u32 v = r0; fc = (v >> 8) & 1; r0 = v << 24; NZ(r0); }
L_803120C: cyc -= 2; { u32 v = r0; fc = (v >> 23) & 1; r0 = (u32)((s32)v >> 24); NZ(r0); }
L_803120E: cyc -= 2; ADDS(r2, r2, r0);
L_8031210: cyc -= 2; r1 = 0x32u; NZ(r1);
L_8031212: cyc -= 2; r3 = ldrsh(r6 + r1);
L_8031214: cyc -= 2; ADDS(r4, r4, 0x3u);
L_8031216: cyc -= 2; ADDS(r4, r4, r5);
L_8031218: cyc -= 2; r0 = 0x0u; NZ(r0);
L_803121A: cyc -= 2; r0 = ldrsb(r4 + r0);
L_803121C: cyc -= 2; ADDS(r3, r3, r0);
L_803121E: cyc -= 2; ADDS(r0, r6, 0x0u);
L_8031220: cyc -= 2; r1 = 0x9u; NZ(r1);
L_8031222: cyc -= 2; r14 = 0x8008226u;
L_8031224: cyc -= 2; { u32 t = r14 + 1544; r14 = 0x8031227u; pc = t & ~1u; goto out; }
L_8031226: cyc -= 2; ADDS(r2, r6, 0x0u);
L_8031228: cyc -= 2; ADDS(r2, r2, 0x79u);
L_803122A: cyc -= 2; r0 = rd8(r2 + 0);
L_803122C: cyc -= 2; CMP(r0, 0x0u);
L_803122E: cyc -= 2; if (fz) { pc = 0x8031296u; goto out; }
L_8031230: cyc -= 2; r3 = 0x0u; NZ(r3);
L_8031232: cyc -= 2; r1 = 0x2Eu; NZ(r1);
L_8031234: cyc -= 2; r0 = ldrsh(r6 + r1);
L_8031236: cyc -= 2; ADDS(r1, r6, 0x0u);
L_8031238: cyc -= 2; ADDS(r1, r1, 0x74u);
L_803123A: cyc -= 2; r1 = ldr16(r1 + 0);
L_803123C: cyc -= 2; SUBS(r0, r0, r1);
L_803123E: cyc -= 2; ADDS(r0, r0, 0x2u);
L_8031240: cyc -= 2; CMP(r0, 0x4u);
L_8031242: cyc -= 2; if (fc && !fz) goto L_8031248;
L_8031244: cyc -= 2; w16(r6 + 46, r1);
L_8031246: cyc -= 2; r3 = 0x80u; NZ(r3);
L_8031248: cyc -= 2; r1 = 0x32u; NZ(r1);
L_803124A: cyc -= 2; r0 = ldrsh(r6 + r1);
L_803124C: cyc -= 2; ADDS(r1, r6, 0x0u);
L_803124E: cyc -= 2; ADDS(r1, r1, 0x76u);
L_8031250: cyc -= 2; r1 = ldr16(r1 + 0);
L_8031252: cyc -= 2; SUBS(r0, r0, r1);
L_8031254: cyc -= 2; ADDS(r0, r0, 0x2u);
L_8031256: cyc -= 2; CMP(r0, 0x4u);
L_8031258: cyc -= 2; if (fc && !fz) goto L_8031262;
L_803125A: cyc -= 2; w16(r6 + 50, r1);
L_803125C: cyc -= 2; r0 = rd8(r2 + 0);
L_803125E: cyc -= 2; r3 |= r0; NZ(r3);
L_8031260: cyc -= 2; w8(r2 + 0, r3);
L_8031262: cyc -= 2; r1 = rd8(r2 + 0);
L_8031264: cyc -= 2; r4 = 0x80u; NZ(r4);
L_8031266: cyc -= 2; ADDS(r0, r4, 0x0u);
L_8031268: cyc -= 2; r0 &= r1; NZ(r0);
L_803126A: cyc -= 2; CMP(r0, 0x0u);
L_803126C: cyc -= 2; if (!fz) { pc = 0x803129Cu; goto out; }
L_803126E: cyc -= 2; ADDS(r0, r6, 0x0u);
L_8031270: cyc -= 2; r14 = 0x80AE274u;
L_8031272: cyc -= 2; { u32 t = r14 + 628; r14 = 0x8031275u; pc = t & ~1u; goto out; }
L_8031274: cyc -= 2; CMP(r0, 0x0u);
L_8031276: cyc -= 2; if (!fz) { pc = 0x803129Cu; goto out; }
L_8031278: cyc -= 2; ADDS(r2, r6, 0x0u);
L_803127A: cyc -= 2; ADDS(r2, r2, 0x78u);
L_803127C: cyc -= 2; r1 = rd8(r2 + 0);
L_803127E: cyc -= 2; ADDS(r0, r4, 0x0u);
L_8031280: cyc -= 2; r0 &= r1; NZ(r0);
L_8031282: cyc -= 2; CMP(r0, 0x0u);
L_8031284: cyc -= 2; if (fz) { pc = 0x8031290u; goto out; }
L_8031286: cyc -= 2; r0 = 0x82u; NZ(r0);
L_8031288: cyc -= 2; w8(r2 + 0, r0);
L_803128A: cyc -= 2; { pc = 0x803129Cu; goto out; }
    pc = 0x803128Cu; goto out;
bad:
    cpu_fatal("entrada desconocida", pc);
out:
    SAVE(); G.pc = pc; G.cyc = cyc;
}

void rec_1458(void)
{
    REGS();
    switch (pc) {
    case 0x8031290u: goto L_8031290;
    case 0x8031292u: goto L_8031292;
    case 0x8031294u: goto L_8031294;
    case 0x8031296u: goto L_8031296;
    case 0x8031298u: goto L_8031298;
    case 0x803129Au: goto L_803129A;
    case 0x803129Cu: goto L_803129C;
    default: goto bad;
    }
L_8031290: cyc -= 2; r0 = 0x1u; NZ(r0);
L_8031292: cyc -= 2; w8(r2 + 0, r0);
L_8031294: cyc -= 2; goto L_803129C;
L_8031296: cyc -= 2; ADDS(r0, r6, 0x0u);
L_8031298: cyc -= 2; r14 = 0x80AE29Cu;
L_803129A: cyc -= 2; { u32 t = r14 + 588; r14 = 0x803129Du; pc = t & ~1u; goto out; }
L_803129C: cyc -= 2; { u32 ea = r13 & ~3u; r4 = rd32(ea); ea += 4; r5 = rd32(ea); ea += 4; r6 = rd32(ea); ea += 4; pc = rd32(ea) & ~1u; ea += 4; r13 = ea; goto out; }
    pc = 0x803129Eu; goto out;
bad:
    cpu_fatal("entrada desconocida", pc);
out:
    SAVE(); G.pc = pc; G.cyc = cyc;
}

void rec_1459(void)
{
    REGS();
    switch (pc) {
    case 0x80312A0u: goto L_80312A0;
    case 0x80312A2u: goto L_80312A2;
    case 0x80312A4u: goto L_80312A4;
    case 0x80312A6u: goto L_80312A6;
    case 0x80312A8u: goto L_80312A8;
    case 0x80312AAu: goto L_80312AA;
    case 0x80312ACu: goto L_80312AC;
    case 0x80312AEu: goto L_80312AE;
    case 0x80312B0u: goto L_80312B0;
    case 0x80312B2u: goto L_80312B2;
    case 0x80312B4u: goto L_80312B4;
    case 0x80312B6u: goto L_80312B6;
    case 0x80312B8u: goto L_80312B8;
    case 0x80312BAu: goto L_80312BA;
    case 0x80312BCu: goto L_80312BC;
    default: goto bad;
    }
L_80312A0: cyc -= 2; { r13 -= 4; u32 ea = r13 & ~3u; w32(ea, r14); ea += 4; }
L_80312A2: cyc -= 2; r1 = 0x2u; NZ(r1);
L_80312A4: cyc -= 2; w8(r0 + 12, r1);
L_80312A6: cyc -= 2; r2 = rd8(r0 + 16);
L_80312A8: cyc -= 2; r1 = 0x7Fu; NZ(r1);
L_80312AA: cyc -= 2; r1 &= r2; NZ(r1);
L_80312AC: cyc -= 2; w8(r0 + 16, r1);
L_80312AE: cyc -= 2; r1 = 0x1Eu; NZ(r1);
L_80312B0: cyc -= 2; w8(r0 + 14, r1);
L_80312B2: cyc -= 2; r1 = 0x80FC84Cu;
L_80312B4: cyc -= 2; w32(r0 + 72, r1);
L_80312B6: cyc -= 2; r1 = 0xAu; NZ(r1);
L_80312B8: cyc -= 2; r14 = 0x80042BCu;
L_80312BA: cyc -= 2; { u32 t = r14 + 60; r14 = 0x80312BDu; pc = t & ~1u; goto out; }
L_80312BC: cyc -= 2; { u32 ea = r13 & ~3u; pc = rd32(ea) & ~1u; ea += 4; r13 = ea; goto out; }
    pc = 0x80312BEu; goto out;
bad:
    cpu_fatal("entrada desconocida", pc);
out:
    SAVE(); G.pc = pc; G.cyc = cyc;
}

void rec_1460(void)
{
    REGS();
    switch (pc) {
    case 0x80312C4u: goto L_80312C4;
    case 0x80312C6u: goto L_80312C6;
    case 0x80312C8u: goto L_80312C8;
    case 0x80312CAu: goto L_80312CA;
    case 0x80312CCu: goto L_80312CC;
    case 0x80312CEu: goto L_80312CE;
    case 0x80312D0u: goto L_80312D0;
    case 0x80312D2u: goto L_80312D2;
    case 0x80312D4u: goto L_80312D4;
    case 0x80312D6u: goto L_80312D6;
    case 0x80312D8u: goto L_80312D8;
    case 0x80312DAu: goto L_80312DA;
    case 0x80312DCu: goto L_80312DC;
    case 0x80312DEu: goto L_80312DE;
    case 0x80312E0u: goto L_80312E0;
    case 0x80312E2u: goto L_80312E2;
    case 0x80312E4u: goto L_80312E4;
    case 0x80312E6u: goto L_80312E6;
    case 0x80312E8u: goto L_80312E8;
    case 0x80312EAu: goto L_80312EA;
    case 0x80312ECu: goto L_80312EC;
    default: goto bad;
    }
L_80312C4: cyc -= 2; { r13 -= 4; u32 ea = r13 & ~3u; w32(ea, r14); ea += 4; }
L_80312C6: cyc -= 2; ADDS(r1, r0, 0x0u);
L_80312C8: cyc -= 2; r0 = ldr32(r1 + 76);
L_80312CA: cyc -= 2; r14 = 0x80172CEu;
L_80312CC: cyc -= 2; { u32 t = r14 + 2042; r14 = 0x80312CFu; pc = t & ~1u; goto out; }
L_80312CE: cyc -= 2; ADDS(r3, r0, 0x0u);
L_80312D0: cyc -= 2; CMP(r3, 0x0u);
L_80312D2: cyc -= 2; if (fz) goto L_80312EC;
L_80312D4: cyc -= 2; r0 = rd8(r3 + 20);
L_80312D6: cyc -= 2; { u32 v = r0; fc = (v >> 31) & 1; r0 = v << 1; NZ(r0); }
L_80312D8: cyc -= 2; r1 = 0x80CDA30u;
L_80312DA: cyc -= 2; ADDS(r0, r0, r1);
L_80312DC: cyc -= 2; r1 = rd8(r0 + 0);
L_80312DE: cyc -= 2; ADDS(r2, r3, 0x0u);
L_80312E0: cyc -= 2; ADDS(r2, r2, 0x62u);
L_80312E2: cyc -= 2; w8(r2 + 0, r1);
L_80312E4: cyc -= 2; r1 = rd8(r0 + 1);
L_80312E6: cyc -= 2; ADDS(r0, r3, 0x0u);
L_80312E8: cyc -= 2; ADDS(r0, r0, 0x63u);
L_80312EA: cyc -= 2; w8(r0 + 0, r1);
L_80312EC: cyc -= 2; { u32 ea = r13 & ~3u; pc = rd32(ea) & ~1u; ea += 4; r13 = ea; goto out; }
    pc = 0x80312EEu; goto out;
bad:
    cpu_fatal("entrada desconocida", pc);
out:
    SAVE(); G.pc = pc; G.cyc = cyc;
}

void rec_1461(void)
{
    REGS();
    switch (pc) {
    case 0x80312F4u: goto L_80312F4;
    case 0x80312F6u: goto L_80312F6;
    case 0x80312F8u: goto L_80312F8;
    case 0x80312FAu: goto L_80312FA;
    case 0x80312FCu: goto L_80312FC;
    case 0x80312FEu: goto L_80312FE;
    case 0x8031300u: goto L_8031300;
    case 0x8031302u: goto L_8031302;
    case 0x8031304u: goto L_8031304;
    case 0x8031306u: goto L_8031306;
    case 0x8031308u: goto L_8031308;
    case 0x803130Au: goto L_803130A;
    case 0x803130Cu: goto L_803130C;
    default: goto bad;
    }
L_80312F4: cyc -= 2; { r13 -= 8; u32 ea = r13 & ~3u; w32(ea, r4); ea += 4; w32(ea, r14); ea += 4; }
L_80312F6: cyc -= 2; ADDS(r4, r0, 0x0u);
L_80312F8: cyc -= 2; r1 = 0x80CDB74u;
L_80312FA: cyc -= 2; r14 = 0x80002FEu;
L_80312FC: cyc -= 2; { u32 t = r14 + 4072; r14 = 0x80312FFu; pc = t & ~1u; goto out; }
L_80312FE: cyc -= 2; r3 = 0x10u; NZ(r3);
L_8031300: cyc -= 2; SUBS(r3, 0u, r3);
L_8031302: cyc -= 2; ADDS(r0, r4, 0x0u);
L_8031304: cyc -= 2; r1 = 0x0u; NZ(r1);
L_8031306: cyc -= 2; r2 = 0x1u; NZ(r2);
L_8031308: cyc -= 2; r14 = 0x804A30Cu;
L_803130A: cyc -= 2; { u32 t = r14 + 956; r14 = 0x803130Du; pc = t & ~1u; goto out; }
L_803130C: cyc -= 2; { u32 ea = r13 & ~3u; r4 = rd32(ea); ea += 4; pc = rd32(ea) & ~1u; ea += 4; r13 = ea; goto out; }
    pc = 0x803130Eu; goto out;
bad:
    cpu_fatal("entrada desconocida", pc);
out:
    SAVE(); G.pc = pc; G.cyc = cyc;
}

void rec_1462(void)
{
    REGS();
    switch (pc) {
    case 0x8031314u: goto L_8031314;
    case 0x8031316u: goto L_8031316;
    case 0x8031318u: goto L_8031318;
    case 0x803131Au: goto L_803131A;
    case 0x803131Cu: goto L_803131C;
    case 0x803131Eu: goto L_803131E;
    case 0x8031320u: goto L_8031320;
    case 0x8031322u: goto L_8031322;
    case 0x8031324u: goto L_8031324;
    default: goto bad;
    }
L_8031314: cyc -= 2; { r13 -= 4; u32 ea = r13 & ~3u; w32(ea, r14); ea += 4; }
L_8031316: cyc -= 2; r2 = 0x80CDB8Cu;
L_8031318: cyc -= 2; r1 = rd8(r0 + 12);
L_803131A: cyc -= 2; { u32 v = r1; fc = (v >> 30) & 1; r1 = v << 2; NZ(r1); }
L_803131C: cyc -= 2; ADDS(r1, r1, r2);
L_803131E: cyc -= 2; r1 = ldr32(r1 + 0);
L_8031320: cyc -= 2; r14 = 0x8000324u;
L_8031322: cyc -= 2; { u32 t = r14 + 3096; r14 = 0x8031325u; pc = t & ~1u; goto out; }
L_8031324: cyc -= 2; { u32 ea = r13 & ~3u; pc = rd32(ea) & ~1u; ea += 4; r13 = ea; goto out; }
    pc = 0x8031326u; goto out;
bad:
    cpu_fatal("entrada desconocida", pc);
out:
    SAVE(); G.pc = pc; G.cyc = cyc;
}

void rec_1463(void)
{
    REGS();
    switch (pc) {
    case 0x803132Cu: goto L_803132C;
    case 0x803132Eu: goto L_803132E;
    case 0x8031330u: goto L_8031330;
    case 0x8031332u: goto L_8031332;
    case 0x8031334u: goto L_8031334;
    case 0x8031336u: goto L_8031336;
    case 0x8031338u: goto L_8031338;
    case 0x803133Au: goto L_803133A;
    case 0x803133Cu: goto L_803133C;
    case 0x803133Eu: goto L_803133E;
    case 0x8031340u: goto L_8031340;
    case 0x8031342u: goto L_8031342;
    case 0x8031344u: goto L_8031344;
    case 0x8031346u: goto L_8031346;
    case 0x8031348u: goto L_8031348;
    case 0x803134Au: goto L_803134A;
    case 0x803134Cu: goto L_803134C;
    case 0x803134Eu: goto L_803134E;
    case 0x8031350u: goto L_8031350;
    case 0x8031352u: goto L_8031352;
    case 0x8031354u: goto L_8031354;
    case 0x8031356u: goto L_8031356;
    case 0x8031358u: goto L_8031358;
    case 0x803135Au: goto L_803135A;
    case 0x803135Cu: goto L_803135C;
    case 0x803135Eu: goto L_803135E;
    case 0x8031360u: goto L_8031360;
    case 0x8031362u: goto L_8031362;
    default: goto bad;
    }
L_803132C: cyc -= 2; { r13 -= 8; u32 ea = r13 & ~3u; w32(ea, r4); ea += 4; w32(ea, r14); ea += 4; }
L_803132E: cyc -= 2; ADDS(r4, r0, 0x0u);
L_8031330: cyc -= 2; r0 = rd8(r4 + 12);
L_8031332: cyc -= 2; CMP(r0, 0x3u);
L_8031334: cyc -= 2; if (!fz) goto L_8031348;
L_8031336: cyc -= 2; r0 = 0x1Eu; NZ(r0);
L_8031338: cyc -= 2; w8(r4 + 15, r0);
L_803133A: cyc -= 2; ADDS(r1, r4, 0x0u);
L_803133C: cyc -= 2; ADDS(r1, r1, 0x78u);
L_803133E: cyc -= 2; r0 = 0x3Cu; NZ(r0);
L_8031340: cyc -= 2; w8(r1 + 0, r0);
L_8031342: cyc -= 2; ADDS(r0, r4, 0x0u);
L_8031344: cyc -= 2; r14 = 0x8031348u;
L_8031346: cyc -= 2; { u32 t = r14 + 568; r14 = 0x8031349u; pc = t & ~1u; goto out; }
L_8031348: cyc -= 2; ADDS(r0, r4, 0x0u);
L_803134A: cyc -= 2; ADDS(r0, r0, 0x43u);
L_803134C: cyc -= 2; r0 = rd8(r0 + 0);
L_803134E: cyc -= 2; CMP(r0, 0x0u);
L_8031350: cyc -= 2; if (fz) goto L_803135A;
L_8031352: cyc -= 2; ADDS(r0, r4, 0x0u);
L_8031354: cyc -= 2; r1 = 0x1Cu; NZ(r1);
L_8031356: cyc -= 2; r14 = 0x804A35Au;
L_8031358: cyc -= 2; { u32 t = r14 + 958; r14 = 0x803135Bu; pc = t & ~1u; goto out; }
L_803135A: cyc -= 2; r1 = 0x80CDB74u;
L_803135C: cyc -= 2; ADDS(r0, r4, 0x0u);
L_803135E: cyc -= 2; r14 = 0x804A362u;
L_8031360: cyc -= 2; { u32 t = r14 + 1002; r14 = 0x8031363u; pc = t & ~1u; goto out; }
L_8031362: cyc -= 2; { u32 ea = r13 & ~3u; r4 = rd32(ea); ea += 4; pc = rd32(ea) & ~1u; ea += 4; r13 = ea; goto out; }
    pc = 0x8031364u; goto out;
bad:
    cpu_fatal("entrada desconocida", pc);
out:
    SAVE(); G.pc = pc; G.cyc = cyc;
}

void rec_1464(void)
{
    REGS();
    switch (pc) {
    case 0x8031368u: goto L_8031368;
    case 0x803136Au: goto L_803136A;
    case 0x803136Cu: goto L_803136C;
    case 0x803136Eu: goto L_803136E;
    case 0x8031370u: goto L_8031370;
    case 0x8031372u: goto L_8031372;
    case 0x8031374u: goto L_8031374;
    case 0x8031376u: goto L_8031376;
    case 0x8031378u: goto L_8031378;
    case 0x803137Au: goto L_803137A;
    case 0x803137Cu: goto L_803137C;
    case 0x803137Eu: goto L_803137E;
    case 0x8031380u: goto L_8031380;
    case 0x8031382u: goto L_8031382;
    case 0x8031384u: goto L_8031384;
    default: goto bad;
    }
L_8031368: cyc -= 2; { r13 -= 8; u32 ea = r13 & ~3u; w32(ea, r4); ea += 4; w32(ea, r14); ea += 4; }
L_803136A: cyc -= 2; ADDS(r4, r0, 0x0u);
L_803136C: cyc -= 2; r14 = 0x806E370u;
L_803136E: cyc -= 2; { u32 t = r14 + 3056; r14 = 0x8031371u; pc = t & ~1u; goto out; }
L_8031370: cyc -= 2; CMP(r0, 0x0u);
L_8031372: cyc -= 2; if (fz) goto L_8031384;
L_8031374: cyc -= 2; r0 = 0x80CDB9Cu;
L_8031376: cyc -= 2; r1 = rd8(r4 + 13);
L_8031378: cyc -= 2; { u32 v = r1; fc = (v >> 30) & 1; r1 = v << 2; NZ(r1); }
L_803137A: cyc -= 2; ADDS(r1, r1, r0);
L_803137C: cyc -= 2; r1 = ldr32(r1 + 0);
L_803137E: cyc -= 2; ADDS(r0, r4, 0x0u);
L_8031380: cyc -= 2; r14 = 0x8000384u;
L_8031382: cyc -= 2; { u32 t = r14 + 3000; r14 = 0x8031385u; pc = t & ~1u; goto out; }
L_8031384: cyc -= 2; { u32 ea = r13 & ~3u; r4 = rd32(ea); ea += 4; pc = rd32(ea) & ~1u; ea += 4; r13 = ea; goto out; }
    pc = 0x8031386u; goto out;
bad:
    cpu_fatal("entrada desconocida", pc);
out:
    SAVE(); G.pc = pc; G.cyc = cyc;
}

void rec_1465(void)
{
    REGS();
    switch (pc) {
    case 0x803138Cu: goto L_803138C;
    case 0x803138Eu: goto L_803138E;
    case 0x8031390u: goto L_8031390;
    case 0x8031392u: goto L_8031392;
    case 0x8031394u: goto L_8031394;
    default: goto bad;
    }
L_803138C: cyc -= 2; r1 = 0x1u; NZ(r1);
L_803138E: cyc -= 2; w8(r0 + 13, r1);
L_8031390: cyc -= 2; r1 = 0x3Cu; NZ(r1);
L_8031392: cyc -= 2; w8(r0 + 29, r1);
L_8031394: cyc -= 2; { pc = r14 & ~1u; goto out; }
    pc = 0x8031396u; goto out;
bad:
    cpu_fatal("entrada desconocida", pc);
out:
    SAVE(); G.pc = pc; G.cyc = cyc;
}

void rec_1466(void)
{
    REGS();
    switch (pc) {
    case 0x8031398u: goto L_8031398;
    case 0x803139Au: goto L_803139A;
    case 0x803139Cu: goto L_803139C;
    case 0x803139Eu: goto L_803139E;
    case 0x80313A0u: goto L_80313A0;
    case 0x80313A2u: goto L_80313A2;
    case 0x80313A4u: goto L_80313A4;
    case 0x80313A6u: goto L_80313A6;
    case 0x80313A8u: goto L_80313A8;
    case 0x80313AAu: goto L_80313AA;
    case 0x80313ACu: goto L_80313AC;
    case 0x80313AEu: goto L_80313AE;
    case 0x80313B0u: goto L_80313B0;
    case 0x80313B2u: goto L_80313B2;
    case 0x80313B4u: goto L_80313B4;
    case 0x80313B6u: goto L_80313B6;
    case 0x80313B8u: goto L_80313B8;
    case 0x80313BAu: goto L_80313BA;
    case 0x80313BCu: goto L_80313BC;
    case 0x80313BEu: goto L_80313BE;
    case 0x80313C0u: goto L_80313C0;
    case 0x80313C2u: goto L_80313C2;
    case 0x80313C4u: goto L_80313C4;
    case 0x80313C6u: goto L_80313C6;
    case 0x80313C8u: goto L_80313C8;
    case 0x80313CAu: goto L_80313CA;
    case 0x80313CCu: goto L_80313CC;
    case 0x80313CEu: goto L_80313CE;
    case 0x80313D0u: goto L_80313D0;
    case 0x80313D2u: goto L_80313D2;
    case 0x80313D4u: goto L_80313D4;
    case 0x80313D6u: goto L_80313D6;
    case 0x80313D8u: goto L_80313D8;
    case 0x80313DAu: goto L_80313DA;
    case 0x80313DCu: goto L_80313DC;
    case 0x80313DEu: goto L_80313DE;
    case 0x80313E0u: goto L_80313E0;
    case 0x80313E2u: goto L_80313E2;
    case 0x80313E4u: goto L_80313E4;
    case 0x80313E6u: goto L_80313E6;
    case 0x80313E8u: goto L_80313E8;
    case 0x80313EAu: goto L_80313EA;
    case 0x80313ECu: goto L_80313EC;
    case 0x80313EEu: goto L_80313EE;
    case 0x80313F0u: goto L_80313F0;
    case 0x80313F2u: goto L_80313F2;
    case 0x80313F4u: goto L_80313F4;
    case 0x80313F6u: goto L_80313F6;
    case 0x80313F8u: goto L_80313F8;
    case 0x80313FAu: goto L_80313FA;
    default: goto bad;
    }
L_8031398: cyc -= 2; { r13 -= 4; u32 ea = r13 & ~3u; w32(ea, r14); ea += 4; }
L_803139A: cyc -= 2; r14 = 0x806E39Eu;
L_803139C: cyc -= 2; { u32 t = r14 + 2954; r14 = 0x803139Fu; pc = t & ~1u; goto out; }
L_803139E: cyc -= 2; { u32 ea = r13 & ~3u; pc = rd32(ea) & ~1u; ea += 4; r13 = ea; goto out; }
L_80313A0: cyc -= 2; { r13 -= 8; u32 ea = r13 & ~3u; w32(ea, r4); ea += 4; w32(ea, r14); ea += 4; }
L_80313A2: cyc -= 2; ADDS(r4, r0, 0x0u);
L_80313A4: cyc -= 2; r14 = 0x806E3A8u;
L_80313A6: cyc -= 2; { u32 t = r14 + 2684; r14 = 0x80313A9u; pc = t & ~1u; goto out; }
L_80313A8: cyc -= 2; CMP(r0, 0x0u);
L_80313AA: cyc -= 2; if (fz) goto L_80313B2;
L_80313AC: cyc -= 2; ADDS(r0, r4, 0x0u);
L_80313AE: cyc -= 2; r14 = 0x804A3B2u;
L_80313B0: cyc -= 2; { u32 t = r14 + 318; r14 = 0x80313B3u; pc = t & ~1u; goto out; }
L_80313B2: cyc -= 2; { u32 ea = r13 & ~3u; r4 = rd32(ea); ea += 4; pc = rd32(ea) & ~1u; ea += 4; r13 = ea; goto out; }
L_80313B4: cyc -= 2; { r13 -= 8; u32 ea = r13 & ~3u; w32(ea, r4); ea += 4; w32(ea, r14); ea += 4; }
L_80313B6: cyc -= 2; ADDS(r4, r0, 0x0u);
L_80313B8: cyc -= 2; r14 = 0x804A3BCu;
L_80313BA: cyc -= 2; { u32 t = r14 + 128; r14 = 0x80313BDu; pc = t & ~1u; goto out; }
L_80313BC: cyc -= 2; r0 = 0x1u; NZ(r0);
L_80313BE: cyc -= 2; SUBS(r0, 0u, r0);
L_80313C0: cyc -= 2; ADDS(r3, r0, 0x0u);
L_80313C2: cyc -= 2; r0 = 0xFFu; NZ(r0);
L_80313C4: cyc -= 2; w8(r4 + 20, r0);
L_80313C6: cyc -= 2; r2 = 0x1u; NZ(r2);
L_80313C8: cyc -= 2; w8(r4 + 28, r2);
L_80313CA: cyc -= 2; r0 = ldr16(r4 + 36);
L_80313CC: cyc -= 2; ADDS(r1, r4, 0x0u);
L_80313CE: cyc -= 2; ADDS(r1, r1, 0x7Au);
L_80313D0: cyc -= 2; w16(r1 + 0, r0);
L_80313D2: cyc -= 2; r0 = rd8(r4 + 10);
L_80313D4: cyc -= 2; CMP(r0, 0x0u);
L_80313D6: cyc -= 2; if (!fz) goto L_80313E0;
L_80313D8: cyc -= 2; ADDS(r0, r4, 0x0u);
L_80313DA: cyc -= 2; r14 = 0x80313DEu;
L_80313DC: cyc -= 2; { u32 t = r14 + 418; r14 = 0x80313DFu; pc = t & ~1u; goto out; }
L_80313DE: cyc -= 2; goto L_80313FA;
L_80313E0: cyc -= 2; w8(r4 + 12, r2);
L_80313E2: cyc -= 2; r0 = 0x0u; NZ(r0);
L_80313E4: cyc -= 2; w8(r4 + 13, r0);
L_80313E6: cyc -= 2; r1 = rd8(r4 + 24);
L_80313E8: cyc -= 2; r0 = 0x4u; NZ(r0);
L_80313EA: cyc -= 2; SUBS(r0, 0u, r0);
L_80313EC: cyc -= 2; r0 &= r1; NZ(r0);
L_80313EE: cyc -= 2; w8(r4 + 24, r0);
L_80313F0: cyc -= 2; r0 = 0xFF80u;
L_80313F2: cyc -= 2; w16(r4 + 54, r0);
L_80313F4: cyc -= 2; r0 = rd8(r4 + 30);
L_80313F6: cyc -= 2; r0 |= r3; NZ(r0);
L_80313F8: cyc -= 2; w8(r4 + 30, r0);
L_80313FA: cyc -= 2; { u32 ea = r13 & ~3u; r4 = rd32(ea); ea += 4; pc = rd32(ea) & ~1u; ea += 4; r13 = ea; goto out; }
    pc = 0x80313FCu; goto out;
bad:
    cpu_fatal("entrada desconocida", pc);
out:
    SAVE(); G.pc = pc; G.cyc = cyc;
}

void rec_1467(void)
{
    REGS();
    switch (pc) {
    case 0x8031400u: goto L_8031400;
    case 0x8031402u: goto L_8031402;
    case 0x8031404u: goto L_8031404;
    case 0x8031406u: goto L_8031406;
    case 0x8031408u: goto L_8031408;
    case 0x803140Au: goto L_803140A;
    case 0x803140Cu: goto L_803140C;
    case 0x803140Eu: goto L_803140E;
    case 0x8031410u: goto L_8031410;
    case 0x8031412u: goto L_8031412;
    case 0x8031414u: goto L_8031414;
    case 0x8031416u: goto L_8031416;
    case 0x8031418u: goto L_8031418;
    case 0x803141Au: goto L_803141A;
    case 0x803141Cu: goto L_803141C;
    case 0x803141Eu: goto L_803141E;
    case 0x8031420u: goto L_8031420;
    case 0x8031422u: goto L_8031422;
    case 0x8031424u: goto L_8031424;
    case 0x8031426u: goto L_8031426;
    case 0x8031428u: goto L_8031428;
    case 0x803142Au: goto L_803142A;
    case 0x803142Cu: goto L_803142C;
    case 0x803142Eu: goto L_803142E;
    case 0x8031430u: goto L_8031430;
    case 0x8031432u: goto L_8031432;
    case 0x8031434u: goto L_8031434;
    case 0x8031436u: goto L_8031436;
    case 0x8031438u: goto L_8031438;
    case 0x803143Au: goto L_803143A;
    case 0x803143Cu: goto L_803143C;
    case 0x803143Eu: goto L_803143E;
    case 0x8031440u: goto L_8031440;
    case 0x8031442u: goto L_8031442;
    case 0x8031444u: goto L_8031444;
    case 0x8031446u: goto L_8031446;
    default: goto bad;
    }
L_8031400: cyc -= 2; { r13 -= 8; u32 ea = r13 & ~3u; w32(ea, r4); ea += 4; w32(ea, r14); ea += 4; }
L_8031402: cyc -= 2; ADDS(r4, r0, 0x0u);
L_8031404: cyc -= 2; r0 = rd8(r4 + 13);
L_8031406: cyc -= 2; CMP(r0, 0x0u);
L_8031408: cyc -= 2; if (!fz) { pc = 0x803144Cu; goto out; }
L_803140A: cyc -= 2; r0 = rd8(r4 + 14);
L_803140C: cyc -= 2; CMP(r0, 0x0u);
L_803140E: cyc -= 2; if (fz) goto L_8031416;
L_8031410: cyc -= 2; SUBS(r0, r0, 0x1u);
L_8031412: cyc -= 2; w8(r4 + 14, r0);
L_8031414: cyc -= 2; { pc = 0x803147Au; goto out; }
L_8031416: cyc -= 2; ADDS(r0, r4, 0x0u);
L_8031418: cyc -= 2; r14 = 0x803141Cu;
L_803141A: cyc -= 2; { u32 t = r14 + 356; r14 = 0x803141Du; pc = t & ~1u; goto out; }
L_803141C: cyc -= 2; r0 = 0x1u; NZ(r0);
L_803141E: cyc -= 2; w8(r4 + 12, r0);
L_8031420: cyc -= 2; w8(r4 + 13, r0);
L_8031422: cyc -= 2; r0 = rd8(r4 + 24);
L_8031424: cyc -= 2; r1 = 0x3u; NZ(r1);
L_8031426: cyc -= 2; r0 |= r1; NZ(r0);
L_8031428: cyc -= 2; w8(r4 + 24, r0);
L_803142A: cyc -= 2; r2 = rd8(r4 + 25);
L_803142C: cyc -= 2; r1 = 0x3Fu; NZ(r1);
L_803142E: cyc -= 2; ADDS(r0, r1, 0x0u);
L_8031430: cyc -= 2; r0 &= r2; NZ(r0);
L_8031432: cyc -= 2; r2 = 0x40u; NZ(r2);
L_8031434: cyc -= 2; r0 |= r2; NZ(r0);
L_8031436: cyc -= 2; w8(r4 + 25, r0);
L_8031438: cyc -= 2; r0 = rd8(r4 + 27);
L_803143A: cyc -= 2; r1 &= r0; NZ(r1);
L_803143C: cyc -= 2; r1 |= r2; NZ(r1);
L_803143E: cyc -= 2; w8(r4 + 27, r1);
L_8031440: cyc -= 2; r0 = 0x12Du;
L_8031442: cyc -= 2; r14 = 0x80A2446u;
L_8031444: cyc -= 2; { u32 t = r14 + 1594; r14 = 0x8031447u; pc = t & ~1u; goto out; }
L_8031446: cyc -= 2; { pc = 0x803147Au; goto out; }
    pc = 0x8031448u; goto out;
bad:
    cpu_fatal("entrada desconocida", pc);
out:
    SAVE(); G.pc = pc; G.cyc = cyc;
}

void rec_1468(void)
{
    REGS();
    switch (pc) {
    case 0x803144Cu: goto L_803144C;
    case 0x803144Eu: goto L_803144E;
    case 0x8031450u: goto L_8031450;
    case 0x8031452u: goto L_8031452;
    case 0x8031454u: goto L_8031454;
    case 0x8031456u: goto L_8031456;
    case 0x8031458u: goto L_8031458;
    case 0x803145Au: goto L_803145A;
    case 0x803145Cu: goto L_803145C;
    case 0x803145Eu: goto L_803145E;
    case 0x8031460u: goto L_8031460;
    case 0x8031462u: goto L_8031462;
    case 0x8031464u: goto L_8031464;
    case 0x8031466u: goto L_8031466;
    case 0x8031468u: goto L_8031468;
    case 0x803146Au: goto L_803146A;
    case 0x803146Cu: goto L_803146C;
    case 0x803146Eu: goto L_803146E;
    case 0x8031470u: goto L_8031470;
    case 0x8031472u: goto L_8031472;
    case 0x8031474u: goto L_8031474;
    case 0x8031476u: goto L_8031476;
    case 0x8031478u: goto L_8031478;
    case 0x803147Au: goto L_803147A;
    default: goto bad;
    }
L_803144C: cyc -= 2; r1 = 0xC0u; NZ(r1);
L_803144E: cyc -= 2; { u32 v = r1; fc = (v >> 27) & 1; r1 = v << 5; NZ(r1); }
L_8031450: cyc -= 2; ADDS(r0, r4, 0x0u);
L_8031452: cyc -= 2; r14 = 0x8003456u;
L_8031454: cyc -= 2; { u32 t = r14 + 3078; r14 = 0x8031457u; pc = t & ~1u; goto out; }
L_8031456: cyc -= 2; CMP(r0, 0x0u);
L_8031458: cyc -= 2; if (!fz) goto L_803147A;
L_803145A: cyc -= 2; r0 = 0x2u; NZ(r0);
L_803145C: cyc -= 2; w8(r4 + 12, r0);
L_803145E: cyc -= 2; r0 = 0xFu; NZ(r0);
L_8031460: cyc -= 2; w8(r4 + 15, r0);
L_8031462: cyc -= 2; r1 = rd8(r4 + 24);
L_8031464: cyc -= 2; SUBS(r0, r0, 0x13u);
L_8031466: cyc -= 2; r0 &= r1; NZ(r0);
L_8031468: cyc -= 2; r1 = 0x1u; NZ(r1);
L_803146A: cyc -= 2; r0 |= r1; NZ(r0);
L_803146C: cyc -= 2; w8(r4 + 24, r0);
L_803146E: cyc -= 2; ADDS(r0, r4, 0x0u);
L_8031470: cyc -= 2; r14 = 0x8016474u;
L_8031472: cyc -= 2; { u32 t = r14 + 1492; r14 = 0x8031475u; pc = t & ~1u; goto out; }
L_8031474: cyc -= 2; r0 = 0x84u; NZ(r0);
L_8031476: cyc -= 2; r14 = 0x800447Au;
L_8031478: cyc -= 2; { u32 t = r14 + 166; r14 = 0x803147Bu; pc = t & ~1u; goto out; }
L_803147A: cyc -= 2; { u32 ea = r13 & ~3u; r4 = rd32(ea); ea += 4; pc = rd32(ea) & ~1u; ea += 4; r13 = ea; goto out; }
    pc = 0x803147Cu; goto out;
bad:
    cpu_fatal("entrada desconocida", pc);
out:
    SAVE(); G.pc = pc; G.cyc = cyc;
}

void rec_1469(void)
{
    REGS();
    switch (pc) {
    case 0x803147Cu: goto L_803147C;
    case 0x803147Eu: goto L_803147E;
    case 0x8031480u: goto L_8031480;
    case 0x8031482u: goto L_8031482;
    case 0x8031484u: goto L_8031484;
    case 0x8031486u: goto L_8031486;
    case 0x8031488u: goto L_8031488;
    case 0x803148Au: goto L_803148A;
    case 0x803148Cu: goto L_803148C;
    case 0x803148Eu: goto L_803148E;
    case 0x8031490u: goto L_8031490;
    case 0x8031492u: goto L_8031492;
    case 0x8031494u: goto L_8031494;
    case 0x8031496u: goto L_8031496;
    case 0x8031498u: goto L_8031498;
    case 0x803149Au: goto L_803149A;
    case 0x803149Cu: goto L_803149C;
    case 0x803149Eu: goto L_803149E;
    case 0x80314A0u: goto L_80314A0;
    case 0x80314A2u: goto L_80314A2;
    case 0x80314A4u: goto L_80314A4;
    case 0x80314A6u: goto L_80314A6;
    case 0x80314A8u: goto L_80314A8;
    case 0x80314AAu: goto L_80314AA;
    case 0x80314ACu: goto L_80314AC;
    case 0x80314AEu: goto L_80314AE;
    case 0x80314B0u: goto L_80314B0;
    case 0x80314B2u: goto L_80314B2;
    case 0x80314B4u: goto L_80314B4;
    case 0x80314B6u: goto L_80314B6;
    case 0x80314B8u: goto L_80314B8;
    case 0x80314BAu: goto L_80314BA;
    case 0x80314BCu: goto L_80314BC;
    case 0x80314BEu: goto L_80314BE;
    case 0x80314C0u: goto L_80314C0;
    case 0x80314C2u: goto L_80314C2;
    case 0x80314C4u: goto L_80314C4;
    case 0x80314C6u: goto L_80314C6;
    case 0x80314C8u: goto L_80314C8;
    case 0x80314CAu: goto L_80314CA;
    case 0x80314CCu: goto L_80314CC;
    case 0x80314CEu: goto L_80314CE;
    case 0x80314D0u: goto L_80314D0;
    case 0x80314D2u: goto L_80314D2;
    case 0x80314D4u: goto L_80314D4;
    case 0x80314D6u: goto L_80314D6;
    case 0x80314D8u: goto L_80314D8;
    case 0x80314DAu: goto L_80314DA;
    case 0x80314DCu: goto L_80314DC;
    case 0x80314DEu: goto L_80314DE;
    case 0x80314E0u: goto L_80314E0;
    case 0x80314E2u: goto L_80314E2;
    case 0x80314E4u: goto L_80314E4;
    case 0x80314E6u: goto L_80314E6;
    case 0x80314E8u: goto L_80314E8;
    case 0x80314EAu: goto L_80314EA;
    case 0x80314ECu: goto L_80314EC;
    case 0x80314EEu: goto L_80314EE;
    case 0x80314F0u: goto L_80314F0;
    case 0x80314F2u: goto L_80314F2;
    default: goto bad;
    }
L_803147C: cyc -= 2; { r13 -= 12; u32 ea = r13 & ~3u; w32(ea, r4); ea += 4; w32(ea, r5); ea += 4; w32(ea, r14); ea += 4; }
L_803147E: cyc -= 2; ADDS(r4, r0, 0x0u);
L_8031480: cyc -= 2; r14 = 0x8003484u;
L_8031482: cyc -= 2; { u32 t = r14 + 3720; r14 = 0x8031485u; pc = t & ~1u; goto out; }
L_8031484: cyc -= 2; r0 = rd8(r4 + 15);
L_8031486: cyc -= 2; CMP(r0, 0x0u);
L_8031488: cyc -= 2; if (fz) goto L_8031490;
L_803148A: cyc -= 2; SUBS(r0, r0, 0x1u);
L_803148C: cyc -= 2; w8(r4 + 15, r0);
L_803148E: cyc -= 2; { pc = 0x803153Au; goto out; }
L_8031490: cyc -= 2; ADDS(r5, r4, 0x0u);
L_8031492: cyc -= 2; ADDS(r5, r5, 0x78u);
L_8031494: cyc -= 2; r0 = rd8(r5 + 0);
L_8031496: cyc -= 2; CMP(r0, 0x0u);
L_8031498: cyc -= 2; if (fz) goto L_803149E;
L_803149A: cyc -= 2; SUBS(r0, r0, 0x1u);
L_803149C: cyc -= 2; w8(r5 + 0, r0);
L_803149E: cyc -= 2; ADDS(r0, r4, 0x0u);
L_80314A0: cyc -= 2; r14 = 0x80494A4u;
L_80314A2: cyc -= 2; { u32 t = r14 + 2072; r14 = 0x80314A5u; pc = t & ~1u; goto out; }
L_80314A4: cyc -= 2; CMP(r0, 0x0u);
L_80314A6: cyc -= 2; if (fz) { pc = 0x80314F8u; goto out; }
L_80314A8: cyc -= 2; r0 = rd8(r5 + 0);
L_80314AA: cyc -= 2; CMP(r0, 0x0u);
L_80314AC: cyc -= 2; if (!fz) { pc = 0x8031522u; goto out; }
L_80314AE: cyc -= 2; ADDS(r0, r4, 0x0u);
L_80314B0: cyc -= 2; r1 = 0x1u; NZ(r1);
L_80314B2: cyc -= 2; r14 = 0x80494B6u;
L_80314B4: cyc -= 2; { u32 t = r14 + 2114; r14 = 0x80314B7u; pc = t & ~1u; goto out; }
L_80314B6: cyc -= 2; CMP(r0, 0x0u);
L_80314B8: cyc -= 2; if (fz) { pc = 0x8031522u; goto out; }
L_80314BA: cyc -= 2; r0 = 0x20000B0u;
L_80314BC: cyc -= 2; r1 = ldr32(r0 + 0);
L_80314BE: cyc -= 2; ADDS(r0, r4, 0x0u);
L_80314C0: cyc -= 2; r2 = 0xCu; NZ(r2);
L_80314C2: cyc -= 2; r14 = 0x80494C6u;
L_80314C4: cyc -= 2; { u32 t = r14 + 2202; r14 = 0x80314C7u; pc = t & ~1u; goto out; }
L_80314C6: cyc -= 2; ADDS(r1, r0, 0x0u);
L_80314C8: cyc -= 2; CMP(r1, 0xFFu);
L_80314CA: cyc -= 2; if (fz) { pc = 0x8031522u; goto out; }
L_80314CC: cyc -= 2; r0 = 0x3u; NZ(r0);
L_80314CE: cyc -= 2; w8(r4 + 12, r0);
L_80314D0: cyc -= 2; r0 = 0x1Eu; NZ(r0);
L_80314D2: cyc -= 2; w8(r4 + 14, r0);
L_80314D4: cyc -= 2; r0 = 0xD0u; NZ(r0);
L_80314D6: cyc -= 2; { u32 v = r0; fc = (v >> 31) & 1; r0 = v << 1; NZ(r0); }
L_80314D8: cyc -= 2; w16(r4 + 36, r0);
L_80314DA: cyc -= 2; ADDS(r2, r4, 0x0u);
L_80314DC: cyc -= 2; ADDS(r2, r2, 0x7Au);
L_80314DE: cyc -= 2; w16(r2 + 0, r0);
L_80314E0: cyc -= 2; w8(r4 + 21, r1);
L_80314E2: cyc -= 2; { u32 v = r1; fc = (v >> 8) & 1; r0 = v << 24; NZ(r0); }
L_80314E4: cyc -= 2; { u32 v = r0; fc = (v >> 26) & 1; r0 = v >> 27; NZ(r0); }
L_80314E6: cyc -= 2; w8(r4 + 20, r0);
L_80314E8: cyc -= 2; r1 = rd8(r4 + 20);
L_80314EA: cyc -= 2; ADDS(r1, r1, 0x4u);
L_80314EC: cyc -= 2; ADDS(r0, r4, 0x0u);
L_80314EE: cyc -= 2; r14 = 0x80034F2u;
L_80314F0: cyc -= 2; { u32 t = r14 + 3590; r14 = 0x80314F3u; pc = t & ~1u; goto out; }
L_80314F2: cyc -= 2; { pc = 0x803153Au; goto out; }
    pc = 0x80314F4u; goto out;
bad:
    cpu_fatal("entrada desconocida", pc);
out:
    SAVE(); G.pc = pc; G.cyc = cyc;
}

void rec_1470(void)
{
    REGS();
    switch (pc) {
    case 0x80314F8u: goto L_80314F8;
    case 0x80314FAu: goto L_80314FA;
    case 0x80314FCu: goto L_80314FC;
    case 0x80314FEu: goto L_80314FE;
    case 0x8031500u: goto L_8031500;
    case 0x8031502u: goto L_8031502;
    case 0x8031504u: goto L_8031504;
    case 0x8031506u: goto L_8031506;
    case 0x8031508u: goto L_8031508;
    case 0x803150Au: goto L_803150A;
    case 0x803150Cu: goto L_803150C;
    case 0x803150Eu: goto L_803150E;
    case 0x8031510u: goto L_8031510;
    case 0x8031512u: goto L_8031512;
    case 0x8031514u: goto L_8031514;
    case 0x8031516u: goto L_8031516;
    case 0x8031518u: goto L_8031518;
    case 0x803151Au: goto L_803151A;
    case 0x803151Cu: goto L_803151C;
    case 0x803151Eu: goto L_803151E;
    case 0x8031520u: goto L_8031520;
    case 0x8031522u: goto L_8031522;
    case 0x8031524u: goto L_8031524;
    case 0x8031526u: goto L_8031526;
    case 0x8031528u: goto L_8031528;
    case 0x803152Au: goto L_803152A;
    case 0x803152Cu: goto L_803152C;
    case 0x803152Eu: goto L_803152E;
    case 0x8031530u: goto L_8031530;
    case 0x8031532u: goto L_8031532;
    case 0x8031534u: goto L_8031534;
    case 0x8031536u: goto L_8031536;
    case 0x8031538u: goto L_8031538;
    case 0x803153Au: goto L_803153A;
    default: goto bad;
    }
L_80314F8: cyc -= 2; r14 = 0x80004FCu;
L_80314FA: cyc -= 2; { u32 t = r14 + 2460; r14 = 0x80314FDu; pc = t & ~1u; goto out; }
L_80314FC: cyc -= 2; r1 = 0x1u; NZ(r1);
L_80314FE: cyc -= 2; r1 &= r0; NZ(r1);
L_8031500: cyc -= 2; CMP(r1, 0x0u);
L_8031502: cyc -= 2; if (fz) goto L_8031522;
L_8031504: cyc -= 2; ADDS(r0, r4, 0x0u);
L_8031506: cyc -= 2; r14 = 0x804950Au;
L_8031508: cyc -= 2; { u32 t = r14 + 1782; r14 = 0x803150Bu; pc = t & ~1u; goto out; }
L_803150A: cyc -= 2; ADDS(r0, r0, 0x4u);
L_803150C: cyc -= 2; r1 = 0x18u; NZ(r1);
L_803150E: cyc -= 2; r0 &= r1; NZ(r0);
L_8031510: cyc -= 2; w8(r4 + 21, r0);
L_8031512: cyc -= 2; { u32 v = r0; fc = (v >> 2) & 1; r1 = v >> 3; NZ(r1); }
L_8031514: cyc -= 2; r0 = rd8(r4 + 20);
L_8031516: cyc -= 2; CMP(r1, r0);
L_8031518: cyc -= 2; if (fz) goto L_8031522;
L_803151A: cyc -= 2; w8(r4 + 20, r1);
L_803151C: cyc -= 2; ADDS(r0, r4, 0x0u);
L_803151E: cyc -= 2; r14 = 0x8003522u;
L_8031520: cyc -= 2; { u32 t = r14 + 3542; r14 = 0x8031523u; pc = t & ~1u; goto out; }
L_8031522: cyc -= 2; r0 = rd8(r4 + 14);
L_8031524: cyc -= 2; SUBS(r0, r0, 0x1u);
L_8031526: cyc -= 2; w8(r4 + 14, r0);
L_8031528: cyc -= 2; { u32 v = r0; fc = (v >> 8) & 1; r0 = v << 24; NZ(r0); }
L_803152A: cyc -= 2; CMP(r0, 0x0u);
L_803152C: cyc -= 2; if (!fz) goto L_8031534;
L_803152E: cyc -= 2; ADDS(r0, r4, 0x0u);
L_8031530: cyc -= 2; r14 = 0x8031534u;
L_8031532: cyc -= 2; { u32 t = r14 + 76; r14 = 0x8031535u; pc = t & ~1u; goto out; }
L_8031534: cyc -= 2; ADDS(r0, r4, 0x0u);
L_8031536: cyc -= 2; r14 = 0x803153Au;
L_8031538: cyc -= 2; { u32 t = r14 + 130; r14 = 0x803153Bu; pc = t & ~1u; goto out; }
L_803153A: cyc -= 2; { u32 ea = r13 & ~3u; r4 = rd32(ea); ea += 4; r5 = rd32(ea); ea += 4; pc = rd32(ea) & ~1u; ea += 4; r13 = ea; goto out; }
    pc = 0x803153Cu; goto out;
bad:
    cpu_fatal("entrada desconocida", pc);
out:
    SAVE(); G.pc = pc; G.cyc = cyc;
}

void rec_1471(void)
{
    REGS();
    switch (pc) {
    case 0x803153Cu: goto L_803153C;
    case 0x803153Eu: goto L_803153E;
    case 0x8031540u: goto L_8031540;
    case 0x8031542u: goto L_8031542;
    case 0x8031544u: goto L_8031544;
    case 0x8031546u: goto L_8031546;
    case 0x8031548u: goto L_8031548;
    case 0x803154Au: goto L_803154A;
    case 0x803154Cu: goto L_803154C;
    case 0x803154Eu: goto L_803154E;
    case 0x8031550u: goto L_8031550;
    case 0x8031552u: goto L_8031552;
    case 0x8031554u: goto L_8031554;
    case 0x8031556u: goto L_8031556;
    case 0x8031558u: goto L_8031558;
    case 0x803155Au: goto L_803155A;
    case 0x803155Cu: goto L_803155C;
    case 0x803155Eu: goto L_803155E;
    case 0x8031560u: goto L_8031560;
    case 0x8031562u: goto L_8031562;
    case 0x8031564u: goto L_8031564;
    case 0x8031566u: goto L_8031566;
    case 0x8031568u: goto L_8031568;
    case 0x803156Au: goto L_803156A;
    case 0x803156Cu: goto L_803156C;
    case 0x803156Eu: goto L_803156E;
    case 0x8031570u: goto L_8031570;
    case 0x8031572u: goto L_8031572;
    case 0x8031574u: goto L_8031574;
    case 0x8031576u: goto L_8031576;
    case 0x8031578u: goto L_8031578;
    case 0x803157Au: goto L_803157A;
    case 0x803157Cu: goto L_803157C;
    default: goto bad;
    }
L_803153C: cyc -= 2; { r13 -= 8; u32 ea = r13 & ~3u; w32(ea, r4); ea += 4; w32(ea, r14); ea += 4; }
L_803153E: cyc -= 2; ADDS(r4, r0, 0x0u);
L_8031540: cyc -= 2; r0 = rd8(r4 + 14);
L_8031542: cyc -= 2; CMP(r0, 0x0u);
L_8031544: cyc -= 2; if (fz) goto L_8031554;
L_8031546: cyc -= 2; SUBS(r0, r0, 0x1u);
L_8031548: cyc -= 2; w8(r4 + 14, r0);
L_803154A: cyc -= 2; ADDS(r0, r4, 0x0u);
L_803154C: cyc -= 2; r1 = 0x2u; NZ(r1);
L_803154E: cyc -= 2; r14 = 0x8003552u;
L_8031550: cyc -= 2; { u32 t = r14 + 3516; r14 = 0x8031553u; pc = t & ~1u; goto out; }
L_8031552: cyc -= 2; goto L_803157C;
L_8031554: cyc -= 2; ADDS(r0, r4, 0x0u);
L_8031556: cyc -= 2; r14 = 0x804955Au;
L_8031558: cyc -= 2; { u32 t = r14 + 1890; r14 = 0x803155Bu; pc = t & ~1u; goto out; }
L_803155A: cyc -= 2; CMP(r0, 0x0u);
L_803155C: cyc -= 2; if (fz) goto L_803156E;
L_803155E: cyc -= 2; ADDS(r0, r4, 0x0u);
L_8031560: cyc -= 2; r14 = 0x8003564u;
L_8031562: cyc -= 2; { u32 t = r14 + 3496; r14 = 0x8031565u; pc = t & ~1u; goto out; }
L_8031564: cyc -= 2; ADDS(r0, r4, 0x0u);
L_8031566: cyc -= 2; r14 = 0x803156Au;
L_8031568: cyc -= 2; { u32 t = r14 + 82; r14 = 0x803156Bu; pc = t & ~1u; goto out; }
L_803156A: cyc -= 2; CMP(r0, 0x0u);
L_803156C: cyc -= 2; if (!fz) goto L_803157C;
L_803156E: cyc -= 2; ADDS(r1, r4, 0x0u);
L_8031570: cyc -= 2; ADDS(r1, r1, 0x78u);
L_8031572: cyc -= 2; r0 = 0x1Eu; NZ(r0);
L_8031574: cyc -= 2; w8(r1 + 0, r0);
L_8031576: cyc -= 2; ADDS(r0, r4, 0x0u);
L_8031578: cyc -= 2; r14 = 0x803157Cu;
L_803157A: cyc -= 2; { u32 t = r14 + 4; r14 = 0x803157Du; pc = t & ~1u; goto out; }
L_803157C: cyc -= 2; { u32 ea = r13 & ~3u; r4 = rd32(ea); ea += 4; pc = rd32(ea) & ~1u; ea += 4; r13 = ea; goto out; }
    pc = 0x803157Eu; goto out;
bad:
    cpu_fatal("entrada desconocida", pc);
out:
    SAVE(); G.pc = pc; G.cyc = cyc;
}

void rec_1472(void)
{
    REGS();
    switch (pc) {
    case 0x8031580u: goto L_8031580;
    case 0x8031582u: goto L_8031582;
    case 0x8031584u: goto L_8031584;
    case 0x8031586u: goto L_8031586;
    case 0x8031588u: goto L_8031588;
    case 0x803158Au: goto L_803158A;
    case 0x803158Cu: goto L_803158C;
    case 0x803158Eu: goto L_803158E;
    case 0x8031590u: goto L_8031590;
    case 0x8031592u: goto L_8031592;
    case 0x8031594u: goto L_8031594;
    case 0x8031596u: goto L_8031596;
    case 0x8031598u: goto L_8031598;
    case 0x803159Au: goto L_803159A;
    case 0x803159Cu: goto L_803159C;
    case 0x803159Eu: goto L_803159E;
    case 0x80315A0u: goto L_80315A0;
    case 0x80315A2u: goto L_80315A2;
    case 0x80315A4u: goto L_80315A4;
    case 0x80315A6u: goto L_80315A6;
    case 0x80315A8u: goto L_80315A8;
    case 0x80315AAu: goto L_80315AA;
    case 0x80315ACu: goto L_80315AC;
    case 0x80315AEu: goto L_80315AE;
    case 0x80315B0u: goto L_80315B0;
    case 0x80315B2u: goto L_80315B2;
    case 0x80315B4u: goto L_80315B4;
    case 0x80315B6u: goto L_80315B6;
    case 0x80315B8u: goto L_80315B8;
    default: goto bad;
    }
L_8031580: cyc -= 2; { r13 -= 8; u32 ea = r13 & ~3u; w32(ea, r4); ea += 4; w32(ea, r14); ea += 4; }
L_8031582: cyc -= 2; ADDS(r4, r0, 0x0u);
L_8031584: cyc -= 2; r0 = 0x2u; NZ(r0);
L_8031586: cyc -= 2; w8(r4 + 12, r0);
L_8031588: cyc -= 2; r14 = 0x800058Cu;
L_803158A: cyc -= 2; { u32 t = r14 + 2316; r14 = 0x803158Du; pc = t & ~1u; goto out; }
L_803158C: cyc -= 2; r1 = 0x30u; NZ(r1);
L_803158E: cyc -= 2; r0 &= r1; NZ(r0);
L_8031590: cyc -= 2; ADDS(r0, r0, 0x3Cu);
L_8031592: cyc -= 2; w8(r4 + 14, r0);
L_8031594: cyc -= 2; r0 = 0x80u; NZ(r0);
L_8031596: cyc -= 2; w16(r4 + 36, r0);
L_8031598: cyc -= 2; ADDS(r1, r4, 0x0u);
L_803159A: cyc -= 2; ADDS(r1, r1, 0x7Au);
L_803159C: cyc -= 2; w16(r1 + 0, r0);
L_803159E: cyc -= 2; r14 = 0x80005A2u;
L_80315A0: cyc -= 2; { u32 t = r14 + 2294; r14 = 0x80315A3u; pc = t & ~1u; goto out; }
L_80315A2: cyc -= 2; r1 = 0x18u; NZ(r1);
L_80315A4: cyc -= 2; r0 &= r1; NZ(r0);
L_80315A6: cyc -= 2; w8(r4 + 21, r0);
L_80315A8: cyc -= 2; { u32 v = r0; fc = (v >> 2) & 1; r1 = v >> 3; NZ(r1); }
L_80315AA: cyc -= 2; r0 = rd8(r4 + 20);
L_80315AC: cyc -= 2; CMP(r1, r0);
L_80315AE: cyc -= 2; if (fz) goto L_80315B8;
L_80315B0: cyc -= 2; w8(r4 + 20, r1);
L_80315B2: cyc -= 2; ADDS(r0, r4, 0x0u);
L_80315B4: cyc -= 2; r14 = 0x80035B8u;
L_80315B6: cyc -= 2; { u32 t = r14 + 3392; r14 = 0x80315B9u; pc = t & ~1u; goto out; }
L_80315B8: cyc -= 2; { u32 ea = r13 & ~3u; r4 = rd32(ea); ea += 4; pc = rd32(ea) & ~1u; ea += 4; r13 = ea; goto out; }
    pc = 0x80315BAu; goto out;
bad:
    cpu_fatal("entrada desconocida", pc);
out:
    SAVE(); G.pc = pc; G.cyc = cyc;
}

void rec_1473(void)
{
    REGS();
    switch (pc) {
    case 0x80315BCu: goto L_80315BC;
    case 0x80315BEu: goto L_80315BE;
    case 0x80315C0u: goto L_80315C0;
    case 0x80315C2u: goto L_80315C2;
    case 0x80315C4u: goto L_80315C4;
    case 0x80315C6u: goto L_80315C6;
    case 0x80315C8u: goto L_80315C8;
    case 0x80315CAu: goto L_80315CA;
    case 0x80315CCu: goto L_80315CC;
    case 0x80315CEu: goto L_80315CE;
    case 0x80315D0u: goto L_80315D0;
    case 0x80315D2u: goto L_80315D2;
    case 0x80315D4u: goto L_80315D4;
    case 0x80315D6u: goto L_80315D6;
    case 0x80315D8u: goto L_80315D8;
    case 0x80315DAu: goto L_80315DA;
    case 0x80315DCu: goto L_80315DC;
    case 0x80315DEu: goto L_80315DE;
    case 0x80315E0u: goto L_80315E0;
    default: goto bad;
    }
L_80315BC: cyc -= 2; { r13 -= 8; u32 ea = r13 & ~3u; w32(ea, r4); ea += 4; w32(ea, r14); ea += 4; }
L_80315BE: cyc -= 2; ADDS(r4, r0, 0x0u);
L_80315C0: cyc -= 2; r14 = 0x7FFF5C4u;
L_80315C2: cyc -= 2; { u32 t = r14 + 3388; r14 = 0x80315C5u; pc = t & ~1u; goto out; }
L_80315C4: cyc -= 2; CMP(r0, 0x13u);
L_80315C6: cyc -= 2; if (!fz) goto L_80315D2;
L_80315C8: cyc -= 2; ADDS(r0, r4, 0x0u);
L_80315CA: cyc -= 2; ADDS(r0, r0, 0x7Au);
L_80315CC: cyc -= 2; r0 = ldr16(r0 + 0);
L_80315CE: cyc -= 2; { u32 v = r0; fc = (v >> 0) & 1; r0 = v >> 1; NZ(r0); }
L_80315D0: cyc -= 2; goto L_80315D8;
L_80315D2: cyc -= 2; ADDS(r0, r4, 0x0u);
L_80315D4: cyc -= 2; ADDS(r0, r0, 0x7Au);
L_80315D6: cyc -= 2; r0 = ldr16(r0 + 0);
L_80315D8: cyc -= 2; w16(r4 + 36, r0);
L_80315DA: cyc -= 2; ADDS(r0, r4, 0x0u);
L_80315DC: cyc -= 2; r14 = 0x80AD5E0u;
L_80315DE: cyc -= 2; { u32 t = r14 + 3848; r14 = 0x80315E1u; pc = t & ~1u; goto out; }
L_80315E0: cyc -= 2; { u32 ea = r13 & ~3u; r4 = rd32(ea); ea += 4; pc = rd32(ea) & ~1u; ea += 4; r13 = ea; goto out; }
    pc = 0x80315E2u; goto out;
bad:
    cpu_fatal("entrada desconocida", pc);
out:
    SAVE(); G.pc = pc; G.cyc = cyc;
}

void rec_1474(void)
{
    REGS();
    switch (pc) {
    case 0x80315E4u: goto L_80315E4;
    case 0x80315E6u: goto L_80315E6;
    case 0x80315E8u: goto L_80315E8;
    case 0x80315EAu: goto L_80315EA;
    case 0x80315ECu: goto L_80315EC;
    case 0x80315EEu: goto L_80315EE;
    case 0x80315F0u: goto L_80315F0;
    case 0x80315F2u: goto L_80315F2;
    case 0x80315F4u: goto L_80315F4;
    case 0x80315F6u: goto L_80315F6;
    case 0x80315F8u: goto L_80315F8;
    case 0x80315FAu: goto L_80315FA;
    default: goto bad;
    }
L_80315E4: cyc -= 2; { r13 -= 12; u32 ea = r13 & ~3u; w32(ea, r4); ea += 4; w32(ea, r5); ea += 4; w32(ea, r14); ea += 4; }
L_80315E6: cyc -= 2; ADDS(r5, r0, 0x0u);
L_80315E8: cyc -= 2; r4 = 0x80CDC5Cu;
L_80315EA: cyc -= 2; r14 = 0x80025EEu;
L_80315EC: cyc -= 2; { u32 t = r14 + 598; r14 = 0x80315EFu; pc = t & ~1u; goto out; }
L_80315EE: cyc -= 2; { u32 v = r0; fc = (v >> 30) & 1; r0 = v << 2; NZ(r0); }
L_80315F0: cyc -= 2; ADDS(r0, r0, r4);
L_80315F2: cyc -= 2; r1 = ldr32(r0 + 0);
L_80315F4: cyc -= 2; ADDS(r0, r5, 0x0u);
L_80315F6: cyc -= 2; r14 = 0x80005FAu;
L_80315F8: cyc -= 2; { u32 t = r14 + 2370; r14 = 0x80315FBu; pc = t & ~1u; goto out; }
L_80315FA: cyc -= 2; { u32 ea = r13 & ~3u; r4 = rd32(ea); ea += 4; r5 = rd32(ea); ea += 4; pc = rd32(ea) & ~1u; ea += 4; r13 = ea; goto out; }
    pc = 0x80315FCu; goto out;
bad:
    cpu_fatal("entrada desconocida", pc);
out:
    SAVE(); G.pc = pc; G.cyc = cyc;
}

void rec_1475(void)
{
    REGS();
    switch (pc) {
    case 0x8031600u: goto L_8031600;
    case 0x8031602u: goto L_8031602;
    case 0x8031604u: goto L_8031604;
    case 0x8031606u: goto L_8031606;
    case 0x8031608u: goto L_8031608;
    case 0x803160Au: goto L_803160A;
    case 0x803160Cu: goto L_803160C;
    case 0x803160Eu: goto L_803160E;
    case 0x8031610u: goto L_8031610;
    default: goto bad;
    }
L_8031600: cyc -= 2; { r13 -= 4; u32 ea = r13 & ~3u; w32(ea, r14); ea += 4; }
L_8031602: cyc -= 2; r2 = 0x80CDC74u;
L_8031604: cyc -= 2; r1 = rd8(r0 + 12);
L_8031606: cyc -= 2; { u32 v = r1; fc = (v >> 30) & 1; r1 = v << 2; NZ(r1); }
L_8031608: cyc -= 2; ADDS(r1, r1, r2);
L_803160A: cyc -= 2; r1 = ldr32(r1 + 0);
L_803160C: cyc -= 2; r14 = 0x8000610u;
L_803160E: cyc -= 2; { u32 t = r14 + 2348; r14 = 0x8031611u; pc = t & ~1u; goto out; }
L_8031610: cyc -= 2; { u32 ea = r13 & ~3u; pc = rd32(ea) & ~1u; ea += 4; r13 = ea; goto out; }
    pc = 0x8031612u; goto out;
bad:
    cpu_fatal("entrada desconocida", pc);
out:
    SAVE(); G.pc = pc; G.cyc = cyc;
}

void rec_1476(void)
{
    REGS();
    switch (pc) {
    case 0x8031618u: goto L_8031618;
    default: goto bad;
    }
L_8031618: cyc -= 2; { pc = r14 & ~1u; goto out; }
    pc = 0x803161Au; goto out;
bad:
    cpu_fatal("entrada desconocida", pc);
out:
    SAVE(); G.pc = pc; G.cyc = cyc;
}

void rec_1477(void)
{
    REGS();
    switch (pc) {
    case 0x803161Cu: goto L_803161C;
    case 0x803161Eu: goto L_803161E;
    case 0x8031620u: goto L_8031620;
    case 0x8031622u: goto L_8031622;
    case 0x8031624u: goto L_8031624;
    case 0x8031626u: goto L_8031626;
    case 0x8031628u: goto L_8031628;
    case 0x803162Au: goto L_803162A;
    case 0x803162Cu: goto L_803162C;
    case 0x803162Eu: goto L_803162E;
    case 0x8031630u: goto L_8031630;
    case 0x8031632u: goto L_8031632;
    case 0x8031634u: goto L_8031634;
    case 0x8031636u: goto L_8031636;
    case 0x8031638u: goto L_8031638;
    case 0x803163Au: goto L_803163A;
    case 0x803163Cu: goto L_803163C;
    case 0x803163Eu: goto L_803163E;
    case 0x8031640u: goto L_8031640;
    case 0x8031642u: goto L_8031642;
    case 0x8031644u: goto L_8031644;
    case 0x8031646u: goto L_8031646;
    case 0x8031648u: goto L_8031648;
    case 0x803164Au: goto L_803164A;
    case 0x803164Cu: goto L_803164C;
    case 0x803164Eu: goto L_803164E;
    case 0x8031650u: goto L_8031650;
    case 0x8031652u: goto L_8031652;
    case 0x8031654u: goto L_8031654;
    default: goto bad;
    }
L_803161C: cyc -= 2; { r13 -= 8; u32 ea = r13 & ~3u; w32(ea, r4); ea += 4; w32(ea, r14); ea += 4; }
L_803161E: cyc -= 2; ADDS(r4, r0, 0x0u);
L_8031620: cyc -= 2; r14 = 0x8003624u;
L_8031622: cyc -= 2; { u32 t = r14 + 3304; r14 = 0x8031625u; pc = t & ~1u; goto out; }
L_8031624: cyc -= 2; ADDS(r0, r4, 0x0u);
L_8031626: cyc -= 2; r14 = 0x806E62Au;
L_8031628: cyc -= 2; { u32 t = r14 + 2358; r14 = 0x803162Bu; pc = t & ~1u; goto out; }
L_803162A: cyc -= 2; CMP(r0, 0x0u);
L_803162C: cyc -= 2; if (!fz) goto L_8031644;
L_803162E: cyc -= 2; r2 = 0x1u; NZ(r2);
L_8031630: cyc -= 2; w8(r4 + 12, r2);
L_8031632: cyc -= 2; w8(r4 + 13, r0);
L_8031634: cyc -= 2; r1 = rd8(r4 + 16);
L_8031636: cyc -= 2; r0 = 0x80u; NZ(r0);
L_8031638: cyc -= 2; r0 |= r1; NZ(r0);
L_803163A: cyc -= 2; w8(r4 + 16, r0);
L_803163C: cyc -= 2; r0 = 0x40u; NZ(r0);
L_803163E: cyc -= 2; w16(r4 + 36, r0);
L_8031640: cyc -= 2; w8(r4 + 15, r2);
L_8031642: cyc -= 2; goto L_8031654;
L_8031644: cyc -= 2; r0 = 0x80CDC80u;
L_8031646: cyc -= 2; r1 = rd8(r4 + 13);
L_8031648: cyc -= 2; { u32 v = r1; fc = (v >> 30) & 1; r1 = v << 2; NZ(r1); }
L_803164A: cyc -= 2; ADDS(r1, r1, r0);
L_803164C: cyc -= 2; r1 = ldr32(r1 + 0);
L_803164E: cyc -= 2; ADDS(r0, r4, 0x0u);
L_8031650: cyc -= 2; r14 = 0x8000654u;
L_8031652: cyc -= 2; { u32 t = r14 + 2280; r14 = 0x8031655u; pc = t & ~1u; goto out; }
L_8031654: cyc -= 2; { u32 ea = r13 & ~3u; r4 = rd32(ea); ea += 4; pc = rd32(ea) & ~1u; ea += 4; r13 = ea; goto out; }
    pc = 0x8031656u; goto out;
bad:
    cpu_fatal("entrada desconocida", pc);
out:
    SAVE(); G.pc = pc; G.cyc = cyc;
}

void rec_1478(void)
{
    REGS();
    switch (pc) {
    case 0x803165Cu: goto L_803165C;
    case 0x803165Eu: goto L_803165E;
    case 0x8031660u: goto L_8031660;
    case 0x8031662u: goto L_8031662;
    case 0x8031664u: goto L_8031664;
    default: goto bad;
    }
L_803165C: cyc -= 2; r1 = 0x1u; NZ(r1);
L_803165E: cyc -= 2; w8(r0 + 13, r1);
L_8031660: cyc -= 2; r1 = 0x3Cu; NZ(r1);
L_8031662: cyc -= 2; w8(r0 + 29, r1);
L_8031664: cyc -= 2; { pc = r14 & ~1u; goto out; }
    pc = 0x8031666u; goto out;
bad:
    cpu_fatal("entrada desconocida", pc);
out:
    SAVE(); G.pc = pc; G.cyc = cyc;
}

void rec_1479(void)
{
    REGS();
    switch (pc) {
    case 0x8031668u: goto L_8031668;
    case 0x803166Au: goto L_803166A;
    case 0x803166Cu: goto L_803166C;
    case 0x803166Eu: goto L_803166E;
    case 0x8031670u: goto L_8031670;
    case 0x8031672u: goto L_8031672;
    case 0x8031674u: goto L_8031674;
    case 0x8031676u: goto L_8031676;
    case 0x8031678u: goto L_8031678;
    case 0x803167Au: goto L_803167A;
    case 0x803167Cu: goto L_803167C;
    case 0x803167Eu: goto L_803167E;
    case 0x8031680u: goto L_8031680;
    case 0x8031682u: goto L_8031682;
    case 0x8031684u: goto L_8031684;
    case 0x8031686u: goto L_8031686;
    case 0x8031688u: goto L_8031688;
    case 0x803168Au: goto L_803168A;
    case 0x803168Cu: goto L_803168C;
    case 0x803168Eu: goto L_803168E;
    case 0x8031690u: goto L_8031690;
    case 0x8031692u: goto L_8031692;
    case 0x8031694u: goto L_8031694;
    case 0x8031696u: goto L_8031696;
    case 0x8031698u: goto L_8031698;
    case 0x803169Au: goto L_803169A;
    case 0x803169Cu: goto L_803169C;
    case 0x803169Eu: goto L_803169E;
    case 0x80316A0u: goto L_80316A0;
    case 0x80316A2u: goto L_80316A2;
    case 0x80316A4u: goto L_80316A4;
    case 0x80316A6u: goto L_80316A6;
    case 0x80316A8u: goto L_80316A8;
    case 0x80316AAu: goto L_80316AA;
    case 0x80316ACu: goto L_80316AC;
    case 0x80316AEu: goto L_80316AE;
    case 0x80316B0u: goto L_80316B0;
    case 0x80316B2u: goto L_80316B2;
    case 0x80316B4u: goto L_80316B4;
    case 0x80316B6u: goto L_80316B6;
    case 0x80316B8u: goto L_80316B8;
    case 0x80316BAu: goto L_80316BA;
    case 0x80316BCu: goto L_80316BC;
    case 0x80316BEu: goto L_80316BE;
    case 0x80316C0u: goto L_80316C0;
    case 0x80316C2u: goto L_80316C2;
    case 0x80316C4u: goto L_80316C4;
    case 0x80316C6u: goto L_80316C6;
    case 0x80316C8u: goto L_80316C8;
    case 0x80316CAu: goto L_80316CA;
    case 0x80316CCu: goto L_80316CC;
    case 0x80316CEu: goto L_80316CE;
    case 0x80316D0u: goto L_80316D0;
    case 0x80316D2u: goto L_80316D2;
    case 0x80316D4u: goto L_80316D4;
    case 0x80316D6u: goto L_80316D6;
    case 0x80316D8u: goto L_80316D8;
    case 0x80316DAu: goto L_80316DA;
    case 0x80316DCu: goto L_80316DC;
    case 0x80316DEu: goto L_80316DE;
    case 0x80316E0u: goto L_80316E0;
    case 0x80316E2u: goto L_80316E2;
    case 0x80316E4u: goto L_80316E4;
    case 0x80316E6u: goto L_80316E6;
    case 0x80316E8u: goto L_80316E8;
    case 0x80316EAu: goto L_80316EA;
    case 0x80316ECu: goto L_80316EC;
    case 0x80316EEu: goto L_80316EE;
    default: goto bad;
    }
L_8031668: cyc -= 2; { r13 -= 4; u32 ea = r13 & ~3u; w32(ea, r14); ea += 4; }
L_803166A: cyc -= 2; r14 = 0x806E66Eu;
L_803166C: cyc -= 2; { u32 t = r14 + 2234; r14 = 0x803166Fu; pc = t & ~1u; goto out; }
L_803166E: cyc -= 2; { u32 ea = r13 & ~3u; pc = rd32(ea) & ~1u; ea += 4; r13 = ea; goto out; }
L_8031670: cyc -= 2; { r13 -= 8; u32 ea = r13 & ~3u; w32(ea, r4); ea += 4; w32(ea, r14); ea += 4; }
L_8031672: cyc -= 2; ADDS(r4, r0, 0x0u);
L_8031674: cyc -= 2; r14 = 0x806E678u;
L_8031676: cyc -= 2; { u32 t = r14 + 1964; r14 = 0x8031679u; pc = t & ~1u; goto out; }
L_8031678: cyc -= 2; CMP(r0, 0x0u);
L_803167A: cyc -= 2; if (fz) goto L_8031682;
L_803167C: cyc -= 2; ADDS(r0, r4, 0x0u);
L_803167E: cyc -= 2; r14 = 0x8049682u;
L_8031680: cyc -= 2; { u32 t = r14 + 3694; r14 = 0x8031683u; pc = t & ~1u; goto out; }
L_8031682: cyc -= 2; { u32 ea = r13 & ~3u; r4 = rd32(ea); ea += 4; pc = rd32(ea) & ~1u; ea += 4; r13 = ea; goto out; }
L_8031684: cyc -= 2; { r13 -= 8; u32 ea = r13 & ~3u; w32(ea, r4); ea += 4; w32(ea, r14); ea += 4; }
L_8031686: cyc -= 2; ADDS(r4, r0, 0x0u);
L_8031688: cyc -= 2; r14 = 0x804968Cu;
L_803168A: cyc -= 2; { u32 t = r14 + 3504; r14 = 0x803168Du; pc = t & ~1u; goto out; }
L_803168C: cyc -= 2; ADDS(r0, r4, 0x0u);
L_803168E: cyc -= 2; r14 = 0x8031692u;
L_8031690: cyc -= 2; { u32 t = r14 + 230; r14 = 0x8031693u; pc = t & ~1u; goto out; }
L_8031692: cyc -= 2; { u32 ea = r13 & ~3u; r4 = rd32(ea); ea += 4; pc = rd32(ea) & ~1u; ea += 4; r13 = ea; goto out; }
L_8031694: cyc -= 2; { r13 -= 8; u32 ea = r13 & ~3u; w32(ea, r4); ea += 4; w32(ea, r14); ea += 4; }
L_8031696: cyc -= 2; ADDS(r4, r0, 0x0u);
L_8031698: cyc -= 2; r14 = 0x803169Cu;
L_803169A: cyc -= 2; { u32 t = r14 + 152; r14 = 0x803169Du; pc = t & ~1u; goto out; }
L_803169C: cyc -= 2; r0 = rd8(r4 + 15);
L_803169E: cyc -= 2; SUBS(r0, r0, 0x1u);
L_80316A0: cyc -= 2; w8(r4 + 15, r0);
L_80316A2: cyc -= 2; { u32 v = r0; fc = (v >> 8) & 1; r0 = v << 24; NZ(r0); }
L_80316A4: cyc -= 2; CMP(r0, 0x0u);
L_80316A6: cyc -= 2; if (!fz) goto L_80316EE;
L_80316A8: cyc -= 2; r14 = 0x80006ACu;
L_80316AA: cyc -= 2; { u32 t = r14 + 2028; r14 = 0x80316ADu; pc = t & ~1u; goto out; }
L_80316AC: cyc -= 2; r1 = 0xFu; NZ(r1);
L_80316AE: cyc -= 2; r0 &= r1; NZ(r0);
L_80316B0: cyc -= 2; ADDS(r0, r0, 0x10u);
L_80316B2: cyc -= 2; w8(r4 + 15, r0);
L_80316B4: cyc -= 2; ADDS(r0, r4, 0x0u);
L_80316B6: cyc -= 2; r14 = 0x80496BAu;
L_80316B8: cyc -= 2; { u32 t = r14 + 1538; r14 = 0x80316BBu; pc = t & ~1u; goto out; }
L_80316BA: cyc -= 2; CMP(r0, 0x0u);
L_80316BC: cyc -= 2; if (!fz) goto L_80316D0;
L_80316BE: cyc -= 2; r1 = rd8(r4 + 15);
L_80316C0: cyc -= 2; r0 = 0x1u; NZ(r0);
L_80316C2: cyc -= 2; r0 &= r1; NZ(r0);
L_80316C4: cyc -= 2; CMP(r0, 0x0u);
L_80316C6: cyc -= 2; if (fz) goto L_80316D0;
L_80316C8: cyc -= 2; ADDS(r0, r4, 0x0u);
L_80316CA: cyc -= 2; r14 = 0x80496CEu;
L_80316CC: cyc -= 2; { u32 t = r14 + 1330; r14 = 0x80316CFu; pc = t & ~1u; goto out; }
L_80316CE: cyc -= 2; goto L_80316E6;
L_80316D0: cyc -= 2; r0 = rd8(r4 + 21);
L_80316D2: cyc -= 2; ADDS(r0, r0, 0x18u);
L_80316D4: cyc -= 2; w8(r4 + 21, r0);
L_80316D6: cyc -= 2; r14 = 0x80006DAu;
L_80316D8: cyc -= 2; { u32 t = r14 + 1982; r14 = 0x80316DBu; pc = t & ~1u; goto out; }
L_80316DA: cyc -= 2; r1 = 0xEu; NZ(r1);
L_80316DC: cyc -= 2; r0 &= r1; NZ(r0);
L_80316DE: cyc -= 2; r1 = rd8(r4 + 21);
L_80316E0: cyc -= 2; ADDS(r0, r0, r1);
L_80316E2: cyc -= 2; r1 = 0x1Fu; NZ(r1);
L_80316E4: cyc -= 2; r0 &= r1; NZ(r0);
L_80316E6: cyc -= 2; w8(r4 + 21, r0);
L_80316E8: cyc -= 2; ADDS(r0, r4, 0x0u);
L_80316EA: cyc -= 2; r14 = 0x80316EEu;
L_80316EC: cyc -= 2; { u32 t = r14 + 114; r14 = 0x80316EFu; pc = t & ~1u; goto out; }
L_80316EE: cyc -= 2; { u32 ea = r13 & ~3u; r4 = rd32(ea); ea += 4; pc = rd32(ea) & ~1u; ea += 4; r13 = ea; goto out; }
    pc = 0x80316F0u; goto out;
bad:
    cpu_fatal("entrada desconocida", pc);
out:
    SAVE(); G.pc = pc; G.cyc = cyc;
}

void rec_1480(void)
{
    REGS();
    switch (pc) {
    case 0x80316F0u: goto L_80316F0;
    case 0x80316F2u: goto L_80316F2;
    case 0x80316F4u: goto L_80316F4;
    case 0x80316F6u: goto L_80316F6;
    case 0x80316F8u: goto L_80316F8;
    case 0x80316FAu: goto L_80316FA;
    case 0x80316FCu: goto L_80316FC;
    case 0x80316FEu: goto L_80316FE;
    case 0x8031700u: goto L_8031700;
    case 0x8031702u: goto L_8031702;
    case 0x8031704u: goto L_8031704;
    case 0x8031706u: goto L_8031706;
    case 0x8031708u: goto L_8031708;
    case 0x803170Au: goto L_803170A;
    case 0x803170Cu: goto L_803170C;
    case 0x803170Eu: goto L_803170E;
    case 0x8031710u: goto L_8031710;
    case 0x8031712u: goto L_8031712;
    case 0x8031714u: goto L_8031714;
    case 0x8031716u: goto L_8031716;
    case 0x8031718u: goto L_8031718;
    case 0x803171Au: goto L_803171A;
    case 0x803171Cu: goto L_803171C;
    case 0x803171Eu: goto L_803171E;
    case 0x8031720u: goto L_8031720;
    case 0x8031722u: goto L_8031722;
    case 0x8031724u: goto L_8031724;
    case 0x8031726u: goto L_8031726;
    case 0x8031728u: goto L_8031728;
    case 0x803172Au: goto L_803172A;
    case 0x803172Cu: goto L_803172C;
    case 0x803172Eu: goto L_803172E;
    case 0x8031730u: goto L_8031730;
    case 0x8031732u: goto L_8031732;
    default: goto bad;
    }
L_80316F0: cyc -= 2; { r13 -= 8; u32 ea = r13 & ~3u; w32(ea, r4); ea += 4; w32(ea, r14); ea += 4; }
L_80316F2: cyc -= 2; ADDS(r1, r0, 0x0u);
L_80316F4: cyc -= 2; ADDS(r4, r1, 0x0u);
L_80316F6: cyc -= 2; ADDS(r4, r4, 0x80u);
L_80316F8: cyc -= 2; r0 = ldr16(r4 + 0);
L_80316FA: cyc -= 2; CMP(r0, 0x0u);
L_80316FC: cyc -= 2; if (fz) goto L_8031710;
L_80316FE: cyc -= 2; SUBS(r0, r0, 0x1u);
L_8031700: cyc -= 2; w16(r4 + 0, r0);
L_8031702: cyc -= 2; { u32 v = r0; fc = (v >> 16) & 1; r0 = v << 16; NZ(r0); }
L_8031704: cyc -= 2; CMP(r0, 0x0u);
L_8031706: cyc -= 2; if (!fz) goto L_8031732;
L_8031708: cyc -= 2; ADDS(r0, r1, 0x0u);
L_803170A: cyc -= 2; r14 = 0x803170Eu;
L_803170C: cyc -= 2; { u32 t = r14 + 178; r14 = 0x803170Fu; pc = t & ~1u; goto out; }
L_803170E: cyc -= 2; goto L_8031732;
L_8031710: cyc -= 2; r0 = ldr32(r1 + 84);
L_8031712: cyc -= 2; CMP(r0, 0x0u);
L_8031714: cyc -= 2; if (!fz) goto L_803172A;
L_8031716: cyc -= 2; r14 = 0x800071Au;
L_8031718: cyc -= 2; { u32 t = r14 + 1918; r14 = 0x803171Bu; pc = t & ~1u; goto out; }
L_803171A: cyc -= 2; r1 = 0x7Fu; NZ(r1);
L_803171C: cyc -= 2; r0 &= r1; NZ(r0);
L_803171E: cyc -= 2; r2 = 0x80u; NZ(r2);
L_8031720: cyc -= 2; { u32 v = r2; fc = (v >> 30) & 1; r2 = v << 2; NZ(r2); }
L_8031722: cyc -= 2; ADDS(r1, r2, 0x0u);
L_8031724: cyc -= 2; r0 |= r1; NZ(r0);
L_8031726: cyc -= 2; w16(r4 + 0, r0);
L_8031728: cyc -= 2; goto L_8031732;
L_803172A: cyc -= 2; r0 = ldr32(r0 + 4);
L_803172C: cyc -= 2; CMP(r0, 0x0u);
L_803172E: cyc -= 2; if (!fz) goto L_8031732;
L_8031730: cyc -= 2; w32(r1 + 84, r0);
L_8031732: cyc -= 2; { u32 ea = r13 & ~3u; r4 = rd32(ea); ea += 4; pc = rd32(ea) & ~1u; ea += 4; r13 = ea; goto out; }
    pc = 0x8031734u; goto out;
bad:
    cpu_fatal("entrada desconocida", pc);
out:
    SAVE(); G.pc = pc; G.cyc = cyc;
}

void rec_1481(void)
{
    REGS();
    switch (pc) {
    case 0x8031734u: goto L_8031734;
    case 0x8031736u: goto L_8031736;
    case 0x8031738u: goto L_8031738;
    case 0x803173Au: goto L_803173A;
    case 0x803173Cu: goto L_803173C;
    case 0x803173Eu: goto L_803173E;
    case 0x8031740u: goto L_8031740;
    case 0x8031742u: goto L_8031742;
    case 0x8031744u: goto L_8031744;
    case 0x8031746u: goto L_8031746;
    case 0x8031748u: goto L_8031748;
    case 0x803174Au: goto L_803174A;
    case 0x803174Cu: goto L_803174C;
    case 0x803174Eu: goto L_803174E;
    case 0x8031750u: goto L_8031750;
    case 0x8031752u: goto L_8031752;
    case 0x8031754u: goto L_8031754;
    case 0x8031756u: goto L_8031756;
    case 0x8031758u: goto L_8031758;
    case 0x803175Au: goto L_803175A;
    case 0x803175Cu: goto L_803175C;
    case 0x803175Eu: goto L_803175E;
    case 0x8031760u: goto L_8031760;
    case 0x8031762u: goto L_8031762;
    case 0x8031764u: goto L_8031764;
    case 0x8031766u: goto L_8031766;
    case 0x8031768u: goto L_8031768;
    case 0x803176Au: goto L_803176A;
    case 0x803176Cu: goto L_803176C;
    case 0x803176Eu: goto L_803176E;
    case 0x8031770u: goto L_8031770;
    case 0x8031772u: goto L_8031772;
    case 0x8031774u: goto L_8031774;
    default: goto bad;
    }
L_8031734: cyc -= 2; { r13 -= 8; u32 ea = r13 & ~3u; w32(ea, r4); ea += 4; w32(ea, r14); ea += 4; }
L_8031736: cyc -= 2; ADDS(r4, r0, 0x0u);
L_8031738: cyc -= 2; r14 = 0x800073Cu;
L_803173A: cyc -= 2; { u32 t = r14 + 1884; r14 = 0x803173Du; pc = t & ~1u; goto out; }
L_803173C: cyc -= 2; r1 = 0x30u; NZ(r1);
L_803173E: cyc -= 2; r1 &= r0; NZ(r1);
L_8031740: cyc -= 2; r2 = 0xDu; NZ(r2);
L_8031742: cyc -= 2; SUBS(r2, 0u, r2);
L_8031744: cyc -= 2; ADDS(r0, r2, 0x0u);
L_8031746: cyc -= 2; CMP(r1, 0x0u);
L_8031748: cyc -= 2; if (fz) goto L_8031750;
L_803174A: cyc -= 2; r1 = 0xCu; NZ(r1);
L_803174C: cyc -= 2; SUBS(r1, 0u, r1);
L_803174E: cyc -= 2; ADDS(r0, r1, 0x0u);
L_8031750: cyc -= 2; w16(r4 + 54, r0);
L_8031752: cyc -= 2; ADDS(r0, r4, 0x0u);
L_8031754: cyc -= 2; r14 = 0x806E758u;
L_8031756: cyc -= 2; { u32 t = r14 + 2436; r14 = 0x8031759u; pc = t & ~1u; goto out; }
L_8031758: cyc -= 2; ADDS(r0, r4, 0x0u);
L_803175A: cyc -= 2; r14 = 0x800375Eu;
L_803175C: cyc -= 2; { u32 t = r14 + 2990; r14 = 0x803175Fu; pc = t & ~1u; goto out; }
L_803175E: cyc -= 2; { u32 ea = r13 & ~3u; r4 = rd32(ea); ea += 4; pc = rd32(ea) & ~1u; ea += 4; r13 = ea; goto out; }
L_8031760: cyc -= 2; { r13 -= 4; u32 ea = r13 & ~3u; w32(ea, r14); ea += 4; }
L_8031762: cyc -= 2; r1 = rd8(r0 + 21);
L_8031764: cyc -= 2; ADDS(r1, r1, 0x2u);
L_8031766: cyc -= 2; r2 = 0x1Cu; NZ(r2);
L_8031768: cyc -= 2; r1 &= r2; NZ(r1);
L_803176A: cyc -= 2; { u32 v = r1; fc = (v >> 1) & 1; r1 = v >> 2; NZ(r1); }
L_803176C: cyc -= 2; w8(r0 + 20, r1);
L_803176E: cyc -= 2; r1 = rd8(r0 + 20);
L_8031770: cyc -= 2; r14 = 0x8003774u;
L_8031772: cyc -= 2; { u32 t = r14 + 2948; r14 = 0x8031775u; pc = t & ~1u; goto out; }
L_8031774: cyc -= 2; { u32 ea = r13 & ~3u; pc = rd32(ea) & ~1u; ea += 4; r13 = ea; goto out; }
    pc = 0x8031776u; goto out;
bad:
    cpu_fatal("entrada desconocida", pc);
out:
    SAVE(); G.pc = pc; G.cyc = cyc;
}

void rec_1482(void)
{
    REGS();
    switch (pc) {
    case 0x8031778u: goto L_8031778;
    case 0x803177Au: goto L_803177A;
    case 0x803177Cu: goto L_803177C;
    case 0x803177Eu: goto L_803177E;
    case 0x8031780u: goto L_8031780;
    case 0x8031782u: goto L_8031782;
    case 0x8031784u: goto L_8031784;
    case 0x8031786u: goto L_8031786;
    case 0x8031788u: goto L_8031788;
    case 0x803178Au: goto L_803178A;
    case 0x803178Cu: goto L_803178C;
    case 0x803178Eu: goto L_803178E;
    case 0x8031790u: goto L_8031790;
    case 0x8031792u: goto L_8031792;
    case 0x8031794u: goto L_8031794;
    case 0x8031796u: goto L_8031796;
    case 0x8031798u: goto L_8031798;
    case 0x803179Au: goto L_803179A;
    case 0x803179Cu: goto L_803179C;
    case 0x803179Eu: goto L_803179E;
    case 0x80317A0u: goto L_80317A0;
    case 0x80317A2u: goto L_80317A2;
    case 0x80317A4u: goto L_80317A4;
    case 0x80317A6u: goto L_80317A6;
    case 0x80317A8u: goto L_80317A8;
    case 0x80317AAu: goto L_80317AA;
    case 0x80317ACu: goto L_80317AC;
    case 0x80317AEu: goto L_80317AE;
    case 0x80317B0u: goto L_80317B0;
    case 0x80317B2u: goto L_80317B2;
    case 0x80317B4u: goto L_80317B4;
    default: goto bad;
    }
L_8031778: cyc -= 2; { r13 -= 16; u32 ea = r13 & ~3u; w32(ea, r4); ea += 4; w32(ea, r5); ea += 4; w32(ea, r6); ea += 4; w32(ea, r14); ea += 4; }
L_803177A: cyc -= 2; ADDS(r4, r0, 0x0u);
L_803177C: cyc -= 2; r14 = 0x8000780u;
L_803177E: cyc -= 2; { u32 t = r14 + 1816; r14 = 0x8031781u; pc = t & ~1u; goto out; }
L_8031780: cyc -= 2; r1 = 0x18u; NZ(r1);
L_8031782: cyc -= 2; r0 &= r1; NZ(r0);
L_8031784: cyc -= 2; r5 = 0x1u; NZ(r5);
L_8031786: cyc -= 2; w8(r4 + 12, r5);
L_8031788: cyc -= 2; r6 = 0x0u; NZ(r6);
L_803178A: cyc -= 2; r1 = 0xFFF4u;
L_803178C: cyc -= 2; w16(r4 + 54, r1);
L_803178E: cyc -= 2; ADDS(r1, r4, 0x0u);
L_8031790: cyc -= 2; ADDS(r1, r1, 0x38u);
L_8031792: cyc -= 2; w8(r1 + 0, r5);
L_8031794: cyc -= 2; ADDS(r3, r4, 0x0u);
L_8031796: cyc -= 2; ADDS(r3, r3, 0x3Cu);
L_8031798: cyc -= 2; r2 = rd8(r3 + 0);
L_803179A: cyc -= 2; r1 = 0x10u; NZ(r1);
L_803179C: cyc -= 2; r1 |= r2; NZ(r1);
L_803179E: cyc -= 2; w8(r3 + 0, r1);
L_80317A0: cyc -= 2; w8(r4 + 28, r5);
L_80317A2: cyc -= 2; w8(r4 + 21, r0);
L_80317A4: cyc -= 2; r0 = 0x80CDC8Cu;
L_80317A6: cyc -= 2; w32(r4 + 72, r0);
L_80317A8: cyc -= 2; ADDS(r0, r4, 0x0u);
L_80317AA: cyc -= 2; r14 = 0x80307AEu;
L_80317AC: cyc -= 2; { u32 t = r14 + 4018; r14 = 0x80317AFu; pc = t & ~1u; goto out; }
L_80317AE: cyc -= 2; w8(r4 + 14, r6);
L_80317B0: cyc -= 2; r0 = 0x20u; NZ(r0);
L_80317B2: cyc -= 2; w8(r4 + 15, r0);
L_80317B4: cyc -= 2; { u32 ea = r13 & ~3u; r4 = rd32(ea); ea += 4; r5 = rd32(ea); ea += 4; r6 = rd32(ea); ea += 4; pc = rd32(ea) & ~1u; ea += 4; r13 = ea; goto out; }
    pc = 0x80317B6u; goto out;
bad:
    cpu_fatal("entrada desconocida", pc);
out:
    SAVE(); G.pc = pc; G.cyc = cyc;
}

void rec_1483(void)
{
    REGS();
    switch (pc) {
    case 0x80317C0u: goto L_80317C0;
    case 0x80317C2u: goto L_80317C2;
    case 0x80317C4u: goto L_80317C4;
    case 0x80317C6u: goto L_80317C6;
    case 0x80317C8u: goto L_80317C8;
    case 0x80317CAu: goto L_80317CA;
    case 0x80317CCu: goto L_80317CC;
    case 0x80317CEu: goto L_80317CE;
    case 0x80317D0u: goto L_80317D0;
    case 0x80317D2u: goto L_80317D2;
    case 0x80317D4u: goto L_80317D4;
    case 0x80317D6u: goto L_80317D6;
    case 0x80317D8u: goto L_80317D8;
    case 0x80317DAu: goto L_80317DA;
    case 0x80317DCu: goto L_80317DC;
    case 0x80317DEu: goto L_80317DE;
    case 0x80317E0u: goto L_80317E0;
    case 0x80317E2u: goto L_80317E2;
    case 0x80317E4u: goto L_80317E4;
    case 0x80317E6u: goto L_80317E6;
    case 0x80317E8u: goto L_80317E8;
    case 0x80317EAu: goto L_80317EA;
    case 0x80317ECu: goto L_80317EC;
    case 0x80317EEu: goto L_80317EE;
    case 0x80317F0u: goto L_80317F0;
    case 0x80317F2u: goto L_80317F2;
    case 0x80317F4u: goto L_80317F4;
    case 0x80317F6u: goto L_80317F6;
    case 0x80317F8u: goto L_80317F8;
    case 0x80317FAu: goto L_80317FA;
    case 0x80317FCu: goto L_80317FC;
    case 0x80317FEu: goto L_80317FE;
    case 0x8031800u: goto L_8031800;
    case 0x8031802u: goto L_8031802;
    case 0x8031804u: goto L_8031804;
    case 0x8031806u: goto L_8031806;
    case 0x8031808u: goto L_8031808;
    case 0x803180Au: goto L_803180A;
    case 0x803180Cu: goto L_803180C;
    case 0x803180Eu: goto L_803180E;
    case 0x8031810u: goto L_8031810;
    case 0x8031812u: goto L_8031812;
    case 0x8031814u: goto L_8031814;
    default: goto bad;
    }
L_80317C0: cyc -= 2; { r13 -= 12; u32 ea = r13 & ~3u; w32(ea, r4); ea += 4; w32(ea, r5); ea += 4; w32(ea, r14); ea += 4; }
L_80317C2: cyc -= 2; ADDS(r5, r0, 0x0u);
L_80317C4: cyc -= 2; r1 = rd8(r5 + 10);
L_80317C6: cyc -= 2; r0 = 0x2Du; NZ(r0);
L_80317C8: cyc -= 2; r14 = 0x80497CCu;
L_80317CA: cyc -= 2; { u32 t = r14 + 4016; r14 = 0x80317CDu; pc = t & ~1u; goto out; }
L_80317CC: cyc -= 2; ADDS(r4, r0, 0x0u);
L_80317CE: cyc -= 2; CMP(r4, 0x0u);
L_80317D0: cyc -= 2; if (fz) goto L_80317E2;
L_80317D2: cyc -= 2; ADDS(r0, r5, 0x0u);
L_80317D4: cyc -= 2; ADDS(r1, r4, 0x0u);
L_80317D6: cyc -= 2; r14 = 0x806E7DAu;
L_80317D8: cyc -= 2; { u32 t = r14 + 3210; r14 = 0x80317DBu; pc = t & ~1u; goto out; }
L_80317DA: cyc -= 2; w32(r4 + 80, r5);
L_80317DC: cyc -= 2; w32(r5 + 84, r4);
L_80317DE: cyc -= 2; r0 = 0x1u; NZ(r0);
L_80317E0: cyc -= 2; w8(r4 + 11, r0);
L_80317E2: cyc -= 2; { u32 ea = r13 & ~3u; r4 = rd32(ea); ea += 4; r5 = rd32(ea); ea += 4; pc = rd32(ea) & ~1u; ea += 4; r13 = ea; goto out; }
L_80317E4: cyc -= 2; { r13 -= 12; u32 ea = r13 & ~3u; w32(ea, r4); ea += 4; w32(ea, r5); ea += 4; w32(ea, r14); ea += 4; }
L_80317E6: cyc -= 2; ADDS(r5, r0, 0x0u);
L_80317E8: cyc -= 2; r14 = 0x80007ECu;
L_80317EA: cyc -= 2; { u32 t = r14 + 2872; r14 = 0x80317EDu; pc = t & ~1u; goto out; }
L_80317EC: cyc -= 2; ADDS(r4, r0, 0x0u);
L_80317EE: cyc -= 2; CMP(r4, 0x0u);
L_80317F0: cyc -= 2; if (fz) { pc = 0x803181Cu; goto out; }
L_80317F2: cyc -= 2; ADDS(r0, r5, 0x0u);
L_80317F4: cyc -= 2; ADDS(r0, r0, 0x3Au);
L_80317F6: cyc -= 2; r1 = rd8(r0 + 0);
L_80317F8: cyc -= 2; r0 = 0x1u; NZ(r0);
L_80317FA: cyc -= 2; r0 &= r1; NZ(r0);
L_80317FC: cyc -= 2; CMP(r0, 0x0u);
L_80317FE: cyc -= 2; if (!fz) goto L_8031806;
L_8031800: cyc -= 2; ADDS(r0, r5, 0x0u);
L_8031802: cyc -= 2; r14 = 0x8031806u;
L_8031804: cyc -= 2; { u32 t = r14 + 2738; r14 = 0x8031807u; pc = t & ~1u; goto out; }
L_8031806: cyc -= 2; r0 = 0x8001310u;
L_8031808: cyc -= 2; { u32 v = r4; fc = (v >> 30) & 1; r1 = v << 2; NZ(r1); }
L_803180A: cyc -= 2; ADDS(r1, r1, r0);
L_803180C: cyc -= 2; r1 = ldr32(r1 + 0);
L_803180E: cyc -= 2; ADDS(r0, r5, 0x0u);
L_8031810: cyc -= 2; r14 = 0x8000814u;
L_8031812: cyc -= 2; { u32 t = r14 + 1832; r14 = 0x8031815u; pc = t & ~1u; goto out; }
L_8031814: cyc -= 2; { pc = 0x803183Eu; goto out; }
    pc = 0x8031816u; goto out;
bad:
    cpu_fatal("entrada desconocida", pc);
out:
    SAVE(); G.pc = pc; G.cyc = cyc;
}

void rec_1484(void)
{
    REGS();
    switch (pc) {
    case 0x803181Cu: goto L_803181C;
    case 0x803181Eu: goto L_803181E;
    case 0x8031820u: goto L_8031820;
    case 0x8031822u: goto L_8031822;
    case 0x8031824u: goto L_8031824;
    case 0x8031826u: goto L_8031826;
    case 0x8031828u: goto L_8031828;
    case 0x803182Au: goto L_803182A;
    case 0x803182Cu: goto L_803182C;
    case 0x803182Eu: goto L_803182E;
    case 0x8031830u: goto L_8031830;
    case 0x8031832u: goto L_8031832;
    case 0x8031834u: goto L_8031834;
    case 0x8031836u: goto L_8031836;
    case 0x8031838u: goto L_8031838;
    case 0x803183Au: goto L_803183A;
    case 0x803183Cu: goto L_803183C;
    case 0x803183Eu: goto L_803183E;
    default: goto bad;
    }
L_803181C: cyc -= 2; r4 = 0x80CDC98u;
L_803181E: cyc -= 2; ADDS(r0, r5, 0x0u);
L_8031820: cyc -= 2; r14 = 0x8002824u;
L_8031822: cyc -= 2; { u32 t = r14 + 32; r14 = 0x8031825u; pc = t & ~1u; goto out; }
L_8031824: cyc -= 2; { u32 v = r0; fc = (v >> 30) & 1; r0 = v << 2; NZ(r0); }
L_8031826: cyc -= 2; ADDS(r0, r0, r4);
L_8031828: cyc -= 2; r1 = ldr32(r0 + 0);
L_803182A: cyc -= 2; ADDS(r0, r5, 0x0u);
L_803182C: cyc -= 2; r14 = 0x8000830u;
L_803182E: cyc -= 2; { u32 t = r14 + 1804; r14 = 0x8031831u; pc = t & ~1u; goto out; }
L_8031830: cyc -= 2; r3 = 0x10u; NZ(r3);
L_8031832: cyc -= 2; SUBS(r3, 0u, r3);
L_8031834: cyc -= 2; ADDS(r0, r5, 0x0u);
L_8031836: cyc -= 2; r1 = 0x0u; NZ(r1);
L_8031838: cyc -= 2; r2 = 0x1u; NZ(r2);
L_803183A: cyc -= 2; r14 = 0x804983Eu;
L_803183C: cyc -= 2; { u32 t = r14 + 3722; r14 = 0x803183Fu; pc = t & ~1u; goto out; }
L_803183E: cyc -= 2; { u32 ea = r13 & ~3u; r4 = rd32(ea); ea += 4; r5 = rd32(ea); ea += 4; pc = rd32(ea) & ~1u; ea += 4; r13 = ea; goto out; }
    pc = 0x8031840u; goto out;
bad:
    cpu_fatal("entrada desconocida", pc);
out:
    SAVE(); G.pc = pc; G.cyc = cyc;
}

void rec_1485(void)
{
    REGS();
    switch (pc) {
    case 0x8031844u: goto L_8031844;
    case 0x8031846u: goto L_8031846;
    case 0x8031848u: goto L_8031848;
    case 0x803184Au: goto L_803184A;
    case 0x803184Cu: goto L_803184C;
    case 0x803184Eu: goto L_803184E;
    case 0x8031850u: goto L_8031850;
    case 0x8031852u: goto L_8031852;
    case 0x8031854u: goto L_8031854;
    default: goto bad;
    }
L_8031844: cyc -= 2; { r13 -= 4; u32 ea = r13 & ~3u; w32(ea, r14); ea += 4; }
L_8031846: cyc -= 2; r2 = 0x80CDCB0u;
L_8031848: cyc -= 2; r1 = rd8(r0 + 10);
L_803184A: cyc -= 2; { u32 v = r1; fc = (v >> 30) & 1; r1 = v << 2; NZ(r1); }
L_803184C: cyc -= 2; ADDS(r1, r1, r2);
L_803184E: cyc -= 2; r1 = ldr32(r1 + 0);
L_8031850: cyc -= 2; r14 = 0x8000854u;
L_8031852: cyc -= 2; { u32 t = r14 + 1768; r14 = 0x8031855u; pc = t & ~1u; goto out; }
L_8031854: cyc -= 2; { u32 ea = r13 & ~3u; pc = rd32(ea) & ~1u; ea += 4; r13 = ea; goto out; }
    pc = 0x8031856u; goto out;
bad:
    cpu_fatal("entrada desconocida", pc);
out:
    SAVE(); G.pc = pc; G.cyc = cyc;
}

void rec_1486(void)
{
    REGS();
    switch (pc) {
    case 0x803185Cu: goto L_803185C;
    case 0x803185Eu: goto L_803185E;
    case 0x8031860u: goto L_8031860;
    case 0x8031862u: goto L_8031862;
    case 0x8031864u: goto L_8031864;
    case 0x8031866u: goto L_8031866;
    case 0x8031868u: goto L_8031868;
    case 0x803186Au: goto L_803186A;
    case 0x803186Cu: goto L_803186C;
    case 0x803186Eu: goto L_803186E;
    case 0x8031870u: goto L_8031870;
    case 0x8031872u: goto L_8031872;
    case 0x8031874u: goto L_8031874;
    case 0x8031876u: goto L_8031876;
    case 0x8031878u: goto L_8031878;
    case 0x803187Au: goto L_803187A;
    case 0x803187Cu: goto L_803187C;
    case 0x803187Eu: goto L_803187E;
    case 0x8031880u: goto L_8031880;
    case 0x8031882u: goto L_8031882;
    case 0x8031884u: goto L_8031884;
    case 0x8031886u: goto L_8031886;
    case 0x8031888u: goto L_8031888;
    case 0x803188Au: goto L_803188A;
    case 0x803188Cu: goto L_803188C;
    case 0x803188Eu: goto L_803188E;
    case 0x8031890u: goto L_8031890;
    case 0x8031892u: goto L_8031892;
    case 0x8031894u: goto L_8031894;
    case 0x8031896u: goto L_8031896;
    case 0x8031898u: goto L_8031898;
    case 0x803189Au: goto L_803189A;
    case 0x803189Cu: goto L_803189C;
    case 0x803189Eu: goto L_803189E;
    case 0x80318A0u: goto L_80318A0;
    case 0x80318A2u: goto L_80318A2;
    case 0x80318A4u: goto L_80318A4;
    case 0x80318A6u: goto L_80318A6;
    case 0x80318A8u: goto L_80318A8;
    case 0x80318AAu: goto L_80318AA;
    case 0x80318ACu: goto L_80318AC;
    case 0x80318AEu: goto L_80318AE;
    case 0x80318B0u: goto L_80318B0;
    case 0x80318B2u: goto L_80318B2;
    case 0x80318B4u: goto L_80318B4;
    case 0x80318B6u: goto L_80318B6;
    case 0x80318B8u: goto L_80318B8;
    case 0x80318BAu: goto L_80318BA;
    case 0x80318BCu: goto L_80318BC;
    case 0x80318BEu: goto L_80318BE;
    case 0x80318C0u: goto L_80318C0;
    case 0x80318C2u: goto L_80318C2;
    case 0x80318C4u: goto L_80318C4;
    case 0x80318C6u: goto L_80318C6;
    case 0x80318C8u: goto L_80318C8;
    case 0x80318CAu: goto L_80318CA;
    case 0x80318CCu: goto L_80318CC;
    case 0x80318CEu: goto L_80318CE;
    case 0x80318D0u: goto L_80318D0;
    case 0x80318D2u: goto L_80318D2;
    case 0x80318D4u: goto L_80318D4;
    case 0x80318D6u: goto L_80318D6;
    case 0x80318D8u: goto L_80318D8;
    case 0x80318DAu: goto L_80318DA;
    case 0x80318DCu: goto L_80318DC;
    case 0x80318DEu: goto L_80318DE;
    case 0x80318E0u: goto L_80318E0;
    case 0x80318E2u: goto L_80318E2;
    case 0x80318E4u: goto L_80318E4;
    case 0x80318E6u: goto L_80318E6;
    case 0x80318E8u: goto L_80318E8;
    case 0x80318EAu: goto L_80318EA;
    case 0x80318ECu: goto L_80318EC;
    case 0x80318EEu: goto L_80318EE;
    case 0x80318F0u: goto L_80318F0;
    case 0x80318F2u: goto L_80318F2;
    case 0x80318F4u: goto L_80318F4;
    case 0x80318F6u: goto L_80318F6;
    case 0x80318F8u: goto L_80318F8;
    case 0x80318FAu: goto L_80318FA;
    case 0x80318FCu: goto L_80318FC;
    case 0x80318FEu: goto L_80318FE;
    case 0x8031900u: goto L_8031900;
    case 0x8031902u: goto L_8031902;
    case 0x8031904u: goto L_8031904;
    case 0x8031906u: goto L_8031906;
    case 0x8031908u: goto L_8031908;
    case 0x803190Au: goto L_803190A;
    case 0x803190Cu: goto L_803190C;
    case 0x803190Eu: goto L_803190E;
    case 0x8031910u: goto L_8031910;
    case 0x8031912u: goto L_8031912;
    case 0x8031914u: goto L_8031914;
    case 0x8031916u: goto L_8031916;
    case 0x8031918u: goto L_8031918;
    case 0x803191Au: goto L_803191A;
    case 0x803191Cu: goto L_803191C;
    case 0x803191Eu: goto L_803191E;
    case 0x8031920u: goto L_8031920;
    case 0x8031922u: goto L_8031922;
    case 0x8031924u: goto L_8031924;
    case 0x8031926u: goto L_8031926;
    case 0x8031928u: goto L_8031928;
    case 0x803192Au: goto L_803192A;
    case 0x803192Cu: goto L_803192C;
    case 0x803192Eu: goto L_803192E;
    case 0x8031930u: goto L_8031930;
    case 0x8031932u: goto L_8031932;
    case 0x8031934u: goto L_8031934;
    case 0x8031936u: goto L_8031936;
    case 0x8031938u: goto L_8031938;
    case 0x803193Au: goto L_803193A;
    case 0x803193Cu: goto L_803193C;
    case 0x803193Eu: goto L_803193E;
    case 0x8031940u: goto L_8031940;
    case 0x8031942u: goto L_8031942;
    case 0x8031944u: goto L_8031944;
    case 0x8031946u: goto L_8031946;
    case 0x8031948u: goto L_8031948;
    case 0x803194Au: goto L_803194A;
    case 0x803194Cu: goto L_803194C;
    case 0x803194Eu: goto L_803194E;
    case 0x8031950u: goto L_8031950;
    case 0x8031952u: goto L_8031952;
    case 0x8031954u: goto L_8031954;
    case 0x8031956u: goto L_8031956;
    case 0x8031958u: goto L_8031958;
    case 0x803195Au: goto L_803195A;
    case 0x803195Cu: goto L_803195C;
    case 0x803195Eu: goto L_803195E;
    case 0x8031960u: goto L_8031960;
    case 0x8031962u: goto L_8031962;
    case 0x8031964u: goto L_8031964;
    case 0x8031966u: goto L_8031966;
    case 0x8031968u: goto L_8031968;
    case 0x803196Au: goto L_803196A;
    case 0x803196Cu: goto L_803196C;
    case 0x803196Eu: goto L_803196E;
    case 0x8031970u: goto L_8031970;
    case 0x8031972u: goto L_8031972;
    case 0x8031974u: goto L_8031974;
    case 0x8031976u: goto L_8031976;
    case 0x8031978u: goto L_8031978;
    case 0x803197Au: goto L_803197A;
    case 0x803197Cu: goto L_803197C;
    case 0x803197Eu: goto L_803197E;
    case 0x8031980u: goto L_8031980;
    case 0x8031982u: goto L_8031982;
    case 0x8031984u: goto L_8031984;
    case 0x8031986u: goto L_8031986;
    case 0x8031988u: goto L_8031988;
    case 0x803198Au: goto L_803198A;
    case 0x803198Cu: goto L_803198C;
    case 0x803198Eu: goto L_803198E;
    case 0x8031990u: goto L_8031990;
    case 0x8031992u: goto L_8031992;
    case 0x8031994u: goto L_8031994;
    case 0x8031996u: goto L_8031996;
    case 0x8031998u: goto L_8031998;
    case 0x803199Au: goto L_803199A;
    case 0x803199Cu: goto L_803199C;
    case 0x803199Eu: goto L_803199E;
    case 0x80319A0u: goto L_80319A0;
    case 0x80319A2u: goto L_80319A2;
    case 0x80319A4u: goto L_80319A4;
    case 0x80319A6u: goto L_80319A6;
    case 0x80319A8u: goto L_80319A8;
    case 0x80319AAu: goto L_80319AA;
    case 0x80319ACu: goto L_80319AC;
    case 0x80319AEu: goto L_80319AE;
    case 0x80319B0u: goto L_80319B0;
    case 0x80319B2u: goto L_80319B2;
    case 0x80319B4u: goto L_80319B4;
    case 0x80319B6u: goto L_80319B6;
    case 0x80319B8u: goto L_80319B8;
    case 0x80319BAu: goto L_80319BA;
    case 0x80319BCu: goto L_80319BC;
    case 0x80319BEu: goto L_80319BE;
    case 0x80319C0u: goto L_80319C0;
    case 0x80319C2u: goto L_80319C2;
    case 0x80319C4u: goto L_80319C4;
    case 0x80319C6u: goto L_80319C6;
    case 0x80319C8u: goto L_80319C8;
    case 0x80319CAu: goto L_80319CA;
    case 0x80319CCu: goto L_80319CC;
    case 0x80319CEu: goto L_80319CE;
    case 0x80319D0u: goto L_80319D0;
    case 0x80319D2u: goto L_80319D2;
    case 0x80319D4u: goto L_80319D4;
    case 0x80319D6u: goto L_80319D6;
    case 0x80319D8u: goto L_80319D8;
    case 0x80319DAu: goto L_80319DA;
    default: goto bad;
    }
L_803185C: cyc -= 2; { r13 -= 20; u32 ea = r13 & ~3u; w32(ea, r4); ea += 4; w32(ea, r5); ea += 4; w32(ea, r6); ea += 4; w32(ea, r7); ea += 4; w32(ea, r14); ea += 4; }
L_803185E: cyc -= 2; r7 = r10;
L_8031860: cyc -= 2; r6 = r9;
L_8031862: cyc -= 2; r5 = r8_;
L_8031864: cyc -= 2; { r13 -= 12; u32 ea = r13 & ~3u; w32(ea, r5); ea += 4; w32(ea, r6); ea += 4; w32(ea, r7); ea += 4; }
L_8031866: cyc -= 2; r13 -= 4;
L_8031868: cyc -= 2; ADDS(r4, r0, 0x0u);
L_803186A: cyc -= 2; ADDS(r0, r0, 0x41u);
L_803186C: cyc -= 2; r0 = rd8(r0 + 0);
L_803186E: cyc -= 2; ADDS(r0, r0, 0x80u);
L_8031870: cyc -= 2; { u32 v = r0; fc = (v >> 8) & 1; r0 = v << 24; NZ(r0); }
L_8031872: cyc -= 2; { u32 v = r0; fc = (v >> 23) & 1; r0 = v >> 24; NZ(r0); }
L_8031874: cyc -= 2; CMP(r0, 0x1u);
L_8031876: cyc -= 2; if (fc && !fz) goto L_803187A;
L_8031878: cyc -= 2; goto L_80319B6;
L_803187A: cyc -= 2; r0 = rd8(r4 + 10);
L_803187C: cyc -= 2; ADDS(r5, r4, 0x0u);
L_803187E: cyc -= 2; ADDS(r5, r5, 0x42u);
L_8031880: cyc -= 2; CMP(r0, 0x1u);
L_8031882: cyc -= 2; if (!fz) goto L_803195E;
L_8031884: cyc -= 2; r0 = rd8(r4 + 12);
L_8031886: cyc -= 2; ADDS(r1, r4, 0x0u);
L_8031888: cyc -= 2; ADDS(r1, r1, 0x45u);
L_803188A: cyc -= 2; w32(r13 + 0, r1);
L_803188C: cyc -= 2; CMP(r0, 0x6u);
L_803188E: cyc -= 2; if (fc && !fz) goto L_803192C;
L_8031890: cyc -= 2; r0 = rd8(r5 + 0);
L_8031892: cyc -= 2; CMP(r0, 0x0u);
L_8031894: cyc -= 2; if (fz) goto L_803192C;
L_8031896: cyc -= 2; r3 = ldr32(r4 + 84);
L_8031898: cyc -= 2; r0 = 0x29u; NZ(r0);
L_803189A: cyc -= 2; ADDS(r0, r0, r4);
L_803189C: cyc -= 2; r9 = r0;
L_803189E: cyc -= 2; r1 = 0x3Eu; NZ(r1);
L_80318A0: cyc -= 2; ADDS(r1, r1, r4);
L_80318A2: cyc -= 2; r10 = r1;
L_80318A4: cyc -= 2; CMP(r3, 0x0u);
L_80318A6: cyc -= 2; if (fz) goto L_80318E0;
L_80318A8: cyc -= 2; r0 = ldr32(r4 + 80);
L_80318AA: cyc -= 2; w32(r3 + 80, r0);
L_80318AC: cyc -= 2; r0 = 0x5u; NZ(r0);
L_80318AE: cyc -= 2; r12 = r0;
L_80318B0: cyc -= 2; r1 = 0x39u; NZ(r1);
L_80318B2: cyc -= 2; SUBS(r1, 0u, r1);
L_80318B4: cyc -= 2; r8_ = r1;
L_80318B6: cyc -= 2; r7 = 0x8u; NZ(r7);
L_80318B8: cyc -= 2; r6 = 0xF4u; NZ(r6);
L_80318BA: cyc -= 2; r0 = r12;
L_80318BC: cyc -= 2; w8(r3 + 12, r0);
L_80318BE: cyc -= 2; ADDS(r2, r3, 0x0u);
L_80318C0: cyc -= 2; ADDS(r2, r2, 0x29u);
L_80318C2: cyc -= 2; r0 = rd8(r2 + 0);
L_80318C4: cyc -= 2; r1 = r8_;
L_80318C6: cyc -= 2; r1 &= r0; NZ(r1);
L_80318C8: cyc -= 2; r1 |= r7; NZ(r1);
L_80318CA: cyc -= 2; w8(r2 + 0, r1);
L_80318CC: cyc -= 2; ADDS(r1, r3, 0x0u);
L_80318CE: cyc -= 2; ADDS(r1, r1, 0x3Du);
L_80318D0: cyc -= 2; r0 = 0x0u; NZ(r0);
L_80318D2: cyc -= 2; r0 = ldrsb(r1 + r0);
L_80318D4: cyc -= 2; CMP(r0, 0x0u);
L_80318D6: cyc -= 2; if (!fz) goto L_80318DA;
L_80318D8: cyc -= 2; w8(r1 + 0, r6);
L_80318DA: cyc -= 2; r3 = ldr32(r3 + 84);
L_80318DC: cyc -= 2; CMP(r3, 0x0u);
L_80318DE: cyc -= 2; if (!fz) { if (cyc <= 0) { pc = 0x80318BAu; goto out; } goto L_80318BA; }
L_80318E0: cyc -= 2; r1 = ldr32(r4 + 80);
L_80318E2: cyc -= 2; CMP(r1, 0x0u);
L_80318E4: cyc -= 2; if (fz) goto L_80318EC;
L_80318E6: cyc -= 2; r0 = ldr32(r4 + 84);
L_80318E8: cyc -= 2; w32(r1 + 84, r0);
L_80318EA: cyc -= 2; goto L_80318F4;
L_80318EC: cyc -= 2; r0 = ldr32(r4 + 84);
L_80318EE: cyc -= 2; CMP(r0, 0x0u);
L_80318F0: cyc -= 2; if (fz) goto L_80318F4;
L_80318F2: cyc -= 2; w32(r4 + 80, r4);
L_80318F4: cyc -= 2; r0 = 0x9u; NZ(r0);
L_80318F6: cyc -= 2; w8(r4 + 12, r0);
L_80318F8: cyc -= 2; r0 = r9;
L_80318FA: cyc -= 2; r1 = rd8(r0 + 0);
L_80318FC: cyc -= 2; r0 = 0x39u; NZ(r0);
L_80318FE: cyc -= 2; SUBS(r0, 0u, r0);
L_8031900: cyc -= 2; r0 &= r1; NZ(r0);
L_8031902: cyc -= 2; r1 = 0x8u; NZ(r1);
L_8031904: cyc -= 2; r0 |= r1; NZ(r0);
L_8031906: cyc -= 2; r1 = r9;
L_8031908: cyc -= 2; w8(r1 + 0, r0);
L_803190A: cyc -= 2; r1 = r10;
L_803190C: cyc -= 2; r0 = rd8(r1 + 0);
L_803190E: cyc -= 2; CMP(r0, 0xFu);
L_8031910: cyc -= 2; if (fc && !fz) goto L_803191C;
L_8031912: cyc -= 2; r1 = rd8(r4 + 24);
L_8031914: cyc -= 2; r0 = 0x41u; NZ(r0);
L_8031916: cyc -= 2; SUBS(r0, 0u, r0);
L_8031918: cyc -= 2; r0 &= r1; NZ(r0);
L_803191A: cyc -= 2; goto L_8031922;
L_803191C: cyc -= 2; r0 = rd8(r4 + 24);
L_803191E: cyc -= 2; r1 = 0x40u; NZ(r1);
L_8031920: cyc -= 2; r0 |= r1; NZ(r0);
L_8031922: cyc -= 2; w8(r4 + 24, r0);
L_8031924: cyc -= 2; ADDS(r0, r4, 0x0u);
L_8031926: cyc -= 2; r1 = 0xEu; NZ(r1);
L_8031928: cyc -= 2; r14 = 0x800392Cu;
L_803192A: cyc -= 2; { u32 t = r14 + 2508; r14 = 0x803192Du; pc = t & ~1u; goto out; }
L_803192C: cyc -= 2; r1 = ldr32(r13 + 0);
L_803192E: cyc -= 2; r0 = rd8(r1 + 0);
L_8031930: cyc -= 2; CMP(r0, 0x0u);
L_8031932: cyc -= 2; if (!fz) goto L_803195E;
L_8031934: cyc -= 2; r14 = 0x8000938u;
L_8031936: cyc -= 2; { u32 t = r14 + 1376; r14 = 0x8031939u; pc = t & ~1u; goto out; }
L_8031938: cyc -= 2; ADDS(r2, r4, 0x0u);
L_803193A: cyc -= 2; ADDS(r2, r2, 0x3Eu);
L_803193C: cyc -= 2; r1 = 0x7u; NZ(r1);
L_803193E: cyc -= 2; r0 &= r1; NZ(r0);
L_8031940: cyc -= 2; r1 = rd8(r2 + 0);
L_8031942: cyc -= 2; ADDS(r0, r0, r1);
L_8031944: cyc -= 2; SUBS(r0, r0, 0x4u);
L_8031946: cyc -= 2; r1 = 0x1Fu; NZ(r1);
L_8031948: cyc -= 2; r0 &= r1; NZ(r0);
L_803194A: cyc -= 2; w8(r2 + 0, r0);
L_803194C: cyc -= 2; r1 = rd8(r4 + 11);
L_803194E: cyc -= 2; { u32 v = r1; fc = (v >> 31) & 1; r0 = v << 1; NZ(r0); }
L_8031950: cyc -= 2; ADDS(r0, r0, r1);
L_8031952: cyc -= 2; r1 = rd8(r5 + 0);
L_8031954: cyc -= 2; ADDS(r0, r0, r1);
L_8031956: cyc -= 2; w8(r5 + 0, r0);
L_8031958: cyc -= 2; ADDS(r0, r4, 0x0u);
L_803195A: cyc -= 2; r14 = 0x803195Eu;
L_803195C: cyc -= 2; { u32 t = r14 + 2394; r14 = 0x803195Fu; pc = t & ~1u; goto out; }
L_803195E: cyc -= 2; r0 = rd8(r5 + 0);
L_8031960: cyc -= 2; CMP(r0, 0x0u);
L_8031962: cyc -= 2; if (fz) goto L_80319B6;
L_8031964: cyc -= 2; ADDS(r0, r4, 0x0u);
L_8031966: cyc -= 2; ADDS(r0, r0, 0x5Au);
L_8031968: cyc -= 2; r1 = rd8(r0 + 0);
L_803196A: cyc -= 2; r0 = 0x10u; NZ(r0);
L_803196C: cyc -= 2; r0 &= r1; NZ(r0);
L_803196E: cyc -= 2; CMP(r0, 0x0u);
L_8031970: cyc -= 2; if (fz) goto L_80319B6;
L_8031972: cyc -= 2; r0 = rd8(r4 + 10);
L_8031974: cyc -= 2; CMP(r0, 0x0u);
L_8031976: cyc -= 2; if (!fz) goto L_803197C;
L_8031978: cyc -= 2; r0 = 0x8u; NZ(r0);
L_803197A: cyc -= 2; goto L_803197E;
L_803197C: cyc -= 2; r0 = 0x9u; NZ(r0);
L_803197E: cyc -= 2; w8(r4 + 12, r0);
L_8031980: cyc -= 2; ADDS(r0, r4, 0x0u);
L_8031982: cyc -= 2; ADDS(r0, r0, 0x3Eu);
L_8031984: cyc -= 2; r0 = rd8(r0 + 0);
L_8031986: cyc -= 2; CMP(r0, 0xFu);
L_8031988: cyc -= 2; if (fc && !fz) goto L_8031994;
L_803198A: cyc -= 2; r1 = rd8(r4 + 24);
L_803198C: cyc -= 2; r0 = 0x41u; NZ(r0);
L_803198E: cyc -= 2; SUBS(r0, 0u, r0);
L_8031990: cyc -= 2; r0 &= r1; NZ(r0);
L_8031992: cyc -= 2; goto L_803199A;
L_8031994: cyc -= 2; r0 = rd8(r4 + 24);
L_8031996: cyc -= 2; r1 = 0x40u; NZ(r1);
L_8031998: cyc -= 2; r0 |= r1; NZ(r0);
L_803199A: cyc -= 2; w8(r4 + 24, r0);
L_803199C: cyc -= 2; ADDS(r2, r4, 0x0u);
L_803199E: cyc -= 2; ADDS(r2, r2, 0x29u);
L_80319A0: cyc -= 2; r0 = rd8(r2 + 0);
L_80319A2: cyc -= 2; r1 = 0x39u; NZ(r1);
L_80319A4: cyc -= 2; SUBS(r1, 0u, r1);
L_80319A6: cyc -= 2; r1 &= r0; NZ(r1);
L_80319A8: cyc -= 2; r0 = 0x8u; NZ(r0);
L_80319AA: cyc -= 2; r1 |= r0; NZ(r1);
L_80319AC: cyc -= 2; w8(r2 + 0, r1);
L_80319AE: cyc -= 2; ADDS(r0, r4, 0x0u);
L_80319B0: cyc -= 2; r1 = 0xEu; NZ(r1);
L_80319B2: cyc -= 2; r14 = 0x80039B6u;
L_80319B4: cyc -= 2; { u32 t = r14 + 2370; r14 = 0x80319B7u; pc = t & ~1u; goto out; }
L_80319B6: cyc -= 2; ADDS(r0, r4, 0x0u);
L_80319B8: cyc -= 2; ADDS(r0, r0, 0x43u);
L_80319BA: cyc -= 2; r0 = rd8(r0 + 0);
L_80319BC: cyc -= 2; CMP(r0, 0x0u);
L_80319BE: cyc -= 2; if (fz) goto L_80319C8;
L_80319C0: cyc -= 2; ADDS(r0, r4, 0x0u);
L_80319C2: cyc -= 2; r1 = 0x1Cu; NZ(r1);
L_80319C4: cyc -= 2; r14 = 0x80499C8u;
L_80319C6: cyc -= 2; { u32 t = r14 + 3408; r14 = 0x80319C9u; pc = t & ~1u; goto out; }
L_80319C8: cyc -= 2; r1 = 0x80CDC98u;
L_80319CA: cyc -= 2; ADDS(r0, r4, 0x0u);
L_80319CC: cyc -= 2; r14 = 0x80499D0u;
L_80319CE: cyc -= 2; { u32 t = r14 + 3452; r14 = 0x80319D1u; pc = t & ~1u; goto out; }
L_80319D0: cyc -= 2; r13 += 4;
L_80319D2: cyc -= 2; { u32 ea = r13 & ~3u; r3 = rd32(ea); ea += 4; r4 = rd32(ea); ea += 4; r5 = rd32(ea); ea += 4; r13 = ea; }
L_80319D4: cyc -= 2; r8_ = r3;
L_80319D6: cyc -= 2; r9 = r4;
L_80319D8: cyc -= 2; r10 = r5;
L_80319DA: cyc -= 2; { u32 ea = r13 & ~3u; r4 = rd32(ea); ea += 4; r5 = rd32(ea); ea += 4; r6 = rd32(ea); ea += 4; r7 = rd32(ea); ea += 4; pc = rd32(ea) & ~1u; ea += 4; r13 = ea; goto out; }
    pc = 0x80319DCu; goto out;
bad:
    cpu_fatal("entrada desconocida", pc);
out:
    SAVE(); G.pc = pc; G.cyc = cyc;
}

void rec_1487(void)
{
    REGS();
    switch (pc) {
    case 0x80319E0u: goto L_80319E0;
    case 0x80319E2u: goto L_80319E2;
    case 0x80319E4u: goto L_80319E4;
    case 0x80319E6u: goto L_80319E6;
    case 0x80319E8u: goto L_80319E8;
    case 0x80319EAu: goto L_80319EA;
    case 0x80319ECu: goto L_80319EC;
    case 0x80319EEu: goto L_80319EE;
    case 0x80319F0u: goto L_80319F0;
    case 0x80319F2u: goto L_80319F2;
    case 0x80319F4u: goto L_80319F4;
    case 0x80319F6u: goto L_80319F6;
    case 0x80319F8u: goto L_80319F8;
    case 0x80319FAu: goto L_80319FA;
    case 0x80319FCu: goto L_80319FC;
    case 0x80319FEu: goto L_80319FE;
    case 0x8031A00u: goto L_8031A00;
    default: goto bad;
    }
L_80319E0: cyc -= 2; { r13 -= 8; u32 ea = r13 & ~3u; w32(ea, r4); ea += 4; w32(ea, r14); ea += 4; }
L_80319E2: cyc -= 2; ADDS(r4, r0, 0x0u);
L_80319E4: cyc -= 2; ADDS(r0, r0, 0x3Du);
L_80319E6: cyc -= 2; r0 = rd8(r0 + 0);
L_80319E8: cyc -= 2; { u32 v = r0; fc = (v >> 8) & 1; r0 = v << 24; NZ(r0); }
L_80319EA: cyc -= 2; { u32 v = r0; fc = (v >> 23) & 1; r0 = (u32)((s32)v >> 24); NZ(r0); }
L_80319EC: cyc -= 2; CMP(r0, 0x0u);
L_80319EE: cyc -= 2; if (fz || fn != fv) goto L_80319FA;
L_80319F0: cyc -= 2; r1 = 0xC0u; NZ(r1);
L_80319F2: cyc -= 2; { u32 v = r1; fc = (v >> 27) & 1; r1 = v << 5; NZ(r1); }
L_80319F4: cyc -= 2; ADDS(r0, r4, 0x0u);
L_80319F6: cyc -= 2; r14 = 0x80039FAu;
L_80319F8: cyc -= 2; { u32 t = r14 + 1634; r14 = 0x80319FBu; pc = t & ~1u; goto out; }
L_80319FA: cyc -= 2; ADDS(r0, r4, 0x0u);
L_80319FC: cyc -= 2; r14 = 0x8000A00u;
L_80319FE: cyc -= 2; { u32 t = r14 + 2412; r14 = 0x8031A01u; pc = t & ~1u; goto out; }
L_8031A00: cyc -= 2; { u32 ea = r13 & ~3u; r4 = rd32(ea); ea += 4; pc = rd32(ea) & ~1u; ea += 4; r13 = ea; goto out; }
    pc = 0x8031A02u; goto out;
bad:
    cpu_fatal("entrada desconocida", pc);
out:
    SAVE(); G.pc = pc; G.cyc = cyc;
}

void rec_1488(void)
{
    REGS();
    switch (pc) {
    case 0x8031A04u: goto L_8031A04;
    default: goto bad;
    }
L_8031A04: cyc -= 2; { pc = r14 & ~1u; goto out; }
    pc = 0x8031A06u; goto out;
bad:
    cpu_fatal("entrada desconocida", pc);
out:
    SAVE(); G.pc = pc; G.cyc = cyc;
}

void rec_1489(void)
{
    REGS();
    switch (pc) {
    case 0x8031A08u: goto L_8031A08;
    case 0x8031A0Au: goto L_8031A0A;
    case 0x8031A0Cu: goto L_8031A0C;
    case 0x8031A0Eu: goto L_8031A0E;
    case 0x8031A10u: goto L_8031A10;
    case 0x8031A12u: goto L_8031A12;
    case 0x8031A14u: goto L_8031A14;
    case 0x8031A16u: goto L_8031A16;
    case 0x8031A18u: goto L_8031A18;
    default: goto bad;
    }
L_8031A08: cyc -= 2; { r13 -= 4; u32 ea = r13 & ~3u; w32(ea, r14); ea += 4; }
L_8031A0A: cyc -= 2; r2 = 0x80CDCB8u;
L_8031A0C: cyc -= 2; r1 = rd8(r0 + 12);
L_8031A0E: cyc -= 2; { u32 v = r1; fc = (v >> 30) & 1; r1 = v << 2; NZ(r1); }
L_8031A10: cyc -= 2; ADDS(r1, r1, r2);
L_8031A12: cyc -= 2; r1 = ldr32(r1 + 0);
L_8031A14: cyc -= 2; r14 = 0x8000A18u;
L_8031A16: cyc -= 2; { u32 t = r14 + 1316; r14 = 0x8031A19u; pc = t & ~1u; goto out; }
L_8031A18: cyc -= 2; { u32 ea = r13 & ~3u; pc = rd32(ea) & ~1u; ea += 4; r13 = ea; goto out; }
    pc = 0x8031A1Au; goto out;
bad:
    cpu_fatal("entrada desconocida", pc);
out:
    SAVE(); G.pc = pc; G.cyc = cyc;
}

void rec_1490(void)
{
    REGS();
    switch (pc) {
    case 0x8031A20u: goto L_8031A20;
    case 0x8031A22u: goto L_8031A22;
    case 0x8031A24u: goto L_8031A24;
    case 0x8031A26u: goto L_8031A26;
    case 0x8031A28u: goto L_8031A28;
    case 0x8031A2Au: goto L_8031A2A;
    case 0x8031A2Cu: goto L_8031A2C;
    case 0x8031A2Eu: goto L_8031A2E;
    case 0x8031A30u: goto L_8031A30;
    case 0x8031A32u: goto L_8031A32;
    case 0x8031A34u: goto L_8031A34;
    case 0x8031A36u: goto L_8031A36;
    case 0x8031A38u: goto L_8031A38;
    case 0x8031A3Au: goto L_8031A3A;
    case 0x8031A3Cu: goto L_8031A3C;
    case 0x8031A3Eu: goto L_8031A3E;
    case 0x8031A40u: goto L_8031A40;
    case 0x8031A42u: goto L_8031A42;
    case 0x8031A44u: goto L_8031A44;
    default: goto bad;
    }
L_8031A20: cyc -= 2; { r13 -= 8; u32 ea = r13 & ~3u; w32(ea, r4); ea += 4; w32(ea, r14); ea += 4; }
L_8031A22: cyc -= 2; ADDS(r4, r0, 0x0u);
L_8031A24: cyc -= 2; r14 = 0x8049A28u;
L_8031A26: cyc -= 2; { u32 t = r14 + 2580; r14 = 0x8031A29u; pc = t & ~1u; goto out; }
L_8031A28: cyc -= 2; r0 = 0x1u; NZ(r0);
L_8031A2A: cyc -= 2; w8(r4 + 12, r0);
L_8031A2C: cyc -= 2; r1 = ldr16(r4 + 46);
L_8031A2E: cyc -= 2; ADDS(r0, r4, 0x0u);
L_8031A30: cyc -= 2; ADDS(r0, r0, 0x74u);
L_8031A32: cyc -= 2; w16(r0 + 0, r1);
L_8031A34: cyc -= 2; r0 = ldr16(r4 + 50);
L_8031A36: cyc -= 2; ADDS(r1, r4, 0x0u);
L_8031A38: cyc -= 2; ADDS(r1, r1, 0x76u);
L_8031A3A: cyc -= 2; w16(r1 + 0, r0);
L_8031A3C: cyc -= 2; r14 = 0x8000A40u;
L_8031A3E: cyc -= 2; { u32 t = r14 + 1112; r14 = 0x8031A41u; pc = t & ~1u; goto out; }
L_8031A40: cyc -= 2; ADDS(r4, r4, 0x79u);
L_8031A42: cyc -= 2; w8(r4 + 0, r0);
L_8031A44: cyc -= 2; { u32 ea = r13 & ~3u; r4 = rd32(ea); ea += 4; pc = rd32(ea) & ~1u; ea += 4; r13 = ea; goto out; }
    pc = 0x8031A46u; goto out;
bad:
    cpu_fatal("entrada desconocida", pc);
out:
    SAVE(); G.pc = pc; G.cyc = cyc;
}

void rec_1491(void)
{
    REGS();
    switch (pc) {
    case 0x8031A48u: goto L_8031A48;
    case 0x8031A4Au: goto L_8031A4A;
    case 0x8031A4Cu: goto L_8031A4C;
    case 0x8031A4Eu: goto L_8031A4E;
    case 0x8031A50u: goto L_8031A50;
    case 0x8031A52u: goto L_8031A52;
    case 0x8031A54u: goto L_8031A54;
    case 0x8031A56u: goto L_8031A56;
    case 0x8031A58u: goto L_8031A58;
    case 0x8031A5Au: goto L_8031A5A;
    case 0x8031A5Cu: goto L_8031A5C;
    case 0x8031A5Eu: goto L_8031A5E;
    case 0x8031A60u: goto L_8031A60;
    case 0x8031A62u: goto L_8031A62;
    case 0x8031A64u: goto L_8031A64;
    case 0x8031A66u: goto L_8031A66;
    case 0x8031A68u: goto L_8031A68;
    case 0x8031A6Au: goto L_8031A6A;
    case 0x8031A6Cu: goto L_8031A6C;
    case 0x8031A6Eu: goto L_8031A6E;
    case 0x8031A70u: goto L_8031A70;
    case 0x8031A72u: goto L_8031A72;
    case 0x8031A74u: goto L_8031A74;
    case 0x8031A76u: goto L_8031A76;
    case 0x8031A78u: goto L_8031A78;
    case 0x8031A7Au: goto L_8031A7A;
    case 0x8031A7Cu: goto L_8031A7C;
    case 0x8031A7Eu: goto L_8031A7E;
    case 0x8031A80u: goto L_8031A80;
    case 0x8031A82u: goto L_8031A82;
    case 0x8031A84u: goto L_8031A84;
    case 0x8031A86u: goto L_8031A86;
    case 0x8031A88u: goto L_8031A88;
    case 0x8031A8Au: goto L_8031A8A;
    case 0x8031A8Cu: goto L_8031A8C;
    case 0x8031A8Eu: goto L_8031A8E;
    case 0x8031A90u: goto L_8031A90;
    case 0x8031A92u: goto L_8031A92;
    case 0x8031A94u: goto L_8031A94;
    case 0x8031A96u: goto L_8031A96;
    case 0x8031A98u: goto L_8031A98;
    case 0x8031A9Au: goto L_8031A9A;
    case 0x8031A9Cu: goto L_8031A9C;
    case 0x8031A9Eu: goto L_8031A9E;
    case 0x8031AA0u: goto L_8031AA0;
    case 0x8031AA2u: goto L_8031AA2;
    case 0x8031AA4u: goto L_8031AA4;
    case 0x8031AA6u: goto L_8031AA6;
    case 0x8031AA8u: goto L_8031AA8;
    case 0x8031AAAu: goto L_8031AAA;
    case 0x8031AACu: goto L_8031AAC;
    case 0x8031AAEu: goto L_8031AAE;
    case 0x8031AB0u: goto L_8031AB0;
    case 0x8031AB2u: goto L_8031AB2;
    case 0x8031AB4u: goto L_8031AB4;
    case 0x8031AB6u: goto L_8031AB6;
    case 0x8031AB8u: goto L_8031AB8;
    case 0x8031ABAu: goto L_8031ABA;
    case 0x8031ABCu: goto L_8031ABC;
    case 0x8031ABEu: goto L_8031ABE;
    case 0x8031AC0u: goto L_8031AC0;
    case 0x8031AC2u: goto L_8031AC2;
    case 0x8031AC4u: goto L_8031AC4;
    default: goto bad;
    }
L_8031A48: cyc -= 2; { r13 -= 20; u32 ea = r13 & ~3u; w32(ea, r4); ea += 4; w32(ea, r5); ea += 4; w32(ea, r6); ea += 4; w32(ea, r7); ea += 4; w32(ea, r14); ea += 4; }
L_8031A4A: cyc -= 2; ADDS(r6, r0, 0x0u);
L_8031A4C: cyc -= 2; r0 = rd8(r6 + 14);
L_8031A4E: cyc -= 2; CMP(r0, 0x0u);
L_8031A50: cyc -= 2; if (fz) goto L_8031A58;
L_8031A52: cyc -= 2; SUBS(r0, r0, 0x1u);
L_8031A54: cyc -= 2; w8(r6 + 14, r0);
L_8031A56: cyc -= 2; goto L_8031AC4;
L_8031A58: cyc -= 2; ADDS(r0, r6, 0x0u);
L_8031A5A: cyc -= 2; r1 = 0x1u; NZ(r1);
L_8031A5C: cyc -= 2; r14 = 0x8049A60u;
L_8031A5E: cyc -= 2; { u32 t = r14 + 664; r14 = 0x8031A61u; pc = t & ~1u; goto out; }
L_8031A60: cyc -= 2; CMP(r0, 0x0u);
L_8031A62: cyc -= 2; if (fz) goto L_8031AC4;
L_8031A64: cyc -= 2; r14 = 0x8000A68u;
L_8031A66: cyc -= 2; { u32 t = r14 + 1072; r14 = 0x8031A69u; pc = t & ~1u; goto out; }
L_8031A68: cyc -= 2; ADDS(r5, r0, 0x0u);
L_8031A6A: cyc -= 2; ADDS(r0, r6, 0x0u);
L_8031A6C: cyc -= 2; ADDS(r0, r0, 0x74u);
L_8031A6E: cyc -= 2; r4 = ldr16(r0 + 0);
L_8031A70: cyc -= 2; ADDS(r0, r5, 0x0u);
L_8031A72: cyc -= 2; r1 = 0x5u; NZ(r1);
L_8031A74: cyc -= 2; r14 = 0x8000A78u;
L_8031A76: cyc -= 2; { u32 t = r14 + 1208; r14 = 0x8031A79u; pc = t & ~1u; goto out; }
L_8031A78: cyc -= 2; { u32 v = r0; fc = (v >> 28) & 1; r0 = v << 4; NZ(r0); }
L_8031A7A: cyc -= 2; ADDS(r4, r4, r0);
L_8031A7C: cyc -= 2; ADDS(r7, r4, 0x0u);
L_8031A7E: cyc -= 2; SUBS(r7, r7, 0x20u);
L_8031A80: cyc -= 2; ADDS(r0, r6, 0x0u);
L_8031A82: cyc -= 2; ADDS(r0, r0, 0x76u);
L_8031A84: cyc -= 2; r4 = ldr16(r0 + 0);
L_8031A86: cyc -= 2; { u32 v = r5; fc = (v >> 3) & 1; r5 = v >> 4; NZ(r5); }
L_8031A88: cyc -= 2; ADDS(r0, r5, 0x0u);
L_8031A8A: cyc -= 2; r1 = 0x5u; NZ(r1);
L_8031A8C: cyc -= 2; r14 = 0x8000A90u;
L_8031A8E: cyc -= 2; { u32 t = r14 + 1184; r14 = 0x8031A91u; pc = t & ~1u; goto out; }
L_8031A90: cyc -= 2; { u32 v = r0; fc = (v >> 28) & 1; r0 = v << 4; NZ(r0); }
L_8031A92: cyc -= 2; ADDS(r4, r4, r0);
L_8031A94: cyc -= 2; SUBS(r4, r4, 0x20u);
L_8031A96: cyc -= 2; ADDS(r0, r6, 0x0u);
L_8031A98: cyc -= 2; ADDS(r0, r0, 0x38u);
L_8031A9A: cyc -= 2; r2 = rd8(r0 + 0);
L_8031A9C: cyc -= 2; ADDS(r0, r7, 0x0u);
L_8031A9E: cyc -= 2; ADDS(r1, r4, 0x0u);
L_8031AA0: cyc -= 2; r14 = 0x7FFFAA4u;
L_8031AA2: cyc -= 2; { u32 t = r14 + 2168; r14 = 0x8031AA5u; pc = t & ~1u; goto out; }
L_8031AA4: cyc -= 2; CMP(r0, 0x0u);
L_8031AA6: cyc -= 2; if (!fz) goto L_8031AC4;
L_8031AA8: cyc -= 2; r0 = 0x2u; NZ(r0);
L_8031AAA: cyc -= 2; w8(r6 + 12, r0);
L_8031AAC: cyc -= 2; r1 = rd8(r6 + 24);
L_8031AAE: cyc -= 2; SUBS(r0, r0, 0x6u);
L_8031AB0: cyc -= 2; r0 &= r1; NZ(r0);
L_8031AB2: cyc -= 2; r1 = 0x1u; NZ(r1);
L_8031AB4: cyc -= 2; r0 |= r1; NZ(r0);
L_8031AB6: cyc -= 2; w8(r6 + 24, r0);
L_8031AB8: cyc -= 2; w16(r6 + 46, r7);
L_8031ABA: cyc -= 2; w16(r6 + 50, r4);
L_8031ABC: cyc -= 2; ADDS(r0, r6, 0x0u);
L_8031ABE: cyc -= 2; r1 = 0x0u; NZ(r1);
L_8031AC0: cyc -= 2; r14 = 0x8003AC4u;
L_8031AC2: cyc -= 2; { u32 t = r14 + 2100; r14 = 0x8031AC5u; pc = t & ~1u; goto out; }
L_8031AC4: cyc -= 2; { u32 ea = r13 & ~3u; r4 = rd32(ea); ea += 4; r5 = rd32(ea); ea += 4; r6 = rd32(ea); ea += 4; r7 = rd32(ea); ea += 4; pc = rd32(ea) & ~1u; ea += 4; r13 = ea; goto out; }
    pc = 0x8031AC6u; goto out;
bad:
    cpu_fatal("entrada desconocida", pc);
out:
    SAVE(); G.pc = pc; G.cyc = cyc;
}

void rec_1492(void)
{
    REGS();
    switch (pc) {
    case 0x8031AC8u: goto L_8031AC8;
    case 0x8031ACAu: goto L_8031ACA;
    case 0x8031ACCu: goto L_8031ACC;
    case 0x8031ACEu: goto L_8031ACE;
    case 0x8031AD0u: goto L_8031AD0;
    case 0x8031AD2u: goto L_8031AD2;
    case 0x8031AD4u: goto L_8031AD4;
    case 0x8031AD6u: goto L_8031AD6;
    case 0x8031AD8u: goto L_8031AD8;
    case 0x8031ADAu: goto L_8031ADA;
    case 0x8031ADCu: goto L_8031ADC;
    case 0x8031ADEu: goto L_8031ADE;
    case 0x8031AE0u: goto L_8031AE0;
    case 0x8031AE2u: goto L_8031AE2;
    case 0x8031AE4u: goto L_8031AE4;
    case 0x8031AE6u: goto L_8031AE6;
    case 0x8031AE8u: goto L_8031AE8;
    case 0x8031AEAu: goto L_8031AEA;
    case 0x8031AECu: goto L_8031AEC;
    case 0x8031AEEu: goto L_8031AEE;
    case 0x8031AF0u: goto L_8031AF0;
    case 0x8031AF2u: goto L_8031AF2;
    case 0x8031AF4u: goto L_8031AF4;
    case 0x8031AF6u: goto L_8031AF6;
    case 0x8031AF8u: goto L_8031AF8;
    case 0x8031AFAu: goto L_8031AFA;
    case 0x8031AFCu: goto L_8031AFC;
    case 0x8031AFEu: goto L_8031AFE;
    case 0x8031B00u: goto L_8031B00;
    case 0x8031B02u: goto L_8031B02;
    case 0x8031B04u: goto L_8031B04;
    case 0x8031B06u: goto L_8031B06;
    case 0x8031B08u: goto L_8031B08;
    case 0x8031B0Au: goto L_8031B0A;
    case 0x8031B0Cu: goto L_8031B0C;
    case 0x8031B0Eu: goto L_8031B0E;
    case 0x8031B10u: goto L_8031B10;
    default: goto bad;
    }
L_8031AC8: cyc -= 2; { r13 -= 8; u32 ea = r13 & ~3u; w32(ea, r4); ea += 4; w32(ea, r14); ea += 4; }
L_8031ACA: cyc -= 2; ADDS(r4, r0, 0x0u);
L_8031ACC: cyc -= 2; r14 = 0x8003AD0u;
L_8031ACE: cyc -= 2; { u32 t = r14 + 2108; r14 = 0x8031AD1u; pc = t & ~1u; goto out; }
L_8031AD0: cyc -= 2; ADDS(r2, r4, 0x0u);
L_8031AD2: cyc -= 2; ADDS(r2, r2, 0x5Au);
L_8031AD4: cyc -= 2; r1 = rd8(r2 + 0);
L_8031AD6: cyc -= 2; r0 = 0x1u; NZ(r0);
L_8031AD8: cyc -= 2; r0 &= r1; NZ(r0);
L_8031ADA: cyc -= 2; CMP(r0, 0x0u);
L_8031ADC: cyc -= 2; if (fz) goto L_8031AEC;
L_8031ADE: cyc -= 2; r0 = 0x0u; NZ(r0);
L_8031AE0: cyc -= 2; w8(r2 + 0, r0);
L_8031AE2: cyc -= 2; r1 = rd8(r4 + 16);
L_8031AE4: cyc -= 2; r0 = 0x80u; NZ(r0);
L_8031AE6: cyc -= 2; r0 |= r1; NZ(r0);
L_8031AE8: cyc -= 2; w8(r4 + 16, r0);
L_8031AEA: cyc -= 2; goto L_8031B10;
L_8031AEC: cyc -= 2; r0 = 0x80u; NZ(r0);
L_8031AEE: cyc -= 2; r0 &= r1; NZ(r0);
L_8031AF0: cyc -= 2; CMP(r0, 0x0u);
L_8031AF2: cyc -= 2; if (fz) goto L_8031B10;
L_8031AF4: cyc -= 2; r0 = 0x3u; NZ(r0);
L_8031AF6: cyc -= 2; w8(r4 + 12, r0);
L_8031AF8: cyc -= 2; r14 = 0x8000AFCu;
L_8031AFA: cyc -= 2; { u32 t = r14 + 924; r14 = 0x8031AFDu; pc = t & ~1u; goto out; }
L_8031AFC: cyc -= 2; r2 = 0x80CDCDCu;
L_8031AFE: cyc -= 2; r1 = 0x7u; NZ(r1);
L_8031B00: cyc -= 2; r1 &= r0; NZ(r1);
L_8031B02: cyc -= 2; ADDS(r1, r1, r2);
L_8031B04: cyc -= 2; r0 = rd8(r1 + 0);
L_8031B06: cyc -= 2; w8(r4 + 14, r0);
L_8031B08: cyc -= 2; ADDS(r0, r4, 0x0u);
L_8031B0A: cyc -= 2; r1 = 0x1u; NZ(r1);
L_8031B0C: cyc -= 2; r14 = 0x8003B10u;
L_8031B0E: cyc -= 2; { u32 t = r14 + 2024; r14 = 0x8031B11u; pc = t & ~1u; goto out; }
L_8031B10: cyc -= 2; { u32 ea = r13 & ~3u; r4 = rd32(ea); ea += 4; pc = rd32(ea) & ~1u; ea += 4; r13 = ea; goto out; }
    pc = 0x8031B12u; goto out;
bad:
    cpu_fatal("entrada desconocida", pc);
out:
    SAVE(); G.pc = pc; G.cyc = cyc;
}

void rec_1493(void)
{
    REGS();
    switch (pc) {
    case 0x8031B18u: goto L_8031B18;
    case 0x8031B1Au: goto L_8031B1A;
    case 0x8031B1Cu: goto L_8031B1C;
    case 0x8031B1Eu: goto L_8031B1E;
    case 0x8031B20u: goto L_8031B20;
    case 0x8031B22u: goto L_8031B22;
    case 0x8031B24u: goto L_8031B24;
    case 0x8031B26u: goto L_8031B26;
    case 0x8031B28u: goto L_8031B28;
    case 0x8031B2Au: goto L_8031B2A;
    case 0x8031B2Cu: goto L_8031B2C;
    case 0x8031B2Eu: goto L_8031B2E;
    case 0x8031B30u: goto L_8031B30;
    case 0x8031B32u: goto L_8031B32;
    case 0x8031B34u: goto L_8031B34;
    case 0x8031B36u: goto L_8031B36;
    case 0x8031B38u: goto L_8031B38;
    case 0x8031B3Au: goto L_8031B3A;
    case 0x8031B3Cu: goto L_8031B3C;
    case 0x8031B3Eu: goto L_8031B3E;
    case 0x8031B40u: goto L_8031B40;
    default: goto bad;
    }
L_8031B18: cyc -= 2; { r13 -= 8; u32 ea = r13 & ~3u; w32(ea, r4); ea += 4; w32(ea, r14); ea += 4; }
L_8031B1A: cyc -= 2; ADDS(r4, r0, 0x0u);
L_8031B1C: cyc -= 2; r14 = 0x8031B20u;
L_8031B1E: cyc -= 2; { u32 t = r14 + 612; r14 = 0x8031B21u; pc = t & ~1u; goto out; }
L_8031B20: cyc -= 2; CMP(r0, 0x0u);
L_8031B22: cyc -= 2; if (fz) { pc = 0x8031B5Au; goto out; }
L_8031B24: cyc -= 2; r0 = 0x5u; NZ(r0);
L_8031B26: cyc -= 2; w8(r4 + 12, r0);
L_8031B28: cyc -= 2; r0 = 0x20000B0u;
L_8031B2A: cyc -= 2; r0 = ldr32(r0 + 0);
L_8031B2C: cyc -= 2; r2 = 0x2Eu; NZ(r2);
L_8031B2E: cyc -= 2; r1 = ldrsh(r4 + r2);
L_8031B30: cyc -= 2; r2 = 0x2Eu; NZ(r2);
L_8031B32: cyc -= 2; r0 = ldrsh(r0 + r2);
L_8031B34: cyc -= 2; CMP(r1, r0);
L_8031B36: cyc -= 2; if (fz || fn != fv) { pc = 0x8031B48u; goto out; }
L_8031B38: cyc -= 2; r1 = rd8(r4 + 24);
L_8031B3A: cyc -= 2; r0 = 0x41u; NZ(r0);
L_8031B3C: cyc -= 2; SUBS(r0, 0u, r0);
L_8031B3E: cyc -= 2; r0 &= r1; NZ(r0);
L_8031B40: cyc -= 2; { pc = 0x8031B4Eu; goto out; }
    pc = 0x8031B42u; goto out;
bad:
    cpu_fatal("entrada desconocida", pc);
out:
    SAVE(); G.pc = pc; G.cyc = cyc;
}

void rec_1494(void)
{
    REGS();
    switch (pc) {
    case 0x8031B48u: goto L_8031B48;
    case 0x8031B4Au: goto L_8031B4A;
    case 0x8031B4Cu: goto L_8031B4C;
    case 0x8031B4Eu: goto L_8031B4E;
    case 0x8031B50u: goto L_8031B50;
    case 0x8031B52u: goto L_8031B52;
    case 0x8031B54u: goto L_8031B54;
    case 0x8031B56u: goto L_8031B56;
    case 0x8031B58u: goto L_8031B58;
    case 0x8031B5Au: goto L_8031B5A;
    case 0x8031B5Cu: goto L_8031B5C;
    case 0x8031B5Eu: goto L_8031B5E;
    case 0x8031B60u: goto L_8031B60;
    case 0x8031B62u: goto L_8031B62;
    case 0x8031B64u: goto L_8031B64;
    case 0x8031B66u: goto L_8031B66;
    case 0x8031B68u: goto L_8031B68;
    case 0x8031B6Au: goto L_8031B6A;
    case 0x8031B6Cu: goto L_8031B6C;
    case 0x8031B6Eu: goto L_8031B6E;
    case 0x8031B70u: goto L_8031B70;
    case 0x8031B72u: goto L_8031B72;
    case 0x8031B74u: goto L_8031B74;
    case 0x8031B76u: goto L_8031B76;
    case 0x8031B78u: goto L_8031B78;
    case 0x8031B7Au: goto L_8031B7A;
    case 0x8031B7Cu: goto L_8031B7C;
    case 0x8031B7Eu: goto L_8031B7E;
    case 0x8031B80u: goto L_8031B80;
    case 0x8031B82u: goto L_8031B82;
    case 0x8031B84u: goto L_8031B84;
    case 0x8031B86u: goto L_8031B86;
    case 0x8031B88u: goto L_8031B88;
    case 0x8031B8Au: goto L_8031B8A;
    case 0x8031B8Cu: goto L_8031B8C;
    case 0x8031B8Eu: goto L_8031B8E;
    case 0x8031B90u: goto L_8031B90;
    case 0x8031B92u: goto L_8031B92;
    case 0x8031B94u: goto L_8031B94;
    case 0x8031B96u: goto L_8031B96;
    case 0x8031B98u: goto L_8031B98;
    case 0x8031B9Au: goto L_8031B9A;
    default: goto bad;
    }
L_8031B48: cyc -= 2; r0 = rd8(r4 + 24);
L_8031B4A: cyc -= 2; r1 = 0x40u; NZ(r1);
L_8031B4C: cyc -= 2; r0 |= r1; NZ(r0);
L_8031B4E: cyc -= 2; w8(r4 + 24, r0);
L_8031B50: cyc -= 2; ADDS(r0, r4, 0x0u);
L_8031B52: cyc -= 2; r1 = 0x3u; NZ(r1);
L_8031B54: cyc -= 2; r14 = 0x8003B58u;
L_8031B56: cyc -= 2; { u32 t = r14 + 1952; r14 = 0x8031B59u; pc = t & ~1u; goto out; }
L_8031B58: cyc -= 2; goto L_8031B9A;
L_8031B5A: cyc -= 2; ADDS(r2, r4, 0x0u);
L_8031B5C: cyc -= 2; ADDS(r2, r2, 0x5Au);
L_8031B5E: cyc -= 2; r1 = rd8(r2 + 0);
L_8031B60: cyc -= 2; r0 = 0x1u; NZ(r0);
L_8031B62: cyc -= 2; r0 &= r1; NZ(r0);
L_8031B64: cyc -= 2; CMP(r0, 0x0u);
L_8031B66: cyc -= 2; if (fz) goto L_8031B7A;
L_8031B68: cyc -= 2; r0 = rd8(r4 + 14);
L_8031B6A: cyc -= 2; CMP(r0, 0x0u);
L_8031B6C: cyc -= 2; if (fz) goto L_8031B7A;
L_8031B6E: cyc -= 2; r0 = 0xFEu; NZ(r0);
L_8031B70: cyc -= 2; r0 &= r1; NZ(r0);
L_8031B72: cyc -= 2; w8(r2 + 0, r0);
L_8031B74: cyc -= 2; r0 = rd8(r4 + 14);
L_8031B76: cyc -= 2; SUBS(r0, r0, 0x1u);
L_8031B78: cyc -= 2; w8(r4 + 14, r0);
L_8031B7A: cyc -= 2; ADDS(r0, r4, 0x0u);
L_8031B7C: cyc -= 2; r14 = 0x8003B80u;
L_8031B7E: cyc -= 2; { u32 t = r14 + 1932; r14 = 0x8031B81u; pc = t & ~1u; goto out; }
L_8031B80: cyc -= 2; r0 = rd8(r4 + 14);
L_8031B82: cyc -= 2; CMP(r0, 0x0u);
L_8031B84: cyc -= 2; if (!fz) goto L_8031B9A;
L_8031B86: cyc -= 2; r0 = 0x4u; NZ(r0);
L_8031B88: cyc -= 2; w8(r4 + 12, r0);
L_8031B8A: cyc -= 2; r1 = rd8(r4 + 16);
L_8031B8C: cyc -= 2; r0 = 0x7Fu; NZ(r0);
L_8031B8E: cyc -= 2; r0 &= r1; NZ(r0);
L_8031B90: cyc -= 2; w8(r4 + 16, r0);
L_8031B92: cyc -= 2; ADDS(r0, r4, 0x0u);
L_8031B94: cyc -= 2; r1 = 0x2u; NZ(r1);
L_8031B96: cyc -= 2; r14 = 0x8003B9Au;
L_8031B98: cyc -= 2; { u32 t = r14 + 1886; r14 = 0x8031B9Bu; pc = t & ~1u; goto out; }
L_8031B9A: cyc -= 2; { u32 ea = r13 & ~3u; r4 = rd32(ea); ea += 4; pc = rd32(ea) & ~1u; ea += 4; r13 = ea; goto out; }
    pc = 0x8031B9Cu; goto out;
bad:
    cpu_fatal("entrada desconocida", pc);
out:
    SAVE(); G.pc = pc; G.cyc = cyc;
}

void rec_1495(void)
{
    REGS();
    switch (pc) {
    case 0x8031B9Cu: goto L_8031B9C;
    case 0x8031B9Eu: goto L_8031B9E;
    case 0x8031BA0u: goto L_8031BA0;
    case 0x8031BA2u: goto L_8031BA2;
    case 0x8031BA4u: goto L_8031BA4;
    case 0x8031BA6u: goto L_8031BA6;
    case 0x8031BA8u: goto L_8031BA8;
    case 0x8031BAAu: goto L_8031BAA;
    case 0x8031BACu: goto L_8031BAC;
    case 0x8031BAEu: goto L_8031BAE;
    case 0x8031BB0u: goto L_8031BB0;
    case 0x8031BB2u: goto L_8031BB2;
    case 0x8031BB4u: goto L_8031BB4;
    case 0x8031BB6u: goto L_8031BB6;
    case 0x8031BB8u: goto L_8031BB8;
    case 0x8031BBAu: goto L_8031BBA;
    case 0x8031BBCu: goto L_8031BBC;
    case 0x8031BBEu: goto L_8031BBE;
    case 0x8031BC0u: goto L_8031BC0;
    case 0x8031BC2u: goto L_8031BC2;
    case 0x8031BC4u: goto L_8031BC4;
    case 0x8031BC6u: goto L_8031BC6;
    case 0x8031BC8u: goto L_8031BC8;
    case 0x8031BCAu: goto L_8031BCA;
    case 0x8031BCCu: goto L_8031BCC;
    case 0x8031BCEu: goto L_8031BCE;
    case 0x8031BD0u: goto L_8031BD0;
    default: goto bad;
    }
L_8031B9C: cyc -= 2; { r13 -= 8; u32 ea = r13 & ~3u; w32(ea, r4); ea += 4; w32(ea, r14); ea += 4; }
L_8031B9E: cyc -= 2; ADDS(r4, r0, 0x0u);
L_8031BA0: cyc -= 2; r14 = 0x8003BA4u;
L_8031BA2: cyc -= 2; { u32 t = r14 + 1896; r14 = 0x8031BA5u; pc = t & ~1u; goto out; }
L_8031BA4: cyc -= 2; ADDS(r0, r4, 0x0u);
L_8031BA6: cyc -= 2; ADDS(r0, r0, 0x5Au);
L_8031BA8: cyc -= 2; r1 = rd8(r0 + 0);
L_8031BAA: cyc -= 2; r0 = 0x80u; NZ(r0);
L_8031BAC: cyc -= 2; r0 &= r1; NZ(r0);
L_8031BAE: cyc -= 2; CMP(r0, 0x0u);
L_8031BB0: cyc -= 2; if (fz) goto L_8031BD0;
L_8031BB2: cyc -= 2; r0 = 0x1u; NZ(r0);
L_8031BB4: cyc -= 2; w8(r4 + 12, r0);
L_8031BB6: cyc -= 2; r14 = 0x8000BBAu;
L_8031BB8: cyc -= 2; { u32 t = r14 + 734; r14 = 0x8031BBBu; pc = t & ~1u; goto out; }
L_8031BBA: cyc -= 2; r2 = 0x80CDCE4u;
L_8031BBC: cyc -= 2; r1 = 0x7u; NZ(r1);
L_8031BBE: cyc -= 2; r1 &= r0; NZ(r1);
L_8031BC0: cyc -= 2; ADDS(r1, r1, r2);
L_8031BC2: cyc -= 2; r0 = rd8(r1 + 0);
L_8031BC4: cyc -= 2; w8(r4 + 14, r0);
L_8031BC6: cyc -= 2; r1 = rd8(r4 + 24);
L_8031BC8: cyc -= 2; r0 = 0x4u; NZ(r0);
L_8031BCA: cyc -= 2; SUBS(r0, 0u, r0);
L_8031BCC: cyc -= 2; r0 &= r1; NZ(r0);
L_8031BCE: cyc -= 2; w8(r4 + 24, r0);
L_8031BD0: cyc -= 2; { u32 ea = r13 & ~3u; r4 = rd32(ea); ea += 4; pc = rd32(ea) & ~1u; ea += 4; r13 = ea; goto out; }
    pc = 0x8031BD2u; goto out;
bad:
    cpu_fatal("entrada desconocida", pc);
out:
    SAVE(); G.pc = pc; G.cyc = cyc;
}

void rec_1496(void)
{
    REGS();
    switch (pc) {
    case 0x8031BD8u: goto L_8031BD8;
    case 0x8031BDAu: goto L_8031BDA;
    case 0x8031BDCu: goto L_8031BDC;
    case 0x8031BDEu: goto L_8031BDE;
    case 0x8031BE0u: goto L_8031BE0;
    case 0x8031BE2u: goto L_8031BE2;
    case 0x8031BE4u: goto L_8031BE4;
    case 0x8031BE6u: goto L_8031BE6;
    case 0x8031BE8u: goto L_8031BE8;
    case 0x8031BEAu: goto L_8031BEA;
    case 0x8031BECu: goto L_8031BEC;
    case 0x8031BEEu: goto L_8031BEE;
    case 0x8031BF0u: goto L_8031BF0;
    case 0x8031BF2u: goto L_8031BF2;
    case 0x8031BF4u: goto L_8031BF4;
    case 0x8031BF6u: goto L_8031BF6;
    case 0x8031BF8u: goto L_8031BF8;
    case 0x8031BFAu: goto L_8031BFA;
    case 0x8031BFCu: goto L_8031BFC;
    case 0x8031BFEu: goto L_8031BFE;
    case 0x8031C00u: goto L_8031C00;
    case 0x8031C02u: goto L_8031C02;
    case 0x8031C04u: goto L_8031C04;
    case 0x8031C06u: goto L_8031C06;
    case 0x8031C08u: goto L_8031C08;
    case 0x8031C0Au: goto L_8031C0A;
    case 0x8031C0Cu: goto L_8031C0C;
    case 0x8031C0Eu: goto L_8031C0E;
    case 0x8031C10u: goto L_8031C10;
    case 0x8031C12u: goto L_8031C12;
    case 0x8031C14u: goto L_8031C14;
    case 0x8031C16u: goto L_8031C16;
    case 0x8031C18u: goto L_8031C18;
    case 0x8031C1Au: goto L_8031C1A;
    case 0x8031C1Cu: goto L_8031C1C;
    case 0x8031C1Eu: goto L_8031C1E;
    case 0x8031C20u: goto L_8031C20;
    case 0x8031C22u: goto L_8031C22;
    case 0x8031C24u: goto L_8031C24;
    case 0x8031C26u: goto L_8031C26;
    case 0x8031C28u: goto L_8031C28;
    case 0x8031C2Au: goto L_8031C2A;
    case 0x8031C2Cu: goto L_8031C2C;
    case 0x8031C2Eu: goto L_8031C2E;
    case 0x8031C30u: goto L_8031C30;
    case 0x8031C32u: goto L_8031C32;
    case 0x8031C34u: goto L_8031C34;
    case 0x8031C36u: goto L_8031C36;
    case 0x8031C38u: goto L_8031C38;
    case 0x8031C3Au: goto L_8031C3A;
    case 0x8031C3Cu: goto L_8031C3C;
    case 0x8031C3Eu: goto L_8031C3E;
    case 0x8031C40u: goto L_8031C40;
    case 0x8031C42u: goto L_8031C42;
    case 0x8031C44u: goto L_8031C44;
    case 0x8031C46u: goto L_8031C46;
    case 0x8031C48u: goto L_8031C48;
    case 0x8031C4Au: goto L_8031C4A;
    case 0x8031C4Cu: goto L_8031C4C;
    case 0x8031C4Eu: goto L_8031C4E;
    case 0x8031C50u: goto L_8031C50;
    case 0x8031C52u: goto L_8031C52;
    case 0x8031C54u: goto L_8031C54;
    case 0x8031C56u: goto L_8031C56;
    case 0x8031C58u: goto L_8031C58;
    case 0x8031C5Au: goto L_8031C5A;
    case 0x8031C5Cu: goto L_8031C5C;
    case 0x8031C5Eu: goto L_8031C5E;
    case 0x8031C60u: goto L_8031C60;
    case 0x8031C62u: goto L_8031C62;
    case 0x8031C64u: goto L_8031C64;
    case 0x8031C66u: goto L_8031C66;
    case 0x8031C68u: goto L_8031C68;
    case 0x8031C6Au: goto L_8031C6A;
    case 0x8031C6Cu: goto L_8031C6C;
    case 0x8031C6Eu: goto L_8031C6E;
    case 0x8031C70u: goto L_8031C70;
    case 0x8031C72u: goto L_8031C72;
    case 0x8031C74u: goto L_8031C74;
    case 0x8031C76u: goto L_8031C76;
    case 0x8031C78u: goto L_8031C78;
    case 0x8031C7Au: goto L_8031C7A;
    case 0x8031C7Cu: goto L_8031C7C;
    case 0x8031C7Eu: goto L_8031C7E;
    case 0x8031C80u: goto L_8031C80;
    case 0x8031C82u: goto L_8031C82;
    case 0x8031C84u: goto L_8031C84;
    case 0x8031C86u: goto L_8031C86;
    case 0x8031C88u: goto L_8031C88;
    case 0x8031C8Au: goto L_8031C8A;
    case 0x8031C8Cu: goto L_8031C8C;
    case 0x8031C8Eu: goto L_8031C8E;
    case 0x8031C90u: goto L_8031C90;
    case 0x8031C92u: goto L_8031C92;
    case 0x8031C94u: goto L_8031C94;
    case 0x8031C96u: goto L_8031C96;
    case 0x8031C98u: goto L_8031C98;
    case 0x8031C9Au: goto L_8031C9A;
    case 0x8031C9Cu: goto L_8031C9C;
    case 0x8031C9Eu: goto L_8031C9E;
    case 0x8031CA0u: goto L_8031CA0;
    case 0x8031CA2u: goto L_8031CA2;
    case 0x8031CA4u: goto L_8031CA4;
    case 0x8031CA6u: goto L_8031CA6;
    case 0x8031CA8u: goto L_8031CA8;
    case 0x8031CAAu: goto L_8031CAA;
    case 0x8031CACu: goto L_8031CAC;
    case 0x8031CAEu: goto L_8031CAE;
    case 0x8031CB0u: goto L_8031CB0;
    case 0x8031CB2u: goto L_8031CB2;
    case 0x8031CB4u: goto L_8031CB4;
    case 0x8031CB6u: goto L_8031CB6;
    case 0x8031CB8u: goto L_8031CB8;
    case 0x8031CBAu: goto L_8031CBA;
    case 0x8031CBCu: goto L_8031CBC;
    case 0x8031CBEu: goto L_8031CBE;
    case 0x8031CC0u: goto L_8031CC0;
    case 0x8031CC2u: goto L_8031CC2;
    case 0x8031CC4u: goto L_8031CC4;
    case 0x8031CC6u: goto L_8031CC6;
    case 0x8031CC8u: goto L_8031CC8;
    case 0x8031CCAu: goto L_8031CCA;
    case 0x8031CCCu: goto L_8031CCC;
    case 0x8031CCEu: goto L_8031CCE;
    default: goto bad;
    }
L_8031BD8: cyc -= 2; { r13 -= 20; u32 ea = r13 & ~3u; w32(ea, r4); ea += 4; w32(ea, r5); ea += 4; w32(ea, r6); ea += 4; w32(ea, r7); ea += 4; w32(ea, r14); ea += 4; }
L_8031BDA: cyc -= 2; r7 = r9;
L_8031BDC: cyc -= 2; r6 = r8_;
L_8031BDE: cyc -= 2; { r13 -= 8; u32 ea = r13 & ~3u; w32(ea, r6); ea += 4; w32(ea, r7); ea += 4; }
L_8031BE0: cyc -= 2; ADDS(r7, r0, 0x0u);
L_8031BE2: cyc -= 2; r14 = 0x8003BE6u;
L_8031BE4: cyc -= 2; { u32 t = r14 + 1830; r14 = 0x8031BE7u; pc = t & ~1u; goto out; }
L_8031BE6: cyc -= 2; ADDS(r3, r7, 0x0u);
L_8031BE8: cyc -= 2; ADDS(r3, r3, 0x5Au);
L_8031BEA: cyc -= 2; r1 = rd8(r3 + 0);
L_8031BEC: cyc -= 2; r0 = 0x80u; NZ(r0);
L_8031BEE: cyc -= 2; r0 &= r1; NZ(r0);
L_8031BF0: cyc -= 2; { u32 v = r0; fc = (v >> 8) & 1; r0 = v << 24; NZ(r0); }
L_8031BF2: cyc -= 2; { u32 v = r0; fc = (v >> 23) & 1; r2 = v >> 24; NZ(r2); }
L_8031BF4: cyc -= 2; CMP(r2, 0x0u);
L_8031BF6: cyc -= 2; if (fz) { pc = 0x8031CD4u; goto out; }
L_8031BF8: cyc -= 2; r0 = 0x3003DBCu;
L_8031BFA: cyc -= 2; r0 = rd8(r0 + 0);
L_8031BFC: cyc -= 2; CMP(r0, 0x42u);
L_8031BFE: cyc -= 2; if (fc && !fz) { pc = 0x8031CE6u; goto out; }
L_8031C00: cyc -= 2; r14 = 0x8000C04u;
L_8031C02: cyc -= 2; { u32 t = r14 + 660; r14 = 0x8031C05u; pc = t & ~1u; goto out; }
L_8031C04: cyc -= 2; ADDS(r6, r0, 0x0u);
L_8031C06: cyc -= 2; r0 = 0x3u; NZ(r0);
L_8031C08: cyc -= 2; r9 = r0;
L_8031C0A: cyc -= 2; r6 &= r0; NZ(r6);
L_8031C0C: cyc -= 2; r0 = 0x2Eu; NZ(r0);
L_8031C0E: cyc -= 2; r1 = 0x1u; NZ(r1);
L_8031C10: cyc -= 2; r14 = 0x8049C14u;
L_8031C12: cyc -= 2; { u32 t = r14 + 2920; r14 = 0x8031C15u; pc = t & ~1u; goto out; }
L_8031C14: cyc -= 2; ADDS(r4, r0, 0x0u);
L_8031C16: cyc -= 2; r0 = 0x0u; NZ(r0);
L_8031C18: cyc -= 2; r8_ = r0;
L_8031C1A: cyc -= 2; r0 = r8_;
L_8031C1C: cyc -= 2; w8(r4 + 11, r0);
L_8031C1E: cyc -= 2; r0 = r8_;
L_8031C20: cyc -= 2; w32(r4 + 80, r0);
L_8031C22: cyc -= 2; ADDS(r0, r4, 0x0u);
L_8031C24: cyc -= 2; ADDS(r0, r0, 0x74u);
L_8031C26: cyc -= 2; w8(r0 + 0, r6);
L_8031C28: cyc -= 2; ADDS(r0, r7, 0x0u);
L_8031C2A: cyc -= 2; ADDS(r1, r4, 0x0u);
L_8031C2C: cyc -= 2; r14 = 0x8031C30u;
L_8031C2E: cyc -= 2; { u32 t = r14 + 408; r14 = 0x8031C31u; pc = t & ~1u; goto out; }
L_8031C30: cyc -= 2; r0 = 0x2Eu; NZ(r0);
L_8031C32: cyc -= 2; r1 = 0x1u; NZ(r1);
L_8031C34: cyc -= 2; r14 = 0x8049C38u;
L_8031C36: cyc -= 2; { u32 t = r14 + 2884; r14 = 0x8031C39u; pc = t & ~1u; goto out; }
L_8031C38: cyc -= 2; ADDS(r5, r0, 0x0u);
L_8031C3A: cyc -= 2; w32(r4 + 84, r5);
L_8031C3C: cyc -= 2; r0 = 0x1u; NZ(r0);
L_8031C3E: cyc -= 2; w8(r5 + 11, r0);
L_8031C40: cyc -= 2; w32(r5 + 80, r4);
L_8031C42: cyc -= 2; ADDS(r0, r5, 0x0u);
L_8031C44: cyc -= 2; ADDS(r0, r0, 0x74u);
L_8031C46: cyc -= 2; w8(r0 + 0, r6);
L_8031C48: cyc -= 2; ADDS(r0, r7, 0x0u);
L_8031C4A: cyc -= 2; ADDS(r1, r5, 0x0u);
L_8031C4C: cyc -= 2; r14 = 0x8031C50u;
L_8031C4E: cyc -= 2; { u32 t = r14 + 376; r14 = 0x8031C51u; pc = t & ~1u; goto out; }
L_8031C50: cyc -= 2; r0 = 0x2Eu; NZ(r0);
L_8031C52: cyc -= 2; r1 = 0x1u; NZ(r1);
L_8031C54: cyc -= 2; r14 = 0x8049C58u;
L_8031C56: cyc -= 2; { u32 t = r14 + 2852; r14 = 0x8031C59u; pc = t & ~1u; goto out; }
L_8031C58: cyc -= 2; ADDS(r4, r0, 0x0u);
L_8031C5A: cyc -= 2; w32(r5 + 84, r4);
L_8031C5C: cyc -= 2; r0 = 0x2u; NZ(r0);
L_8031C5E: cyc -= 2; w8(r4 + 11, r0);
L_8031C60: cyc -= 2; w32(r4 + 80, r5);
L_8031C62: cyc -= 2; ADDS(r0, r4, 0x0u);
L_8031C64: cyc -= 2; ADDS(r0, r0, 0x74u);
L_8031C66: cyc -= 2; w8(r0 + 0, r6);
L_8031C68: cyc -= 2; ADDS(r0, r7, 0x0u);
L_8031C6A: cyc -= 2; ADDS(r1, r4, 0x0u);
L_8031C6C: cyc -= 2; r14 = 0x8031C70u;
L_8031C6E: cyc -= 2; { u32 t = r14 + 344; r14 = 0x8031C71u; pc = t & ~1u; goto out; }
L_8031C70: cyc -= 2; r0 = 0x2Eu; NZ(r0);
L_8031C72: cyc -= 2; r1 = 0x1u; NZ(r1);
L_8031C74: cyc -= 2; r14 = 0x8049C78u;
L_8031C76: cyc -= 2; { u32 t = r14 + 2820; r14 = 0x8031C79u; pc = t & ~1u; goto out; }
L_8031C78: cyc -= 2; ADDS(r5, r0, 0x0u);
L_8031C7A: cyc -= 2; w32(r4 + 84, r5);
L_8031C7C: cyc -= 2; r0 = r9;
L_8031C7E: cyc -= 2; w8(r5 + 11, r0);
L_8031C80: cyc -= 2; w32(r5 + 80, r4);
L_8031C82: cyc -= 2; ADDS(r0, r5, 0x0u);
L_8031C84: cyc -= 2; ADDS(r0, r0, 0x74u);
L_8031C86: cyc -= 2; w8(r0 + 0, r6);
L_8031C88: cyc -= 2; ADDS(r0, r7, 0x0u);
L_8031C8A: cyc -= 2; ADDS(r1, r5, 0x0u);
L_8031C8C: cyc -= 2; r14 = 0x8031C90u;
L_8031C8E: cyc -= 2; { u32 t = r14 + 312; r14 = 0x8031C91u; pc = t & ~1u; goto out; }
L_8031C90: cyc -= 2; r0 = 0x2Eu; NZ(r0);
L_8031C92: cyc -= 2; r1 = 0x1u; NZ(r1);
L_8031C94: cyc -= 2; r14 = 0x8049C98u;
L_8031C96: cyc -= 2; { u32 t = r14 + 2788; r14 = 0x8031C99u; pc = t & ~1u; goto out; }
L_8031C98: cyc -= 2; ADDS(r1, r0, 0x0u);
L_8031C9A: cyc -= 2; w32(r5 + 84, r1);
L_8031C9C: cyc -= 2; r0 = 0x4u; NZ(r0);
L_8031C9E: cyc -= 2; w8(r1 + 11, r0);
L_8031CA0: cyc -= 2; w32(r1 + 80, r5);
L_8031CA2: cyc -= 2; r0 = r8_;
L_8031CA4: cyc -= 2; w32(r1 + 84, r0);
L_8031CA6: cyc -= 2; ADDS(r0, r1, 0x0u);
L_8031CA8: cyc -= 2; ADDS(r0, r0, 0x74u);
L_8031CAA: cyc -= 2; w8(r0 + 0, r6);
L_8031CAC: cyc -= 2; ADDS(r0, r7, 0x0u);
L_8031CAE: cyc -= 2; r14 = 0x8031CB2u;
L_8031CB0: cyc -= 2; { u32 t = r14 + 278; r14 = 0x8031CB3u; pc = t & ~1u; goto out; }
L_8031CB2: cyc -= 2; r0 = 0x6u; NZ(r0);
L_8031CB4: cyc -= 2; w8(r7 + 12, r0);
L_8031CB6: cyc -= 2; r0 = 0x14u; NZ(r0);
L_8031CB8: cyc -= 2; w8(r7 + 14, r0);
L_8031CBA: cyc -= 2; ADDS(r2, r7, 0x0u);
L_8031CBC: cyc -= 2; ADDS(r2, r2, 0x29u);
L_8031CBE: cyc -= 2; r0 = rd8(r2 + 0);
L_8031CC0: cyc -= 2; r1 = 0x7u; NZ(r1);
L_8031CC2: cyc -= 2; r0 |= r1; NZ(r0);
L_8031CC4: cyc -= 2; w8(r2 + 0, r0);
L_8031CC6: cyc -= 2; ADDS(r0, r7, 0x0u);
L_8031CC8: cyc -= 2; r1 = 0x7u; NZ(r1);
L_8031CCA: cyc -= 2; r14 = 0x8003CCEu;
L_8031CCC: cyc -= 2; { u32 t = r14 + 1578; r14 = 0x8031CCFu; pc = t & ~1u; goto out; }
L_8031CCE: cyc -= 2; { pc = 0x8031CE6u; goto out; }
    pc = 0x8031CD0u; goto out;
bad:
    cpu_fatal("entrada desconocida", pc);
out:
    SAVE(); G.pc = pc; G.cyc = cyc;
}

void rec_1497(void)
{
    REGS();
    switch (pc) {
    case 0x8031CD4u: goto L_8031CD4;
    case 0x8031CD6u: goto L_8031CD6;
    case 0x8031CD8u: goto L_8031CD8;
    case 0x8031CDAu: goto L_8031CDA;
    case 0x8031CDCu: goto L_8031CDC;
    case 0x8031CDEu: goto L_8031CDE;
    case 0x8031CE0u: goto L_8031CE0;
    case 0x8031CE2u: goto L_8031CE2;
    case 0x8031CE4u: goto L_8031CE4;
    case 0x8031CE6u: goto L_8031CE6;
    case 0x8031CE8u: goto L_8031CE8;
    case 0x8031CEAu: goto L_8031CEA;
    case 0x8031CECu: goto L_8031CEC;
    default: goto bad;
    }
L_8031CD4: cyc -= 2; r0 = 0x1u; NZ(r0);
L_8031CD6: cyc -= 2; r0 &= r1; NZ(r0);
L_8031CD8: cyc -= 2; CMP(r0, 0x0u);
L_8031CDA: cyc -= 2; if (fz) goto L_8031CE6;
L_8031CDC: cyc -= 2; w8(r3 + 0, r2);
L_8031CDE: cyc -= 2; r1 = rd8(r7 + 16);
L_8031CE0: cyc -= 2; r0 = 0x7Fu; NZ(r0);
L_8031CE2: cyc -= 2; r0 &= r1; NZ(r0);
L_8031CE4: cyc -= 2; w8(r7 + 16, r0);
L_8031CE6: cyc -= 2; { u32 ea = r13 & ~3u; r3 = rd32(ea); ea += 4; r4 = rd32(ea); ea += 4; r13 = ea; }
L_8031CE8: cyc -= 2; r8_ = r3;
L_8031CEA: cyc -= 2; r9 = r4;
L_8031CEC: cyc -= 2; { u32 ea = r13 & ~3u; r4 = rd32(ea); ea += 4; r5 = rd32(ea); ea += 4; r6 = rd32(ea); ea += 4; r7 = rd32(ea); ea += 4; pc = rd32(ea) & ~1u; ea += 4; r13 = ea; goto out; }
    pc = 0x8031CEEu; goto out;
bad:
    cpu_fatal("entrada desconocida", pc);
out:
    SAVE(); G.pc = pc; G.cyc = cyc;
}

void rec_1498(void)
{
    REGS();
    switch (pc) {
    case 0x8031CF0u: goto L_8031CF0;
    case 0x8031CF2u: goto L_8031CF2;
    case 0x8031CF4u: goto L_8031CF4;
    case 0x8031CF6u: goto L_8031CF6;
    case 0x8031CF8u: goto L_8031CF8;
    case 0x8031CFAu: goto L_8031CFA;
    case 0x8031CFCu: goto L_8031CFC;
    case 0x8031CFEu: goto L_8031CFE;
    case 0x8031D00u: goto L_8031D00;
    case 0x8031D02u: goto L_8031D02;
    case 0x8031D04u: goto L_8031D04;
    case 0x8031D06u: goto L_8031D06;
    case 0x8031D08u: goto L_8031D08;
    case 0x8031D0Au: goto L_8031D0A;
    case 0x8031D0Cu: goto L_8031D0C;
    case 0x8031D0Eu: goto L_8031D0E;
    case 0x8031D10u: goto L_8031D10;
    case 0x8031D12u: goto L_8031D12;
    case 0x8031D14u: goto L_8031D14;
    case 0x8031D16u: goto L_8031D16;
    case 0x8031D18u: goto L_8031D18;
    case 0x8031D1Au: goto L_8031D1A;
    case 0x8031D1Cu: goto L_8031D1C;
    default: goto bad;
    }
L_8031CF0: cyc -= 2; { r13 -= 8; u32 ea = r13 & ~3u; w32(ea, r4); ea += 4; w32(ea, r14); ea += 4; }
L_8031CF2: cyc -= 2; ADDS(r4, r0, 0x0u);
L_8031CF4: cyc -= 2; r14 = 0x8003CF8u;
L_8031CF6: cyc -= 2; { u32 t = r14 + 1556; r14 = 0x8031CF9u; pc = t & ~1u; goto out; }
L_8031CF8: cyc -= 2; r0 = rd8(r4 + 14);
L_8031CFA: cyc -= 2; SUBS(r0, r0, 0x1u);
L_8031CFC: cyc -= 2; w8(r4 + 14, r0);
L_8031CFE: cyc -= 2; { u32 v = r0; fc = (v >> 8) & 1; r0 = v << 24; NZ(r0); }
L_8031D00: cyc -= 2; CMP(r0, 0x0u);
L_8031D02: cyc -= 2; if (!fz) goto L_8031D1C;
L_8031D04: cyc -= 2; r0 = 0x7u; NZ(r0);
L_8031D06: cyc -= 2; w8(r4 + 12, r0);
L_8031D08: cyc -= 2; r1 = rd8(r4 + 16);
L_8031D0A: cyc -= 2; r0 = 0x7Fu; NZ(r0);
L_8031D0C: cyc -= 2; r0 &= r1; NZ(r0);
L_8031D0E: cyc -= 2; w8(r4 + 16, r0);
L_8031D10: cyc -= 2; r0 = 0x5u; NZ(r0);
L_8031D12: cyc -= 2; w8(r4 + 14, r0);
L_8031D14: cyc -= 2; r1 = rd8(r4 + 24);
L_8031D16: cyc -= 2; SUBS(r0, r0, 0x9u);
L_8031D18: cyc -= 2; r0 &= r1; NZ(r0);
L_8031D1A: cyc -= 2; w8(r4 + 24, r0);
L_8031D1C: cyc -= 2; { u32 ea = r13 & ~3u; r4 = rd32(ea); ea += 4; pc = rd32(ea) & ~1u; ea += 4; r13 = ea; goto out; }
    pc = 0x8031D1Eu; goto out;
bad:
    cpu_fatal("entrada desconocida", pc);
out:
    SAVE(); G.pc = pc; G.cyc = cyc;
}

void rec_1499(void)
{
    REGS();
    switch (pc) {
    case 0x8031D20u: goto L_8031D20;
    case 0x8031D22u: goto L_8031D22;
    case 0x8031D24u: goto L_8031D24;
    case 0x8031D26u: goto L_8031D26;
    case 0x8031D28u: goto L_8031D28;
    case 0x8031D2Au: goto L_8031D2A;
    case 0x8031D2Cu: goto L_8031D2C;
    case 0x8031D2Eu: goto L_8031D2E;
    case 0x8031D30u: goto L_8031D30;
    case 0x8031D32u: goto L_8031D32;
    case 0x8031D34u: goto L_8031D34;
    case 0x8031D36u: goto L_8031D36;
    case 0x8031D38u: goto L_8031D38;
    case 0x8031D3Au: goto L_8031D3A;
    case 0x8031D3Cu: goto L_8031D3C;
    case 0x8031D3Eu: goto L_8031D3E;
    case 0x8031D40u: goto L_8031D40;
    case 0x8031D42u: goto L_8031D42;
    case 0x8031D44u: goto L_8031D44;
    case 0x8031D46u: goto L_8031D46;
    case 0x8031D48u: goto L_8031D48;
    case 0x8031D4Au: goto L_8031D4A;
    case 0x8031D4Cu: goto L_8031D4C;
    case 0x8031D4Eu: goto L_8031D4E;
    case 0x8031D50u: goto L_8031D50;
    case 0x8031D52u: goto L_8031D52;
    case 0x8031D54u: goto L_8031D54;
    case 0x8031D56u: goto L_8031D56;
    case 0x8031D58u: goto L_8031D58;
    case 0x8031D5Au: goto L_8031D5A;
    case 0x8031D5Cu: goto L_8031D5C;
    case 0x8031D5Eu: goto L_8031D5E;
    case 0x8031D60u: goto L_8031D60;
    case 0x8031D62u: goto L_8031D62;
    case 0x8031D64u: goto L_8031D64;
    case 0x8031D66u: goto L_8031D66;
    case 0x8031D68u: goto L_8031D68;
    case 0x8031D6Au: goto L_8031D6A;
    case 0x8031D6Cu: goto L_8031D6C;
    case 0x8031D6Eu: goto L_8031D6E;
    case 0x8031D70u: goto L_8031D70;
    case 0x8031D72u: goto L_8031D72;
    case 0x8031D74u: goto L_8031D74;
    case 0x8031D76u: goto L_8031D76;
    case 0x8031D78u: goto L_8031D78;
    case 0x8031D7Au: goto L_8031D7A;
    case 0x8031D7Cu: goto L_8031D7C;
    case 0x8031D7Eu: goto L_8031D7E;
    case 0x8031D80u: goto L_8031D80;
    default: goto bad;
    }
L_8031D20: cyc -= 2; { r13 -= 4; u32 ea = r13 & ~3u; w32(ea, r14); ea += 4; }
L_8031D22: cyc -= 2; ADDS(r1, r0, 0x0u);
L_8031D24: cyc -= 2; r2 = rd8(r1 + 14);
L_8031D26: cyc -= 2; r0 = 0xFu; NZ(r0);
L_8031D28: cyc -= 2; r0 &= r2; NZ(r0);
L_8031D2A: cyc -= 2; CMP(r0, 0x0u);
L_8031D2C: cyc -= 2; if (!fz) goto L_8031D42;
L_8031D2E: cyc -= 2; CMP(r2, 0x50u);
L_8031D30: cyc -= 2; if (!fz) goto L_8031D3A;
L_8031D32: cyc -= 2; ADDS(r0, r1, 0x0u);
L_8031D34: cyc -= 2; r14 = 0x805DD38u;
L_8031D36: cyc -= 2; { u32 t = r14 + 1292; r14 = 0x8031D39u; pc = t & ~1u; goto out; }
L_8031D38: cyc -= 2; goto L_8031D42;
L_8031D3A: cyc -= 2; r0 = 0x1u; NZ(r0);
L_8031D3C: cyc -= 2; w8(r1 + 12, r0);
L_8031D3E: cyc -= 2; r0 = 0xB4u; NZ(r0);
L_8031D40: cyc -= 2; w8(r1 + 14, r0);
L_8031D42: cyc -= 2; { u32 ea = r13 & ~3u; pc = rd32(ea) & ~1u; ea += 4; r13 = ea; goto out; }
L_8031D44: cyc -= 2; { r13 -= 12; u32 ea = r13 & ~3u; w32(ea, r4); ea += 4; w32(ea, r5); ea += 4; w32(ea, r14); ea += 4; }
L_8031D46: cyc -= 2; ADDS(r4, r0, 0x0u);
L_8031D48: cyc -= 2; ADDS(r5, r4, 0x0u);
L_8031D4A: cyc -= 2; ADDS(r5, r5, 0x5Au);
L_8031D4C: cyc -= 2; r1 = rd8(r5 + 0);
L_8031D4E: cyc -= 2; r0 = 0x80u; NZ(r0);
L_8031D50: cyc -= 2; r0 &= r1; NZ(r0);
L_8031D52: cyc -= 2; CMP(r0, 0x0u);
L_8031D54: cyc -= 2; if (fz) goto L_8031D68;
L_8031D56: cyc -= 2; r0 = 0x1u; NZ(r0);
L_8031D58: cyc -= 2; w8(r4 + 12, r0);
L_8031D5A: cyc -= 2; r0 = 0xB4u; NZ(r0);
L_8031D5C: cyc -= 2; w8(r4 + 14, r0);
L_8031D5E: cyc -= 2; r1 = rd8(r4 + 24);
L_8031D60: cyc -= 2; SUBS(r0, r0, 0xB8u);
L_8031D62: cyc -= 2; r0 &= r1; NZ(r0);
L_8031D64: cyc -= 2; w8(r4 + 24, r0);
L_8031D66: cyc -= 2; goto L_8031D80;
L_8031D68: cyc -= 2; ADDS(r0, r4, 0x0u);
L_8031D6A: cyc -= 2; r14 = 0x8003D6Eu;
L_8031D6C: cyc -= 2; { u32 t = r14 + 1438; r14 = 0x8031D6Fu; pc = t & ~1u; goto out; }
L_8031D6E: cyc -= 2; r1 = rd8(r5 + 0);
L_8031D70: cyc -= 2; r0 = 0xFu; NZ(r0);
L_8031D72: cyc -= 2; r0 &= r1; NZ(r0);
L_8031D74: cyc -= 2; CMP(r0, 0x2u);
L_8031D76: cyc -= 2; if (!fz) goto L_8031D80;
L_8031D78: cyc -= 2; r1 = rd8(r4 + 16);
L_8031D7A: cyc -= 2; r0 = 0x7Fu; NZ(r0);
L_8031D7C: cyc -= 2; r0 &= r1; NZ(r0);
L_8031D7E: cyc -= 2; w8(r4 + 16, r0);
L_8031D80: cyc -= 2; { u32 ea = r13 & ~3u; r4 = rd32(ea); ea += 4; r5 = rd32(ea); ea += 4; pc = rd32(ea) & ~1u; ea += 4; r13 = ea; goto out; }
    pc = 0x8031D82u; goto out;
bad:
    cpu_fatal("entrada desconocida", pc);
out:
    SAVE(); G.pc = pc; G.cyc = cyc;
}

void rec_1500(void)
{
    REGS();
    switch (pc) {
    case 0x8031D84u: goto L_8031D84;
    case 0x8031D86u: goto L_8031D86;
    case 0x8031D88u: goto L_8031D88;
    case 0x8031D8Au: goto L_8031D8A;
    case 0x8031D8Cu: goto L_8031D8C;
    case 0x8031D8Eu: goto L_8031D8E;
    case 0x8031D90u: goto L_8031D90;
    case 0x8031D92u: goto L_8031D92;
    case 0x8031D94u: goto L_8031D94;
    case 0x8031D96u: goto L_8031D96;
    case 0x8031D98u: goto L_8031D98;
    case 0x8031D9Au: goto L_8031D9A;
    case 0x8031D9Cu: goto L_8031D9C;
    case 0x8031D9Eu: goto L_8031D9E;
    case 0x8031DA0u: goto L_8031DA0;
    case 0x8031DA2u: goto L_8031DA2;
    case 0x8031DA4u: goto L_8031DA4;
    case 0x8031DA6u: goto L_8031DA6;
    case 0x8031DA8u: goto L_8031DA8;
    case 0x8031DAAu: goto L_8031DAA;
    case 0x8031DACu: goto L_8031DAC;
    case 0x8031DAEu: goto L_8031DAE;
    case 0x8031DB0u: goto L_8031DB0;
    case 0x8031DB2u: goto L_8031DB2;
    case 0x8031DB4u: goto L_8031DB4;
    case 0x8031DB6u: goto L_8031DB6;
    case 0x8031DB8u: goto L_8031DB8;
    case 0x8031DBAu: goto L_8031DBA;
    case 0x8031DBCu: goto L_8031DBC;
    case 0x8031DBEu: goto L_8031DBE;
    default: goto bad;
    }
L_8031D84: cyc -= 2; { r13 -= 8; u32 ea = r13 & ~3u; w32(ea, r4); ea += 4; w32(ea, r14); ea += 4; }
L_8031D86: cyc -= 2; ADDS(r4, r0, 0x0u);
L_8031D88: cyc -= 2; r0 = 0x1u; NZ(r0);
L_8031D8A: cyc -= 2; r14 = 0x8048D8Eu;
L_8031D8C: cyc -= 2; { u32 t = r14 + 3458; r14 = 0x8031D8Fu; pc = t & ~1u; goto out; }
L_8031D8E: cyc -= 2; ADDS(r2, r0, 0x0u);
L_8031D90: cyc -= 2; CMP(r2, 0x0u);
L_8031D92: cyc -= 2; if (fz) { pc = 0x8031DC4u; goto out; }
L_8031D94: cyc -= 2; ADDS(r0, r4, 0x0u);
L_8031D96: cyc -= 2; ADDS(r0, r0, 0x5Au);
L_8031D98: cyc -= 2; r0 = rd8(r0 + 0);
L_8031D9A: cyc -= 2; r3 = 0x6u; NZ(r3);
L_8031D9C: cyc -= 2; r3 &= r0; NZ(r3);
L_8031D9E: cyc -= 2; r0 = 0x80CDCECu;
L_8031DA0: cyc -= 2; ADDS(r3, r3, r0);
L_8031DA2: cyc -= 2; r0 = 0x2Eu; NZ(r0);
L_8031DA4: cyc -= 2; r1 = ldrsh(r2 + r0);
L_8031DA6: cyc -= 2; r0 = 0x0u; NZ(r0);
L_8031DA8: cyc -= 2; r0 = ldrsb(r3 + r0);
L_8031DAA: cyc -= 2; ADDS(r1, r1, r0);
L_8031DAC: cyc -= 2; r0 = 0x32u; NZ(r0);
L_8031DAE: cyc -= 2; r2 = ldrsh(r2 + r0);
L_8031DB0: cyc -= 2; r0 = 0x1u; NZ(r0);
L_8031DB2: cyc -= 2; r0 = ldrsb(r3 + r0);
L_8031DB4: cyc -= 2; ADDS(r2, r2, r0);
L_8031DB6: cyc -= 2; ADDS(r0, r4, 0x0u);
L_8031DB8: cyc -= 2; r3 = 0x50u; NZ(r3);
L_8031DBA: cyc -= 2; r14 = 0x806EDBEu;
L_8031DBC: cyc -= 2; { u32 t = r14 + 2362; r14 = 0x8031DBFu; pc = t & ~1u; goto out; }
L_8031DBE: cyc -= 2; { pc = 0x8031DC6u; goto out; }
    pc = 0x8031DC0u; goto out;
bad:
    cpu_fatal("entrada desconocida", pc);
out:
    SAVE(); G.pc = pc; G.cyc = cyc;
}

void rec_1501(void)
{
    REGS();
    switch (pc) {
    case 0x8031DC4u: goto L_8031DC4;
    case 0x8031DC6u: goto L_8031DC6;
    case 0x8031DC8u: goto L_8031DC8;
    case 0x8031DCAu: goto L_8031DCA;
    case 0x8031DCCu: goto L_8031DCC;
    case 0x8031DCEu: goto L_8031DCE;
    case 0x8031DD0u: goto L_8031DD0;
    case 0x8031DD2u: goto L_8031DD2;
    case 0x8031DD4u: goto L_8031DD4;
    case 0x8031DD6u: goto L_8031DD6;
    case 0x8031DD8u: goto L_8031DD8;
    case 0x8031DDAu: goto L_8031DDA;
    case 0x8031DDCu: goto L_8031DDC;
    case 0x8031DDEu: goto L_8031DDE;
    case 0x8031DE0u: goto L_8031DE0;
    case 0x8031DE2u: goto L_8031DE2;
    case 0x8031DE4u: goto L_8031DE4;
    case 0x8031DE6u: goto L_8031DE6;
    case 0x8031DE8u: goto L_8031DE8;
    case 0x8031DEAu: goto L_8031DEA;
    case 0x8031DECu: goto L_8031DEC;
    case 0x8031DEEu: goto L_8031DEE;
    case 0x8031DF0u: goto L_8031DF0;
    case 0x8031DF2u: goto L_8031DF2;
    case 0x8031DF4u: goto L_8031DF4;
    case 0x8031DF6u: goto L_8031DF6;
    case 0x8031DF8u: goto L_8031DF8;
    case 0x8031DFAu: goto L_8031DFA;
    case 0x8031DFCu: goto L_8031DFC;
    case 0x8031DFEu: goto L_8031DFE;
    case 0x8031E00u: goto L_8031E00;
    case 0x8031E02u: goto L_8031E02;
    case 0x8031E04u: goto L_8031E04;
    case 0x8031E06u: goto L_8031E06;
    case 0x8031E08u: goto L_8031E08;
    case 0x8031E0Au: goto L_8031E0A;
    case 0x8031E0Cu: goto L_8031E0C;
    default: goto bad;
    }
L_8031DC4: cyc -= 2; r0 = 0x0u; NZ(r0);
L_8031DC6: cyc -= 2; { u32 ea = r13 & ~3u; r4 = rd32(ea); ea += 4; pc = rd32(ea) & ~1u; ea += 4; r13 = ea; goto out; }
L_8031DC8: cyc -= 2; { r13 -= 12; u32 ea = r13 & ~3u; w32(ea, r4); ea += 4; w32(ea, r5); ea += 4; w32(ea, r14); ea += 4; }
L_8031DCA: cyc -= 2; ADDS(r5, r0, 0x0u);
L_8031DCC: cyc -= 2; ADDS(r4, r1, 0x0u);
L_8031DCE: cyc -= 2; r14 = 0x806EDD2u;
L_8031DD0: cyc -= 2; { u32 t = r14 + 1682; r14 = 0x8031DD3u; pc = t & ~1u; goto out; }
L_8031DD2: cyc -= 2; ADDS(r0, r5, 0x0u);
L_8031DD4: cyc -= 2; ADDS(r0, r0, 0x6Cu);
L_8031DD6: cyc -= 2; r1 = rd8(r0 + 0);
L_8031DD8: cyc -= 2; ADDS(r0, r4, 0x0u);
L_8031DDA: cyc -= 2; ADDS(r0, r0, 0x6Cu);
L_8031DDC: cyc -= 2; w8(r0 + 0, r1);
L_8031DDE: cyc -= 2; ADDS(r0, r5, 0x0u);
L_8031DE0: cyc -= 2; ADDS(r0, r0, 0x70u);
L_8031DE2: cyc -= 2; r1 = ldr16(r0 + 0);
L_8031DE4: cyc -= 2; ADDS(r0, r4, 0x0u);
L_8031DE6: cyc -= 2; ADDS(r0, r0, 0x70u);
L_8031DE8: cyc -= 2; w16(r0 + 0, r1);
L_8031DEA: cyc -= 2; ADDS(r0, r5, 0x0u);
L_8031DEC: cyc -= 2; ADDS(r0, r0, 0x72u);
L_8031DEE: cyc -= 2; r0 = ldr16(r0 + 0);
L_8031DF0: cyc -= 2; ADDS(r1, r4, 0x0u);
L_8031DF2: cyc -= 2; ADDS(r1, r1, 0x72u);
L_8031DF4: cyc -= 2; w16(r1 + 0, r0);
L_8031DF6: cyc -= 2; ADDS(r0, r5, 0x0u);
L_8031DF8: cyc -= 2; ADDS(r0, r0, 0x6Eu);
L_8031DFA: cyc -= 2; r0 = rd8(r0 + 0);
L_8031DFC: cyc -= 2; SUBS(r1, r1, 0x4u);
L_8031DFE: cyc -= 2; w8(r1 + 0, r0);
L_8031E00: cyc -= 2; ADDS(r0, r5, 0x0u);
L_8031E02: cyc -= 2; ADDS(r0, r0, 0x6Fu);
L_8031E04: cyc -= 2; r0 = rd8(r0 + 0);
L_8031E06: cyc -= 2; ADDS(r1, r1, 0x1u);
L_8031E08: cyc -= 2; w8(r1 + 0, r0);
L_8031E0A: cyc -= 2; w32(r4 + 124, r5);
L_8031E0C: cyc -= 2; { u32 ea = r13 & ~3u; r4 = rd32(ea); ea += 4; r5 = rd32(ea); ea += 4; pc = rd32(ea) & ~1u; ea += 4; r13 = ea; goto out; }
    pc = 0x8031E0Eu; goto out;
bad:
    cpu_fatal("entrada desconocida", pc);
out:
    SAVE(); G.pc = pc; G.cyc = cyc;
}

void rec_1502(void)
{
    REGS();
    switch (pc) {
    case 0x8031E10u: goto L_8031E10;
    case 0x8031E12u: goto L_8031E12;
    case 0x8031E14u: goto L_8031E14;
    case 0x8031E16u: goto L_8031E16;
    case 0x8031E18u: goto L_8031E18;
    case 0x8031E1Au: goto L_8031E1A;
    case 0x8031E1Cu: goto L_8031E1C;
    case 0x8031E1Eu: goto L_8031E1E;
    case 0x8031E20u: goto L_8031E20;
    default: goto bad;
    }
L_8031E10: cyc -= 2; { r13 -= 4; u32 ea = r13 & ~3u; w32(ea, r14); ea += 4; }
L_8031E12: cyc -= 2; r2 = 0x80CDCF4u;
L_8031E14: cyc -= 2; r1 = rd8(r0 + 12);
L_8031E16: cyc -= 2; { u32 v = r1; fc = (v >> 30) & 1; r1 = v << 2; NZ(r1); }
L_8031E18: cyc -= 2; ADDS(r1, r1, r2);
L_8031E1A: cyc -= 2; r1 = ldr32(r1 + 0);
L_8031E1C: cyc -= 2; r14 = 0x8000E20u;
L_8031E1E: cyc -= 2; { u32 t = r14 + 284; r14 = 0x8031E21u; pc = t & ~1u; goto out; }
L_8031E20: cyc -= 2; { u32 ea = r13 & ~3u; pc = rd32(ea) & ~1u; ea += 4; r13 = ea; goto out; }
    pc = 0x8031E22u; goto out;
bad:
    cpu_fatal("entrada desconocida", pc);
out:
    SAVE(); G.pc = pc; G.cyc = cyc;
}

void rec_1503(void)
{
    REGS();
    switch (pc) {
    case 0x8031E28u: goto L_8031E28;
    case 0x8031E2Au: goto L_8031E2A;
    case 0x8031E2Cu: goto L_8031E2C;
    case 0x8031E2Eu: goto L_8031E2E;
    case 0x8031E30u: goto L_8031E30;
    case 0x8031E32u: goto L_8031E32;
    case 0x8031E34u: goto L_8031E34;
    case 0x8031E36u: goto L_8031E36;
    case 0x8031E38u: goto L_8031E38;
    case 0x8031E3Au: goto L_8031E3A;
    case 0x8031E3Cu: goto L_8031E3C;
    case 0x8031E3Eu: goto L_8031E3E;
    case 0x8031E40u: goto L_8031E40;
    case 0x8031E42u: goto L_8031E42;
    case 0x8031E44u: goto L_8031E44;
    case 0x8031E46u: goto L_8031E46;
    case 0x8031E48u: goto L_8031E48;
    case 0x8031E4Au: goto L_8031E4A;
    case 0x8031E4Cu: goto L_8031E4C;
    case 0x8031E4Eu: goto L_8031E4E;
    case 0x8031E50u: goto L_8031E50;
    case 0x8031E52u: goto L_8031E52;
    case 0x8031E54u: goto L_8031E54;
    case 0x8031E56u: goto L_8031E56;
    case 0x8031E58u: goto L_8031E58;
    case 0x8031E5Au: goto L_8031E5A;
    case 0x8031E5Cu: goto L_8031E5C;
    case 0x8031E5Eu: goto L_8031E5E;
    case 0x8031E60u: goto L_8031E60;
    case 0x8031E62u: goto L_8031E62;
    case 0x8031E64u: goto L_8031E64;
    case 0x8031E66u: goto L_8031E66;
    default: goto bad;
    }
L_8031E28: cyc -= 2; { r13 -= 8; u32 ea = r13 & ~3u; w32(ea, r4); ea += 4; w32(ea, r14); ea += 4; }
L_8031E2A: cyc -= 2; ADDS(r4, r0, 0x0u);
L_8031E2C: cyc -= 2; r0 = 0x1u; NZ(r0);
L_8031E2E: cyc -= 2; w8(r4 + 12, r0);
L_8031E30: cyc -= 2; ADDS(r2, r4, 0x0u);
L_8031E32: cyc -= 2; ADDS(r2, r2, 0x29u);
L_8031E34: cyc -= 2; r1 = rd8(r2 + 0);
L_8031E36: cyc -= 2; SUBS(r0, r0, 0x3Au);
L_8031E38: cyc -= 2; r0 &= r1; NZ(r0);
L_8031E3A: cyc -= 2; r1 = 0x8u; NZ(r1);
L_8031E3C: cyc -= 2; r0 |= r1; NZ(r0);
L_8031E3E: cyc -= 2; w8(r2 + 0, r0);
L_8031E40: cyc -= 2; r0 = 0x80u; NZ(r0);
L_8031E42: cyc -= 2; { u32 v = r0; fc = (v >> 21) & 1; r0 = v << 11; NZ(r0); }
L_8031E44: cyc -= 2; w32(r4 + 32, r0);
L_8031E46: cyc -= 2; r0 = rd8(r4 + 11);
L_8031E48: cyc -= 2; r1 = 0x4u; NZ(r1);
L_8031E4A: cyc -= 2; SUBS(r1, r1, r0);
L_8031E4C: cyc -= 2; { u32 v = r1; fc = (v >> 29) & 1; r0 = v << 3; NZ(r0); }
L_8031E4E: cyc -= 2; SUBS(r0, r0, r1);
L_8031E50: cyc -= 2; { u32 v = r0; fc = (v >> 31) & 1; r0 = v << 1; NZ(r0); }
L_8031E52: cyc -= 2; w16(r4 + 54, r0);
L_8031E54: cyc -= 2; r14 = 0x8000E58u;
L_8031E56: cyc -= 2; { u32 t = r14 + 64; r14 = 0x8031E59u; pc = t & ~1u; goto out; }
L_8031E58: cyc -= 2; ADDS(r1, r4, 0x0u);
L_8031E5A: cyc -= 2; ADDS(r1, r1, 0x79u);
L_8031E5C: cyc -= 2; w8(r1 + 0, r0);
L_8031E5E: cyc -= 2; ADDS(r0, r4, 0x0u);
L_8031E60: cyc -= 2; r1 = 0x4u; NZ(r1);
L_8031E62: cyc -= 2; r14 = 0x8003E66u;
L_8031E64: cyc -= 2; { u32 t = r14 + 1170; r14 = 0x8031E67u; pc = t & ~1u; goto out; }
L_8031E66: cyc -= 2; { u32 ea = r13 & ~3u; r4 = rd32(ea); ea += 4; pc = rd32(ea) & ~1u; ea += 4; r13 = ea; goto out; }
    pc = 0x8031E68u; goto out;
bad:
    cpu_fatal("entrada desconocida", pc);
out:
    SAVE(); G.pc = pc; G.cyc = cyc;
}

void rec_1504(void)
{
    REGS();
    switch (pc) {
    case 0x8031E68u: goto L_8031E68;
    case 0x8031E6Au: goto L_8031E6A;
    case 0x8031E6Cu: goto L_8031E6C;
    case 0x8031E6Eu: goto L_8031E6E;
    case 0x8031E70u: goto L_8031E70;
    case 0x8031E72u: goto L_8031E72;
    case 0x8031E74u: goto L_8031E74;
    case 0x8031E76u: goto L_8031E76;
    case 0x8031E78u: goto L_8031E78;
    case 0x8031E7Au: goto L_8031E7A;
    case 0x8031E7Cu: goto L_8031E7C;
    case 0x8031E7Eu: goto L_8031E7E;
    case 0x8031E80u: goto L_8031E80;
    case 0x8031E82u: goto L_8031E82;
    case 0x8031E84u: goto L_8031E84;
    case 0x8031E86u: goto L_8031E86;
    case 0x8031E88u: goto L_8031E88;
    case 0x8031E8Au: goto L_8031E8A;
    case 0x8031E8Cu: goto L_8031E8C;
    case 0x8031E8Eu: goto L_8031E8E;
    case 0x8031E90u: goto L_8031E90;
    case 0x8031E92u: goto L_8031E92;
    case 0x8031E94u: goto L_8031E94;
    case 0x8031E96u: goto L_8031E96;
    case 0x8031E98u: goto L_8031E98;
    case 0x8031E9Au: goto L_8031E9A;
    case 0x8031E9Cu: goto L_8031E9C;
    case 0x8031E9Eu: goto L_8031E9E;
    case 0x8031EA0u: goto L_8031EA0;
    case 0x8031EA2u: goto L_8031EA2;
    case 0x8031EA4u: goto L_8031EA4;
    case 0x8031EA6u: goto L_8031EA6;
    case 0x8031EA8u: goto L_8031EA8;
    case 0x8031EAAu: goto L_8031EAA;
    case 0x8031EACu: goto L_8031EAC;
    case 0x8031EAEu: goto L_8031EAE;
    case 0x8031EB0u: goto L_8031EB0;
    case 0x8031EB2u: goto L_8031EB2;
    case 0x8031EB4u: goto L_8031EB4;
    case 0x8031EB6u: goto L_8031EB6;
    case 0x8031EB8u: goto L_8031EB8;
    case 0x8031EBAu: goto L_8031EBA;
    case 0x8031EBCu: goto L_8031EBC;
    case 0x8031EBEu: goto L_8031EBE;
    case 0x8031EC0u: goto L_8031EC0;
    case 0x8031EC2u: goto L_8031EC2;
    case 0x8031EC4u: goto L_8031EC4;
    case 0x8031EC6u: goto L_8031EC6;
    case 0x8031EC8u: goto L_8031EC8;
    default: goto bad;
    }
L_8031E68: cyc -= 2; { r13 -= 8; u32 ea = r13 & ~3u; w32(ea, r4); ea += 4; w32(ea, r14); ea += 4; }
L_8031E6A: cyc -= 2; ADDS(r4, r0, 0x0u);
L_8031E6C: cyc -= 2; r0 = ldr32(r4 + 52);
L_8031E6E: cyc -= 2; r1 = ldr32(r4 + 32);
L_8031E70: cyc -= 2; SUBS(r0, r0, r1);
L_8031E72: cyc -= 2; w32(r4 + 52, r0);
L_8031E74: cyc -= 2; r0 = 0xFFFFE800u;
L_8031E76: cyc -= 2; ADDS(r1, r1, r0);
L_8031E78: cyc -= 2; w32(r4 + 32, r1);
L_8031E7A: cyc -= 2; r1 = 0x36u; NZ(r1);
L_8031E7C: cyc -= 2; r0 = ldrsh(r4 + r1);
L_8031E7E: cyc -= 2; CMP(r0, 0x0u);
L_8031E80: cyc -= 2; if (!fz && fn == fv) goto L_8031E9E;
L_8031E82: cyc -= 2; r0 = rd8(r4 + 24);
L_8031E84: cyc -= 2; { u32 v = r0; fc = (v >> 2) & 1; r0 = v << 30; NZ(r0); }
L_8031E86: cyc -= 2; CMP(r0, 0x0u);
L_8031E88: cyc -= 2; if (!fz) goto L_8031E90;
L_8031E8A: cyc -= 2; r0 = 0x12Bu;
L_8031E8C: cyc -= 2; r14 = 0x8003E90u;
L_8031E8E: cyc -= 2; { u32 t = r14 + 1680; r14 = 0x8031E91u; pc = t & ~1u; goto out; }
L_8031E90: cyc -= 2; r0 = rd8(r4 + 24);
L_8031E92: cyc -= 2; r1 = 0x4u; NZ(r1);
L_8031E94: cyc -= 2; SUBS(r1, 0u, r1);
L_8031E96: cyc -= 2; r1 &= r0; NZ(r1);
L_8031E98: cyc -= 2; r0 = 0x1u; NZ(r0);
L_8031E9A: cyc -= 2; r1 |= r0; NZ(r1);
L_8031E9C: cyc -= 2; w8(r4 + 24, r1);
L_8031E9E: cyc -= 2; r0 = rd8(r4 + 24);
L_8031EA0: cyc -= 2; { u32 v = r0; fc = (v >> 2) & 1; r0 = v << 30; NZ(r0); }
L_8031EA2: cyc -= 2; { u32 v = r0; fc = (v >> 29) & 1; r0 = v >> 30; NZ(r0); }
L_8031EA4: cyc -= 2; CMP(r0, 0x1u);
L_8031EA6: cyc -= 2; if (!fz) goto L_8031EAE;
L_8031EA8: cyc -= 2; ADDS(r0, r4, 0x0u);
L_8031EAA: cyc -= 2; r14 = 0x8003EAEu;
L_8031EAC: cyc -= 2; { u32 t = r14 + 1118; r14 = 0x8031EAFu; pc = t & ~1u; goto out; }
L_8031EAE: cyc -= 2; r0 = ldr32(r4 + 32);
L_8031EB0: cyc -= 2; CMP(r0, 0x0u);
L_8031EB2: cyc -= 2; if (!fz && fn == fv) goto L_8031EC8;
L_8031EB4: cyc -= 2; r0 = 0x2u; NZ(r0);
L_8031EB6: cyc -= 2; w8(r4 + 12, r0);
L_8031EB8: cyc -= 2; r1 = rd8(r4 + 16);
L_8031EBA: cyc -= 2; r0 = 0x80u; NZ(r0);
L_8031EBC: cyc -= 2; r0 |= r1; NZ(r0);
L_8031EBE: cyc -= 2; w8(r4 + 16, r0);
L_8031EC0: cyc -= 2; ADDS(r0, r4, 0x0u);
L_8031EC2: cyc -= 2; r1 = 0x5u; NZ(r1);
L_8031EC4: cyc -= 2; r14 = 0x8003EC8u;
L_8031EC6: cyc -= 2; { u32 t = r14 + 1072; r14 = 0x8031EC9u; pc = t & ~1u; goto out; }
L_8031EC8: cyc -= 2; { u32 ea = r13 & ~3u; r4 = rd32(ea); ea += 4; pc = rd32(ea) & ~1u; ea += 4; r13 = ea; goto out; }
    pc = 0x8031ECAu; goto out;
bad:
    cpu_fatal("entrada desconocida", pc);
out:
    SAVE(); G.pc = pc; G.cyc = cyc;
}

void rec_1505(void)
{
    REGS();
    switch (pc) {
    case 0x8031ED4u: goto L_8031ED4;
    case 0x8031ED6u: goto L_8031ED6;
    case 0x8031ED8u: goto L_8031ED8;
    case 0x8031EDAu: goto L_8031EDA;
    case 0x8031EDCu: goto L_8031EDC;
    case 0x8031EDEu: goto L_8031EDE;
    case 0x8031EE0u: goto L_8031EE0;
    case 0x8031EE2u: goto L_8031EE2;
    case 0x8031EE4u: goto L_8031EE4;
    case 0x8031EE6u: goto L_8031EE6;
    case 0x8031EE8u: goto L_8031EE8;
    case 0x8031EEAu: goto L_8031EEA;
    case 0x8031EECu: goto L_8031EEC;
    case 0x8031EEEu: goto L_8031EEE;
    case 0x8031EF0u: goto L_8031EF0;
    case 0x8031EF2u: goto L_8031EF2;
    case 0x8031EF4u: goto L_8031EF4;
    case 0x8031EF6u: goto L_8031EF6;
    case 0x8031EF8u: goto L_8031EF8;
    case 0x8031EFAu: goto L_8031EFA;
    case 0x8031EFCu: goto L_8031EFC;
    case 0x8031EFEu: goto L_8031EFE;
    case 0x8031F00u: goto L_8031F00;
    case 0x8031F02u: goto L_8031F02;
    case 0x8031F04u: goto L_8031F04;
    case 0x8031F06u: goto L_8031F06;
    case 0x8031F08u: goto L_8031F08;
    case 0x8031F0Au: goto L_8031F0A;
    case 0x8031F0Cu: goto L_8031F0C;
    case 0x8031F0Eu: goto L_8031F0E;
    case 0x8031F10u: goto L_8031F10;
    case 0x8031F12u: goto L_8031F12;
    case 0x8031F14u: goto L_8031F14;
    case 0x8031F16u: goto L_8031F16;
    case 0x8031F18u: goto L_8031F18;
    case 0x8031F1Au: goto L_8031F1A;
    case 0x8031F1Cu: goto L_8031F1C;
    case 0x8031F1Eu: goto L_8031F1E;
    case 0x8031F20u: goto L_8031F20;
    case 0x8031F22u: goto L_8031F22;
    case 0x8031F24u: goto L_8031F24;
    case 0x8031F26u: goto L_8031F26;
    case 0x8031F28u: goto L_8031F28;
    case 0x8031F2Au: goto L_8031F2A;
    default: goto bad;
    }
L_8031ED4: cyc -= 2; { r13 -= 8; u32 ea = r13 & ~3u; w32(ea, r4); ea += 4; w32(ea, r14); ea += 4; }
L_8031ED6: cyc -= 2; ADDS(r4, r0, 0x0u);
L_8031ED8: cyc -= 2; r1 = 0x80CDD1Cu;
L_8031EDA: cyc -= 2; r0 = rd8(r4 + 11);
L_8031EDC: cyc -= 2; { u32 v = r0; fc = (v >> 31) & 1; r0 = v << 1; NZ(r0); }
L_8031EDE: cyc -= 2; ADDS(r0, r0, r1);
L_8031EE0: cyc -= 2; r1 = ldr16(r0 + 0);
L_8031EE2: cyc -= 2; ADDS(r0, r4, 0x0u);
L_8031EE4: cyc -= 2; r14 = 0x8003EE8u;
L_8031EE6: cyc -= 2; { u32 t = r14 + 372; r14 = 0x8031EE9u; pc = t & ~1u; goto out; }
L_8031EE8: cyc -= 2; r1 = rd8(r4 + 11);
L_8031EEA: cyc -= 2; { u32 v = r1; fc = (v >> 29) & 1; r0 = v << 3; NZ(r0); }
L_8031EEC: cyc -= 2; SUBS(r0, r0, r1);
L_8031EEE: cyc -= 2; { u32 v = r0; fc = (v >> 31) & 1; r0 = v << 1; NZ(r0); }
L_8031EF0: cyc -= 2; SUBS(r0, 0u, r0);
L_8031EF2: cyc -= 2; r2 = 0x36u; NZ(r2);
L_8031EF4: cyc -= 2; r1 = ldrsh(r4 + r2);
L_8031EF6: cyc -= 2; CMP(r0, r1);
L_8031EF8: cyc -= 2; if (!fz && fn == fv) goto L_8031F2A;
L_8031EFA: cyc -= 2; r0 = 0x3u; NZ(r0);
L_8031EFC: cyc -= 2; w8(r4 + 12, r0);
L_8031EFE: cyc -= 2; r0 = 0x14u; NZ(r0);
L_8031F00: cyc -= 2; w8(r4 + 14, r0);
L_8031F02: cyc -= 2; r1 = rd8(r4 + 11);
L_8031F04: cyc -= 2; { u32 v = r1; fc = (v >> 29) & 1; r0 = v << 3; NZ(r0); }
L_8031F06: cyc -= 2; SUBS(r0, r0, r1);
L_8031F08: cyc -= 2; { u32 v = r0; fc = (v >> 31) & 1; r0 = v << 1; NZ(r0); }
L_8031F0A: cyc -= 2; SUBS(r0, 0u, r0);
L_8031F0C: cyc -= 2; w16(r4 + 54, r0);
L_8031F0E: cyc -= 2; r0 = ldr32(r4 + 80);
L_8031F10: cyc -= 2; CMP(r0, 0x0u);
L_8031F12: cyc -= 2; if (fz) goto L_8031F22;
L_8031F14: cyc -= 2; ADDS(r2, r4, 0x0u);
L_8031F16: cyc -= 2; ADDS(r2, r2, 0x29u);
L_8031F18: cyc -= 2; r1 = rd8(r2 + 0);
L_8031F1A: cyc -= 2; r0 = 0x39u; NZ(r0);
L_8031F1C: cyc -= 2; SUBS(r0, 0u, r0);
L_8031F1E: cyc -= 2; r0 &= r1; NZ(r0);
L_8031F20: cyc -= 2; w8(r2 + 0, r0);
L_8031F22: cyc -= 2; ADDS(r0, r4, 0x0u);
L_8031F24: cyc -= 2; r1 = 0x6u; NZ(r1);
L_8031F26: cyc -= 2; r14 = 0x8003F2Au;
L_8031F28: cyc -= 2; { u32 t = r14 + 974; r14 = 0x8031F2Bu; pc = t & ~1u; goto out; }
L_8031F2A: cyc -= 2; { u32 ea = r13 & ~3u; r4 = rd32(ea); ea += 4; pc = rd32(ea) & ~1u; ea += 4; r13 = ea; goto out; }
    pc = 0x8031F2Cu; goto out;
bad:
    cpu_fatal("entrada desconocida", pc);
out:
    SAVE(); G.pc = pc; G.cyc = cyc;
}

void rec_1506(void)
{
    REGS();
    switch (pc) {
    case 0x8031F30u: goto L_8031F30;
    case 0x8031F32u: goto L_8031F32;
    case 0x8031F34u: goto L_8031F34;
    case 0x8031F36u: goto L_8031F36;
    case 0x8031F38u: goto L_8031F38;
    case 0x8031F3Au: goto L_8031F3A;
    case 0x8031F3Cu: goto L_8031F3C;
    case 0x8031F3Eu: goto L_8031F3E;
    case 0x8031F40u: goto L_8031F40;
    case 0x8031F42u: goto L_8031F42;
    case 0x8031F44u: goto L_8031F44;
    case 0x8031F46u: goto L_8031F46;
    case 0x8031F48u: goto L_8031F48;
    case 0x8031F4Au: goto L_8031F4A;
    case 0x8031F4Cu: goto L_8031F4C;
    case 0x8031F4Eu: goto L_8031F4E;
    case 0x8031F50u: goto L_8031F50;
    case 0x8031F52u: goto L_8031F52;
    case 0x8031F54u: goto L_8031F54;
    case 0x8031F56u: goto L_8031F56;
    case 0x8031F58u: goto L_8031F58;
    case 0x8031F5Au: goto L_8031F5A;
    case 0x8031F5Cu: goto L_8031F5C;
    case 0x8031F5Eu: goto L_8031F5E;
    case 0x8031F60u: goto L_8031F60;
    case 0x8031F62u: goto L_8031F62;
    case 0x8031F64u: goto L_8031F64;
    case 0x8031F66u: goto L_8031F66;
    case 0x8031F68u: goto L_8031F68;
    case 0x8031F6Au: goto L_8031F6A;
    case 0x8031F6Cu: goto L_8031F6C;
    case 0x8031F6Eu: goto L_8031F6E;
    case 0x8031F70u: goto L_8031F70;
    case 0x8031F72u: goto L_8031F72;
    case 0x8031F74u: goto L_8031F74;
    case 0x8031F76u: goto L_8031F76;
    case 0x8031F78u: goto L_8031F78;
    case 0x8031F7Au: goto L_8031F7A;
    case 0x8031F7Cu: goto L_8031F7C;
    case 0x8031F7Eu: goto L_8031F7E;
    case 0x8031F80u: goto L_8031F80;
    case 0x8031F82u: goto L_8031F82;
    case 0x8031F84u: goto L_8031F84;
    case 0x8031F86u: goto L_8031F86;
    default: goto bad;
    }
L_8031F30: cyc -= 2; { r13 -= 12; u32 ea = r13 & ~3u; w32(ea, r4); ea += 4; w32(ea, r5); ea += 4; w32(ea, r14); ea += 4; }
L_8031F32: cyc -= 2; ADDS(r5, r0, 0x0u);
L_8031F34: cyc -= 2; r14 = 0x8003F38u;
L_8031F36: cyc -= 2; { u32 t = r14 + 980; r14 = 0x8031F39u; pc = t & ~1u; goto out; }
L_8031F38: cyc -= 2; ADDS(r0, r5, 0x0u);
L_8031F3A: cyc -= 2; ADDS(r0, r0, 0x5Au);
L_8031F3C: cyc -= 2; r1 = rd8(r0 + 0);
L_8031F3E: cyc -= 2; r0 = 0x80u; NZ(r0);
L_8031F40: cyc -= 2; r0 &= r1; NZ(r0);
L_8031F42: cyc -= 2; CMP(r0, 0x0u);
L_8031F44: cyc -= 2; if (fz) goto L_8031F86;
L_8031F46: cyc -= 2; r0 = ldr32(r5 + 80);
L_8031F48: cyc -= 2; CMP(r0, 0x0u);
L_8031F4A: cyc -= 2; if (!fz) goto L_8031F58;
L_8031F4C: cyc -= 2; r0 = rd8(r5 + 14);
L_8031F4E: cyc -= 2; SUBS(r0, r0, 0x1u);
L_8031F50: cyc -= 2; w8(r5 + 14, r0);
L_8031F52: cyc -= 2; { u32 v = r0; fc = (v >> 8) & 1; r0 = v << 24; NZ(r0); }
L_8031F54: cyc -= 2; CMP(r0, 0x0u);
L_8031F56: cyc -= 2; if (!fz) goto L_8031F86;
L_8031F58: cyc -= 2; r4 = 0x0u; NZ(r4);
L_8031F5A: cyc -= 2; r0 = 0x4u; NZ(r0);
L_8031F5C: cyc -= 2; w8(r5 + 12, r0);
L_8031F5E: cyc -= 2; ADDS(r0, r5, 0x0u);
L_8031F60: cyc -= 2; r1 = 0x1u; NZ(r1);
L_8031F62: cyc -= 2; r14 = 0x8048F66u;
L_8031F64: cyc -= 2; { u32 t = r14 + 3386; r14 = 0x8031F67u; pc = t & ~1u; goto out; }
L_8031F66: cyc -= 2; w8(r5 + 21, r0);
L_8031F68: cyc -= 2; ADDS(r0, r5, 0x0u);
L_8031F6A: cyc -= 2; ADDS(r0, r0, 0x76u);
L_8031F6C: cyc -= 2; w8(r0 + 0, r4);
L_8031F6E: cyc -= 2; r0 = ldr32(r5 + 84);
L_8031F70: cyc -= 2; CMP(r0, 0x0u);
L_8031F72: cyc -= 2; if (fz) goto L_8031F7E;
L_8031F74: cyc -= 2; ADDS(r0, r5, 0x0u);
L_8031F76: cyc -= 2; r1 = 0x9u; NZ(r1);
L_8031F78: cyc -= 2; r14 = 0x8003F7Cu;
L_8031F7A: cyc -= 2; { u32 t = r14 + 892; r14 = 0x8031F7Du; pc = t & ~1u; goto out; }
L_8031F7C: cyc -= 2; goto L_8031F86;
L_8031F7E: cyc -= 2; ADDS(r0, r5, 0x0u);
L_8031F80: cyc -= 2; r1 = 0x8u; NZ(r1);
L_8031F82: cyc -= 2; r14 = 0x8003F86u;
L_8031F84: cyc -= 2; { u32 t = r14 + 882; r14 = 0x8031F87u; pc = t & ~1u; goto out; }
L_8031F86: cyc -= 2; { u32 ea = r13 & ~3u; r4 = rd32(ea); ea += 4; r5 = rd32(ea); ea += 4; pc = rd32(ea) & ~1u; ea += 4; r13 = ea; goto out; }
    pc = 0x8031F88u; goto out;
bad:
    cpu_fatal("entrada desconocida", pc);
out:
    SAVE(); G.pc = pc; G.cyc = cyc;
}

void rec_1507(void)
{
    REGS();
    switch (pc) {
    case 0x8031F88u: goto L_8031F88;
    case 0x8031F8Au: goto L_8031F8A;
    case 0x8031F8Cu: goto L_8031F8C;
    case 0x8031F8Eu: goto L_8031F8E;
    case 0x8031F90u: goto L_8031F90;
    case 0x8031F92u: goto L_8031F92;
    case 0x8031F94u: goto L_8031F94;
    case 0x8031F96u: goto L_8031F96;
    case 0x8031F98u: goto L_8031F98;
    case 0x8031F9Au: goto L_8031F9A;
    case 0x8031F9Cu: goto L_8031F9C;
    case 0x8031F9Eu: goto L_8031F9E;
    case 0x8031FA0u: goto L_8031FA0;
    case 0x8031FA2u: goto L_8031FA2;
    case 0x8031FA4u: goto L_8031FA4;
    case 0x8031FA6u: goto L_8031FA6;
    case 0x8031FA8u: goto L_8031FA8;
    case 0x8031FAAu: goto L_8031FAA;
    case 0x8031FACu: goto L_8031FAC;
    case 0x8031FAEu: goto L_8031FAE;
    case 0x8031FB0u: goto L_8031FB0;
    case 0x8031FB2u: goto L_8031FB2;
    case 0x8031FB4u: goto L_8031FB4;
    case 0x8031FB6u: goto L_8031FB6;
    case 0x8031FB8u: goto L_8031FB8;
    case 0x8031FBAu: goto L_8031FBA;
    case 0x8031FBCu: goto L_8031FBC;
    case 0x8031FBEu: goto L_8031FBE;
    case 0x8031FC0u: goto L_8031FC0;
    case 0x8031FC2u: goto L_8031FC2;
    case 0x8031FC4u: goto L_8031FC4;
    case 0x8031FC6u: goto L_8031FC6;
    case 0x8031FC8u: goto L_8031FC8;
    case 0x8031FCAu: goto L_8031FCA;
    case 0x8031FCCu: goto L_8031FCC;
    case 0x8031FCEu: goto L_8031FCE;
    case 0x8031FD0u: goto L_8031FD0;
    case 0x8031FD2u: goto L_8031FD2;
    case 0x8031FD4u: goto L_8031FD4;
    case 0x8031FD6u: goto L_8031FD6;
    case 0x8031FD8u: goto L_8031FD8;
    default: goto bad;
    }
L_8031F88: cyc -= 2; { r13 -= 20; u32 ea = r13 & ~3u; w32(ea, r4); ea += 4; w32(ea, r5); ea += 4; w32(ea, r6); ea += 4; w32(ea, r7); ea += 4; w32(ea, r14); ea += 4; }
L_8031F8A: cyc -= 2; ADDS(r4, r0, 0x0u);
L_8031F8C: cyc -= 2; r14 = 0x8031F90u;
L_8031F8E: cyc -= 2; { u32 t = r14 + 660; r14 = 0x8031F91u; pc = t & ~1u; goto out; }
L_8031F90: cyc -= 2; ADDS(r7, r0, 0x0u);
L_8031F92: cyc -= 2; CMP(r7, 0x0u);
L_8031F94: cyc -= 2; if (fz) goto L_8031F98;
L_8031F96: cyc -= 2; { pc = 0x80320C4u; goto out; }
L_8031F98: cyc -= 2; r5 = ldr32(r4 + 80);
L_8031F9A: cyc -= 2; CMP(r5, 0x0u);
L_8031F9C: cyc -= 2; if (!fz) { pc = 0x8032054u; goto out; }
L_8031F9E: cyc -= 2; ADDS(r0, r4, 0x0u);
L_8031FA0: cyc -= 2; r1 = 0x1u; NZ(r1);
L_8031FA2: cyc -= 2; r14 = 0x8048FA6u;
L_8031FA4: cyc -= 2; { u32 t = r14 + 3410; r14 = 0x8031FA7u; pc = t & ~1u; goto out; }
L_8031FA6: cyc -= 2; CMP(r0, 0x0u);
L_8031FA8: cyc -= 2; if (fz) { pc = 0x8031FE0u; goto out; }
L_8031FAA: cyc -= 2; ADDS(r1, r4, 0x0u);
L_8031FAC: cyc -= 2; ADDS(r1, r1, 0x79u);
L_8031FAE: cyc -= 2; r0 = rd8(r1 + 0);
L_8031FB0: cyc -= 2; ADDS(r0, r0, 0x1u);
L_8031FB2: cyc -= 2; w8(r1 + 0, r0);
L_8031FB4: cyc -= 2; r1 = 0xFFu; NZ(r1);
L_8031FB6: cyc -= 2; r0 &= r1; NZ(r0);
L_8031FB8: cyc -= 2; r1 = 0x7u; NZ(r1);
L_8031FBA: cyc -= 2; r0 &= r1; NZ(r0);
L_8031FBC: cyc -= 2; CMP(r0, 0x0u);
L_8031FBE: cyc -= 2; if (!fz) goto L_8031FD2;
L_8031FC0: cyc -= 2; r0 = 0x20000B0u;
L_8031FC2: cyc -= 2; r1 = ldr32(r0 + 0);
L_8031FC4: cyc -= 2; ADDS(r0, r4, 0x0u);
L_8031FC6: cyc -= 2; r14 = 0x8003FCAu;
L_8031FC8: cyc -= 2; { u32 t = r14 + 1682; r14 = 0x8031FCBu; pc = t & ~1u; goto out; }
L_8031FCA: cyc -= 2; ADDS(r1, r0, 0x0u);
L_8031FCC: cyc -= 2; ADDS(r0, r4, 0x0u);
L_8031FCE: cyc -= 2; r14 = 0x8003FD2u;
L_8031FD0: cyc -= 2; { u32 t = r14 + 1628; r14 = 0x8031FD3u; pc = t & ~1u; goto out; }
L_8031FD2: cyc -= 2; ADDS(r0, r4, 0x0u);
L_8031FD4: cyc -= 2; ADDS(r0, r0, 0x76u);
L_8031FD6: cyc -= 2; w8(r0 + 0, r7);
L_8031FD8: cyc -= 2; { pc = 0x803202Cu; goto out; }
    pc = 0x8031FDAu; goto out;
bad:
    cpu_fatal("entrada desconocida", pc);
out:
    SAVE(); G.pc = pc; G.cyc = cyc;
}

void rec_1508(void)
{
    REGS();
    switch (pc) {
    case 0x8031FE0u: goto L_8031FE0;
    case 0x8031FE2u: goto L_8031FE2;
    case 0x8031FE4u: goto L_8031FE4;
    case 0x8031FE6u: goto L_8031FE6;
    case 0x8031FE8u: goto L_8031FE8;
    case 0x8031FEAu: goto L_8031FEA;
    case 0x8031FECu: goto L_8031FEC;
    case 0x8031FEEu: goto L_8031FEE;
    case 0x8031FF0u: goto L_8031FF0;
    case 0x8031FF2u: goto L_8031FF2;
    case 0x8031FF4u: goto L_8031FF4;
    case 0x8031FF6u: goto L_8031FF6;
    case 0x8031FF8u: goto L_8031FF8;
    case 0x8031FFAu: goto L_8031FFA;
    case 0x8031FFCu: goto L_8031FFC;
    case 0x8031FFEu: goto L_8031FFE;
    case 0x8032000u: goto L_8032000;
    case 0x8032002u: goto L_8032002;
    case 0x8032004u: goto L_8032004;
    case 0x8032006u: goto L_8032006;
    case 0x8032008u: goto L_8032008;
    case 0x803200Au: goto L_803200A;
    case 0x803200Cu: goto L_803200C;
    case 0x803200Eu: goto L_803200E;
    case 0x8032010u: goto L_8032010;
    case 0x8032012u: goto L_8032012;
    case 0x8032014u: goto L_8032014;
    case 0x8032016u: goto L_8032016;
    case 0x8032018u: goto L_8032018;
    case 0x803201Au: goto L_803201A;
    case 0x803201Cu: goto L_803201C;
    case 0x803201Eu: goto L_803201E;
    case 0x8032020u: goto L_8032020;
    case 0x8032022u: goto L_8032022;
    case 0x8032024u: goto L_8032024;
    case 0x8032026u: goto L_8032026;
    case 0x8032028u: goto L_8032028;
    case 0x803202Au: goto L_803202A;
    case 0x803202Cu: goto L_803202C;
    case 0x803202Eu: goto L_803202E;
    case 0x8032030u: goto L_8032030;
    case 0x8032032u: goto L_8032032;
    case 0x8032034u: goto L_8032034;
    case 0x8032036u: goto L_8032036;
    case 0x8032038u: goto L_8032038;
    case 0x803203Au: goto L_803203A;
    case 0x803203Cu: goto L_803203C;
    case 0x803203Eu: goto L_803203E;
    case 0x8032040u: goto L_8032040;
    case 0x8032042u: goto L_8032042;
    case 0x8032044u: goto L_8032044;
    case 0x8032046u: goto L_8032046;
    case 0x8032048u: goto L_8032048;
    case 0x803204Au: goto L_803204A;
    case 0x803204Cu: goto L_803204C;
    case 0x803204Eu: goto L_803204E;
    case 0x8032050u: goto L_8032050;
    case 0x8032052u: goto L_8032052;
    case 0x8032054u: goto L_8032054;
    case 0x8032056u: goto L_8032056;
    case 0x8032058u: goto L_8032058;
    case 0x803205Au: goto L_803205A;
    case 0x803205Cu: goto L_803205C;
    case 0x803205Eu: goto L_803205E;
    case 0x8032060u: goto L_8032060;
    case 0x8032062u: goto L_8032062;
    case 0x8032064u: goto L_8032064;
    case 0x8032066u: goto L_8032066;
    case 0x8032068u: goto L_8032068;
    case 0x803206Au: goto L_803206A;
    case 0x803206Cu: goto L_803206C;
    case 0x803206Eu: goto L_803206E;
    case 0x8032070u: goto L_8032070;
    case 0x8032072u: goto L_8032072;
    case 0x8032074u: goto L_8032074;
    case 0x8032076u: goto L_8032076;
    case 0x8032078u: goto L_8032078;
    case 0x803207Au: goto L_803207A;
    case 0x803207Cu: goto L_803207C;
    case 0x803207Eu: goto L_803207E;
    case 0x8032080u: goto L_8032080;
    case 0x8032082u: goto L_8032082;
    case 0x8032084u: goto L_8032084;
    case 0x8032086u: goto L_8032086;
    case 0x8032088u: goto L_8032088;
    case 0x803208Au: goto L_803208A;
    case 0x803208Cu: goto L_803208C;
    case 0x803208Eu: goto L_803208E;
    case 0x8032090u: goto L_8032090;
    case 0x8032092u: goto L_8032092;
    case 0x8032094u: goto L_8032094;
    case 0x8032096u: goto L_8032096;
    case 0x8032098u: goto L_8032098;
    case 0x803209Au: goto L_803209A;
    case 0x803209Cu: goto L_803209C;
    case 0x803209Eu: goto L_803209E;
    case 0x80320A0u: goto L_80320A0;
    case 0x80320A2u: goto L_80320A2;
    case 0x80320A4u: goto L_80320A4;
    case 0x80320A6u: goto L_80320A6;
    case 0x80320A8u: goto L_80320A8;
    case 0x80320AAu: goto L_80320AA;
    case 0x80320ACu: goto L_80320AC;
    case 0x80320AEu: goto L_80320AE;
    case 0x80320B0u: goto L_80320B0;
    case 0x80320B2u: goto L_80320B2;
    case 0x80320B4u: goto L_80320B4;
    case 0x80320B6u: goto L_80320B6;
    case 0x80320B8u: goto L_80320B8;
    case 0x80320BAu: goto L_80320BA;
    case 0x80320BCu: goto L_80320BC;
    case 0x80320BEu: goto L_80320BE;
    case 0x80320C0u: goto L_80320C0;
    case 0x80320C2u: goto L_80320C2;
    case 0x80320C4u: goto L_80320C4;
    default: goto bad;
    }
L_8031FE0: cyc -= 2; ADDS(r1, r4, 0x0u);
L_8031FE2: cyc -= 2; ADDS(r1, r1, 0x76u);
L_8031FE4: cyc -= 2; r0 = rd8(r1 + 0);
L_8031FE6: cyc -= 2; CMP(r0, 0x0u);
L_8031FE8: cyc -= 2; if (fz) goto L_8031FFC;
L_8031FEA: cyc -= 2; SUBS(r0, r0, 0x1u);
L_8031FEC: cyc -= 2; w8(r1 + 0, r0);
L_8031FEE: cyc -= 2; ADDS(r0, r4, 0x0u);
L_8031FF0: cyc -= 2; ADDS(r0, r0, 0x7Au);
L_8031FF2: cyc -= 2; r1 = rd8(r0 + 0);
L_8031FF4: cyc -= 2; ADDS(r0, r4, 0x0u);
L_8031FF6: cyc -= 2; r14 = 0x8003FFAu;
L_8031FF8: cyc -= 2; { u32 t = r14 + 1588; r14 = 0x8031FFBu; pc = t & ~1u; goto out; }
L_8031FFA: cyc -= 2; goto L_803202C;
L_8031FFC: cyc -= 2; r0 = 0x10u; NZ(r0);
L_8031FFE: cyc -= 2; w8(r1 + 0, r0);
L_8032000: cyc -= 2; ADDS(r0, r4, 0x0u);
L_8032002: cyc -= 2; r14 = 0x8049006u;
L_8032004: cyc -= 2; { u32 t = r14 + 3254; r14 = 0x8032007u; pc = t & ~1u; goto out; }
L_8032006: cyc -= 2; CMP(r0, 0x0u);
L_8032008: cyc -= 2; if (!fz) goto L_803201E;
L_803200A: cyc -= 2; r14 = 0x800000Eu;
L_803200C: cyc -= 2; { u32 t = r14 + 3722; r14 = 0x803200Fu; pc = t & ~1u; goto out; }
L_803200E: cyc -= 2; r1 = 0x1u; NZ(r1);
L_8032010: cyc -= 2; r1 &= r0; NZ(r1);
L_8032012: cyc -= 2; CMP(r1, 0x0u);
L_8032014: cyc -= 2; if (fz) goto L_803201E;
L_8032016: cyc -= 2; ADDS(r0, r4, 0x0u);
L_8032018: cyc -= 2; r14 = 0x804901Cu;
L_803201A: cyc -= 2; { u32 t = r14 + 3044; r14 = 0x803201Du; pc = t & ~1u; goto out; }
L_803201C: cyc -= 2; goto L_8032026;
L_803201E: cyc -= 2; r14 = 0x8000022u;
L_8032020: cyc -= 2; { u32 t = r14 + 3702; r14 = 0x8032023u; pc = t & ~1u; goto out; }
L_8032022: cyc -= 2; r1 = 0x1Eu; NZ(r1);
L_8032024: cyc -= 2; r0 &= r1; NZ(r0);
L_8032026: cyc -= 2; ADDS(r1, r4, 0x0u);
L_8032028: cyc -= 2; ADDS(r1, r1, 0x7Au);
L_803202A: cyc -= 2; w8(r1 + 0, r0);
L_803202C: cyc -= 2; r1 = rd8(r4 + 21);
L_803202E: cyc -= 2; r0 = 0xFu; NZ(r0);
L_8032030: cyc -= 2; r0 &= r1; NZ(r0);
L_8032032: cyc -= 2; CMP(r0, 0x0u);
L_8032034: cyc -= 2; if (fz) goto L_803204C;
L_8032036: cyc -= 2; { u32 v = r1; fc = (v >> 3) & 1; r1 = v >> 4; NZ(r1); }
L_8032038: cyc -= 2; r0 = 0x1u; NZ(r0);
L_803203A: cyc -= 2; r1 ^= r0; NZ(r1);
L_803203C: cyc -= 2; r1 &= r0; NZ(r1);
L_803203E: cyc -= 2; { u32 v = r1; fc = (v >> 26) & 1; r1 = v << 6; NZ(r1); }
L_8032040: cyc -= 2; r2 = rd8(r4 + 24);
L_8032042: cyc -= 2; r0 = 0x41u; NZ(r0);
L_8032044: cyc -= 2; SUBS(r0, 0u, r0);
L_8032046: cyc -= 2; r0 &= r2; NZ(r0);
L_8032048: cyc -= 2; r0 |= r1; NZ(r0);
L_803204A: cyc -= 2; w8(r4 + 24, r0);
L_803204C: cyc -= 2; ADDS(r0, r4, 0x0u);
L_803204E: cyc -= 2; r14 = 0x80AE052u;
L_8032050: cyc -= 2; { u32 t = r14 + 1174; r14 = 0x8032053u; pc = t & ~1u; goto out; }
L_8032052: cyc -= 2; goto L_80320BE;
L_8032054: cyc -= 2; ADDS(r6, r4, 0x0u);
L_8032056: cyc -= 2; ADDS(r6, r6, 0x77u);
L_8032058: cyc -= 2; r0 = rd8(r6 + 0);
L_803205A: cyc -= 2; CMP(r0, 0x0u);
L_803205C: cyc -= 2; if (!fz) goto L_803208E;
L_803205E: cyc -= 2; r0 = 0x2Eu; NZ(r0);
L_8032060: cyc -= 2; r1 = ldrsh(r5 + r0);
L_8032062: cyc -= 2; r0 = 0x32u; NZ(r0);
L_8032064: cyc -= 2; r2 = ldrsh(r5 + r0);
L_8032066: cyc -= 2; ADDS(r0, r4, 0x0u);
L_8032068: cyc -= 2; r3 = 0x1u; NZ(r3);
L_803206A: cyc -= 2; r14 = 0x806F06Eu;
L_803206C: cyc -= 2; { u32 t = r14 + 1674; r14 = 0x803206Fu; pc = t & ~1u; goto out; }
L_803206E: cyc -= 2; CMP(r0, 0x0u);
L_8032070: cyc -= 2; if (!fz) goto L_80320BE;
L_8032072: cyc -= 2; r0 = 0x1u; NZ(r0);
L_8032074: cyc -= 2; w8(r6 + 0, r0);
L_8032076: cyc -= 2; ADDS(r0, r4, 0x0u);
L_8032078: cyc -= 2; ADDS(r1, r5, 0x0u);
L_803207A: cyc -= 2; r14 = 0x800407Eu;
L_803207C: cyc -= 2; { u32 t = r14 + 1502; r14 = 0x803207Fu; pc = t & ~1u; goto out; }
L_803207E: cyc -= 2; w8(r4 + 21, r0);
L_8032080: cyc -= 2; ADDS(r0, r4, 0x0u);
L_8032082: cyc -= 2; r14 = 0x8032086u;
L_8032084: cyc -= 2; { u32 t = r14 + 482; r14 = 0x8032087u; pc = t & ~1u; goto out; }
L_8032086: cyc -= 2; ADDS(r0, r4, 0x0u);
L_8032088: cyc -= 2; r14 = 0x806F08Cu;
L_803208A: cyc -= 2; { u32 t = r14 + 80; r14 = 0x803208Du; pc = t & ~1u; goto out; }
L_803208C: cyc -= 2; goto L_80320BE;
L_803208E: cyc -= 2; ADDS(r0, r4, 0x0u);
L_8032090: cyc -= 2; ADDS(r1, r5, 0x0u);
L_8032092: cyc -= 2; r14 = 0x8004096u;
L_8032094: cyc -= 2; { u32 t = r14 + 1478; r14 = 0x8032097u; pc = t & ~1u; goto out; }
L_8032096: cyc -= 2; w8(r4 + 21, r0);
L_8032098: cyc -= 2; ADDS(r0, r4, 0x0u);
L_803209A: cyc -= 2; r14 = 0x803209Eu;
L_803209C: cyc -= 2; { u32 t = r14 + 458; r14 = 0x803209Fu; pc = t & ~1u; goto out; }
L_803209E: cyc -= 2; ADDS(r0, r4, 0x0u);
L_80320A0: cyc -= 2; r14 = 0x806F0A4u;
L_80320A2: cyc -= 2; { u32 t = r14 + 56; r14 = 0x80320A5u; pc = t & ~1u; goto out; }
L_80320A4: cyc -= 2; r2 = 0x2Eu; NZ(r2);
L_80320A6: cyc -= 2; r1 = ldrsh(r4 + r2);
L_80320A8: cyc -= 2; r2 = 0x2Eu; NZ(r2);
L_80320AA: cyc -= 2; r0 = ldrsh(r5 + r2);
L_80320AC: cyc -= 2; CMP(r1, r0);
L_80320AE: cyc -= 2; if (!fz) goto L_80320BE;
L_80320B0: cyc -= 2; r0 = 0x32u; NZ(r0);
L_80320B2: cyc -= 2; r1 = ldrsh(r4 + r0);
L_80320B4: cyc -= 2; r2 = 0x32u; NZ(r2);
L_80320B6: cyc -= 2; r0 = ldrsh(r5 + r2);
L_80320B8: cyc -= 2; CMP(r1, r0);
L_80320BA: cyc -= 2; if (!fz) goto L_80320BE;
L_80320BC: cyc -= 2; w8(r6 + 0, r7);
L_80320BE: cyc -= 2; ADDS(r0, r4, 0x0u);
L_80320C0: cyc -= 2; r14 = 0x80040C4u;
L_80320C2: cyc -= 2; { u32 t = r14 + 584; r14 = 0x80320C5u; pc = t & ~1u; goto out; }
L_80320C4: cyc -= 2; { u32 ea = r13 & ~3u; r4 = rd32(ea); ea += 4; r5 = rd32(ea); ea += 4; r6 = rd32(ea); ea += 4; r7 = rd32(ea); ea += 4; pc = rd32(ea) & ~1u; ea += 4; r13 = ea; goto out; }
    pc = 0x80320C6u; goto out;
bad:
    cpu_fatal("entrada desconocida", pc);
out:
    SAVE(); G.pc = pc; G.cyc = cyc;
}

void rec_1509(void)
{
    REGS();
    switch (pc) {
    case 0x80320C8u: goto L_80320C8;
    case 0x80320CAu: goto L_80320CA;
    case 0x80320CCu: goto L_80320CC;
    case 0x80320CEu: goto L_80320CE;
    case 0x80320D0u: goto L_80320D0;
    case 0x80320D2u: goto L_80320D2;
    case 0x80320D4u: goto L_80320D4;
    case 0x80320D6u: goto L_80320D6;
    case 0x80320D8u: goto L_80320D8;
    case 0x80320DAu: goto L_80320DA;
    case 0x80320DCu: goto L_80320DC;
    case 0x80320DEu: goto L_80320DE;
    case 0x80320E0u: goto L_80320E0;
    case 0x80320E2u: goto L_80320E2;
    case 0x80320E4u: goto L_80320E4;
    case 0x80320E6u: goto L_80320E6;
    case 0x80320E8u: goto L_80320E8;
    case 0x80320EAu: goto L_80320EA;
    case 0x80320ECu: goto L_80320EC;
    case 0x80320EEu: goto L_80320EE;
    case 0x80320F0u: goto L_80320F0;
    case 0x80320F2u: goto L_80320F2;
    case 0x80320F4u: goto L_80320F4;
    case 0x80320F6u: goto L_80320F6;
    case 0x80320F8u: goto L_80320F8;
    case 0x80320FAu: goto L_80320FA;
    case 0x80320FCu: goto L_80320FC;
    case 0x80320FEu: goto L_80320FE;
    case 0x8032100u: goto L_8032100;
    case 0x8032102u: goto L_8032102;
    case 0x8032104u: goto L_8032104;
    case 0x8032106u: goto L_8032106;
    case 0x8032108u: goto L_8032108;
    case 0x803210Au: goto L_803210A;
    case 0x803210Cu: goto L_803210C;
    case 0x803210Eu: goto L_803210E;
    default: goto bad;
    }
L_80320C8: cyc -= 2; { r13 -= 8; u32 ea = r13 & ~3u; w32(ea, r4); ea += 4; w32(ea, r14); ea += 4; }
L_80320CA: cyc -= 2; ADDS(r4, r0, 0x0u);
L_80320CC: cyc -= 2; r1 = 0x80u; NZ(r1);
L_80320CE: cyc -= 2; { u32 v = r1; fc = (v >> 26) & 1; r1 = v << 6; NZ(r1); }
L_80320D0: cyc -= 2; r14 = 0x80030D4u;
L_80320D2: cyc -= 2; { u32 t = r14 + 3976; r14 = 0x80320D5u; pc = t & ~1u; goto out; }
L_80320D4: cyc -= 2; CMP(r0, 0x0u);
L_80320D6: cyc -= 2; if (!fz) goto L_80320DE;
L_80320D8: cyc -= 2; ADDS(r0, r4, 0x0u);
L_80320DA: cyc -= 2; r14 = 0x80320DEu;
L_80320DC: cyc -= 2; { u32 t = r14 + 306; r14 = 0x80320DFu; pc = t & ~1u; goto out; }
L_80320DE: cyc -= 2; { u32 ea = r13 & ~3u; r4 = rd32(ea); ea += 4; pc = rd32(ea) & ~1u; ea += 4; r13 = ea; goto out; }
L_80320E0: cyc -= 2; { r13 -= 8; u32 ea = r13 & ~3u; w32(ea, r4); ea += 4; w32(ea, r14); ea += 4; }
L_80320E2: cyc -= 2; ADDS(r4, r0, 0x0u);
L_80320E4: cyc -= 2; r0 = rd8(r4 + 14);
L_80320E6: cyc -= 2; CMP(r0, 0x0u);
L_80320E8: cyc -= 2; if (!fz) { pc = 0x8032142u; goto out; }
L_80320EA: cyc -= 2; r0 = 0x7u; NZ(r0);
L_80320EC: cyc -= 2; w8(r4 + 12, r0);
L_80320EE: cyc -= 2; r2 = 0x80CDD26u;
L_80320F0: cyc -= 2; ADDS(r0, r4, 0x0u);
L_80320F2: cyc -= 2; ADDS(r0, r0, 0x74u);
L_80320F4: cyc -= 2; r1 = rd8(r0 + 0);
L_80320F6: cyc -= 2; { u32 v = r1; fc = (v >> 30) & 1; r0 = v << 2; NZ(r0); }
L_80320F8: cyc -= 2; ADDS(r0, r0, r1);
L_80320FA: cyc -= 2; r1 = rd8(r4 + 11);
L_80320FC: cyc -= 2; ADDS(r0, r0, r1);
L_80320FE: cyc -= 2; ADDS(r0, r0, r2);
L_8032100: cyc -= 2; r0 = rd8(r0 + 0);
L_8032102: cyc -= 2; w8(r4 + 21, r0);
L_8032104: cyc -= 2; CMP(r0, 0xFu);
L_8032106: cyc -= 2; if (!fc || fz) { pc = 0x8032114u; goto out; }
L_8032108: cyc -= 2; r0 = rd8(r4 + 24);
L_803210A: cyc -= 2; r1 = 0x40u; NZ(r1);
L_803210C: cyc -= 2; r0 |= r1; NZ(r0);
L_803210E: cyc -= 2; { pc = 0x803211Cu; goto out; }
    pc = 0x8032110u; goto out;
bad:
    cpu_fatal("entrada desconocida", pc);
out:
    SAVE(); G.pc = pc; G.cyc = cyc;
}

void rec_1510(void)
{
    REGS();
    switch (pc) {
    case 0x8032114u: goto L_8032114;
    case 0x8032116u: goto L_8032116;
    case 0x8032118u: goto L_8032118;
    case 0x803211Au: goto L_803211A;
    case 0x803211Cu: goto L_803211C;
    case 0x803211Eu: goto L_803211E;
    case 0x8032120u: goto L_8032120;
    case 0x8032122u: goto L_8032122;
    case 0x8032124u: goto L_8032124;
    case 0x8032126u: goto L_8032126;
    case 0x8032128u: goto L_8032128;
    case 0x803212Au: goto L_803212A;
    case 0x803212Cu: goto L_803212C;
    case 0x803212Eu: goto L_803212E;
    case 0x8032130u: goto L_8032130;
    case 0x8032132u: goto L_8032132;
    case 0x8032134u: goto L_8032134;
    case 0x8032136u: goto L_8032136;
    case 0x8032138u: goto L_8032138;
    case 0x803213Au: goto L_803213A;
    case 0x803213Cu: goto L_803213C;
    case 0x803213Eu: goto L_803213E;
    case 0x8032140u: goto L_8032140;
    case 0x8032142u: goto L_8032142;
    case 0x8032144u: goto L_8032144;
    case 0x8032146u: goto L_8032146;
    case 0x8032148u: goto L_8032148;
    case 0x803214Au: goto L_803214A;
    case 0x803214Cu: goto L_803214C;
    case 0x803214Eu: goto L_803214E;
    case 0x8032150u: goto L_8032150;
    case 0x8032152u: goto L_8032152;
    case 0x8032154u: goto L_8032154;
    case 0x8032156u: goto L_8032156;
    case 0x8032158u: goto L_8032158;
    case 0x803215Au: goto L_803215A;
    case 0x803215Cu: goto L_803215C;
    case 0x803215Eu: goto L_803215E;
    case 0x8032160u: goto L_8032160;
    case 0x8032162u: goto L_8032162;
    case 0x8032164u: goto L_8032164;
    case 0x8032166u: goto L_8032166;
    default: goto bad;
    }
L_8032114: cyc -= 2; r1 = rd8(r4 + 24);
L_8032116: cyc -= 2; r0 = 0x41u; NZ(r0);
L_8032118: cyc -= 2; SUBS(r0, 0u, r0);
L_803211A: cyc -= 2; r0 &= r1; NZ(r0);
L_803211C: cyc -= 2; w8(r4 + 24, r0);
L_803211E: cyc -= 2; r0 = 0xF0u; NZ(r0);
L_8032120: cyc -= 2; w16(r4 + 36, r0);
L_8032122: cyc -= 2; r0 = 0x90u; NZ(r0);
L_8032124: cyc -= 2; { u32 v = r0; fc = (v >> 23) & 1; r0 = v << 9; NZ(r0); }
L_8032126: cyc -= 2; w32(r4 + 32, r0);
L_8032128: cyc -= 2; ADDS(r2, r4, 0x0u);
L_803212A: cyc -= 2; ADDS(r2, r2, 0x29u);
L_803212C: cyc -= 2; r1 = rd8(r2 + 0);
L_803212E: cyc -= 2; r0 = 0x39u; NZ(r0);
L_8032130: cyc -= 2; SUBS(r0, 0u, r0);
L_8032132: cyc -= 2; r0 &= r1; NZ(r0);
L_8032134: cyc -= 2; r1 = 0x8u; NZ(r1);
L_8032136: cyc -= 2; r0 |= r1; NZ(r0);
L_8032138: cyc -= 2; w8(r2 + 0, r0);
L_803213A: cyc -= 2; ADDS(r0, r4, 0x0u);
L_803213C: cyc -= 2; r1 = 0xCu; NZ(r1);
L_803213E: cyc -= 2; r14 = 0x8004142u;
L_8032140: cyc -= 2; { u32 t = r14 + 438; r14 = 0x8032143u; pc = t & ~1u; goto out; }
L_8032142: cyc -= 2; r0 = ldr32(r4 + 84);
L_8032144: cyc -= 2; CMP(r0, 0x0u);
L_8032146: cyc -= 2; if (!fz) goto L_8032166;
L_8032148: cyc -= 2; r1 = ldr32(r4 + 80);
L_803214A: cyc -= 2; CMP(r1, 0x0u);
L_803214C: cyc -= 2; if (fz) goto L_8032162;
L_803214E: cyc -= 2; r2 = 0x0u; NZ(r2);
L_8032150: cyc -= 2; ADDS(r0, r1, 0x0u);
L_8032152: cyc -= 2; ADDS(r0, r0, 0x45u);
L_8032154: cyc -= 2; r0 = rd8(r0 + 0);
L_8032156: cyc -= 2; CMP(r0, 0x0u);
L_8032158: cyc -= 2; if (fz) goto L_803215C;
L_803215A: cyc -= 2; w8(r1 + 14, r2);
L_803215C: cyc -= 2; r1 = ldr32(r1 + 80);
L_803215E: cyc -= 2; CMP(r1, 0x0u);
L_8032160: cyc -= 2; if (!fz) { if (cyc <= 0) { pc = 0x8032150u; goto out; } goto L_8032150; }
L_8032162: cyc -= 2; r0 = 0x0u; NZ(r0);
L_8032164: cyc -= 2; w8(r4 + 14, r0);
L_8032166: cyc -= 2; { u32 ea = r13 & ~3u; r4 = rd32(ea); ea += 4; pc = rd32(ea) & ~1u; ea += 4; r13 = ea; goto out; }
    pc = 0x8032168u; goto out;
bad:
    cpu_fatal("entrada desconocida", pc);
out:
    SAVE(); G.pc = pc; G.cyc = cyc;
}

void rec_1511(void)
{
    REGS();
    switch (pc) {
    case 0x8032168u: goto L_8032168;
    case 0x803216Au: goto L_803216A;
    case 0x803216Cu: goto L_803216C;
    case 0x803216Eu: goto L_803216E;
    case 0x8032170u: goto L_8032170;
    case 0x8032172u: goto L_8032172;
    case 0x8032174u: goto L_8032174;
    case 0x8032176u: goto L_8032176;
    case 0x8032178u: goto L_8032178;
    case 0x803217Au: goto L_803217A;
    case 0x803217Cu: goto L_803217C;
    case 0x803217Eu: goto L_803217E;
    case 0x8032180u: goto L_8032180;
    case 0x8032182u: goto L_8032182;
    case 0x8032184u: goto L_8032184;
    case 0x8032186u: goto L_8032186;
    case 0x8032188u: goto L_8032188;
    case 0x803218Au: goto L_803218A;
    case 0x803218Cu: goto L_803218C;
    case 0x803218Eu: goto L_803218E;
    case 0x8032190u: goto L_8032190;
    case 0x8032192u: goto L_8032192;
    case 0x8032194u: goto L_8032194;
    case 0x8032196u: goto L_8032196;
    case 0x8032198u: goto L_8032198;
    case 0x803219Au: goto L_803219A;
    case 0x803219Cu: goto L_803219C;
    case 0x803219Eu: goto L_803219E;
    case 0x80321A0u: goto L_80321A0;
    case 0x80321A2u: goto L_80321A2;
    case 0x80321A4u: goto L_80321A4;
    case 0x80321A6u: goto L_80321A6;
    case 0x80321A8u: goto L_80321A8;
    case 0x80321AAu: goto L_80321AA;
    case 0x80321ACu: goto L_80321AC;
    case 0x80321AEu: goto L_80321AE;
    case 0x80321B0u: goto L_80321B0;
    case 0x80321B2u: goto L_80321B2;
    case 0x80321B4u: goto L_80321B4;
    case 0x80321B6u: goto L_80321B6;
    case 0x80321B8u: goto L_80321B8;
    case 0x80321BAu: goto L_80321BA;
    case 0x80321BCu: goto L_80321BC;
    case 0x80321BEu: goto L_80321BE;
    case 0x80321C0u: goto L_80321C0;
    case 0x80321C2u: goto L_80321C2;
    case 0x80321C4u: goto L_80321C4;
    default: goto bad;
    }
L_8032168: cyc -= 2; { r13 -= 8; u32 ea = r13 & ~3u; w32(ea, r4); ea += 4; w32(ea, r14); ea += 4; }
L_803216A: cyc -= 2; ADDS(r4, r0, 0x0u);
L_803216C: cyc -= 2; r14 = 0x80AE170u;
L_803216E: cyc -= 2; { u32 t = r14 + 976; r14 = 0x8032171u; pc = t & ~1u; goto out; }
L_8032170: cyc -= 2; r1 = 0x80u; NZ(r1);
L_8032172: cyc -= 2; { u32 v = r1; fc = (v >> 26) & 1; r1 = v << 6; NZ(r1); }
L_8032174: cyc -= 2; ADDS(r0, r4, 0x0u);
L_8032176: cyc -= 2; r14 = 0x800417Au;
L_8032178: cyc -= 2; { u32 t = r14 + 1034; r14 = 0x803217Bu; pc = t & ~1u; goto out; }
L_803217A: cyc -= 2; CMP(r0, 0x0u);
L_803217C: cyc -= 2; if (!fz) goto L_8032182;
L_803217E: cyc -= 2; r0 = 0x8u; NZ(r0);
L_8032180: cyc -= 2; w8(r4 + 12, r0);
L_8032182: cyc -= 2; { u32 ea = r13 & ~3u; r4 = rd32(ea); ea += 4; pc = rd32(ea) & ~1u; ea += 4; r13 = ea; goto out; }
L_8032184: cyc -= 2; { r13 -= 8; u32 ea = r13 & ~3u; w32(ea, r4); ea += 4; w32(ea, r14); ea += 4; }
L_8032186: cyc -= 2; ADDS(r4, r0, 0x0u);
L_8032188: cyc -= 2; r14 = 0x800418Cu;
L_803218A: cyc -= 2; { u32 t = r14 + 384; r14 = 0x803218Du; pc = t & ~1u; goto out; }
L_803218C: cyc -= 2; ADDS(r2, r4, 0x0u);
L_803218E: cyc -= 2; ADDS(r2, r2, 0x5Au);
L_8032190: cyc -= 2; r1 = rd8(r2 + 0);
L_8032192: cyc -= 2; r0 = 0x1u; NZ(r0);
L_8032194: cyc -= 2; r0 &= r1; NZ(r0);
L_8032196: cyc -= 2; CMP(r0, 0x0u);
L_8032198: cyc -= 2; if (fz) goto L_80321B0;
L_803219A: cyc -= 2; r0 = 0x0u; NZ(r0);
L_803219C: cyc -= 2; w8(r2 + 0, r0);
L_803219E: cyc -= 2; r14 = 0x80001A2u;
L_80321A0: cyc -= 2; { u32 t = r14 + 3318; r14 = 0x80321A3u; pc = t & ~1u; goto out; }
L_80321A2: cyc -= 2; r1 = 0x30u; NZ(r1);
L_80321A4: cyc -= 2; r0 &= r1; NZ(r0);
L_80321A6: cyc -= 2; ADDS(r0, r0, 0x1Eu);
L_80321A8: cyc -= 2; ADDS(r1, r4, 0x0u);
L_80321AA: cyc -= 2; ADDS(r1, r1, 0x59u);
L_80321AC: cyc -= 2; w8(r1 + 0, r0);
L_80321AE: cyc -= 2; goto L_80321C4;
L_80321B0: cyc -= 2; r0 = 0x80u; NZ(r0);
L_80321B2: cyc -= 2; r0 &= r1; NZ(r0);
L_80321B4: cyc -= 2; CMP(r0, 0x0u);
L_80321B6: cyc -= 2; if (fz) goto L_80321C4;
L_80321B8: cyc -= 2; r0 = 0x9u; NZ(r0);
L_80321BA: cyc -= 2; w8(r4 + 12, r0);
L_80321BC: cyc -= 2; ADDS(r0, r4, 0x0u);
L_80321BE: cyc -= 2; r1 = 0xDu; NZ(r1);
L_80321C0: cyc -= 2; r14 = 0x80041C4u;
L_80321C2: cyc -= 2; { u32 t = r14 + 308; r14 = 0x80321C5u; pc = t & ~1u; goto out; }
L_80321C4: cyc -= 2; { u32 ea = r13 & ~3u; r4 = rd32(ea); ea += 4; pc = rd32(ea) & ~1u; ea += 4; r13 = ea; goto out; }
    pc = 0x80321C6u; goto out;
bad:
    cpu_fatal("entrada desconocida", pc);
out:
    SAVE(); G.pc = pc; G.cyc = cyc;
}

void rec_1512(void)
{
    REGS();
    switch (pc) {
    case 0x80321C8u: goto L_80321C8;
    case 0x80321CAu: goto L_80321CA;
    case 0x80321CCu: goto L_80321CC;
    case 0x80321CEu: goto L_80321CE;
    case 0x80321D0u: goto L_80321D0;
    case 0x80321D2u: goto L_80321D2;
    case 0x80321D4u: goto L_80321D4;
    case 0x80321D6u: goto L_80321D6;
    case 0x80321D8u: goto L_80321D8;
    case 0x80321DAu: goto L_80321DA;
    case 0x80321DCu: goto L_80321DC;
    case 0x80321DEu: goto L_80321DE;
    case 0x80321E0u: goto L_80321E0;
    case 0x80321E2u: goto L_80321E2;
    case 0x80321E4u: goto L_80321E4;
    case 0x80321E6u: goto L_80321E6;
    case 0x80321E8u: goto L_80321E8;
    case 0x80321EAu: goto L_80321EA;
    case 0x80321ECu: goto L_80321EC;
    case 0x80321EEu: goto L_80321EE;
    case 0x80321F0u: goto L_80321F0;
    case 0x80321F2u: goto L_80321F2;
    case 0x80321F4u: goto L_80321F4;
    case 0x80321F6u: goto L_80321F6;
    case 0x80321F8u: goto L_80321F8;
    case 0x80321FAu: goto L_80321FA;
    case 0x80321FCu: goto L_80321FC;
    case 0x80321FEu: goto L_80321FE;
    case 0x8032200u: goto L_8032200;
    case 0x8032202u: goto L_8032202;
    case 0x8032204u: goto L_8032204;
    case 0x8032206u: goto L_8032206;
    case 0x8032208u: goto L_8032208;
    case 0x803220Au: goto L_803220A;
    case 0x803220Cu: goto L_803220C;
    case 0x803220Eu: goto L_803220E;
    default: goto bad;
    }
L_80321C8: cyc -= 2; { r13 -= 12; u32 ea = r13 & ~3u; w32(ea, r4); ea += 4; w32(ea, r5); ea += 4; w32(ea, r14); ea += 4; }
L_80321CA: cyc -= 2; ADDS(r4, r0, 0x0u);
L_80321CC: cyc -= 2; r1 = 0xC0u; NZ(r1);
L_80321CE: cyc -= 2; { u32 v = r1; fc = (v >> 27) & 1; r1 = v << 5; NZ(r1); }
L_80321D0: cyc -= 2; r14 = 0x80031D4u;
L_80321D2: cyc -= 2; { u32 t = r14 + 3720; r14 = 0x80321D5u; pc = t & ~1u; goto out; }
L_80321D4: cyc -= 2; CMP(r0, 0x0u);
L_80321D6: cyc -= 2; if (!fz) goto L_803220E;
L_80321D8: cyc -= 2; ADDS(r5, r4, 0x0u);
L_80321DA: cyc -= 2; ADDS(r5, r5, 0x5Au);
L_80321DC: cyc -= 2; r1 = rd8(r5 + 0);
L_80321DE: cyc -= 2; r0 = 0x80u; NZ(r0);
L_80321E0: cyc -= 2; r0 &= r1; NZ(r0);
L_80321E2: cyc -= 2; CMP(r0, 0x0u);
L_80321E4: cyc -= 2; if (fz) goto L_80321F6;
L_80321E6: cyc -= 2; r1 = ldr32(r4 + 124);
L_80321E8: cyc -= 2; r0 = rd8(r1 + 14);
L_80321EA: cyc -= 2; SUBS(r0, r0, 0x1u);
L_80321EC: cyc -= 2; w8(r1 + 14, r0);
L_80321EE: cyc -= 2; ADDS(r0, r4, 0x0u);
L_80321F0: cyc -= 2; r14 = 0x805E1F4u;
L_80321F2: cyc -= 2; { u32 t = r14 + 80; r14 = 0x80321F5u; pc = t & ~1u; goto out; }
L_80321F4: cyc -= 2; goto L_803220E;
L_80321F6: cyc -= 2; ADDS(r0, r4, 0x0u);
L_80321F8: cyc -= 2; r14 = 0x80041FCu;
L_80321FA: cyc -= 2; { u32 t = r14 + 272; r14 = 0x80321FDu; pc = t & ~1u; goto out; }
L_80321FC: cyc -= 2; r1 = rd8(r5 + 0);
L_80321FE: cyc -= 2; r0 = 0xFu; NZ(r0);
L_8032200: cyc -= 2; r0 &= r1; NZ(r0);
L_8032202: cyc -= 2; CMP(r0, 0x2u);
L_8032204: cyc -= 2; if (!fz) goto L_803220E;
L_8032206: cyc -= 2; r1 = rd8(r4 + 16);
L_8032208: cyc -= 2; r0 = 0x7Fu; NZ(r0);
L_803220A: cyc -= 2; r0 &= r1; NZ(r0);
L_803220C: cyc -= 2; w8(r4 + 16, r0);
L_803220E: cyc -= 2; { u32 ea = r13 & ~3u; r4 = rd32(ea); ea += 4; r5 = rd32(ea); ea += 4; pc = rd32(ea) & ~1u; ea += 4; r13 = ea; goto out; }
    pc = 0x8032210u; goto out;
bad:
    cpu_fatal("entrada desconocida", pc);
out:
    SAVE(); G.pc = pc; G.cyc = cyc;
}

void rec_1513(void)
{
    REGS();
    switch (pc) {
    case 0x8032210u: goto L_8032210;
    case 0x8032212u: goto L_8032212;
    case 0x8032214u: goto L_8032214;
    case 0x8032216u: goto L_8032216;
    case 0x8032218u: goto L_8032218;
    case 0x803221Au: goto L_803221A;
    case 0x803221Cu: goto L_803221C;
    case 0x803221Eu: goto L_803221E;
    case 0x8032220u: goto L_8032220;
    default: goto bad;
    }
L_8032210: cyc -= 2; { r13 -= 4; u32 ea = r13 & ~3u; w32(ea, r14); ea += 4; }
L_8032212: cyc -= 2; r1 = 0x6u; NZ(r1);
L_8032214: cyc -= 2; w8(r0 + 12, r1);
L_8032216: cyc -= 2; r1 = 0xCu; NZ(r1);
L_8032218: cyc -= 2; w8(r0 + 14, r1);
L_803221A: cyc -= 2; r1 = 0xBu; NZ(r1);
L_803221C: cyc -= 2; r14 = 0x8004220u;
L_803221E: cyc -= 2; { u32 t = r14 + 216; r14 = 0x8032221u; pc = t & ~1u; goto out; }
L_8032220: cyc -= 2; { u32 ea = r13 & ~3u; pc = rd32(ea) & ~1u; ea += 4; r13 = ea; goto out; }
    pc = 0x8032222u; goto out;
bad:
    cpu_fatal("entrada desconocida", pc);
out:
    SAVE(); G.pc = pc; G.cyc = cyc;
}

void rec_1514(void)
{
    REGS();
    switch (pc) {
    case 0x8032224u: goto L_8032224;
    case 0x8032226u: goto L_8032226;
    case 0x8032228u: goto L_8032228;
    case 0x803222Au: goto L_803222A;
    case 0x803222Cu: goto L_803222C;
    case 0x803222Eu: goto L_803222E;
    case 0x8032230u: goto L_8032230;
    case 0x8032232u: goto L_8032232;
    case 0x8032234u: goto L_8032234;
    case 0x8032236u: goto L_8032236;
    case 0x8032238u: goto L_8032238;
    case 0x803223Au: goto L_803223A;
    case 0x803223Cu: goto L_803223C;
    case 0x803223Eu: goto L_803223E;
    case 0x8032240u: goto L_8032240;
    case 0x8032242u: goto L_8032242;
    case 0x8032244u: goto L_8032244;
    case 0x8032246u: goto L_8032246;
    case 0x8032248u: goto L_8032248;
    case 0x803224Au: goto L_803224A;
    case 0x803224Cu: goto L_803224C;
    case 0x803224Eu: goto L_803224E;
    case 0x8032250u: goto L_8032250;
    case 0x8032252u: goto L_8032252;
    case 0x8032254u: goto L_8032254;
    case 0x8032256u: goto L_8032256;
    case 0x8032258u: goto L_8032258;
    case 0x803225Au: goto L_803225A;
    case 0x803225Cu: goto L_803225C;
    case 0x803225Eu: goto L_803225E;
    case 0x8032260u: goto L_8032260;
    case 0x8032262u: goto L_8032262;
    case 0x8032264u: goto L_8032264;
    default: goto bad;
    }
L_8032224: cyc -= 2; { r13 -= 8; u32 ea = r13 & ~3u; w32(ea, r4); ea += 4; w32(ea, r14); ea += 4; }
L_8032226: cyc -= 2; ADDS(r2, r0, 0x0u);
L_8032228: cyc -= 2; r3 = ldr32(r2 + 84);
L_803222A: cyc -= 2; CMP(r3, 0x0u);
L_803222C: cyc -= 2; if (fz) goto L_8032262;
L_803222E: cyc -= 2; r1 = 0x36u; NZ(r1);
L_8032230: cyc -= 2; r0 = ldrsh(r3 + r1);
L_8032232: cyc -= 2; ADDS(r0, r0, 0x8u);
L_8032234: cyc -= 2; r4 = 0x36u; NZ(r4);
L_8032236: cyc -= 2; r1 = ldrsh(r2 + r4);
L_8032238: cyc -= 2; CMP(r0, r1);
L_803223A: cyc -= 2; if (fn != fv) goto L_8032262;
L_803223C: cyc -= 2; ADDS(r0, r1, 0x0u);
L_803223E: cyc -= 2; CMP(r0, 0x0u);
L_8032240: cyc -= 2; if (fz) goto L_8032258;
L_8032242: cyc -= 2; r0 = 0x5u; NZ(r0);
L_8032244: cyc -= 2; w8(r2 + 12, r0);
L_8032246: cyc -= 2; r0 = ldr16(r3 + 54);
L_8032248: cyc -= 2; ADDS(r0, r0, 0x8u);
L_803224A: cyc -= 2; w16(r2 + 54, r0);
L_803224C: cyc -= 2; ADDS(r0, r2, 0x0u);
L_803224E: cyc -= 2; r1 = 0xBu; NZ(r1);
L_8032250: cyc -= 2; r14 = 0x8004254u;
L_8032252: cyc -= 2; { u32 t = r14 + 164; r14 = 0x8032255u; pc = t & ~1u; goto out; }
L_8032254: cyc -= 2; r0 = 0x1u; NZ(r0);
L_8032256: cyc -= 2; goto L_8032264;
L_8032258: cyc -= 2; ADDS(r0, r2, 0x0u);
L_803225A: cyc -= 2; r14 = 0x803125Eu;
L_803225C: cyc -= 2; { u32 t = r14 + 4018; r14 = 0x803225Fu; pc = t & ~1u; goto out; }
L_803225E: cyc -= 2; r0 = 0x1u; NZ(r0);
L_8032260: cyc -= 2; goto L_8032264;
L_8032262: cyc -= 2; r0 = 0x0u; NZ(r0);
L_8032264: cyc -= 2; { u32 ea = r13 & ~3u; r4 = rd32(ea); ea += 4; pc = rd32(ea) & ~1u; ea += 4; r13 = ea; goto out; }
    pc = 0x8032266u; goto out;
bad:
    cpu_fatal("entrada desconocida", pc);
out:
    SAVE(); G.pc = pc; G.cyc = cyc;
}

void rec_1515(void)
{
    REGS();
    switch (pc) {
    case 0x8032268u: goto L_8032268;
    case 0x803226Au: goto L_803226A;
    case 0x803226Cu: goto L_803226C;
    case 0x803226Eu: goto L_803226E;
    case 0x8032270u: goto L_8032270;
    case 0x8032272u: goto L_8032272;
    case 0x8032274u: goto L_8032274;
    case 0x8032276u: goto L_8032276;
    case 0x8032278u: goto L_8032278;
    case 0x803227Au: goto L_803227A;
    case 0x803227Cu: goto L_803227C;
    case 0x803227Eu: goto L_803227E;
    case 0x8032280u: goto L_8032280;
    case 0x8032282u: goto L_8032282;
    case 0x8032284u: goto L_8032284;
    case 0x8032286u: goto L_8032286;
    case 0x8032288u: goto L_8032288;
    case 0x803228Au: goto L_803228A;
    case 0x803228Cu: goto L_803228C;
    case 0x803228Eu: goto L_803228E;
    case 0x8032290u: goto L_8032290;
    case 0x8032292u: goto L_8032292;
    case 0x8032294u: goto L_8032294;
    case 0x8032296u: goto L_8032296;
    case 0x8032298u: goto L_8032298;
    case 0x803229Au: goto L_803229A;
    case 0x803229Cu: goto L_803229C;
    case 0x803229Eu: goto L_803229E;
    case 0x80322A0u: goto L_80322A0;
    case 0x80322A2u: goto L_80322A2;
    case 0x80322A4u: goto L_80322A4;
    case 0x80322A6u: goto L_80322A6;
    case 0x80322A8u: goto L_80322A8;
    case 0x80322AAu: goto L_80322AA;
    case 0x80322ACu: goto L_80322AC;
    case 0x80322AEu: goto L_80322AE;
    case 0x80322B0u: goto L_80322B0;
    case 0x80322B2u: goto L_80322B2;
    case 0x80322B4u: goto L_80322B4;
    default: goto bad;
    }
L_8032268: cyc -= 2; { r13 -= 4; u32 ea = r13 & ~3u; w32(ea, r14); ea += 4; }
L_803226A: cyc -= 2; ADDS(r3, r0, 0x0u);
L_803226C: cyc -= 2; ADDS(r2, r3, 0x0u);
L_803226E: cyc -= 2; ADDS(r2, r2, 0x78u);
L_8032270: cyc -= 2; r0 = rd8(r2 + 0);
L_8032272: cyc -= 2; CMP(r0, 0x0u);
L_8032274: cyc -= 2; if (fz) goto L_8032296;
L_8032276: cyc -= 2; SUBS(r0, r0, 0x1u);
L_8032278: cyc -= 2; w8(r2 + 0, r0);
L_803227A: cyc -= 2; { u32 v = r0; fc = (v >> 8) & 1; r0 = v << 24; NZ(r0); }
L_803227C: cyc -= 2; CMP(r0, 0x0u);
L_803227E: cyc -= 2; if (!fz) goto L_80322B4;
L_8032280: cyc -= 2; r2 = rd8(r3 + 24);
L_8032282: cyc -= 2; { u32 v = r2; fc = (v >> 7) & 1; r1 = v << 25; NZ(r1); }
L_8032284: cyc -= 2; { u32 v = r1; fc = (v >> 30) & 1; r1 = v >> 31; NZ(r1); }
L_8032286: cyc -= 2; r0 = 0x1u; NZ(r0);
L_8032288: cyc -= 2; r1 ^= r0; NZ(r1);
L_803228A: cyc -= 2; { u32 v = r1; fc = (v >> 26) & 1; r1 = v << 6; NZ(r1); }
L_803228C: cyc -= 2; SUBS(r0, r0, 0x42u);
L_803228E: cyc -= 2; r0 &= r2; NZ(r0);
L_8032290: cyc -= 2; r0 |= r1; NZ(r0);
L_8032292: cyc -= 2; w8(r3 + 24, r0);
L_8032294: cyc -= 2; goto L_80322B4;
L_8032296: cyc -= 2; r1 = rd8(r3 + 21);
L_8032298: cyc -= 2; r0 = 0xFu; NZ(r0);
L_803229A: cyc -= 2; r0 &= r1; NZ(r0);
L_803229C: cyc -= 2; CMP(r0, 0x0u);
L_803229E: cyc -= 2; if (fz) goto L_80322B4;
L_80322A0: cyc -= 2; { u32 v = r1; fc = (v >> 3) & 1; r1 = v >> 4; NZ(r1); }
L_80322A2: cyc -= 2; r0 = 0x1u; NZ(r0);
L_80322A4: cyc -= 2; r1 ^= r0; NZ(r1);
L_80322A6: cyc -= 2; r0 = rd8(r3 + 24);
L_80322A8: cyc -= 2; { u32 v = r0; fc = (v >> 7) & 1; r0 = v << 25; NZ(r0); }
L_80322AA: cyc -= 2; { u32 v = r0; fc = (v >> 30) & 1; r0 = v >> 31; NZ(r0); }
L_80322AC: cyc -= 2; CMP(r1, r0);
L_80322AE: cyc -= 2; if (fz) goto L_80322B4;
L_80322B0: cyc -= 2; r0 = 0x6u; NZ(r0);
L_80322B2: cyc -= 2; w8(r2 + 0, r0);
L_80322B4: cyc -= 2; { u32 ea = r13 & ~3u; pc = rd32(ea) & ~1u; ea += 4; r13 = ea; goto out; }
    pc = 0x80322B6u; goto out;
bad:
    cpu_fatal("entrada desconocida", pc);
out:
    SAVE(); G.pc = pc; G.cyc = cyc;
}

