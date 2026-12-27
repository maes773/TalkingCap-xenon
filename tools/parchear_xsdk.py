#!/usr/bin/env python3
"""Prepara xsdk para los logros reales de Xbox 360 (se puede repetir: lo ya aplicado se salta).
 1. imports/imports.txt y include/xsdk/kernel.h: importa XMsgStartIORequest (xam, ordinal 0x1F7).
 2. tools/elf2xex.py: opcion --spa FILE, que usa una base XDBF enlazada en el programa como recurso del titulo.
Uso: parchear_xsdk.py RUTA_A_XSDK"""
import sys
from pathlib import Path

root = Path(sys.argv[1])


def edit(rel, old, new, marker):
    p = root / rel
    s = p.read_text()
    if marker in s:
        print("ya aplicado:", rel, marker)
        return
    if old not in s:
        sys.exit(f"{rel}: no encuentro el punto de insercion ({old[:40]!r}); xsdk cambio, hay que ajustar el parche")
    p.write_text(s.replace(old, new, 1))
    print("parcheado:", rel)


edit("imports/imports.txt", "xam.xex       0x20A  XamUserGetXUID", "xam.xex       0x1F7  XMsgStartIORequest\nxam.xex       0x20A  XamUserGetXUID", "XMsgStartIORequest")
edit("include/xsdk/kernel.h", "uint32_t XamShowSigninUI(uint32_t panes, uint32_t flags);",
     "uint32_t XamShowSigninUI(uint32_t panes, uint32_t flags);\n"
     "// Peticion a una app del sistema. Logros: app 0xFB, mensaje 0x000B0008, buffer {cuantos, puntero a pares {usuario, logro}}.\n"
     "uint32_t XMsgStartIORequest(uint32_t app, uint32_t message, XAM_OVERLAPPED *overlapped, void *buffer, uint32_t buffer_bytes);",
     "XMsgStartIORequest")
x = root / "tools/elf2xex.py"
s = x.read_text()
if "def add_spa" in s:
    print("ya aplicado: tools/elf2xex.py")
else:
    need = ['def page_descriptors(', '    parser.add_argument("--version",',
            '    resources = add_title_name(image, headers_end, args.title_id, args.title_name) if args.title_name else b""',
            "if args.dll is not None and (args.title_name or args.version):"]
    for n in need:
        if n not in s:
            sys.exit(f"tools/elf2xex.py: no encuentro {n[:50]!r}; xsdk cambio, hay que ajustar el parche")
    s = s.replace(need[0], '''def add_spa(image, title_id, spa):
    """Apunta el recurso del titulo a una base XDBF (SPA) que el programa lleva dentro de su imagen."""
    offset = image.find(spa)
    if offset < 0:
        fail("the SPA isn't in the image: link its bytes into the program as a const array")
    if image.find(spa, offset + 1) >= 0:
        fail("the SPA is in the image more than once")
    return struct.pack(">I8sII", 4 + 16, f"{title_id:08X}".encode(), IMAGE_BASE + offset, len(spa))


def page_descriptors(''', 1)
    s = s.replace(need[1], '    parser.add_argument("--spa", type=Path, help="an XDBF database (achievements and the title name), linked into the program")\n' + need[1], 1)
    s = s.replace(need[2], '''    if args.spa:
        resources = add_spa(image, args.title_id, args.spa.read_bytes())
    else:
        resources = add_title_name(image, headers_end, args.title_id, args.title_name) if args.title_name else b""''', 1)
    s = s.replace(need[3], "if args.dll is not None and (args.title_name or args.version or args.spa):", 1)
    x.write_text(s)
    print("parcheado: tools/elf2xex.py")
