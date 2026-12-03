#!/usr/bin/env python3
"""
Пробная компиляция КАЖДОГО заголовка headers/**/*.h по отдельности
(с compat.h) через g++ -fsyntax-only, сбор и классификация ошибок.

Каждый заголовок компилируется в одиночку (не в составе полного
дерева включений - это отдельная, более поздняя задача), чтобы
оценить, СКОЛЬКО заголовков содержат хотя бы одну ошибку и КАКОГО
ТИПА эти ошибки, не тратя часы на честную линковку всего проекта.

Запуск:
    python3 scan_header_errors.py --dir ../headers --tools ../tools \
        --jobs 8 [--limit N]
"""
import argparse
import re
import subprocess
import sys
from collections import Counter
from pathlib import Path
from concurrent.futures import ProcessPoolExecutor, as_completed

ERROR_LINE_RE = re.compile(r'error: (.+)$', re.MULTILINE)

# Категории по характерным подстрокам в тексте ошибки gcc, порядок
# важен (первое совпадение побеждает)
CATEGORIES = [
    ("overload_differs_by_return", "cannot be overloaded"),
    ("template_not_a_type", "is not a class template"),
    ("template_not_declared", "does not name a template type"),
    ("incomplete_type", "has incomplete type"),
    ("undeclared_namespace_member", "does not name a type"),
    ("undeclared_identifier", "was not declared in this scope"),
    ("expected_class_name", "expected class-name"),
    ("redefinition", "redefinition of"),
    ("no_matching_function", "no matching function"),
    ("expected_token", "expected"),
    ("unknown_type_name", "unknown type name"),
]


def categorize(msg: str) -> str:
    for cat, needle in CATEGORIES:
        if needle in msg:
            return cat
    return "other"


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
        return (str(rel), [], [])
    msgs = [m.group(1) for m in ERROR_LINE_RE.finditer(proc.stderr)]
    cats = [categorize(m) for m in msgs]
    return (str(rel), msgs, cats)


def main():
    ap = argparse.ArgumentParser()
    ap.add_argument('--dir', required=True)
    ap.add_argument('--tools', required=True)
    ap.add_argument('--jobs', type=int, default=8)
    ap.add_argument('--limit', type=int, default=None)
    ap.add_argument('--examples-per-cat', type=int, default=3)
    ap.add_argument('--dump-fails', default=None, help='path to write full list of failing relative header paths')
    args = ap.parse_args()

    headers_dir = Path(args.dir).resolve()
    tools_dir = Path(args.tools).resolve()
    all_headers = sorted(headers_dir.rglob('*.h'))
    if args.limit:
        all_headers = all_headers[:args.limit]

    total = len(all_headers)
    ok = 0
    failed = 0
    cat_counter = Counter()
    cat_examples = {}

    fail_paths = []
    work = [(h, tools_dir, headers_dir) for h in all_headers]
    with ProcessPoolExecutor(max_workers=args.jobs) as ex:
        futures = [ex.submit(compile_one, w) for w in work]
        done = 0
        for fut in as_completed(futures):
            done += 1
            if done % 1000 == 0:
                print(f"  ...{done}/{total}", file=sys.stderr)
            try:
                rel, msgs, cats = fut.result()
            except Exception as e:
                failed += 1
                cat_counter["TIMEOUT_OR_CRASH"] += 1
                continue
            if not msgs:
                ok += 1
                continue
            failed += 1
            fail_paths.append(rel)
            first_cat = cats[0] if cats else "other"
            cat_counter[first_cat] += 1
            if first_cat not in cat_examples:
                cat_examples[first_cat] = []
            if len(cat_examples[first_cat]) < args.examples_per_cat:
                cat_examples[first_cat].append((rel, msgs[0]))

    print()
    print(f"Всего заголовков: {total}")
    print(f"OK (компилируются изолированно): {ok}")
    print(f"С ошибками: {failed}")
    print()
    print("По категориям (по ПЕРВОЙ ошибке в файле):")
    for cat, cnt in cat_counter.most_common():
        print(f"  {cat}: {cnt}")
        for rel, msg in cat_examples.get(cat, []):
            print(f"      e.g. {rel}: {msg}")

    if args.dump_fails:
        Path(args.dump_fails).write_text("\n".join(sorted(fail_paths)) + "\n")
        print(f"\nDumped {len(fail_paths)} failing paths to {args.dump_fails}")


if __name__ == '__main__':
    main()
