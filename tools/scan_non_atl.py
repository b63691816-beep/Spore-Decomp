#!/usr/bin/env python3
import subprocess
from pathlib import Path

headers_dir = Path('/home/claude/work/headers').resolve()
tools_dir = Path('/home/claude/work/_tools').resolve()

all_h = sorted(p for p in headers_dir.rglob('*.h') if not str(p.relative_to(headers_dir)).startswith('ATL/'))
total = len(all_h)
ok = 0
fail_examples = []

for i, h in enumerate(all_h):
    rel = h.relative_to(headers_dir)
    src = f'#include "compat.h"\n#include "{rel.as_posix()}"\n'
    proc = subprocess.run(
        ["g++", "-c", "-std=c++17", "-fsyntax-only", f"-I{tools_dir}", f"-I{headers_dir}", "-x", "c++", "-"],
        input=src, capture_output=True, text=True, timeout=20,
    )
    if proc.returncode == 0:
        ok += 1
    else:
        if len(fail_examples) < 15:
            first_err = next((l for l in proc.stderr.split('\n') if 'error:' in l), '?')
            fail_examples.append((str(rel), first_err))
    if (i + 1) % 2000 == 0:
        print(f"...{i+1}/{total}")

print(f"Всего не-ATL заголовков: {total}")
print(f"OK: {ok}")
print(f"FAIL: {total - ok}")
print()
for rel, err in fail_examples:
    print(f"  {rel}: {err}")
