#!/usr/bin/env python3
"""Собирает ВСЕ (не только 3 примера) файлы+сообщения категории
overload_differs_by_return, для точечного анализа остаточных 28 случаев."""
import subprocess
import sys
from pathlib import Path
from concurrent.futures import ProcessPoolExecutor, as_completed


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
    if "cannot be overloaded" in proc.stderr:
        return (str(rel), proc.stderr)
    return (str(rel), None)


def main():
    headers_dir = Path("../headers").resolve()
    tools_dir = Path(".").resolve()
    all_headers = sorted(headers_dir.rglob('*.h'))
    work = [(h, tools_dir, headers_dir) for h in all_headers]
    with ProcessPoolExecutor(max_workers=8) as ex:
        futures = [ex.submit(compile_one, w) for w in work]
        for i, fut in enumerate(as_completed(futures)):
            if i % 2000 == 0:
                print(f"...{i}/{len(work)}", file=sys.stderr)
            rel, err = fut.result()
            if err:
                print(f"=== {rel} ===")
                for line in err.splitlines():
                    if "cannot be overloaded" in line or "with" in line and "‘" in line:
                        print(line)
                print()


if __name__ == '__main__':
    main()
