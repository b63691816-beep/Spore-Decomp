#!/usr/bin/env python3
"""Наполнение src/auto/simple/ телами простых аксессоров из retail-декомпиляции.

Источник: SporeApp(V2).c (retail, Ghidra) с именами, перенесёнными из
PDB-декомпиляции (retail_func_names_by_body.csv / retail_func_names_fuzzy.csv).

Берём только тривиальные тела, которые можно проверить по раскладке:
  getter : return *(T *)(this + OFF);            -> return mField;
  test   : return *(T *)(this + OFF) != 0;       -> return mField != 0;  (bool-метод)
  setter : *(T *)(this + OFF) = param_1; return; -> mField = value;
и пропускаем функцию, если ЛЮБАЯ проверка не прошла:
  1. retail-имя однозначно разрешается в Class::Method из headers/;
  2. метод нестатический, арность 0 (getter) / 1 (setter);
  3. в классе (или первичной базовой цепочке) есть поле ровно на OFF;
  4. ширина доступа в retail совпадает с размером типа поля;
  5. тип возврата / параметра в заголовке совпадает с типом поля;
  6. имя метода согласуется с именем поля (exact или prefix);
  7. Class::Method ещё не определён в src/auto/simple/auto_stubbed/auto_full.
Раскладки в headers/ - pre-release PDB, поэтому проверка имени (6) обязательна:
она отсекает поля, сдвинувшиеся между pre-release и retail.
"""
import argparse, csv, glob, json, pickle, re, sys, collections
from pathlib import Path

ROOT = Path(__file__).resolve().parent.parent
sys.path.insert(0, str(Path(__file__).resolve().parent))
from parse_retail_c import parse as parse_retail
from index_header_layouts import index as index_headers

BASE = r'(?:\(int\)this|this|\(int\)param_1|param_1)'
OFFX = r'(?:\s*\+\s*(0x[0-9a-fA-F]+|\d+))?'
ACC = r'\*\((?P<t>[\w ]+?) \*\)\(?' + BASE + OFFX + r'\)?'
GET_RE = re.compile(r'^return (?:\(float10\))?' + ACC + r';$')
GET_C31 = re.compile(r'^return CONCAT31\([^,]+,' + ACC + r'\);$')
TEST_RE = re.compile(r'^return ' + ACC + r' != 0;$')
SET_RE = re.compile(r'^' + ACC + r' = param_(?P<p>[12]);$')
WIDTH = {'undefined1': 1, 'byte': 1, 'char': 1, 'bool': 1, 'uchar': 1,
         'undefined2': 2, 'short': 2, 'ushort': 2, 'word': 2, 'wchar16': 2,
         'undefined4': 4, 'int': 4, 'uint': 4, 'float': 4, 'dword': 4, 'void *': 4, 'code *': 4}
ONE = {'bool8', 'bool', 'char', 'unsigned char', 'signed char', 'int8_t', 'uint8_t', 'uint8', 'int8', 'char8_t'}
TWO = {'short', 'unsigned short', 'wchar_t', 'char16_t', 'uint16_t', 'int16_t', 'uint16', 'int16'}
FOUR = {'int', 'unsigned int', 'long', 'unsigned long', 'float', 'uint32_t', 'int32_t', 'uint32', 'int32',
        'unsigned', 'size_t', 'char32_t'}
HUNG = re.compile(r'^(?:m_|m|_)?(?:b|p|n|f|i|u|e|sz|pp|ui|dw|h|s|c|v|k)?(?=[A-Z])')
VERB = re.compile(r'^(?:Get|Set|Is|Has|Can|Should|Use|Uses|Allow|Enable|Show)(?=[A-Z0-9_]|$)')

def norm_type(t):
    t = re.sub(r'\s+', ' ', t.strip())
    t = re.sub(r'\s*\*', ' *', t)
    return t.replace('const ', '').strip()

def type_size(t, classes):
    t = norm_type(t)
    if t.endswith('*'):
        return 4
    if t in ONE: return 1
    if t in TWO: return 2
    if t in FOUR: return 4
    if t in classes:
        return None            # класс/структура - не аксессор скаляра
    return 4                   # неиндексированный тип: enum (MSVC: 4 байта)

def stem_field(n):
    s = HUNG.sub('', n, count=1) if HUNG.match(n) else n
    return s.lower().strip('_')

def name_match(method, field):
    m = VERB.sub('', method).lower().strip('_')
    f, fl = stem_field(field), field.lower().lstrip('m_')
    if not m:
        return None
    if m in (f, fl) or method.lower() in (f, fl):
        return 'exact'
    if len(m) >= 4 and len(f) >= 4 and (m.startswith(f) or f.startswith(m)):
        return 'prefix'
    return None

def class_size(c):
    txt = (ROOT / 'headers' / c['header']).read_text(encoding='latin-1')
    m = re.search(r'size=(0x[0-9a-fA-F]+)', txt)
    return int(m.group(1), 16) if m else None

def fields_with_bases(q, classes, base_off=0, depth=0, seen=None):
    """Поля класса и базовых классов с поправкой на смещение базы."""
    seen = seen or set()
    if q not in classes or q in seen or depth > 8:
        return []
    seen.add(q)
    c = classes[q]
    out = [(o + base_off, t, n, a, q) for (o, t, n, a) in c['fields']]
    off = base_off
    for i, b in enumerate(c['bases']):
        bq = resolve_type(b, q, classes)
        if not bq:
            break
        out += fields_with_bases(bq, classes, off, depth + 1, seen)
        sz = class_size(classes[bq])
        if sz is None:
            break               # смещение следующей базы неизвестно
        off += sz
    return out

def resolve_type(name, ctx, classes):
    name = name.strip().lstrip(':')
    if name in classes:
        return name
    parts = ctx.split('::')
    while parts:
        parts.pop()
        cand = '::'.join(parts + [name])
        if cand in classes:
            return cand
    return None

def defined_set():
    out = set()
    for d in ('src/auto/simple', 'src/auto/stubbed', 'src/auto/full', 'src'):
        for p in (ROOT / d).rglob('*.cpp'):
            for m in re.finditer(r'^[^\s/#][^\n;]*?\b([A-Za-z_][\w:]*::~?\w+)\s*\(', p.read_text(encoding='latin-1'), re.M):
                out.add(m.group(1))
    return out

def load_csv_names(paths):
    out = {}
    for tag, p in paths:
        for r in csv.DictReader(open(p, encoding='utf-8')):
            out.setdefault(r['name_from_pdb_decompile'], (r['retail_func'], tag))
    return out

def classify(fn):
    body = [b.strip() for b in fn['body'] if b.strip()]
    if fn['cc'] == '__thiscall' and len(body) == 2 and body[1] == 'return;':
        m = SET_RE.match(body[0])
        if m and m['p'] == '1':
            return 'set', m['t'], int(m.group(2) or '0', 0)
    if fn['cc'] in ('__thiscall', '__fastcall') and len(body) == 1:
        m = GET_RE.match(body[0]) or GET_C31.match(body[0])
        if m:
            return 'get', m['t'], int(m.group(2) or '0', 0)
        m = TEST_RE.match(body[0])
        if m:
            return 'test', m['t'], int(m.group(2) or '0', 0)
    return None

def main():
    ap = argparse.ArgumentParser()
    ap.add_argument('--retail', default=str(ROOT / 'SporeApp(V2).c'))
    ap.add_argument('--csv-body', required=True)
    ap.add_argument('--csv-fuzzy', required=True)
    ap.add_argument('--out', default=str(ROOT / 'src/auto/simple'))
    ap.add_argument('--report', default=str(ROOT / 'tools' / 'fill_from_retail_report.json'))
    ap.add_argument('--cache', default='/tmp')
    ap.add_argument('--write', action='store_true')
    ap.add_argument('--all-named', action='store_true', help='также имена V2, которых нет в CSV')
    ap.add_argument('--vtable-csv', nargs='*', default=[], help='retail_vtable_names_*.csv (адрес -> Owner::Method)')
    a = ap.parse_args()

    rp, hp = Path(a.cache) / 'retail.pkl', Path(a.cache) / 'hdr.pkl'
    funcs = pickle.load(open(rp, 'rb')) if rp.exists() else parse_retail(a.retail)
    classes = pickle.load(open(hp, 'rb')) if hp.exists() else index_headers(ROOT / 'headers')
    csvn = load_csv_names([('by_body', a.csv_body), ('fuzzy', a.csv_fuzzy)])
    flat = collections.defaultdict(list)
    short = collections.defaultdict(list)
    for q, c in classes.items():
        for m in c['methods']:
            if not m['static']:
                parts = q.split('::')
                for i in range(len(parts)):   # SP::cFoo::Bar -> SP_cFoo_Bar, cFoo_Bar
                    flat[re.sub(r'\W+', '_', '::'.join(parts[i:])) + '_' + m['name']].append((q, m))
                short[m['name']].append((q, m))
    done = defined_set()
    hflat = collections.defaultdict(list)
    for q in classes:
        hflat[re.sub(r'\W+', '_', q).strip('_')].append(q)
    vtmap = {}
    for p in a.vtable_csv:
        tag = 'vtable-' + ('strict' if 'strict' in p else 'cascade')
        for r in csv.DictReader(open(p)):
            if r['retail_func'] not in vtmap:
                vtmap[r['retail_func']] = (r['name'].split('|'), tag)
    stats = collections.Counter(); accepted = []; rejected = []
    for fn in funcs:
        name = fn['name']
        vt_cands = None
        if name in vtmap and name not in csvn:
            names, tag = vtmap[name]
            vt_cands = []
            for nm in names:
                own, meth = nm.rsplit('::', 1)
                for q in hflat.get(re.sub(r'\W+', '_', own.replace("`anonymous-namespace'", '_anonymous_namespace_')).strip('_'), []):
                    vt_cands += [(q, m) for m in classes[q]['methods'] if m['name'] == meth and not m['static']]
            csvn[name] = (name, tag)
        if name not in csvn:
            if not a.all_named or re.match(r'(FUN_|UN_|Unwind_|Catch|thunk_|LAB_|entry)', name):
                continue
            csvn[name] = ('', 'V2-name')
        stats['named'] += 1
        k = classify(fn)
        if not k:
            continue
        kind, acc_t, off = k
        stats['trivial_' + kind] += 1
        base = re.sub(r'_[0-9a-f]{6}$', '', name)
        base = re.sub(r'^namespace_', '', base)
        cands = list({(q, id(m)): (q, m) for q, m in (flat.get(name) or flat.get(base) or [])}.values())
        how = 'qualified'
        if vt_cands is not None:
            cands, how = vt_cands, 'vtable'
        if not cands and vt_cands is None and re.fullmatch(r'[A-Za-z]\w*', base) and '_' not in base:
            cands, how = short.get(base, []), 'unqualified'
        arity = 1 if kind == 'set' else 0
        found = []
        for q, m in cands:
            if len(m['params']) != arity:
                continue
            want = m['ret'] if kind == 'get' else m['params'][0] if kind == 'set' else None
            if kind == 'test' and norm_type(m['ret']) not in ('bool8', 'bool'):
                continue
            for (fo, ft, fname, farr, owner) in fields_with_bases(q, classes):
                if fo != off or farr:
                    continue
                sz = type_size(ft, classes)
                if sz is None or sz != WIDTH.get(acc_t, -1):
                    continue
                if acc_t == 'float' and norm_type(ft) != 'float':
                    continue
                if want is not None and norm_type(want) != norm_type(ft):
                    continue
                nm = name_match(m['name'], fname)
                if not nm:
                    continue
                found.append((q, m, fname, ft, nm, owner))
        uniq = {(f[0], f[1]['name']) for f in found}
        rec = dict(retail=name, fun=csvn[name][0], csv=csvn[name][1], line=fn['line'], kind=kind, off=hex(off), how=how)
        if len(uniq) != 1:
            rec['reason'] = 'no_match' if not found else 'ambiguous:' + ','.join(sorted(q + '::' + n for q, n in uniq))
            rejected.append(rec); stats['rej_' + rec['reason'].split(':')[0]] += 1
            continue
        q, m, fname, ft, nm, owner = found[0]
        if how == 'unqualified' and nm != 'exact':
            rec['reason'] = 'unqualified_needs_exact'; rejected.append(rec); stats['rej_unqualified'] += 1; continue
        if q + '::' + m['name'] in done:
            rec['reason'] = 'already_defined'; rejected.append(rec); stats['rej_already_defined'] += 1; continue
        done.add(q + '::' + m['name'])
        rec.update(cls=q, method=m['name'], field=fname, ftype=ft, match=nm, owner=owner, header=classes[q]['header'],
                   ret=m['ret'], params=m['params'], const=m['const'])
        accepted.append(rec); stats['accepted_' + kind] += 1

    byfile = collections.defaultdict(list)
    for r in accepted:
        byfile[re.sub(r'\W+', '_', r['cls']) + '.cpp'].append(r)
    if a.write:
        out = Path(a.out)
        for fname, recs in sorted(byfile.items()):
            p = out / fname
            txt = p.read_text(encoding='latin-1') if p.exists() else '#include "compat.h"\n#include "%s"\n' % recs[0]['header']
            if not txt.endswith('\n'):
                txt += '\n'
            for r in sorted(recs, key=lambda r: r['line']):
                note = 'SporeApp(V2).c:%d, %s via %s, offset+name verified vs header' % (r['line'], r['fun'], r['csv'])
                if r['match'] != 'exact':
                    note += ', name-%s' % r['match']
                if r['owner'] != r['cls']:
                    note += ', field of base %s' % r['owner']
                txt += '// %s @%s (%s)\n' % (r['retail'], r['off'], note)
                cq = ' const' if r['const'] else ''
                if r['kind'] == 'test':
                    txt += '%s %s::%s()%s\n{\n    return %s != 0;\n}\n\n' % (r['ret'], r['cls'], r['method'], cq, r['field'])
                elif r['kind'] == 'get':
                    txt += '%s %s::%s()%s\n{\n    return %s;\n}\n\n' % (r['ret'], r['cls'], r['method'], cq, r['field'])
                else:
                    txt += 'void %s::%s(%s value)%s\n{\n    %s = value;\n}\n\n' % (r['cls'], r['method'], r['params'][0], cq, r['field'])
            p.write_text(txt, encoding='latin-1')
    json.dump(dict(stats=stats, accepted=accepted, rejected=rejected), open(a.report, 'w'), indent=1, ensure_ascii=False)
    print(dict(stats)); print('files:', len(byfile))

if __name__ == '__main__':
    main()
