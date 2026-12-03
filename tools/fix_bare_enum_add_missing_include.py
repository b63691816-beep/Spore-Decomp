#!/usr/bin/env python3
"""
Общий паттерн (найден на SP::eLandmarkType в
eastl/VectorBase_enum_SP__eLandmarkType_...): auto-generated eastl-
обёртки часто содержат `namespace NS { enum Foo; }` (bare forward-
declare) вместо реального #include, хотя NS::Foo ИМЕЕТ настоящее
определение с телом { ... } в известном файле где-то в дереве.
Bare forward-declare недостаточен, когда тип используется by-value
(mpBegin/mpEnd и т.п. в этих файлах на самом деле указатели, так что
формально им хватило бы forward-declare, НО GCC всё равно требует
underlying type ИЛИ полное определение для enum forward-declare в
принципе - поэтому нужен один из двух фиксов).

Этот скрипт - парная половина к fix_bare_enum_underlying_type.py:
там, где для bare `enum Foo;` НЕТ реального определения нигде,
добавляется `: int`. Здесь - где реальное определение ЕСТЬ и мы
знаем, в каком файле - тот bare forward-declare заменяется на
#include этого файла (эквивалентно PDB-точному факту, что тип
полностью известен, просто generator забыл дописать include).

Запуск:
    python3 fix_bare_enum_add_missing_include.py --dir ../headers [--apply]
"""
import argparse
import re
from pathlib import Path


def collect_enum_definitions(root: Path) -> dict[str, str]:
    """Полное квалифицированное имя enum с реальным телом -> relative
    path (posix) файла, где оно определено. Namespace-aware AND
    class/struct-aware: an enum nested inside a class must NOT be
    confused with a same-named enum living directly in a namespace
    (e.g. SP::cSPUIAssetBrowser::eGameMode vs SP::eGameMode)."""
    defs = {}
    tok_re = re.compile(
        r'\bnamespace\s+([A-Za-z_]\w*)\s*\{'
        r'|\b(?:class|struct)\s+([A-Za-z_]\w*)\s*(?:final\s*)?(?::[^{]*)?\{'
        r'|\benum(?:\s+class)?\s+([A-Za-z_]\w*)\s*(?::\s*[\w:]+\s*)?\{'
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
                # class/struct scope - qualifies nested names but is
                # NOT usable as a namespace prefix for our purposes;
                # mark it 'scope' so enum-inside-class full names are
                # still built correctly, but distinguishable.
                stack.append(('scope', m.group(2)))
            elif m.group(3) is not None:
                qual = '::'.join(n for kind, n in stack if kind in ('ns', 'scope'))
                full = f"{qual}::{m.group(3)}" if qual else m.group(3)
                defs.setdefault(full, h.relative_to(root).as_posix())
                stack.append(('other', None))
            elif m.group(4) is not None:
                stack.append(('other', None))
            elif m.group(5) is not None:
                if stack:
                    stack.pop()
    return defs


def process_file(path: Path, enum_defs: dict[str, str], apply: bool):
    try:
        text = path.read_text(encoding='utf-8', errors='replace')
    except Exception:
        return None, []

    stack = []
    out_parts = []
    log = []
    needed_includes = []
    all_tok_re = re.compile(
        r'\bnamespace\s+([A-Za-z_]\w*)\s*\{'
        r'|\b(enum\s+)([A-Za-z_]\w*)(\s*;)'
        r'|(\{)|(\})'
    )
    last_end = 0
    self_path = path.as_posix()
    for m in all_tok_re.finditer(text):
        if m.group(1) is not None:
            stack.append(('ns', m.group(1)))
        elif m.group(3) is not None:
            name = m.group(3)
            qual = '::'.join(n for kind, n in stack if kind == 'ns')
            full = f"{qual}::{name}" if qual else name
            def_path = enum_defs.get(full)
            if def_path and def_path != self_path and def_path not in self_path:
                already_included = f'#include "{def_path}"' in text
                if not already_included:
                    needed_includes.append(def_path)
                    log.append(f"bare `enum {full};` -> #include \"{def_path}\"")
            # bare `enum Foo;` is a statement, no matching `}` - don't push
        elif m.group(5) is not None:
            stack.append(('other', None))
        elif m.group(6) is not None:
            if stack:
                stack.pop()

    if not log:
        return None, []

    seen = set()
    needed_includes = [x for x in needed_includes if not (x in seen or seen.add(x))]
    include_block = ''.join(f'#include "{p}"\n' for p in needed_includes)

    pm = re.search(r'#pragma once\s*\n', text)
    if pm:
        new_text = text[:pm.end()] + include_block + text[pm.end():]
    else:
        new_text = include_block + text

    if apply:
        path.write_text(new_text, encoding='utf-8')

    return len(log), log


def main():
    ap = argparse.ArgumentParser()
    ap.add_argument('--dir', required=True)
    ap.add_argument('--apply', action='store_true')
    ap.add_argument('--limit-report', type=int, default=50)
    args = ap.parse_args()

    root = Path(args.dir).resolve()
    enum_defs = collect_enum_definitions(root)

    all_h = sorted(root.rglob('*.h'))
    total_files = 0
    total_fixes = 0
    sample = []

    for h in all_h:
        n, log = process_file(h, enum_defs, args.apply)
        if n:
            total_files += 1
            total_fixes += n
            if len(sample) < args.limit_report:
                sample.extend(f"{h.relative_to(root)}: {l}" for l in log)

    print(f"Известных enum-определений: {len(enum_defs)}")
    print(f"Файлов затронуто: {total_files}")
    print(f"Include-ов добавлено: {total_fixes}")
    print(f"Применено на диск: {'ДА' if args.apply else 'НЕТ (сухой прогон)'}")
    print()
    print("Примеры:")
    for s in sample:
        print("  " + s)


if __name__ == '__main__':
    main()
