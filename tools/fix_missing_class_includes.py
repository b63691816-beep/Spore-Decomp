#!/usr/bin/env python3
"""
Parallel to fix_bare_enum_add_missing_include.py, но для class/struct:
находит файлы, которые компилятор реально считает incomplete type
(т.е. forward-declare используется by-value - наследование, поле,
base class), проверяет, есть ли реальное определение с известным
header-файлом где-то в дереве, и если да - добавляет #include вместо
оставлять bare forward-declare. НЕ трогает файлы, где forward-declare
используется только как указатель/ссылка (там всё корректно и include
не нужен) - работает строго от списка incomplete_type ошибок
компилятора, не от grep по тексту.

Запуск:
    python3 fix_missing_class_includes.py --dir ../headers --fails /tmp/failing_headers.txt [--apply]
"""
import argparse
import re
import subprocess
import concurrent.futures
from pathlib import Path


def collect_class_definitions(root: Path) -> dict[str, str]:
    """Полное квалифицированное имя class/struct с реальным телом ->
    relative path (posix). Namespace+class nesting aware (see notes in
    fix_bare_enum_add_missing_include.py about the collision risk of
    NOT tracking class scope). When the SAME qualified name has a real
    body in multiple files (nested-type name collisions - e.g.
    EA::Node incidentally defined the same way inside several
    AutoOSGlobalPtr_* files, SP::cCellInfo defined in two places),
    prefer the file whose own basename matches the type's leaf name
    (the generator's naming convention for the "real" standalone
    header) over an arbitrary/incidental host file. If that's still
    ambiguous, skip the name entirely - safer to leave unresolved than
    to guess and point at the wrong header."""
    candidates: dict[str, list[str]] = {}
    tok_re = re.compile(
        r'\bnamespace\s+([A-Za-z_]\w*)\s*\{'
        r'|\b(?:class|struct)\s+([A-Za-z_]\w*)\s*(?:final\s*)?(?::[^{;]*)?\{'
        r'|(\{)|(\})'
    )
    for h in root.rglob('*.h'):
        try:
            text = h.read_text(encoding='utf-8', errors='replace')
        except Exception:
            continue
        stack = []
        for m in tok_re.finditer(text):
            if m.group(1) is not None:
                stack.append(('ns', m.group(1)))
            elif m.group(2) is not None:
                qual = '::'.join(n for kind, n in stack if kind in ('ns', 'scope'))
                full = f"{qual}::{m.group(2)}" if qual else m.group(2)
                rel = h.relative_to(root).as_posix()
                candidates.setdefault(full, []).append(rel)
                stack.append(('scope', m.group(2)))
            elif m.group(3) is not None:
                stack.append(('other', None))
            elif m.group(4) is not None:
                if stack:
                    stack.pop()

    defs = {}
    for full, paths in candidates.items():
        if len(paths) == 1:
            defs[full] = paths[0]
            continue
        leaf = full.rsplit('::', 1)[-1]
        matching = [p for p in paths if Path(p).stem == leaf]
        if len(matching) == 1:
            defs[full] = matching[0]
        # else: ambiguous - leave unresolved (not added to defs)
    return defs


INCOMPLETE_RE = re.compile(r"incomplete type [‘']class ([\w:]+)[’']|incomplete type [‘']([\w:]+)[’']")


def dedup_repeated_namespace_prefix(qualname: str) -> set[str]:
    """GCC sometimes reports an incomplete-type name with a doubled
    namespace prefix when the error occurs inside that same namespace
    context (e.g. 'EA::Audio::Eapd::EA::Audio::Eapd::Allocator' when
    referencing EA::Audio::Eapd::Allocator from within namespace
    EA::Audio::Eapd). Returns candidate name(s) to look up: both the
    literal string and, if a prefix repeats immediately, the
    de-duplicated form."""
    candidates = {qualname}
    parts = qualname.split('::')
    n = len(parts)
    for half in range(1, n // 2 + 1):
        prefix = parts[:half]
        if parts[half:2 * half] == prefix:
            candidates.add('::'.join(prefix + parts[2 * half:]))
    return candidates


def get_incomplete_types(relpath, headers_dir, tools_dir):
    src = f'#include "compat.h"\n#include "{relpath}"\n'
    r = subprocess.run(
        ["g++", "-c", "-std=c++17", "-fsyntax-only",
         f"-I{tools_dir}", f"-I{headers_dir}", "-x", "c++", "-"],
        input=src, capture_output=True, text=True, timeout=20
    )
    types = set()
    for m in INCOMPLETE_RE.finditer(r.stderr):
        t = m.group(1) or m.group(2)
        if t:
            types |= dedup_repeated_namespace_prefix(t)
    return relpath, types


def add_includes(path: Path, needed_paths: list[str], root: Path, apply: bool):
    try:
        text = path.read_text(encoding='utf-8', errors='replace')
    except Exception:
        return False
    self_rel = path.relative_to(root).as_posix()
    to_add = [p for p in needed_paths if f'#include "{p}"' not in text and p != self_rel]
    if not to_add:
        return False
    include_block = ''.join(f'#include "{p}"\n' for p in to_add)
    pm = re.search(r'#pragma once\s*\n', text)
    new_text = (text[:pm.end()] + include_block + text[pm.end():]) if pm else (include_block + text)
    if apply:
        path.write_text(new_text, encoding='utf-8')
    return True


def main():
    ap = argparse.ArgumentParser()
    ap.add_argument('--dir', required=True)
    ap.add_argument('--fails', required=True)
    ap.add_argument('--apply', action='store_true')
    ap.add_argument('--jobs', type=int, default=8)
    args = ap.parse_args()

    root = Path(args.dir).resolve()
    tools_dir = Path(__file__).resolve().parent
    class_defs = collect_class_definitions(root)

    fails = Path(args.fails).read_text().splitlines()

    results = []
    with concurrent.futures.ThreadPoolExecutor(max_workers=args.jobs) as ex:
        futs = [ex.submit(get_incomplete_types, rp, root, tools_dir) for rp in fails]
        for fut in concurrent.futures.as_completed(futs):
            try:
                results.append(fut.result())
            except Exception:
                pass

    total_files = 0
    total_types = 0
    sample = []
    unresolved = []

    for relpath, types in results:
        if not types:
            continue
        needed = []
        for t in types:
            def_path = class_defs.get(t)
            if def_path:
                needed.append(def_path)
            else:
                unresolved.append((relpath, t))
        if not needed:
            continue
        h = root / relpath
        changed = add_includes(h, needed, root, args.apply)
        if changed:
            total_files += 1
            total_types += len(needed)
            sample.append(f"{relpath}: +{needed}")

    print(f"Известных class/struct-определений: {len(class_defs)}")
    print(f"Файлов затронуто: {total_files}")
    print(f"Include-ов добавлено: {total_types}")
    print(f"Применено на диск: {'ДА' if args.apply else 'НЕТ (сухой прогон)'}")
    print()
    print("Примеры (до 40):")
    for s in sample[:40]:
        print("  " + s)
    print(f"\nНе удалось разрешить (нет известного определения): {len(unresolved)}")
    for rp, t in unresolved[:25]:
        print(f"  {rp}: {t}")


if __name__ == '__main__':
    main()
