import subprocess, re, os, sys, glob, collections, json
from concurrent.futures import ThreadPoolExecutor
AUTO = '/home/claude/w2/auto_c'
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
def check(fn):
    orig = os.path.join(AUTO, fn); new = os.path.join('/home/claude/gt/out', fn)
    res = {'file': fn}
    ro = asm(orig, '-O0'); rn = asm(new, '-O0')
    res['compile_orig'] = ro[0] == 0; res['compile_new'] = rn[0] == 0
    if ro[0] or rn[0]: res['err'] = rn[2][:300] if rn[0] else ''; return res
    same = diff = 0; dnames = []
    for opt in ('-O2',):
        a = asm(orig, opt); b = asm(new, opt)
        if a[0] or b[0]: res['err'] = 'O2 ' + (b[2] if b[0] else a[2])[:200]; return res
        fa, fb = split_funcs(a[1]), split_funcs(b[1])
        for k in fa:
            if k not in fb: continue
            if norm(fa[k]) == norm(fb[k]): same += 1
            else: diff += 1; dnames.append(k)
    res['same'] = same; res['diff'] = diff; res['diff_names'] = dnames
    return res
if __name__ == '__main__':
    files = sorted(os.path.basename(f) for f in glob.glob('/home/claude/gt/out/c_*.c'))
    if len(sys.argv) > 1: files = files[:int(sys.argv[1])]
    with ThreadPoolExecutor(max_workers=2) as ex: R = list(ex.map(check, files))
    json.dump(R, open('/home/claude/gt/verify.json', 'w'))
    bad = [r for r in R if not r.get('compile_new', True) or not r.get('compile_orig', True) or 'err' in r]
    print('файлов', len(R), '| не компилируются (нов.)', sum(1 for r in R if not r.get('compile_new', True)), '(исх.)', sum(1 for r in R if not r.get('compile_orig', True)), '| ошибки O2', sum(1 for r in R if 'err' in r and r.get('compile_new', True) and r.get('compile_orig', True)))
    print('функций с идентичным -O2 асм:', sum(r.get('same', 0) for r in R), '| различается:', sum(r.get('diff', 0) for r in R))
