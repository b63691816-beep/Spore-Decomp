import sys, os, re, glob, json, subprocess, hashlib
from concurrent.futures import ThreadPoolExecutor
sys.path.insert(0, '/home/claude/gt')
import ungoto as U, verify as V, cfgcmp as C, verify4 as V4
SRC = '/home/claude/w2/auto_c'; OUT = '/home/claude/gt/final'; os.makedirs(OUT, exist_ok=True)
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
def compile_asm(path): return V.asm(path, '-O0')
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
        fa, fb = V.split_funcs(ro[1]), V.split_funcs(rn[1]); da, db = V4.datamap(ro[1]), V4.datamap(rn[1])
        for k, (name, body, nb, st) in cand.items():
            ok = False
            if name in fa and name in fb:
                a, b = V4.subst(fa[name], da), V4.subst(fb[name], db)
                ok = V.norm(a) == V.norm(b) or C.equiv(a, b)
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
    files = sorted(os.path.basename(f) for f in glob.glob(SRC + '/c_*.c') if 'goto' in open(f, encoding='latin1').read())
    if len(sys.argv) > 1: files = files[:int(sys.argv[1])]
    done = 0; R = []
    with ThreadPoolExecutor(max_workers=2) as ex:
        for r in ex.map(process, files):
            R.append(r); done += 1
            if done % 10 == 0: print(done, len(files), flush=True); json.dump(R, open('/home/claude/gt/run_all.json', 'w'))
    json.dump(R, open('/home/claude/gt/run_all.json', 'w'))
    fs = [f for r in R for f in r['funcs']]
    print('файлов', len(R), 'статусы', {s: sum(1 for r in R if r['status'] == s) for s in set(r['status'] for r in R)})
    print('функций изменено (кандидатов)', len(fs), 'доказано эквивалентных', sum(1 for f in fs if f['proved']), '| goto убрано в доказанных:', sum(f['before'] - f['after'] for f in fs if f['proved']))
