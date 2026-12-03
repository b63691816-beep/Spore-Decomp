#!/usr/bin/env python3
"""
Более общий вариант fix_missing_class_includes.py: там фикс срабатывал
только на "incomplete type" ошибках (by-value использование известного
forward-declare). Здесь - на "'X' does not name a type" / "'X' has not
been declared" / "'X' in namespace 'Y'" ошибках, которые возникают,
когда квалифицированное имя (в т.ч. ВЛОЖЕННЫЙ класс внутри класса,
например SP::Achievements::Controller::AccumulatorRecord) вообще не
видно компилятору - потому что содержащий его файл не #include'н, а
никакого forward-declare для него нет вообще (в отличие от bare
enum/class форвард-деклараций, которые ловят другие скрипты).

Стратегия: собираем ПОЛНУЮ карту (namespace+class-nesting-aware, с
anti-collision логикой как в fix_missing_class_includes.py) для ВСЕХ
class/struct/enum определений с телом, включая вложенные. Затем для
каждого failing-файла берём его первую ошибку, извлекаем "виновное"
квалифицированное имя, и если у него есть известный owner-файл -
добавляем #include.

Запуск:
    python3 fix_missing_qualified_type_includes.py --dir ../headers --fails /tmp/failing_headers.txt [--apply]
"""
import argparse
import re
import subprocess
import concurrent.futures
from pathlib import Path


def collect_all_definitions(root: Path) -> dict[str, str]:
    """Полное квалифицированное имя (class/struct/enum, произвольно
    вложенные) с реальным телом -> relative path. Anti-collision: при
    коллизии предпочитает файл с совпадающим basename, иначе пропускает."""
    candidates: dict[str, list[str]] = {}
    tok_re = re.compile(
        r'\bnamespace\s+([A-Za-z_]\w*)\s*\{'
        r'|\b(?:class|struct)\s+([A-Za-z_]\w*)\s*(?:final\s*)?(?::[^{;]*)?\{'
        r'|\benum(?:\s+class)?\s+([A-Za-z_]\w*)\s*(?::\s*[\w:]+\s*)?\{'
        r'|(\{)|(\})'
    )
    for h in root.rglob('*.h'):
        try:
            text = h.read_text(encoding='utf-8', errors='replace')
        except Exception:
            continue
        stack = []
        rel = h.relative_to(root).as_posix()
        for m in tok_re.finditer(text):
            if m.group(1) is not None:
                stack.append(('ns', m.group(1)))
            elif m.group(2) is not None:
                qual = '::'.join(n for kind, n in stack if kind in ('ns', 'scope'))
                full = f"{qual}::{m.group(2)}" if qual else m.group(2)
                candidates.setdefault(full, []).append(rel)
                stack.append(('scope', m.group(2)))
            elif m.group(3) is not None:
                qual = '::'.join(n for kind, n in stack if kind in ('ns', 'scope'))
                full = f"{qual}::{m.group(3)}" if qual else m.group(3)
                candidates.setdefault(full, []).append(rel)
                stack.append(('other', None))
            elif m.group(4) is not None:
                stack.append(('other', None))
            elif m.group(5) is not None:
                if stack:
                    stack.pop()

    defs = {}
    for full, paths in candidates.items():
        uniq = sorted(set(paths))
        if len(uniq) == 1:
            defs[full] = uniq[0]
            continue
        leaf = full.rsplit('::', 1)[-1]
        matching = [p for p in uniq if Path(p).stem == leaf]
        if len(matching) == 1:
            defs[full] = matching[0]
        # else: ambiguous - skip
    return defs


ERR_QUALNAME_RE = re.compile(
    r"[‘']([\w:]+)[’'] (?:does not name a type|has not been declared)"
)


def get_error_typenames(relpath, headers_dir, tools_dir):
    src = f'#include "compat.h"\n#include "{relpath}"\n'
    r = subprocess.run(
        ["g++", "-c", "-std=c++17", "-fsyntax-only",
         f"-I{tools_dir}", f"-I{headers_dir}", "-x", "c++", "-"],
        input=src, capture_output=True, text=True, timeout=20
    )
    if r.returncode == 0:
        return relpath, []
    names = []
    seen = set()
    for m in ERR_QUALNAME_RE.finditer(r.stderr):
        n = m.group(1)
        if n not in seen:
            seen.add(n)
            names.append(n)
    return relpath, names


def add_includes(path: Path, needed_paths: list[str], root: Path, apply: bool):
    try:
        text = path.read_text(encoding='utf-8', errors='replace')
    except Exception:
        return []
    self_rel = path.relative_to(root).as_posix()
    to_add = [p for p in needed_paths if f'#include "{p}"' not in text and p != self_rel]
    if not to_add:
        return []
    include_block = ''.join(f'#include "{p}"\n' for p in to_add)
    pm = re.search(r'#pragma once\s*\n', text)
    new_text = (text[:pm.end()] + include_block + text[pm.end():]) if pm else (include_block + text)
    if apply:
        path.write_text(new_text, encoding='utf-8')
    return to_add


def main():
    ap = argparse.ArgumentParser()
    ap.add_argument('--dir', required=True)
    ap.add_argument('--fails', required=True)
    ap.add_argument('--apply', action='store_true')
    ap.add_argument('--jobs', type=int, default=8)
    args = ap.parse_args()

    root = Path(args.dir).resolve()
    tools_dir = Path(__file__).resolve().parent
    all_defs = collect_all_definitions(root)

    fails = Path(args.fails).read_text().splitlines()

    results = []
    with concurrent.futures.ThreadPoolExecutor(max_workers=args.jobs) as ex:
        futs = [ex.submit(get_error_typenames, rp, root, tools_dir) for rp in fails]
        for fut in concurrent.futures.as_completed(futs):
            try:
                results.append(fut.result())
            except Exception:
                pass

    total_files = 0
    total_includes = 0
    sample = []
    unresolved = []

    for relpath, names in results:
        if not names:
            continue
        needed = []
        seen_paths = set()
        for n in names:
            def_path = all_defs.get(n)
            if def_path:
                if def_path not in seen_paths:
                    seen_paths.add(def_path)
                    needed.append(def_path)
            else:
                unresolved.append((relpath, n))
        if not needed:
            continue
        h = root / relpath
        added = add_includes(h, needed, root, args.apply)
        if added:
            total_files += 1
            total_includes += len(added)
            sample.append(f"{relpath}: +{added}")

    print(f"Известных определений (class/struct/enum, всех уровней вложенности): {len(all_defs)}")
    print(f"Файлов затронуто: {total_files}")
    print(f"Include-ов добавлено: {total_includes}")
    print(f"Применено на диск: {'ДА' if args.apply else 'НЕТ (сухой прогон)'}")
    print()
    print("Примеры (до 40):")
    for s in sample[:40]:
        print("  " + s)
    print(f"\nНе удалось разрешить: {len(unresolved)}")
    for rp, n in unresolved[:30]:
        print(f"  {rp}: {n}")


if __name__ == '__main__':
    main()
