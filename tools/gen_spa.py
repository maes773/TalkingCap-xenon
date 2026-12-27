#!/usr/bin/env python3
"""Genera el SPA (base de datos XDBF) con los 66 logros de Xbox 360 a partir de core/achieve.c.

Uso: gen_spa.py core/achieve.c salida.bin salida.c
El .bin es lo que elf2xex.py pone como recurso del titulo; el .c lo mete en la imagen del programa (const, 16 bytes alineado).
"""
import io, re, struct, sys
from PIL import Image, ImageDraw, ImageFont

TITLE = "Zelda: The Minish Cap"
ROW = re.compile(r'^\s*(?:ITEM|ANY|ALL|SPEC|EVT|NONE)\("((?:[^"\\]|\\.)*)", "((?:[^"\\]|\\.)*)", (\d+)', re.M)
ID_XACH, ID_XSTC = 0x58414348, 0x58535443
SECTION_METADATA, SECTION_IMAGE, SECTION_STRINGS = 1, 2, 3
TITLE_ID = 0x8000


def font(size):
    for p in ("/usr/share/fonts/truetype/dejavu/DejaVuSans-Bold.ttf",):
        try:
            return ImageFont.truetype(p, size)
        except OSError:
            pass
    return ImageFont.load_default()


def icon(points, label):
    colors = {1: (96, 125, 139), 3: (96, 125, 139), 5: (67, 160, 71), 10: (30, 136, 229), 25: (142, 36, 170), 50: (251, 140, 0), 100: (212, 175, 55)}
    base = colors.get(points, (67, 160, 71))
    im = Image.new("RGBA", (64, 64), (0, 0, 0, 0))
    d = ImageDraw.Draw(im)
    d.rounded_rectangle((2, 2, 61, 61), 12, fill=base + (255,), outline=(255, 255, 255, 255), width=3)
    d.polygon([(32, 11), (50, 32), (32, 53), (14, 32)], fill=(255, 255, 255, 60), outline=(255, 255, 255, 220))
    f = font(22 if len(label) < 4 else 17)
    w = d.textlength(label, font=f)
    d.text((32 - w / 2, 21), label, font=f, fill=(255, 255, 255, 255))
    out = io.BytesIO()
    im.save(out, "PNG", optimize=True)
    return out.getvalue()


def build(rows):
    strings = {TITLE_ID: TITLE}
    achievements = b""
    images = {TITLE_ID: icon(100, "TMC")}
    for n, (title, desc, points) in enumerate(rows, 1):
        label_id, desc_id = n, 0x100 + n
        strings[label_id], strings[desc_id] = title, desc
        # id, nombre, descripcion al ganarlo, descripcion bloqueado, imagen, puntos, banderas (3 = desbloqueo, 8 = se ve antes de ganarlo)
        achievements += struct.pack(">HHHHIII16x", n, label_id, desc_id, desc_id, n, points, 0x0B)
        images[n] = icon(points, str(points))
    xach = struct.pack(">4sIIH", b"XACH", 1, 2 + len(achievements), len(rows)) + achievements
    body = b"".join(struct.pack(">HH", i, len(t.encode())) + t.encode() for i, t in sorted(strings.items()))
    xstr = struct.pack(">4sIIH", b"XSTR", 1, 2 + len(body), len(strings)) + body
    xstc = struct.pack(">4sIII", b"XSTC", 1, 4, 1)

    entries = [(SECTION_METADATA, ID_XACH, xach), (SECTION_METADATA, ID_XSTC, xstc), (SECTION_STRINGS, 1, xstr)]
    entries += [(SECTION_IMAGE, i, data) for i, data in sorted(images.items())]
    table, data = b"", b""
    for section, ident, blob in entries:
        table += struct.pack(">HQII", section, ident, len(data), len(blob))
        data += blob
    free = struct.pack(">II", len(data), 0xFFFFFFFF - len(data))
    header = struct.pack(">4sIIIII", b"XDBF", 0x10000, len(entries), len(entries), 1, 1)
    return header + table + free + data


def main():
    source, out_bin, out_c = sys.argv[1:4]
    rows = [(m[0], m[1], int(m[2])) for m in ROW.findall(open(source, encoding="utf-8").read())]
    if len(rows) != 66 or sum(r[2] for r in rows) != 705:
        sys.exit(f"se esperaban 66 logros y 705 puntos, hay {len(rows)} y {sum(r[2] for r in rows)}")
    spa = build(rows)
    open(out_bin, "wb").write(spa)
    with open(out_c, "w") as c:
        c.write("/* Generado por tools/gen_spa.py: base de datos XDBF (logros y nombre) que XAM lee del XEX. */\n")
        c.write(f"const unsigned int tmc_spa_size = {len(spa)};\n")
        c.write("const unsigned char tmc_spa[] __attribute__((used, aligned(16))) = {\n")
        for i in range(0, len(spa), 24):
            c.write("    " + ",".join(str(b) for b in spa[i:i + 24]) + ",\n")
        c.write("};\n")
    print(f"SPA: {len(rows)} logros, {sum(r[2] for r in rows)} puntos, {len(spa)} bytes")


main()
