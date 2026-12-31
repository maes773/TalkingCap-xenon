#!/usr/bin/env python3
"""Recompilador estatico ARMv4T (ARM + Thumb) -> C para The Minish Cap (GBA).

Entradas: la ROM del usuario y el ELF de la descompilacion zeldaret/tmc, del que solo
se toman los simbolos (limites de funciones y marcas $a/$t/$d de codigo y datos).
"""
import struct, sys, os, re

ROM_BASE = 0x08000000
MAX_INSNS = 700          # instrucciones por funcion C
INSNS_PER_FILE = 9000

def read_symbols(path):
    d = open(path, "rb").read()
    shoff = struct.unpack_from("<I", d, 0x20)[0]
    shentsize, shnum = struct.unpack_from("<HH", d, 0x2E)
    secs = [struct.unpack_from("<10I", d, shoff + i * shentsize) for i in range(shnum)]
    syms = {}
    out = []
    for s in secs:
        if s[1] != 2:
            continue
        off, size, link = s[4], s[5], s[6]
        stroff = secs[link][4]
        for p in range(off, off + size, 16):
            n, val, sz, info, other, shndx = struct.unpack_from("<IIIBBH", d, p)
            end = d.index(b"\0", stroff + n)
            out.append((d[stroff + n:end].decode("latin1"), val, sz, info & 15, info >> 4, shndx))
    return out

def REG(i):
    return "r8_" if i == 8 else "r%d" % i

class Region:
    """Un trozo de codigo que se ejecuta en `run` pero esta guardado en `load`."""
    def __init__(self, run, load, size, ram):
        self.run, self.load, self.size, self.ram = run, load, size, ram

def ror32(v, n):
    n &= 31
    return ((v >> n) | (v << (32 - n))) & 0xFFFFFFFF if n else v

def sext(v, bits):
    return v - (1 << bits) if v & (1 << (bits - 1)) else v

def H(v):
    return "0x%Xu" % (v & 0xFFFFFFFF)

CONDS = ["fz", "!fz", "fc", "!fc", "fn", "!fn", "fv", "!fv",
         "(fc && !fz)", "(!fc || fz)", "(fn == fv)", "(fn != fv)",
         "(!fz && fn == fv)", "(fz || fn != fv)", "1", "0"]

ALL_STORE = "SAVE();"
ALL_LOAD = "LOAD();"

class Gen:
    def __init__(self, rom):
        self.rom = rom

    # ---------------------------------------------------------------- helpers
    def jump(self, target, ctx):
        """Salto a una direccion constante."""
        # [OPT] a una direccion se vuelve desde fuera si hay que salir de la funcion para llegar a ella
        if target not in ctx["labels"] or target <= ctx["addr"]:
            ctx["entries"].add(target)
        if target in ctx["labels"]:
            ctx["refs"].add(target)
            if target <= ctx["addr"]:
                return "{ if (cyc <= 0) { pc = %s; goto out; } goto L_%X; }" % (H(target), target)
            return "goto L_%X;" % target
        return "{ pc = %s; goto out; }" % H(target)

    def bad(self, ctx, what):
        ctx["unsupported"].append((ctx["addr"], what))
        return 'SAVE(); cpu_fatal("instruccion no soportada", %s);' % H(ctx["addr"])

    # ---------------------------------------------------------------- Thumb
    def thumb(self, op, ctx):
        a = ctx["addr"]
        pcv = a + 4
        R = lambda i: REG(i) if i != 15 else H(pcv)
        rd, rs = op & 7, (op >> 3) & 7
        top = op >> 13
        if (op & 0xF800) == 0x1800:                      # add/sub 3 registros
            sub, imm, x = (op >> 9) & 1, (op >> 10) & 1, (op >> 6) & 7
            b = H(x) if imm else R(x)
            return "%s(%s, %s, %s);" % ("SUBS" if sub else "ADDS", R(rd), R(rs), b)
        if top == 0:                                     # desplazamiento inmediato
            kind, amt = (op >> 11) & 3, (op >> 6) & 31
            if kind == 0:
                if amt == 0:
                    return "%s = %s; NZ(%s);" % (R(rd), R(rs), R(rd))
                return "{ u32 v = %s; fc = (v >> %d) & 1; %s = v << %d; NZ(%s); }" % (R(rs), 32 - amt, R(rd), amt, R(rd))
            if kind == 1:
                if amt == 0:
                    return "{ fc = %s >> 31; %s = 0; NZ(%s); }" % (R(rs), R(rd), R(rd))
                return "{ u32 v = %s; fc = (v >> %d) & 1; %s = v >> %d; NZ(%s); }" % (R(rs), amt - 1, R(rd), amt, R(rd))
            if amt == 0:
                return "{ u32 v = %s; fc = v >> 31; %s = (u32)((s32)v >> 31); NZ(%s); }" % (R(rs), R(rd), R(rd))
            return "{ u32 v = %s; fc = (v >> %d) & 1; %s = (u32)((s32)v >> %d); NZ(%s); }" % (R(rs), amt - 1, R(rd), amt, R(rd))
        if top == 1:                                     # mov/cmp/add/sub inmediato
            kind, rd, imm = (op >> 11) & 3, (op >> 8) & 7, op & 255
            if kind == 0:
                return "%s = %s; NZ(%s);" % (R(rd), H(imm), R(rd))
            if kind == 1:
                return "CMP(%s, %s);" % (R(rd), H(imm))
            return "%s(%s, %s, %s);" % ("ADDS" if kind == 2 else "SUBS", R(rd), R(rd), H(imm))
        if (op & 0xFC00) == 0x4000:                      # ALU
            k = (op >> 6) & 15
            d, s = R(rd), R(rs)
            return [
                "%s &= %s; NZ(%s);" % (d, s, d),
                "%s ^= %s; NZ(%s);" % (d, s, d),
                "%s = lsl_r(%s, %s & 255, &fc); NZ(%s);" % (d, d, s, d),
                "%s = lsr_r(%s, %s & 255, &fc); NZ(%s);" % (d, d, s, d),
                "%s = asr_r(%s, %s & 255, &fc); NZ(%s);" % (d, d, s, d),
                "ADCS(%s, %s, %s);" % (d, d, s),
                "SBCS(%s, %s, %s);" % (d, d, s),
                "%s = ror_r(%s, %s & 255, &fc); NZ(%s);" % (d, d, s, d),
                "NZ(%s & %s);" % (d, s),
                "SUBS(%s, 0u, %s);" % (d, s),
                "CMP(%s, %s);" % (d, s),
                "CMN(%s, %s);" % (d, s),
                "%s |= %s; NZ(%s);" % (d, s, d),
                "%s *= %s; NZ(%s); cyc -= 3;" % (d, s, d),
                "%s &= ~%s; NZ(%s);" % (d, s, d),
                "%s = ~%s; NZ(%s);" % (d, s, d),
            ][k]
        if (op & 0xFC00) == 0x4400:                      # registros altos / BX
            k = (op >> 8) & 3
            d = rd | ((op >> 4) & 8)
            s = (op >> 3) & 15
            if k == 3:
                if op & 0x80:
                    return self.bad(ctx, "blx")
                return "{ pc = %s & ~1u; goto out; }" % R(s)
            if k == 1:
                return "CMP(%s, %s);" % (R(d), R(s))
            expr = "%s + %s" % (R(d), R(s)) if k == 0 else R(s)
            if d == 15:
                return "{ pc = (%s) & ~1u; goto out; }" % expr
            return "%s = %s;" % (R(d), expr)
        if (op & 0xF800) == 0x4800:                      # ldr literal
            rd = (op >> 8) & 7
            ea = (pcv & ~2) + (op & 255) * 4
            return "%s = %s;" % (R(rd), self.literal(ea, ctx))
        if (op & 0xF000) == 0x5000:                      # offset registro
            ro = (op >> 6) & 7
            ea = "%s + %s" % (R(rs), R(ro))
            k = (op >> 9) & 7
            return ["w32(%s, %s);" % (ea, R(rd)),
                    "w16(%s, %s);" % (ea, R(rd)),
                    "w8(%s, %s);" % (ea, R(rd)),
                    "%s = ldrsb(%s);" % (R(rd), ea),
                    "%s = ldr32(%s);" % (R(rd), ea),
                    "%s = ldr16(%s);" % (R(rd), ea),
                    "%s = rd8(%s);" % (R(rd), ea),
                    "%s = ldrsh(%s);" % (R(rd), ea)][k]
        if top == 3:                                     # ldr/str inmediato
            byte, load, off = (op >> 12) & 1, (op >> 11) & 1, (op >> 6) & 31
            ea = "%s + %d" % (R(rs), off if byte else off * 4)
            if load:
                return "%s = %s(%s);" % (R(rd), "rd8" if byte else "ldr32", ea)
            return "%s(%s, %s);" % ("w8" if byte else "w32", ea, R(rd))
        if (op & 0xF000) == 0x8000:                      # halfword
            off = ((op >> 6) & 31) * 2
            ea = "%s + %d" % (R(rs), off)
            return ("%s = ldr16(%s);" % (R(rd), ea)) if op & 0x800 else "w16(%s, %s);" % (ea, R(rd))
        if (op & 0xF000) == 0x9000:                      # relativo a SP
            rd = (op >> 8) & 7
            ea = "r13 + %d" % ((op & 255) * 4)
            return ("%s = ldr32(%s);" % (R(rd), ea)) if op & 0x800 else "w32(%s, %s);" % (ea, R(rd))
        if (op & 0xF000) == 0xA000:                      # add rd, pc/sp, #imm
            rd = (op >> 8) & 7
            imm = (op & 255) * 4
            if op & 0x800:
                return "%s = r13 + %d;" % (R(rd), imm)
            return "%s = %s;" % (R(rd), H((pcv & ~2) + imm))
        if (op & 0xFF00) == 0xB000:
            imm = (op & 127) * 4
            return "r13 %s= %d;" % ("-" if op & 128 else "+", imm)
        if (op & 0xF600) == 0xB400:                      # push / pop
            regs = [i for i in range(8) if op & (1 << i)]
            if op & 0x800:
                pop_pc = bool(op & 0x100)
                code = ["{ u32 ea = r13 & ~3u;"]
                for i in regs:
                    code.append("r%d = rd32(ea); ea += 4;" % i)
                if pop_pc:
                    code.append("pc = rd32(ea) & ~1u; ea += 4; r13 = ea; goto out; }")
                else:
                    code.append("r13 = ea; }")
                return " ".join(code)
            if op & 0x100:
                regs.append(14)
            code = ["{ r13 -= %d; u32 ea = r13 & ~3u;" % (4 * len(regs))]
            for i in regs:
                code.append("w32(ea, r%d); ea += 4;" % i)
            return " ".join(code) + " }"
        if (op & 0xF000) == 0xC000:                      # ldmia / stmia
            rb = (op >> 8) & 7
            regs = [i for i in range(8) if op & (1 << i)]
            if not regs:
                return self.bad(ctx, "ldm vacio")
            load = bool(op & 0x800)
            code = ["{ u32 base = r%d, ea = base & ~3u, nb = base + %d;" % (rb, 4 * len(regs))]
            if load:
                code.append("r%d = nb;" % rb)
                for i in regs:
                    code.append("r%d = rd32(ea); ea += 4;" % i)
            else:
                for i in regs:
                    val = "nb" if (i == rb and i != regs[0]) else ("base" if i == rb else "r%d" % i)
                    code.append("w32(ea, %s); ea += 4;" % val)
                code.append("r%d = nb;" % rb)
            return " ".join(code) + " }"
        if (op & 0xF000) == 0xD000:
            cond = (op >> 8) & 15
            if cond == 15:
                return "SAVE(); G.pc = %s; G.cyc = cyc; bios_swi(%d); return;" % (H(a + 2), op & 255)
            if cond == 14:
                return self.bad(ctx, "udf")
            target = pcv + sext(op & 255, 8) * 2
            return "if %s %s" % (paren(CONDS[cond]), self.jump(target, ctx))
        if (op & 0xF800) == 0xE000:
            return self.jump(pcv + sext(op & 0x7FF, 11) * 2, ctx)
        if (op & 0xF800) == 0xF000:                      # bl, primera mitad
            return "r14 = %s;" % H(pcv + (sext(op & 0x7FF, 11) << 12))
        if (op & 0xF800) == 0xF800:                      # bl, segunda mitad
            return ("{ u32 t = r14 + %d; r14 = %s; pc = t & ~1u; goto out; }"
                    % ((op & 0x7FF) * 2, H((a + 2) | 1)))
        return self.bad(ctx, "thumb %04x" % op)

    # ---------------------------------------------------------------- ARM
    def literal(self, ea, ctx):
        reg = ctx["region"]
        if not reg.ram and ROM_BASE <= ea < ROM_BASE + len(self.rom) - 3 and not ea & 3:
            return H(struct.unpack_from("<I", self.rom, ea - ROM_BASE)[0])
        return "ldr32(%s)" % H(ea)

    def operand2(self, op, ctx, pcv, setc):
        """Devuelve (codigo previo, expresion) del segundo operando."""
        R = lambda i: REG(i) if i != 15 else H(pcv)
        if op & 0x02000000:
            rot = ((op >> 8) & 15) * 2
            v = ror32(op & 255, rot)
            pre = "fc = %d; " % (v >> 31) if setc and rot else ""
            return pre, H(v)
        rm, kind = op & 15, (op >> 5) & 3
        if op & 0x10:
            rs = (op >> 8) & 15
            src = R(rm) if rm != 15 else H(pcv + 4)
            fn = ["lsl_r", "lsr_r", "asr_r", "ror_r"][kind]
            carry = "&fc" if setc else "&dummy"
            return "u32 sh = %s(%s, %s & 255, %s); " % (fn, src, R(rs), carry), "sh"
        amt = (op >> 7) & 31
        src = R(rm)
        if kind == 0:
            if amt == 0:
                return "", src
            pre = "fc = (%s >> %d) & 1; " % (src, 32 - amt) if setc else ""
            return "u32 sv = %s; %su32 sh = sv << %d; " % (src, pre.replace(src, "sv"), amt), "sh"
        if kind == 1:
            n = amt or 32
            pre = "u32 sv = %s; " % src
            if setc:
                pre += "fc = (sv >> %d) & 1; " % (n - 1)
            return pre + "u32 sh = %s; " % ("0" if n == 32 else "sv >> %d" % n), "sh"
        if kind == 2:
            n = amt or 32
            pre = "u32 sv = %s; " % src
            if setc:
                pre += "fc = (sv >> %d) & 1; " % (n - 1)
            return pre + "u32 sh = (u32)((s32)sv >> %d); " % min(n, 31), "sh"
        pre = "u32 sv = %s; " % src
        if amt == 0:                                     # RRX
            pre += "u32 sh = (sv >> 1) | (fc << 31); "
            if setc:
                pre += "fc = sv & 1; "
        else:
            if setc:
                pre += "fc = (sv >> %d) & 1; " % (amt - 1)
            pre += "u32 sh = (sv >> %d) | (sv << %d); " % (amt, 32 - amt)
        return pre, "sh"

    def arm(self, op, ctx):
        cond = op >> 28
        if cond == 15:
            return ";"
        body = self.arm_body(op, ctx)
        if cond == 14:
            return body
        return "if %s { %s }" % (paren(CONDS[cond]), body)

    def arm_body(self, op, ctx):
        a = ctx["addr"]
        pcv = a + 8
        R = lambda i: REG(i) if i != 15 else H(pcv)
        rn, rd = (op >> 16) & 15, (op >> 12) & 15
        if (op & 0x0FFFFFF0) == 0x012FFF10:
            return "{ pc = %s & ~1u; goto out; }" % R(op & 15)
        if (op & 0x0F000000) == 0x0F000000:
            return "SAVE(); G.pc = %s; G.cyc = cyc; bios_swi(%d); return;" % (H(a + 4), (op >> 16) & 255)
        if (op & 0x0E000000) == 0x0A000000:
            target = pcv + sext(op & 0xFFFFFF, 24) * 4
            if op & 0x01000000:
                return "{ r14 = %s; %s }" % (H(a + 4), self.jump(target, ctx))
            return self.jump(target, ctx)
        if (op & 0x0FC000F0) == 0x00000090:              # mul / mla
            d, n, rs, rm = rn, rd, (op >> 8) & 15, op & 15
            code = "r%d = r%d * r%d%s; cyc -= 3;" % (d, rm, rs, " + r%d" % n if op & 0x200000 else "")
            if op & 0x100000:
                code += " NZ(r%d);" % d
            return code
        if (op & 0x0F8000F0) == 0x00800090:              # mull / mlal
            hi, lo, rs, rm = rn, rd, (op >> 8) & 15, op & 15
            signed, acc = op & 0x400000, op & 0x200000
            if signed:
                expr = "(u64)((s64)(s32)r%d * (s64)(s32)r%d)" % (rm, rs)
            else:
                expr = "(u64)r%d * (u64)r%d" % (rm, rs)
            if acc:
                expr += " + (((u64)r%d << 32) | r%d)" % (hi, lo)
            code = "{ u64 t = %s; r%d = (u32)t; r%d = (u32)(t >> 32); cyc -= 4;" % (expr, lo, hi)
            if op & 0x100000:
                code += " fn = (u32)(t >> 63); fz = t == 0;"
            return code + " }"
        if (op & 0x0FB00FF0) == 0x01000090:              # swp
            byte = op & 0x400000
            rm = op & 15
            if byte:
                return "{ u32 t = rd8(%s); w8(%s, %s); r%d = t; }" % (R(rn), R(rn), R(rm), rd)
            return "{ u32 t = ldr32(%s); w32(%s, %s); r%d = t; }" % (R(rn), R(rn), R(rm), rd)
        if (op & 0x0E000090) == 0x00000090:              # halfword / signed
            p, u, imm, w, load = [(op >> b) & 1 for b in (24, 23, 22, 21, 20)]
            sh = (op >> 5) & 3
            off = H(((op >> 4) & 0xF0) | (op & 15)) if imm else R(op & 15)
            sign = "+" if u else "-"
            code = ["{ u32 base = %s; u32 ea = %s;" % (R(rn), ("base %s %s" % (sign, off)) if p else "base")]
            if (not p or w) and rn != 15:
                code.append("r%d = base %s %s;" % (rn, sign, off))
            if load:
                if rd == 15:
                    return self.bad(ctx, "ldrh pc")
                code.append("r%d = %s(ea);" % (rd, {1: "ldr16", 2: "ldrsb", 3: "ldrsh"}[sh]))
            else:
                if sh != 1:
                    return self.bad(ctx, "store doble")
                code.append("w16(ea, %s);" % (R(rd) if rd != rn else "base"))
            return " ".join(code) + " }"
        if (op & 0x0FBF0FFF) == 0x010F0000:              # mrs
            if op & 0x400000:
                return "r%d = G.spsr;" % rd
            return "SAVE(); r%d = cpu_get_cpsr();" % rd
        if (op & 0x0DB0F000) == 0x0120F000:              # msr
            if op & 0x02000000:
                val = H(ror32(op & 255, ((op >> 8) & 15) * 2))
            else:
                val = R(op & 15)
            mask = (op >> 16) & 15
            spsr = 1 if op & 0x400000 else 0
            return "{ u32 v = %s; SAVE(); cpu_msr(v, %d, %d); LOAD(); }" % (val, mask, spsr)
        if (op & 0x0C000000) == 0:                       # procesamiento de datos
            opc, s = (op >> 21) & 15, (op >> 20) & 1
            logical = opc in (0, 1, 8, 9, 12, 13, 14, 15)
            if (op & 0x02000010) == 0x10 and rn == 15:
                pcrn = pcv + 4
            else:
                pcrn = pcv
            n = "r%d" % rn if rn != 15 else H(pcrn)
            pre, b = self.operand2(op, ctx, pcv, bool(s) and logical and rd != 15)
            d = "r%d" % rd if rd != 15 else "tmp"
            if s and rd == 15 and opc not in (8, 9, 10, 11):
                return self.bad(ctx, "datos S con pc")
            if logical:
                expr = {0: "%s & %s", 1: "%s ^ %s", 8: "%s & %s", 9: "%s ^ %s", 12: "%s | %s",
                        14: "%s & ~%s"}.get(opc)
                if expr:
                    expr = expr % (n, b)
                else:
                    expr = b if opc == 13 else "~%s" % b
                if opc in (8, 9):
                    code = "NZ(%s);" % expr
                else:
                    code = "%s = %s;" % (d, expr) + (" NZ(%s);" % d if s else "")
            else:
                x, y = (b, n) if opc in (3, 7) else (n, b)
                if opc == 10:
                    code = "CMP(%s, %s);" % (x, y)
                elif opc == 11:
                    code = "CMN(%s, %s);" % (x, y)
                elif s:
                    name = {2: "SUBS", 3: "SUBS", 4: "ADDS", 5: "ADCS", 6: "SBCS", 7: "SBCS"}[opc]
                    code = "%s(%s, %s, %s);" % (name, d, x, y)
                else:
                    fmt = {2: "%s - %s", 3: "%s - %s", 4: "%s + %s", 5: "%s + %s + fc",
                           6: "%s - %s - !fc", 7: "%s - %s - !fc"}[opc]
                    code = "%s = %s;" % (d, fmt % (x, y))
            if rd == 15 and opc not in (8, 9, 10, 11):
                return "{ %su32 tmp; %s pc = tmp & ~1u; goto out; }" % (pre, code)
            return "{ %s%s }" % (pre, code) if pre else code
        if (op & 0x0C000000) == 0x04000000:              # ldr / str
            i, p, u, byte, w, load = [(op >> b) & 1 for b in (25, 24, 23, 22, 21, 20)]
            if i:
                pre, off = self.operand2(op & ~0x02000010, ctx, pcv, False)
            else:
                pre, off = "", H(op & 0xFFF)
            sign = "+" if u else "-"
            if load and p and not w and rn == 15 and not i and not byte:
                ea = pcv + (1 if u else -1) * (op & 0xFFF)
                val = self.literal(ea, ctx)
                if rd == 15:
                    return "{ pc = %s & ~1u; goto out; }" % val
                return "r%d = %s;" % (rd, val)
            code = ["{ %su32 base = %s; u32 ea = %s;" % (pre, R(rn), ("base %s %s" % (sign, off)) if p else "base")]
            if (not p or w) and rn != 15:
                code.append("r%d = base %s %s;" % (rn, sign, off))
            if load:
                fn = "rd8" if byte else "ldr32"
                if rd == 15:
                    code.append("pc = %s(ea) & ~1u; goto out;" % fn)
                else:
                    code.append("r%d = %s(ea);" % (rd, fn))
            else:
                val = "base" if rd == rn else ("r%d" % rd if rd != 15 else H(pcv + 4))
                code.append("%s(ea, %s);" % ("w8" if byte else "w32", val))
            return " ".join(code) + " }"
        if (op & 0x0E000000) == 0x08000000:              # ldm / stm
            p, u, s, w, load = [(op >> b) & 1 for b in (24, 23, 22, 21, 20)]
            regs = [i for i in range(16) if op & (1 << i)]
            if s or not regs:
                return self.bad(ctx, "ldm/stm ^")
            n = 4 * len(regs)
            if u:
                start = "base + 4" if p else "base"
                nb = "base + %d" % n
            else:
                start = "base - %d" % n if p else "base - %d" % (n - 4)
                nb = "base - %d" % n
            code = ["{ u32 base = %s, ea = (%s) & ~3u, nb = %s; (void)nb;" % (R(rn), start, nb)]
            if load:
                if w:
                    code.append("r%d = nb;" % rn)
                for i in regs:
                    if i == 15:
                        code.append("pc = rd32(ea) & ~1u; ea += 4;")
                    else:
                        code.append("r%d = rd32(ea); ea += 4;" % i)
                if 15 in regs:
                    code.append("goto out;")
            else:
                for i in regs:
                    if i == rn:
                        val = "nb" if (w and i != regs[0]) else "base"
                    else:
                        val = R(i) if i != 15 else H(pcv + 4)
                    code.append("w32(ea, %s); ea += 4;" % val)
                if w:
                    code.append("r%d = nb;" % rn)
            return " ".join(code) + " }"
        return self.bad(ctx, "arm %08x" % op)

def paren(c):
    return c if c.startswith("(") else "(%s)" % c

# [REGION] codigo de la cabecera -> carpeta de gen/
REGIONS = {b"BZMP": "eu", b"BZME": "usa", b"BZMJ": "jp"}


# [OPT] funciones medidas como las mas usadas (mismos nombres en las tres regiones)
HOT = """InitializeAnimation GetNextFrame UpdateAnimationVariableFrames sub_080ADD70 sub_080ADDD8 sub_08007DCE
FindValueForKey FindEntryForKey MPlayMain DrawEntity UpdateBgAnimations sub_080AF6B0 sub_080AF6CE sub_0801C25C
CreateWindow sub_080AFB74 ObjectUpdate GameMain_Update UpdateEntities UpdateUIElements AgbMain
ClearAllDeletedEntities CgbSound GetTileAtEntityPos GetActTileAtEntity GetSurfaceCalcType m4aSoundMain ply_note
sub_080040A2 CheckOnScreen CollisionMain ClearHitboxList sub_080AF778""".split()


def main():
    rom_path, elf_path, outdir = sys.argv[1:4]
    rom = open(rom_path, "rb").read()
    tag = REGIONS.get(rom[0xAC:0xB0])
    if not tag:
        sys.exit("ROM no admitida: se necesita la europea, la USA o la japonesa")
    outdir = os.path.join(outdir, tag)
    syms = read_symbols(elf_path)
    named = {}
    for name, val, sz, typ, bind, shndx in syms:
        named.setdefault(name, val)

    # [HUD] puntos donde el port intercepta el juego. DrawUIElements tiene el mismo codigo en las tres regiones:
    # con el esquema moderno no se dibujan los botones, objetos ni el texto de accion originales.
    draw = named["DrawUIElements"] & ~1
    hooks = {draw + 0xE: "if (port_hide_ui(rd8(r3 + 1))) goto L_%X;" % (draw + 0x40)}

    # [IDIOMAS] la seleccion de archivo tiene 4 filas (la del boton de idioma) en todas las versiones
    hooks[(named["sub_08050940"] & ~1) + 0x42] = "r6 = 4;"
    # el boton de idioma del juego se dibuja tambien en USA y japonesa
    hooks[(named["FileScreenObjects_Type0"] & ~1) + 0xE] = "r0 = 2;"
    # su pantalla de lista la maneja core/lang.c: el juego no mueve ni recorta el idioma, y el rombo sigue al cursor
    lsel = named["sub_08050DE4"] & ~1
    hooks[lsel + 0x8A] = "goto L_%X;" % (lsel + 0x9C)
    hooks[(named["FileScreenObjects_Type16"] & ~1) + 0x84] = "r5 = port_lang_cursor_y();"

    # Marcas de codigo/datos en la ROM
    marks = {}
    funcs = set()
    for name, val, sz, typ, bind, shndx in syms:
        if not (ROM_BASE <= val < ROM_BASE + len(rom)):
            continue
        if name in ("$a", "$t", "$d") or name[:3] in ("$a.", "$t.", "$d."):
            k = name[1]
            if k != "d" or val not in marks:
                marks[val] = k
        elif typ == 2:
            funcs.add(val & ~1)
    addrs = sorted(marks)
    spans = []
    for i, start in enumerate(addrs):
        end = addrs[i + 1] if i + 1 < len(addrs) else start
        if marks[start] != "d" and end > start:
            spans.append((start, end, marks[start]))
    code_end = max(e for _, e, _ in spans)

    def overlay(load_name, load_end, run_name, size=None):
        load = named[load_name] & ~1
        if size is None:
            size = named[load_end] - load
        return Region(named[run_name], load, size, True)

    regions = [Region(ROM_BASE, ROM_BASE, code_end - ROM_BASE, False),
               overlay("sub_080B197C", "RAMFUNCS_END", "ram_sub_080B197C"),
               overlay("SoundMainRAM", None, "SoundMainRAM_Buffer", 0x380)]

    gen = Gen(rom)
    chunks = []          # (region, [(addr_ejecucion, modo, opcode)])
    span_starts = [s for s, _, _ in spans]
    func_list = sorted(funcs)
    for reg in regions:
        cur = []
        prev_end = None
        for start, end, mode in spans:
            lo, hi = max(start, reg.load), min(end, reg.load + reg.size)
            if lo >= hi:
                continue
            step = 4 if mode == "a" else 2
            x = lo
            while x + step <= hi:
                run = x - reg.load + reg.run
                op = struct.unpack_from("<I" if step == 4 else "<H", rom, x - ROM_BASE)[0]
                new_func = x in funcs
                if cur and (len(cur) >= MAX_INSNS or (new_func and len(cur) >= 24) or run != prev_end):
                    chunks.append((reg, cur))
                    cur = []
                cur.append((run, mode, op, step))
                x += step
                prev_end = run + step
        if cur:
            chunks.append((reg, cur))

    os.makedirs(outdir, exist_ok=True)
    unsupported = []

    # [OPT] Solo son puntos de entrada las direcciones a las que se puede llegar desde fuera de la funcion C.
    # Antes lo era cada instruccion, y eso impedia al compilador juntarlas: calculaba todos los indicadores
    # y guardaba las tablas de salto de millones de casos. Entradas:
    #   inicios de funcion y de bloque, destinos de saltos hacia atras o a otro bloque, la instruccion que sigue
    #   a cualquier escritura del pc (vuelta de una llamada), cualquier palabra de la ROM que apunte al codigo
    #   (punteros a funcion y tablas de switch), las direcciones tomadas con ADR y todo el codigo ARM/en RAM.
    entries = set(funcs)
    for start in range(0, 4, 2):
        for (v,) in struct.iter_unpack("<I", rom[start:start + ((len(rom) - start) & ~3)]):
            if ROM_BASE <= v < ROM_BASE + len(rom):
                entries.add(v & ~1)
    code = {}             # indice de bloque -> [(direccion, codigo C)]
    refs = set()
    hi = None                                       # primera mitad de un bl de Thumb
    for cid, (reg, insns) in enumerate(chunks):
        labels = {i[0] for i in insns}
        entries.add(insns[0][0])
        keep_all = reg.run != reg.load or any(mode == "t" and op & 0xFF87 == 0x4487 for _, mode, op, _ in insns)
        out = []
        for addr, mode, op, step in insns:
            ctx = {"addr": addr, "labels": labels, "region": reg, "unsupported": unsupported,
                   "entries": entries, "refs": refs}
            c = gen.thumb(op, ctx) if mode == "t" else gen.arm(op, ctx)
            c = re.sub(r"\br8\b", "r8_", c)
            if keep_all or mode == "a":
                entries.add(addr)
            # el destino de un bl se alcanza desde fuera aunque no sea una funcion con simbolo propio
            if mode == "t" and op & 0xF800 == 0xF800 and hi is not None and hi[0] == addr - 2:
                entries.add((hi[1] + (op & 0x7FF) * 2) & 0xFFFFFFFF)
            hi = (addr, addr + 4 + (sext(op & 0x7FF, 11) << 12)) if mode == "t" and op & 0xF800 == 0xF000 else None
            if mode == "t" and op & 0xF800 == 0xA000:                  # adr
                entries.add(((addr + 4) & ~2) + (op & 0xFF) * 4)
            if "pc =" in c or "return" in c:
                entries.add(addr + step)
            if addr in hooks:     # despues de la instruccion
                for t in re.findall(r"goto L_([0-9A-F]+)", hooks[addr]):
                    refs.add(int(t, 16))
            out.append((addr, mode, c))
        code[cid] = out

    # [OPT] lo que se ejecuta a todas horas (codigo en RAM, mezclador, bucles de dibujo y animacion) va a
    # un archivo aparte que se compila para velocidad; el resto, para ocupar poco
    hot_addrs = {named[n] & ~1 for n in HOT if n in named}

    def is_hot(reg, insns):
        return reg.run != reg.load or any(a in hot_addrs for a, _, _, _ in insns)

    files, curf, count = [], None, 0
    hot = open(os.path.join(outdir, "rec_%s_hot.c" % tag), "w")
    hot.write('#include "rec.h"\n\n')
    for cid, (reg, insns) in enumerate(chunks):
        if is_hot(reg, insns):
            o = hot
        else:
            if curf is None or count >= INSNS_PER_FILE:
                if curf:
                    curf.close()
                fname = "rec_%s_%03d.c" % (tag, len(files))
                files.append(fname)
                curf = open(os.path.join(outdir, fname), "w")
                curf.write('#include "rec.h"\n\n')
                count = 0
            count += len(insns)
            o = curf
        o.write("void %s_rec_%d(void)\n{\n    REGS();\n    switch (pc) {\n" % (tag, cid))
        for addr, mode, op, step in insns:
            if addr in entries:
                o.write("    case 0x%Xu: goto L_%X;\n" % (addr, addr))
        o.write("    default: goto bad;\n    }\n")
        for addr, mode, c in code[cid]:
            label = "L_%X: " % addr if addr in entries or addr in refs else ""
            o.write("%scyc -= %d; %s\n" % (label, 2 if mode == "t" else 3, c))
            if addr in hooks:
                o.write("    " + hooks[addr] + "\n")
        last = insns[-1]
        entries.add(last[0] + last[3])
        o.write("    pc = 0x%Xu; goto out;\n" % (last[0] + last[3]))
        o.write("bad:\n    cpu_fatal(\"entrada desconocida\", pc);\nout:\n    SAVE(); G.pc = pc; G.cyc = cyc;\n}\n\n")
    curf.close()
    hot.close()
    files.append("rec_%s_hot.c" % tag)

    # Tablas de despacho
    with open(os.path.join(outdir, "dispatch_%s.c" % tag), "w") as o:
        o.write('#include "rec.h"\n\n')
        for cid in range(len(chunks)):
            o.write("void %s_rec_%d(void);\n" % (tag, cid))
        o.write("\nstatic void (*const funcs[])(void) = {\n    0,\n")
        for cid in range(len(chunks)):
            o.write("    %s_rec_%d,\n" % (tag, cid))
        o.write("};\n\n")
        for ri, reg in enumerate(regions):
            table = [0] * (reg.size // 2)
            for cid, (r, insns) in enumerate(chunks):
                if r is reg:
                    for addr, mode, op, step in insns:
                        if addr in entries:
                            table[(addr - reg.run) // 2] = cid + 1
            o.write("static const uint16_t tab%d[%d] = {\n" % (ri, len(table)))
            for i in range(0, len(table), 24):
                o.write("    " + ",".join(map(str, table[i:i + 24])) + ",\n")
            o.write("};\n\n")
        o.write("rec_fn %s_rec_lookup(uint32_t pc)\n{\n    uint32_t off;\n" % tag)
        for ri, reg in enumerate(regions):
            o.write("    off = pc - 0x%Xu;\n    if (off < 0x%Xu) return funcs[tab%d[off >> 1]];\n" % (reg.run, reg.size, ri))
        o.write("    return 0;\n}\n")
    with open(os.path.join(outdir, "files.mk"), "w") as o:
        o.write("REC_SOURCES += " + " ".join(files + ["dispatch_%s.c" % tag]) + "\n")
        o.write("REGIONS += %s\n" % tag)

    total = sum(len(c[1]) for c in chunks)
    print("funciones C: %d, instrucciones: %d, archivos: %d" % (len(chunks), total, len(files)))
    for r in regions:
        print("region run=%08X load=%08X size=%X" % (r.run, r.load, r.size))
    print("puntos de entrada: %d" % sum(1 for c in chunks for i in c[1] if i[0] in entries))
    print("no soportadas: %d" % len(unsupported))
    for u in unsupported[:20]:
        print("   %08X %s" % u)

if __name__ == "__main__":
    main()
