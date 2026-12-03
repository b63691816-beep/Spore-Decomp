#!/usr/bin/env python3
"""fix_lift_stack.py - пост-проход для src/auto/c/lift_*.c: чинит учёт esp вокруг вызовов (ошибки gen_lift.py/v2_retn.py),
не требуя SporeApp.exe. Правка принимается, только если она уменьшает число нарушений баланса стека в функции
(метка достигается с разной глубиной / return с глубиной != 0), см. tools/analysis/stack_balance.py.
Классы ошибок (подробности - CHECKPOINT.md, «Стек в поднятом коде»):
  A  вызов поднятой функции с ret N (retn>0), сразу за ним add esp,K (снятие кадра/отложенная очистка):
     gen_lift считал add очисткой вызывающим (caller_pop) и не снимал ret N        -> вставить esp += N
  C  вызов поднятой функции: снималось 4*n (все прочитанные слоты), а ret N меньше  -> esp += N
  B  косвенный вызов без add сразу за call: предполагался stdcall, а add esp идёт через 1-8 инструкций
     (планировщик MSVC) -> лишнее снятие                                               -> убрать снятие gen_lift
  E  косвенный вызов: число снятых слов угадано (вложенные вызовы f(x, g(y)), defer_base) -> снять на 4 меньше
  F  косвенный вызов: снято меньше, чем протолкнуто с предыдущего вызова (thiscall/stdcall с ret N) -> снять на 4/8 больше
  G  косвенный вызов без стековых аргументов, протолкнутое - для следующего вызова (push a; push b; call [vt+N];
     mov ecx, eax; call f): gen_lift снимал K после косвенного вызова и ещё раз после f       -> убрать снятие
  D  вызов функции V2 (thunk_ и др.): v2_retn взял ret N соседней функции (границы Ghidra шире настоящих)
     -> лишнее esp += K после вызова                                                   -> убрать
  python3 tools/fix_lift_stack.py [--dry] [--func NAME] [--verbose]
Повторный запуск безопасен (идемпотентен): исправленные функции сбалансированы, кандидатов не остаётся."""
import os, re, sys, json, glob, collections
HERE = os.path.dirname(os.path.abspath(__file__))
ROOT = os.path.dirname(HERE)
sys.path.insert(0, os.path.join(HERE, 'analysis'))
import stack_balance as SB
AUTO = os.path.join(ROOT, 'src/auto/c')
RX_POP = re.compile(r'^  esp \+= (0x[0-9a-f]+)u;$')
RX_LIFT = re.compile(r'^  (?:eax = )?(\w+)\((.*)\); edx = ghidra_edx;')
RX_V2 = re.compile(r'^  (?:eax = \(uint\)\(|tq = \(ulonglong\)\()?(\w+)\((.*)\)\)?;')
RX_IND = re.compile(r'^  (?:eax = \(uint\)\()?(?:\(\(uint \(\*\)\(\)\)tmp\)\(|ghidra_icall_std\d+\(tmp, )')
# ghidra_icall_stdN (gen_lift: callee pops N args, foreign target = __stdcall): any stack fix at this call disputes N
# -> back to the plain cdecl form (pre-update-6 behaviour)
RX_STD = re.compile(r'^(  (?:eax = \(uint\)\()?)ghidra_icall_std\d+\(tmp, ')
RX_PUSH = re.compile(r'^  tmp = .*; esp -= 4u; \*\(uint \*\)esp = tmp;$')
SIMPLE_BAD = re.compile(r'\b(esp|goto|return)\b|^L_|\(\(uint \(\*\)\(\)\)tmp\)|\w+\(.*\);')

V2 = os.path.join(ROOT, 'SporeApp(V2).c')

def v2_purge():
    """имя функции V2 -> (cc, байт стековых параметров по заголовку Ghidra; -1 = ...); заголовки многострочные (v2_headers)"""
    sys.path.insert(0, HERE); import v2_headers as H
    res = {}
    for k, h in H.parse().items():
        n = H.stack_dwords(h); res[k] = (h['cc'], 4 * n if n >= 0 else -1)
    return res

def load_env():
    L = json.load(open(os.path.join(AUTO, 'lifted.json')))['funcs']
    lift = {}
    for k, v in L.items():
        s = v.get('sig') if isinstance(v, dict) else None
        if s: lift[s['name']] = s
    imps = set(re.findall(r'^u32 (\w+)\(', open(os.path.join(AUTO, 'ghidra_imports.c'), encoding='latin-1').read(), re.M))
    return lift, imps, v2_purge()

def candidates(lines, lift, imps, v2):
    out = []
    for i, l in enumerate(lines[:-1]):
        nxt = lines[i + 1]
        mp = RX_POP.match(nxt)
        m = RX_LIFT.match(l)
        if m and m.group(1) in lift:
            s = lift[m.group(1)]; R = s['retn']
            if R > 0 and mp:
                K = int(mp.group(1), 16)
                if K == 4 * s['n'] and K != R: out.append(('C', i + 1, 'esp += 0x%xu;' % R))
                out.append(('A', i + 1, None))          # вставка esp += R перед add
            continue
        if RX_IND.match(l) and mp:
            K = int(mp.group(1), 16)
            if K >= 4: out.append(('E', i + 1, 'esp += 0x%xu;' % (K - 4)) if K > 4 else ('E0', i + 1, ''))
            if K > 4 and i + 3 < len(lines) and lines[i + 2] == '  ecx = (uint)(eax);' and \
               (RX_LIFT.match(lines[i + 3]) or RX_V2.match(lines[i + 3]) or RX_IND.match(lines[i + 3])):
                out.append(('G', i + 1, ''))               # аргументы в стеке - для следующего вызова (this = результат)
            P = 0
            for j in range(i - 1, max(i - 40, 0), -1):
                t = lines[j]
                if RX_PUSH.match(t): P += 4; continue
                if SIMPLE_BAD.search(t.strip()) or t.startswith('L_'): break
            for d in (4, 8):                             # ограничение P: среди проталкиваний могут быть сохранения регистров
                if K + d <= P: out.append(('F', i + 1, 'esp += 0x%xu;' % (K + d)))
            for j in range(i + 2, min(i + 40, len(lines))):     # строк C больше, чем инструкций (fa/fb/fr)
                t = lines[j]
                if RX_POP.match(t):
                    if j > i + 2: out.append(('B', i + 1, ''))
                    break
                if SIMPLE_BAD.search(t.strip()): break
            continue
        m = RX_V2.match(l)
        if m and mp and m.group(1) not in lift and m.group(1) not in imps and not m.group(1).startswith(('ghidra_', 'GIMG')):
            K = int(mp.group(1), 16); cc, b = v2.get(m.group(1), ('?', -1))
            if cc == '__cdecl' or b < 0 or b >= K: continue     # cdecl: снимать нечего (это настоящий add); stdcall с b>=K - законно
            out.append(('D' if m.group(1).startswith('thunk_') else 'Dsig', i + 1, ''))
    return out

def apply(lines, c, lift):
    kind, k, new = c
    L = list(lines)
    if kind in ('C', 'E', 'F'): L[k] = '  ' + new
    elif kind in ('B', 'D', 'Dsig', 'E0', 'G'): L[k] = '  /* fix_lift_stack %s: removed %s */' % (kind, L[k].strip())
    elif kind == 'A':
        m = RX_LIFT.match(L[k - 1]); R = lift[m.group(1)]['retn']
        L.insert(k, '  esp += 0x%xu; /* fix_lift_stack A: callee ret 0x%x */' % (R, R))
    if kind in ('C', 'E', 'F'): L[k] += ' /* fix_lift_stack %s */' % kind
    if kind in ('B', 'E', 'E0', 'F', 'G'): L[k - 1] = RX_STD.sub(lambda m: m.group(1) + '((uint (*)())tmp)(', L[k - 1], count=1)
    return L

def score(lines):
    iss, _, unk = SB.analyze(lines)
    return 10**6 if unk else len(iss)

PRIOR = {'D': 0, 'C': 1, 'A': 2, 'B': 3, 'F': 4, 'E': 5, 'E0': 5, 'G': 6, 'Dsig': 7}

def fix_function(lines, lift, imps, v2):
    """жадно: на каждом шаге лучшая правка (меньше нарушений, затем более вероятный класс, затем раньше в коде)"""
    cur = list(lines); s0 = sc = score(cur); applied = []
    while sc > 0:
        best = None
        for c in candidates(cur, lift, imps, v2):
            t = apply(cur, c, lift); st = score(t)
            if st < sc:
                key = (st, PRIOR[c[0]], c[1])
                if best is None or key < best[0]: best = (key, t, c)
        if not best: break
        sc, cur = best[0][0], best[1]; applied.append(best[2][0])
    return cur, applied, s0, sc

def main():
    dry = '--dry' in sys.argv; verbose = '--verbose' in sys.argv
    only = sys.argv[sys.argv.index('--func') + 1] if '--func' in sys.argv else None
    lift, imps, v2 = load_env()
    stats = collections.Counter(); kinds = collections.Counter(); fixed_names = []
    for p in sorted(glob.glob(os.path.join(AUTO, 'lift_*.c'))):
        src = open(p, encoding='latin-1').read().split('\n')
        out = []; i = 0; dirty = False
        while i < len(src):
            m = SB.RX_FN.match(src[i])
            if not m: out.append(src[i]); i += 1; continue
            j = i + 1
            while j < len(src) and not src[j].startswith('}'): j += 1
            body = src[i:j]
            if only and m.group(1) != only: out.extend(body); i = j; continue
            stats['functions'] += 1
            new, applied, s0, s1 = fix_function(body, lift, imps, v2)
            if s0: stats['unbalanced_before'] += 1
            if s1: stats['unbalanced_after'] += 1
            if applied:
                dirty = True; stats['functions_changed'] += 1; kinds.update(applied); fixed_names.append(m.group(1))
                if verbose or only: print(m.group(1), applied, s0, '->', s1)
            out.extend(new); i = j
        if dirty and not dry: open(p, 'w', encoding='latin-1').write('\n'.join(out))
    print(dict(stats), 'fixes by class', dict(kinds))
    if not dry:
        jp = os.path.join(AUTO, 'fix_lift_stack.json')
        old = json.load(open(jp)) if os.path.exists(jp) else []
        json.dump(sorted(set(old) | set(fixed_names)), open(jp, 'w'))

if __name__ == '__main__':
    main()
