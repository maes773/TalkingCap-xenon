#!/usr/bin/env python3
"""[IDIOMA] Genera gen/text/data.inc a partir de tools/textos.xlsx: la traduccion de los textos que
anadio el port (menus, diario, logros, marcador), no la del juego original, que viene en su propia ROM.
Para traducir basta con editar el Excel y volver a compilar. No necesita paquetes extra.

Tambien mete en el ejecutable solo las letras que hagan falta fuera de Latin-1 (GNU Unifont,
tools/fonts) y une las letras arabes (el orden derecha-izquierda lo hace el juego al dibujar)."""
import gzip, os, re, sys, unicodedata, zipfile
import xml.etree.ElementTree as ET

HERE = os.path.dirname(os.path.abspath(__file__))
COLS = ['clave', 'en', 'fr', 'de', 'it', 'ja', 'pt', 'vi', 'ind', 'ar']
# letras que usa el propio codigo (nombres de los idiomas en el menu de x360/menu.c)
EXTRA = '日本語Tiếng Việt'
NS = '{http://schemas.openxmlformats.org/spreadsheetml/2006/main}'
RID = '{http://schemas.openxmlformats.org/officeDocument/2006/relationships}id'
SPEC = re.compile(r'%(?:%|[-+ #0]*\d*(?:\.\d+)?(?:hh|h|ll|l|z)?[diouxXfFeEgGcs])')


def read_xlsx(path):
    """Primera hoja como lista de filas de texto."""
    with zipfile.ZipFile(path) as z:
        shared = []
        if 'xl/sharedStrings.xml' in z.namelist():
            for si in ET.fromstring(z.read('xl/sharedStrings.xml')).findall(NS + 'si'):
                # texto normal o con formato; sin la guia fonetica que Excel anade al japones
                parts = si.findall(NS + 't') + si.findall(NS + 'r/' + NS + 't')
                shared.append(''.join(t.text or '' for t in parts))
        book = ET.fromstring(z.read('xl/workbook.xml'))
        rid = book.find(NS + 'sheets/' + NS + 'sheet').get(RID)
        rels = ET.fromstring(z.read('xl/_rels/workbook.xml.rels'))
        target = next(r.get('Target') for r in rels if r.get('Id') == rid)
        target = target.lstrip('/') if target.startswith('/') else 'xl/' + target
        rows = []
        for row in ET.fromstring(z.read(target)).iter(NS + 'row'):
            cells = {}
            for c in row.findall(NS + 'c'):
                col = 0
                for ch in c.get('r'):
                    if not ch.isalpha():
                        break
                    col = col * 26 + ord(ch) - 64
                kind, v = c.get('t'), c.find(NS + 'v')
                if kind == 'inlineStr':
                    s = ''.join(t.text or '' for t in c.iter(NS + 't'))
                elif v is None:
                    continue
                elif kind == 's':
                    s = shared[int(v.text)]
                else:
                    s = v.text
                cells[col - 1] = s
            rows.append([cells.get(i, '') for i in range(max(cells, default=-1) + 1)])
    return rows


def arabic_forms():
    """letra -> {aislada, final, inicial, media}, sacado de la tabla Unicode."""
    forms, lam_alef = {}, {}
    for cp in range(0xFE70, 0xFEFD):
        d = unicodedata.decomposition(chr(cp)).split()
        if not d:
            continue
        kind, base = d[0].strip('<>'), [int(x, 16) for x in d[1:]]
        if len(base) == 1:
            forms.setdefault(chr(base[0]), {})[kind] = chr(cp)
        elif len(base) == 2 and base[0] == 0x0644:
            lam_alef.setdefault(chr(base[1]), {})[kind] = chr(cp)
    # formas de las letras persas/urdu mas comunes
    for cp in range(0xFB50, 0xFBFF):
        d = unicodedata.decomposition(chr(cp)).split()
        if len(d) == 2 and d[0] in ('<isolated>', '<final>', '<initial>', '<medial>'):
            forms.setdefault(chr(int(d[1], 16)), {})[d[0].strip('<>')] = chr(cp)
    return forms, lam_alef


FORMS, LAM_ALEF = arabic_forms()


def shape(s):
    # las vocales (harakat) se quitan: la letra de 8x16 no puede superponerlas
    s = ''.join(c for c in s if not ('\u064B' <= c <= '\u065F' or c == '\u0670'))
    out, i = [], 0

    def joins_next(c):                 # se une con la letra siguiente
        return c == '\u0640' or 'initial' in FORMS.get(c, {})

    def joins_prev(c):
        return c == '\u0640' or 'final' in FORMS.get(c, {})

    prev = ''
    while i < len(s):
        c = s[i]
        nxt = s[i + 1] if i + 1 < len(s) else ''
        before = bool(prev) and joins_next(prev) and joins_prev(c)
        if c == '\u0644' and nxt in LAM_ALEF:
            out.append(LAM_ALEF[nxt].get('final' if before else 'isolated', c))
            prev, i = nxt, i + 2
            continue
        f = FORMS.get(c)
        if f:
            after = bool(nxt) and joins_next(c) and joins_prev(nxt)
            kind = 'medial' if before and after else 'final' if before else 'initial' if after else 'isolated'
            out.append(f.get(kind, f.get('isolated', c)))
        else:
            out.append(c)
        prev, i = c, i + 1
    return ''.join(out)


def c_str(s):
    out = ['"']
    for b in s.encode('utf-8'):
        c = chr(b)
        if c in '"\\?':
            out.append('\\' + c)
        elif 32 <= b < 127:
            out.append(c)
        else:
            out.append('\\%03o' % b)
    out.append('"')
    return ''.join(out)


def main(src, out):
    rows = read_xlsx(src)
    header = [h.strip() for h in rows[0]]
    if header[:len(COLS)] != COLS:
        sys.exit('mktext: la primera fila debe ser %s' % ' | '.join(COLS))
    table, errors = {}, []
    for n, r in enumerate(rows[1:], 2):
        r = [unicodedata.normalize('NFC', v.replace('\r', '').replace('\n', ' ')) for v in r]
        r = (r + [''] * len(COLS))[:len(COLS)]
        if not r[0]:
            continue
        if r[0] in table:
            errors.append('fila %d: clave repetida: %r' % (n, r[0]))
        want = SPEC.findall(r[0])
        if want:
            for lang, v in zip(COLS[1:], r[1:]):
                if v and SPEC.findall(v) != want:
                    errors.append('fila %d, columna %s: debe llevar %s en ese orden: %r' % (n, lang, ' '.join(want), v))
        r[-1] = shape(r[-1])
        table[r[0]] = r
    if errors:
        sys.exit('mktext: errores en %s\n  %s' % (src, '\n  '.join(errors)))

    wanted = {ord(c) for r in table.values() for v in r for c in v} | {ord(c) for c in EXTRA + shape('العربية')}
    wanted = {c for c in wanted if c > 255}
    glyphs = {}
    with gzip.open(os.path.join(HERE, 'fonts', 'unifont.hex.gz'), 'rt') as f:
        for line in f:
            code, bits = line.strip().split(':')
            code = int(code, 16)
            if code in wanted:
                w = 8 if len(bits) == 32 else 16
                step = w // 4
                glyphs[code] = (w, [int(bits[k * step:(k + 1) * step], 16) << (16 - w) for k in range(16)])
    for c in sorted(wanted - set(glyphs)):
        print('mktext: aviso: sin letra para U+%04X' % c)

    os.makedirs(os.path.dirname(out), exist_ok=True)
    with open(out, 'w', encoding='ascii') as f:
        f.write('/* generado por tools/mktext.py a partir de %s: no editar a mano */\n' % os.path.basename(src))
        f.write('#define I18N_LANGS %d\n' % (len(COLS) - 1))
        f.write('/* ordenada por clave (orden de strcmp) para buscar por biseccion */\n')
        f.write('static const char *const i18n_table[][%d] = {\n' % len(COLS))
        for key in sorted(table, key=lambda k: k.encode('utf-8')):
            f.write('    { %s },\n' % ', '.join(c_str(v) if v else '0' for v in table[key]))
        f.write('};\n')
        f.write('static const struct { unsigned short code; unsigned char w; unsigned short row[16]; } i18n_glyphs[] = {\n')
        for code in sorted(glyphs):
            w, rows16 = glyphs[code]
            f.write('    { 0x%04X, %d, { %s } },\n' % (code, w, ','.join('0x%X' % v for v in rows16)))
        f.write('};\n')
    done = [sum(1 for r in table.values() if r[i]) for i in range(1, len(COLS))]
    print('mktext: %d textos, %d letras; traducidos: %s' % (
        len(table), len(glyphs), ', '.join('%s %d' % x for x in zip(COLS[1:], done))))


if __name__ == '__main__':
    main(*sys.argv[1:3])
