#!/usr/bin/env python3
"""
4 файла EA/VariantT_eastl__basic_string_*.h содержат operator
conversion с generic-template-syntax `class eastl::basic_string<T,class
eastl::allocator>`, где реально существует только flat-safe-name
`eastl::basic_string_T_eastl__allocator_`. Тот же баг-класс, что и
SPCommunityEditor's "generic-template-syntax-where-only-flat-exists"
(free-function/operator variant). Заменяет generic form на flat form,
убирая лишний `class`.

Запуск:
    python3 fix_variantt_basic_string_operator.py --dir ../headers [--apply]
"""
import argparse
import re
from pathlib import Path

PATTERN = re.compile(
    r'[\w:]+_?\s*\*\s*operator class eastl::basic_string<(\w+),class eastl::allocator>'
)


def flat_name(char_type: str) -> str:
    return f"eastl::basic_string_{char_type}_eastl__allocator_"


def process_file(path: Path, apply: bool):
    try:
        text = path.read_text(encoding='utf-8', errors='replace')
    except Exception:
        return None, []

    log = []

    def repl(m):
        char_type = m.group(1)
        new = f"operator {flat_name(char_type)}"
        log.append(f"{m.group(0)!r} -> {new!r}")
        return new

    new_text = PATTERN.sub(repl, text)

    if not log:
        return None, []

    if apply:
        path.write_text(new_text, encoding='utf-8')

    return len(log), log


def main():
    ap = argparse.ArgumentParser()
    ap.add_argument('--dir', required=True)
    ap.add_argument('--apply', action='store_true')
    args = ap.parse_args()

    root = Path(args.dir).resolve()
    total_files = 0
    total_fixes = 0
    sample = []

    for h in sorted(root.rglob('EA/VariantT_eastl__basic_string_*.h')):
        n, log = process_file(h, args.apply)
        if n:
            total_files += 1
            total_fixes += n
            sample.extend(f"{h.relative_to(root)}: {l}" for l in log)

    print(f"Файлов затронуто: {total_files}")
    print(f"Операторов исправлено: {total_fixes}")
    print(f"Применено на диск: {'ДА' if args.apply else 'НЕТ (сухой прогон)'}")
    print()
    for s in sample:
        print("  " + s)


if __name__ == '__main__':
    main()
