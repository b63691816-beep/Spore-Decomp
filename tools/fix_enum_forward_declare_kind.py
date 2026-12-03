#!/usr/bin/env python3
"""
fix_missing_forward_declares.py всегда генерировал `class Name;`
независимо от реального вида типа - для enum-типов это невалидно
(gcc: "'X' referred to as 'class'" / "has a previous declaration
here" указывающая на настоящий `enum X {...}`). Этот скрипт находит
все такие ошибочные `class Name;` forward-declare (где Name реально
определён как `enum Name` где-то в дереве) и заменяет ключевое слово
на `enum`.

Запуск:
    python3 fix_enum_forward_declare_kind.py --dir ../headers [--apply]
"""
import argparse
import re
from pathlib import Path


def collect_enum_leaf_names(root: Path) -> set[str]:
    names = set()
    for h in root.rglob('*.h'):
        try:
            text = h.read_text(encoding='utf-8', errors='replace')
        except Exception:
            continue
        for m in re.finditer(r'\benum(?:\s+class)?\s+([A-Za-z_]\w*)\s*[{:]', text):
            names.add(m.group(1))
    return names


def process_file(path: Path, enum_names: set[str], apply: bool):
    try:
        text = path.read_text(encoding='utf-8', errors='replace')
    except Exception:
        return None, []

    log = []
    new_text = text

    def repl(m):
        name = m.group(1)
        if name in enum_names:
            log.append(f"class {name}; -> enum {name};")
            return f"enum {name};"
        return m.group(0)

    new_text = re.sub(r'class\s+([A-Za-z_]\w*)\s*;', repl, new_text)

    if not log:
        return None, []

    if apply:
        path.write_text(new_text, encoding='utf-8')

    return len(log), log


def main():
    ap = argparse.ArgumentParser()
    ap.add_argument('--dir', required=True)
    ap.add_argument('--apply', action='store_true')
    ap.add_argument('--limit-report', type=int, default=30)
    args = ap.parse_args()

    root = Path(args.dir).resolve()
    enum_names = collect_enum_leaf_names(root)

    all_h = sorted(root.rglob('*.h'))
    total_files = 0
    total_fixes = 0
    sample = []

    for h in all_h:
        n, log = process_file(h, enum_names, args.apply)
        if n:
            total_files += 1
            total_fixes += n
            if len(sample) < args.limit_report:
                sample.extend(f"{h.relative_to(root)}: {l}" for l in log[:2])

    print(f"Известных enum-имён: {len(enum_names)}")
    print(f"Файлов затронуто: {total_files}")
    print(f"Forward-declare исправлено: {total_fixes}")
    print(f"Применено на диск: {'ДА' if args.apply else 'НЕТ (сухой прогон)'}")
    print()
    print("Примеры:")
    for s in sample:
        print("  " + s)


if __name__ == '__main__':
    main()
