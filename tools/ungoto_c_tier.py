#!/usr/bin/env python3
"""ungoto_c_tier.py - замена goto на while/do-while/if/break/continue/return в src/auto/c/c_*.c (декомпиляция Ghidra).
Каждая преобразованная функция проверяется: файл компилируется (gcc -m32 -O0), а граф потока управления и тела блоков
функции совпадают с исходной (бисимуляция, перестановка/дублирование блоков и инверсия условий допускаются). Не доказанные функции остаются как были.
lift_*.c (машинный подъём) не трогаются: там goto - сами переходы ассемблера.
Использование: python3 tools/ungoto_c_tier.py [--jobs 2] [--inplace] [--out DIR]   (по умолчанию пишет в DIR=/tmp/ungoto_out и отчёт ungoto_report.json)
Зависит от tools/ungoto.py и tools/cfgcmp.py; нужен gcc -m32 с заголовками (gcc-multilib)."""
import sys, os, re, glob, json, subprocess, shutil, argparse
from concurrent.futures import ThreadPoolExecutor
HERE = os.path.dirname(os.path.abspath(__file__)); sys.path.insert(0, HERE)
import ungoto as U, cfgcmp as C
ROOT = os.path.dirname(HERE); AUTO = os.path.join(ROOT, 'src/auto/c')
os.makedirs('/tmp/ctier_fakeinc/gnu', exist_ok=True); open('/tmp/ctier_fakeinc/gnu/stubs-32.h', 'a').close()
NOWARN = ['-Wno-' + w for w in ('int-conversion', 'incompatible-pointer-types', 'implicit-function-declaration', 'int-to-pointer-cast', 'pointer-to-int-cast', 'overflow', 'builtin-declaration-mismatch', 'discarded-qualifiers', 'return-type', 'implicit-int', 'pointer-sign', 'multichar', 'shift-count-overflow', 'shift-count-negative', 'div-by-zero', 'unused-value', 'address', 'main', 'int-in-bool-context', 'array-bounds', 'stringop-overflow', 'format', 'nonnull', 'unused-label', 'unused-variable')]
BASE = ['gcc', '-m32', '-fshort-wchar', '-std=gnu89', '-fno-builtin', '-fcommon', '-fno-pie', '-fno-stack-protector', '-I', AUTO, '-DOPENSPORE_C_TIER', '-isystem', '/tmp/ctier_fakeinc', '-w']
def asm(path, opt):
    r = subprocess.run(BASE + [opt, '-S', '-o', '-', '-fno-asynchronous-unwind-tables', '-fno-ident', '-fno-dwarf2-cfi-asm', path], capture_output=True, text=True)
    return r.returncode, r.stdout, r.stderr
def split_funcs(a):
    funcs = {}; cur = None
    for l in a.split('\n'):
        m = re.match(r'^([A-Za-z_][\w]*):$', l)
        if m and not l.startswith('.L'): cur = m.group(1); funcs[cur] = []; continue
        if cur is not None: funcs[cur].append(l)
    return funcs
def norm(lines):
    labs = {}; out = []
    for l in lines:
        l = l.split('#')[0].strip()
        if not l or l.startswith(('.size', '.type', '.globl', '.p2align', '.section', '.align', '.text', '.ident', '.comm')): continue
        m = re.match(r'^(\.L\d+):$', l)
        if m: labs.setdefault(m.group(1), 'L%d' % len(labs)); out.append(labs[m.group(1)] + ':'); continue
        out.append(re.sub(r'\.L\d+', lambda x: labs.setdefault(x.group(0), 'L%d' % len(labs)), l))
    return out
def datamap(a):
    """.LCn / CSWTCH.n -> содержимое (чтобы сравнение не зависело от нумерации компилятором)"""
    m = {}; cur = None; buf = []
    for l in a.split('\n'):
        mm = re.match(r'^(\.LC\d+|CSWTCH\.\d+|\.LANCHOR\d+):$', l)
        if mm:
            if cur: m[cur] = '|'.join(buf)
            cur = mm.group(1); buf = []; continue
        if cur is not None:
            if l.startswith('\t.') and not l.startswith('\t.string') and not l.startswith('\t.long') and not l.startswith('\t.ascii') and not l.startswith('\t.byte') and not l.startswith('\t.value') and not l.startswith('\t.zero') and not l.startswith('\t.quad') and not l.startswith('\t.align') and not l.startswith('\t.p2align'): m[cur] = '|'.join(buf); cur = None
            elif re.match(r'^[A-Za-z_.]', l) and not l.startswith('\t'): m[cur] = '|'.join(buf); cur = None
            else: buf.append(l.strip())
    if cur: m[cur] = '|'.join(buf)
    return m
def subst(lines, dm):
    out = []
    for l in lines: out.append(re.sub(r'(\.LC\d+|CSWTCH\.\d+|\.LANCHOR\d+)', lambda x: '<%x>' % (hash(dm.get(x.group(1), x.group(1))) & 0xffffff), l))
    return out

def functions(lines):
    """список (имя, начало_тела, конец_тела) по строкам; тело - между '{' и '}' в 0-й колонке"""
    res = []; i = 0
    while i < len(lines):
        if lines[i] == '{' and i > 0 and lines[i-1].strip() and not lines[i-1].startswith((' ', '\t', '#', '/')):
            j = i + 1
            while j < len(lines) and lines[j] != '}': j += 1
            m = re.search(r'\b([A-Za-z_]\w*)\s*\(', lines[i-1])
            res.append((m.group(1) if m else None, i + 1, j)); i = j + 1
        else: i += 1
    return res
def build(lines, repl):
    out = []; last = 0
    for (name, a, b) in functions(lines):
        if (a, b) in repl: out.extend(lines[last:a]); out.extend(repl[(a, b)]); last = b
    out.extend(lines[last:]); return out
def compile_asm(path): return asm(path, '-O0')
def process(fn):
    res = {'file': fn, 'funcs': []}
    text = open(os.path.join(SRC, fn), encoding='latin1', newline='').read(); lines = text.split('\n')
    cand = {}
    for (name, a, b) in functions(lines):
        body = lines[a:b]
        if not any(re.search(r'\bgoto\b', U.code_of(l)) for l in body): continue
        nb, st = U.transform_function(body)
        if st and nb != body: cand[(a, b)] = (name, body, nb, st)
    if not cand: res['status'] = 'без изменений'; return res
    tmp = os.path.join(OUT, '_' + fn); open(tmp, 'w', encoding='latin1', newline='').write('\n'.join(build(lines, {k: v[2] for k, v in cand.items()})))
    ro = compile_asm(os.path.join(SRC, fn)); rn = compile_asm(tmp)
    if ro[0]: res['status'] = 'исходник не компилируется'; os.remove(tmp); return res
    keep = {}
    if rn[0]: res['status'] = 'новый не компилируется целиком - откат файла'; res['err'] = rn[2][:200]
    else:
        fa, fb = split_funcs(ro[1]), split_funcs(rn[1]); da, db = datamap(ro[1]), datamap(rn[1])
        for k, (name, body, nb, st) in cand.items():
            ok = False
            if name in fa and name in fb:
                a, b = subst(fa[name], da), subst(fb[name], db)
                ok = norm(a) == norm(b) or C.equiv(a, b)
            res['funcs'].append({'name': name, 'before': st[0], 'after': st[1], 'proved': ok})
            if ok: keep[k] = nb
    final = os.path.join(OUT, fn)
    if keep:
        open(final, 'w', encoding='latin1', newline='').write('\n'.join(build(lines, keep)))
        rf = compile_asm(final)
        if rf[0]: res['status'] = 'итоговый не компилируется - откат'; os.remove(final)
        else: res['status'] = 'изменён'
    elif 'status' not in res: res['status'] = 'все изменения не доказаны - откат'
    os.remove(tmp); return res

if __name__ == '__main__':
    ap = argparse.ArgumentParser(); ap.add_argument('--jobs', type=int, default=2); ap.add_argument('--inplace', action='store_true'); ap.add_argument('--out', default='/tmp/ungoto_out'); ap.add_argument('--limit', type=int, default=0)
    a = ap.parse_args(); SRC = AUTO; OUT = a.out; os.makedirs(OUT, exist_ok=True)
    files = sorted(os.path.basename(f) for f in glob.glob(SRC + '/c_*.c') if 'goto' in open(f, encoding='latin1').read())
    if a.limit: files = files[:a.limit]
    with ThreadPoolExecutor(max_workers=a.jobs) as ex: R = list(ex.map(process, files))
    json.dump(R, open(os.path.join(OUT, 'ungoto_report.json'), 'w'), ensure_ascii=False, indent=1)
    if a.inplace:
        for r in R:
            p = os.path.join(OUT, r['file'])
            if r['status'] == 'изменён' and os.path.exists(p): shutil.copy(p, os.path.join(AUTO, r['file']))
    fs = [f for r in R for f in r['funcs']]
    print('файлов', len(R), 'функций-кандидатов', len(fs), 'доказано', sum(1 for f in fs if f['proved']), 'goto убрано', sum(f['before'] - f['after'] for f in fs if f['proved']))
