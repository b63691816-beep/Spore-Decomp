#!/usr/bin/env python3
"""stack_balance.py - статическая проверка баланса esp в поднятом коде src/auto/c/lift_*.c (без SporeApp.exe).
Для каждой функции FUN/FUNCI: глубина esp относительно входа (0 = указывает на адрес возврата) по строкам;
конфликт = метка достигается с разной глубиной; плохой return = глубина != 0 на return.
  python3 tools/analysis/stack_balance.py [--func NAME] [--json out.json]"""
import os, re, sys, glob, json, collections
ROOT = os.path.dirname(os.path.dirname(os.path.dirname(os.path.abspath(__file__))))
RX_FN = re.compile(r'^uint (FUN\w+|FUNCI_\w+)\((.*)\)\s*$')
RX_ESP = re.compile(r'\besp ([+-])= (0x[0-9a-f]+|\d+)u')
RX_CALL = re.compile(r'\b((?:FUNCI?|thunk_FUN)_[0-9a-f]+|[A-Za-z_]\w*)\(')
RX_COMMENT = re.compile(r'/\*.*?\*/')
SKIP = {'if', 'while', 'for', 'return', 'sizeof', 'GIMG', 'ghidra_fs_read', 'ghidra_fs_write', 'GHIDRA_PART'}

def analyze(lines):
    d = 0; lab = {}; ebp_d = None; prev_uncond = False; issues = []; calls = []; unknown = False
    for k, l in enumerate(lines):
        s = RX_COMMENT.sub('', l).strip()
        m = re.match(r'(L_[0-9a-f]+): ;', s)
        if m:
            L = m.group(1)
            if L in lab:
                if prev_uncond: d = lab[L]
                elif lab[L] != d: issues.append(('label', k, L, d, lab[L]))
            else: lab[L] = d
            prev_uncond = False; continue
        if 'stk[' in s and re.search(r'esp = \(uint\)&stk\[\d+\]', s): d = 0
        if re.search(r'\bebp = \(uint\)\(esp\);', s): ebp_d = d
        if re.search(r'\besp = \(uint\)\(ebp\);', s):
            if ebp_d is None: unknown = True
            else: d = ebp_d
        elif re.search(r'(?<![\w*)])esp = ', s) and '&stk[' not in s and not re.search(r'esp = \(uint\)\(\(esp & 0x[0-9a-f]+u\)\)', s): unknown = True
        for c in RX_CALL.findall(s):
            if c not in SKIP and (c.startswith(('FUN', 'thunk_')) or c[0].isupper()): calls.append((k, c, d))
        for op, n in RX_ESP.findall(s): d += (-1 if op == '-' else 1) * int(n, 0)
        for g in re.findall(r'goto (L_[0-9a-f]+)', s):
            if g in lab and lab[g] != d: issues.append(('goto', k, g, d, lab[g]))
            lab.setdefault(g, d)
        if re.search(r'\breturn\b', s) and 'ghidra_st0 = ' not in s[:0]:
            if d != 0 and not unknown: issues.append(('ret', k, '', d, 0))
        prev_uncond = bool(re.match(r'(goto L_\w+;|.*\breturn\b[^;]*;)\s*$', s)) and not s.startswith('if')
    return issues, calls, unknown

def functions():
    for p in sorted(glob.glob(os.path.join(ROOT, 'src/auto/c', 'lift_*.c'))):
        src = open(p, encoding='latin-1').read().split('\n')
        i = 0
        while i < len(src):
            m = RX_FN.match(src[i])
            if m:
                j = i + 1
                while j < len(src) and not src[j].startswith('}'): j += 1
                yield os.path.basename(p), i + 1, m.group(1), src[i:j]
                i = j
            i += 1

def main():
    only = sys.argv[sys.argv.index('--func') + 1] if '--func' in sys.argv else None
    out = sys.argv[sys.argv.index('--json') + 1] if '--json' in sys.argv else None
    tot = bad = unk = 0; res = []
    for f, ln, name, lines in functions():
        if only and name != only: continue
        tot += 1
        iss, calls, u = analyze(lines)
        if u: unk += 1
        if iss:
            bad += 1; res.append(dict(file=f, line=ln, name=name, issues=iss[:6], calls=[c for _, c, _ in calls]))
            if only:
                for it in iss: print(it)
    print('functions', tot, 'with stack issues', bad, 'with untracked esp', unk)
    if out: json.dump(res, open(out, 'w'))
    return res

if __name__ == '__main__':
    main()
