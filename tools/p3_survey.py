#!/usr/bin/env python3
"""Обзор Phase 3 (buildagent/.../spgonzago|speditors|spmovie): разбор .cpp на функции-блоки по маркеру `// [PDB]`."""
import os, re, sys, collections, json
ROOT = sys.argv[1]
RX_SIG = re.compile(r'^\s*(?://\s*\[PDB\] authentic signature:.*)$')
def blocks(txt):
    L = txt.split('\n'); out = []; i = 0; n = len(L)
    while i < n:
        if L[i].startswith('// [PDB]') and not L[i].startswith('// [PDB] authentic'):
            j = i
            while j < n and (L[j].startswith('//') or not L[j].strip()): j += 1
            if j >= n: break
            hdr = L[j]; k = j; depth = 0; started = False; body = []
            while k < n:
                for ch in L[k]:
                    if ch == '{': depth += 1; started = True
                    elif ch == '}': depth -= 1
                body.append(L[k]); k += 1
                if started and depth <= 0: break
            out.append((hdr.strip(), '\n'.join(body)))
            i = k
        else: i += 1
    return out
stats = collections.Counter(); per = {}
RAW = re.compile(r'\b(FUN_[0-9a-f]+|DAT_[0-9a-f]+|LAB_[0-9a-f]+|PTR_\w+|undefined\d?|code \*|param_\d+|local_\w+|iVar\d+|uVar\d+|pcVar\d+|puVar\d+)\b')
for r, _, fs in os.walk(ROOT):
    for f in fs:
        if not f.endswith('.cpp') or f.endswith(('.rejected.cpp', '.stubs.cpp', '.unresolved_candidates.cpp', '.inl.cpp')): continue
        p = os.path.join(r, f); t = open(p, encoding='utf-8', errors='replace').read()
        if not t.strip(): stats['files_empty'] += 1; continue
        stats['files'] += 1
        bs = blocks(t)
        sigs = collections.Counter(h for h, _ in bs)
        stats['blocks'] += len(bs); stats['unique_sigs'] += len(sigs)
        stats['dup_blocks'] += sum(c - 1 for c in sigs.values())
        stats['has_include'] += 1 if '#include' in t else 0
        for h, b in bs:
            if RAW.search(b): stats['raw_marker_blocks'] += 1
            if re.search(r'return\s+(0x7fffffff|DAT_|-?\d+)\s*;', b) and h.startswith('void'): stats['void_returns_value'] += 1
        per[os.path.relpath(p, ROOT)] = (len(bs), len(sigs), len(t))
print(dict(stats))
top = sorted(per.items(), key=lambda kv: -kv[1][0])[:8]
for k, v in top: print(v, k)
