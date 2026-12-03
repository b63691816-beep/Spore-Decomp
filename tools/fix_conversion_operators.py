#!/usr/bin/env python3
"""
Седьмой системный фикс: C++ conversion operator НЕ указывает
возвращаемый тип отдельно (он определяется самим именем оператора,
`operator T()` возвращает T). PDB decompiler ошибочно выгрузил тип
дважды:

    HRESULT operator long();          // должно быть: operator long();
    wchar_t * operator wchar_t *();   // должно быть: operator wchar_t *();

Ищем "<ведущий-тип> operator <conv-type>(<args>);" и убираем
ведущий тип (оставляя ровно один операнд типа - тот, что
непосредственно после 'operator').

Запуск:
    python3 fix_conversion_operators.py --dir ../headers [--apply]
"""
import argparse
import re
from pathlib import Path

CONV_OP_RE = re.compile(
    r'^(?P<indent>[ \t]*)'
    r'(?P<lead_ret>[A-Za-z_][\w:]*(?:\s+[A-Za-z_][\w:]*)*(?:\s*[*&])*)\s+'
    r'operator\s+(?!new\b|delete\b)(?:class\s+|struct\s+)?'
    # Fix (Aug 27 2026 PM session): conv-type can itself be multi-word
    # (e.g. `operator const int()`, `operator unsigned int()`), not just
    # a single identifier - added the same `(?:\s+[A-Za-z_][\w:]*)*`
    # repetition the lead_ret group already had. Previously a line like
    # `const int operator const int();` failed to match AT ALL (conv
    # group could only consume "const", leaving "int()" unparsed), so
    # this whole bug class was silently invisible to the script.
    r'(?P<conv>[A-Za-z_][\w:]*(?:\s+[A-Za-z_][\w:]*)*(?:\s*[*&])*)\s*'
    r'\((?P<args>[^;{}]*)\)\s*(?P<const>const\s*)?;\s*$',
    re.MULTILINE,
)


def process_file(path: Path, apply: bool) -> list[str]:
    try:
        text = path.read_text(encoding='utf-8', errors='replace')
    except Exception:
        return []

    changes = []

    def repl(m):
        indent = m.group('indent')
        conv = m.group('conv').strip()
        args = m.group('args')
        constq = (' ' + m.group('const').strip()) if m.group('const') else ''
        new_line = f"{indent}operator {conv}({args}){constq};"
        old_line = m.group(0)
        if new_line.strip() != old_line.strip():
            changes.append(f"{old_line.strip()!r} -> {new_line.strip()!r}")
        return new_line

    new_text = CONV_OP_RE.sub(repl, text)

    if not changes:
        return []

    if apply and new_text != text:
        path.write_text(new_text, encoding='utf-8')

    return changes


def main():
    ap = argparse.ArgumentParser()
    ap.add_argument('--dir', required=True)
    ap.add_argument('--apply', action='store_true')
    ap.add_argument('--limit-report', type=int, default=30)
    args = ap.parse_args()

    root = Path(args.dir)
    all_h = sorted(root.rglob('*.h'))
    total_files = 0
    total_changes = 0
    sample = []

    for h in all_h:
        changes = process_file(h, args.apply)
        if changes:
            total_files += 1
            total_changes += len(changes)
            if len(sample) < args.limit_report:
                sample.extend(f"{h}: {c}" for c in changes[:2])

    print(f"Файлов затронуто: {total_files}")
    print(f"Всего исправленных операторов: {total_changes}")
    print(f"Применено на диск: {'ДА' if args.apply else 'НЕТ (сухой прогон)'}")
    print()
    print("Примеры:")
    for s in sample:
        print("  " + s)


if __name__ == '__main__':
    main()
