#!/usr/bin/env python3
"""
Пробная компиляция КАЖДОГО src/auto/stubbed/*.cpp по отдельности через
g++ -fsyntax-only, сбор и категоризация ошибок. Аналог
scan_header_errors.py, но для .cpp файлов (которые уже содержат
собственные #include, добавленные add_includes_to_stubs.py).

Запуск:
    python3 scan_cpp_errors.py --dir ../src/auto/stubbed --tools ../tools \
        --headers ../headers --jobs 8 [--limit N]
"""
import argparse
import re
import subprocess
import sys
from collections import Counter
from pathlib import Path
from concurrent.futures import ProcessPoolExecutor, as_completed

ERROR_LINE_RE = re.compile(r'error: (.+)$', re.MULTILINE)

CATEGORIES = [
    ("overload_differs_by_return", "cannot be overloaded"),
    ("no_decl_matches", "no declaration matches"),
    ("template_not_a_type", "is not a class template"),
    ("template_not_declared", "does not name a template type"),
    ("incomplete_type", "has incomplete type"),
    ("undeclared_namespace_member", "does not name a type"),
    ("undeclared_identifier", "was not declared in this scope"),
    ("expected_class_name", "expected class-name"),
    ("redefinition", "redefinition of"),
    ("no_matching_function", "no matching function"),
    ("no_member", "has no member named"),
    ("ambiguous", "ambiguous"),
    ("expected_token", "expected"),
    ("unknown_type_name", "unknown type name"),
    ("conflicting_types", "conflicting types"),
    ("fatal_missing_file", "No such file or directory"),
]


def categorize(msg: str) -> str:
    for cat, needle in CATEGORIES:
        if needle in msg:
            return cat
    return "other"


def compile_one(args):
    cpp, tools_dir, headers_dir = args
    proc = subprocess.run(
        ["g++", "-c", "-std=c++17", "-fsyntax-only",
         f"-I{tools_dir}", f"-I{headers_dir}", str(cpp), "-o", "/dev/null"],
        capture_output=True, text=True, timeout=30,
    )
    if proc.returncode == 0:
        return (cpp.name, [], [])
    msgs = [m.group(1) for m in ERROR_LINE_RE.finditer(proc.stderr)]
    cats = [categorize(m) for m in msgs]
    return (cpp.name, msgs, cats)


def main():
    ap = argparse.ArgumentParser()
    ap.add_argument('--dir', required=True)
    ap.add_argument('--tools', required=True)
    ap.add_argument('--headers', required=True)
    ap.add_argument('--jobs', type=int, default=8)
    ap.add_argument('--limit', type=int, default=None)
    ap.add_argument('--examples-per-cat', type=int, default=5)
    ap.add_argument('--min-size', type=int, default=10,
                    help='Пропускать файлы <= этого размера (пустые заглушки)')
    args = ap.parse_args()

    cpp_dir = Path(args.dir).resolve()
    tools_dir = Path(args.tools).resolve()
    headers_dir = Path(args.headers).resolve()
    all_cpp = sorted(cpp_dir.glob('*.cpp'))
    all_cpp = [f for f in all_cpp if f.stat().st_size > args.min_size]
    if args.limit:
        all_cpp = all_cpp[:args.limit]

    total = len(all_cpp)
    ok = 0
    failed = 0
    cat_counter = Counter()
    cat_examples = {}
    per_file_error_count = {}

    work = [(f, tools_dir, headers_dir) for f in all_cpp]
    with ProcessPoolExecutor(max_workers=args.jobs) as ex:
        futures = [ex.submit(compile_one, w) for w in work]
        done = 0
        for fut in as_completed(futures):
            done += 1
            if done % 30 == 0:
                print(f"  ...{done}/{total}", file=sys.stderr)
            try:
                name, msgs, cats = fut.result()
            except Exception:
                failed += 1
                cat_counter["TIMEOUT_OR_CRASH"] += 1
                continue
            if not msgs:
                ok += 1
                continue
            failed += 1
            per_file_error_count[name] = len(msgs)
            first_cat = cats[0] if cats else "other"
            cat_counter[first_cat] += 1
            if first_cat not in cat_examples:
                cat_examples[first_cat] = []
            if len(cat_examples[first_cat]) < args.examples_per_cat:
                cat_examples[first_cat].append((name, msgs[0]))

    print(f"\n=== Итог: {ok}/{total} компилируются без ошибок ({100*ok/total:.1f}%) ===\n")
    print("Категории ошибок (по первой ошибке в файле):")
    for cat, cnt in cat_counter.most_common():
        print(f"  {cnt:4d}  {cat}")
        for name, msg in cat_examples.get(cat, []):
            print(f"        e.g. {name}: {msg[:100]}")
    print()
    print("Топ-15 файлов по числу ошибок (сложнее всего чинить):")
    for name, cnt in sorted(per_file_error_count.items(), key=lambda x: -x[1])[:15]:
        print(f"  {cnt:4d}  {name}")


if __name__ == '__main__':
    main()
