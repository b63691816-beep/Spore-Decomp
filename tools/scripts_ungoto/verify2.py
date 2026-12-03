import subprocess, re, os, sys, glob, json
from concurrent.futures import ThreadPoolExecutor
sys.path.insert(0, '/home/claude/gt')
import verify as V, cfgcmp as C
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
def check(fn):
    orig = os.path.join(V.AUTO, fn); new = os.path.join('/home/claude/gt/out', fn); res = {'file': fn}
    ro = V.asm(orig, '-O0'); rn = V.asm(new, '-O0')
    res['compile_orig'] = ro[0] == 0; res['compile_new'] = rn[0] == 0
    if ro[0] or rn[0]: res['err'] = rn[2][:300] if rn[0] else ''; return res
    fa, fb = V.split_funcs(ro[1]), V.split_funcs(rn[1]); da, db = datamap(ro[1]), datamap(rn[1])
    same = cfgsame = 0; bad = []
    for k in fa:
        if k not in fb: bad.append(k + ' (нет в новом)'); continue
        a, b = subst(fa[k], da), subst(fb[k], db)
        if V.norm(a) == V.norm(b): same += 1; continue
        if C.canon(a) == C.canon(b): cfgsame += 1; continue
        bad.append(k)
    res.update(same=same, cfgsame=cfgsame, bad=bad); return res
if __name__ == '__main__':
    files = sorted(os.path.basename(f) for f in glob.glob('/home/claude/gt/out/c_*.c'))
    if len(sys.argv) > 1: files = files[:int(sys.argv[1])]
    with ThreadPoolExecutor(max_workers=2) as ex: R = list(ex.map(check, files))
    json.dump(R, open('/home/claude/gt/verify2.json', 'w'))
    print('файлов', len(R), '| не компилируются (нов.)', sum(1 for r in R if not r.get('compile_new', True)), '(исх.)', sum(1 for r in R if not r.get('compile_orig', True)))
    print('функций: идентичный асм -O0', sum(r.get('same', 0) for r in R), '| совпал граф потока', sum(r.get('cfgsame', 0) for r in R), '| НЕ совпало', sum(len(r.get('bad', [])) for r in R))
