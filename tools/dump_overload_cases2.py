#!/usr/bin/env python3
"""Тот же скан, что и scan_header_errors.py, но выводит ПОЛНОЕ сообщение
для всех файлов, чья ПЕРВАЯ ошибка - overload_differs_by_return."""
import re
import subprocess
import sys
from pathlib import Path
from concurrent.futures import ProcessPoolExecutor, as_completed

ERROR_LINE_RE = re.compile(r'error: (.+)$', re.MULTILINE)


def compile_one(args):
    header, tools_dir, headers_dir = args
    rel = header.relative_to(headers_dir)
    src = f'#include "compat.h"\n#include "{rel.as_posix()}"\n'
    proc = subprocess.run(
        ["g++", "-c", "-std=c++17", "-fsyntax-only",
         f"-I{tools_dir}", f"-I{headers_dir}", "-x", "c++", "-"],
        input=src, capture_output=True, text=True, timeout=20,
    )
    if proc.returncode == 0:
        return (str(rel), None)
    msgs = [m.group(1) for m in ERROR_LINE_RE.finditer(proc.stderr)]
    if msgs and "cannot be overloaded" in msgs[0]:
        return (str(rel), msgs[0])
    return (str(rel), None)


def main():
    headers_dir = Path("../headers").resolve()
    tools_dir = Path(".").resolve()
    all_headers = sorted(headers_dir.rglob('*.h'))
    work = [(h, tools_dir, headers_dir) for h in all_headers]
    with ProcessPoolExecutor(max_workers=8) as ex:
        futures = [ex.submit(compile_one, w) for w in work]
        for i, fut in enumerate(as_completed(futures)):
            if i % 3000 == 0:
                print(f"...{i}/{len(work)}", file=sys.stderr)
            rel, err = fut.result()
            if err:
                print(f"=== {rel}")
                print(err)
                print()


if __name__ == '__main__':
    main()
