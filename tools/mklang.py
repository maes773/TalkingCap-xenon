#!/usr/bin/env python3
"""[IDIOMAS] Genera gen/lang/data.S: las diferencias entre las ROM y los parches, para meterlos en el ejecutable.
Uso: mklang.py carpeta_tmc carpeta_idiomas salida   (lo que falte queda vacio y sus idiomas salen apagados)."""
import os, subprocess, sys

roms_dir, patches, out = (os.path.abspath(p) for p in sys.argv[1:4])
os.makedirs(out, exist_ok=True)
tool = os.path.join(out, 'mkdelta')
subprocess.check_call(['cc', '-O2', '-o', tool, os.path.join(os.path.dirname(os.path.abspath(__file__)), 'mkdelta.c')])
roms = {'eu': 'tmc_eu.gba', 'usa': 'tmc.gba', 'jp': 'tmc_jp.gba'}
asm = ['\t.section .rodata']

def blob(name, path):
    asm.extend(['\t.balign 4', '\t.globl lang_%s' % name, '\t.globl lang_%s_end' % name, 'lang_%s:' % name])
    if path:
        asm.append('\t.incbin "%s"' % path)
    asm.append('lang_%s_end:' % name)
    print('  %-8s %d bytes' % (name, os.path.getsize(path) if path else 0))

for src, dst in (('usa', 'eu'), ('usa', 'jp'), ('eu', 'usa'), ('jp', 'usa')):
    a, b = os.path.join(roms_dir, roms[src]), os.path.join(roms_dir, roms[dst])
    path = None
    if os.path.exists(a) and os.path.exists(b):
        path = os.path.join(out, '%s_%s.bin' % (src, dst))
        subprocess.check_call([tool, a, b, path])
    blob('%s_%s' % (src, dst), path)
for name in ('pt', 'vi', 'id', 'ar'):
    path = os.path.join(patches, name + '.ips')
    blob(name, path if os.path.exists(path) else None)
asm.append('\t.section .note.GNU-stack,"",@progbits')
with open(os.path.join(out, 'data.S'), 'w') as f:
    f.write('\n'.join(asm) + '\n')
