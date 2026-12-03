#!/usr/bin/env python3
"""
Четвёртый системный паттерн: PDB decompiler иногда эмитит ОДНУ И ТУ ЖЕ
декларацию метода/конструктора дважды буквально идентично в пределах
одного class-тела, например:

    Point2DT_int_(const EA::Point2DT_int_ *);
    Point2DT_int_(const int *, const int *);
    Point2DT_int_(const EA::Point2DT_int_ *);   // <-- буквальный дубль строки 1

Это настоящий redefinition (не наш ранее исправленный const/non-const
паттерн - там строки РАЗНЫЕ по const-квалификации). Здесь строки
ПОЛНОСТЬЮ идентичны посимвольно.

Скрипт для каждого файла проходит построчно ВНУТРИ границ одного
class/struct-тела (отслеживаем через baseline из fix_const_overloads -
здесь упрощённо: просто по всему файлу, т.к. дубли внутри одного
namespace-файла почти всегда относятся к одному классу в этих
generated-заголовках) и удаляет повторные вхождения строки, которая:
 - заканчивается на ';'
 - похожа на декларацию функции/конструктора/деструктора (содержит '(' и ')')
 - НЕ является строкой-комментарием
Первое вхождение сохраняется, все последующие точные дубли (по
strip()-нутому тексту) удаляются.

Запуск:
    python3 fix_duplicate_decls.py --dir ../headers [--apply]
"""
import argparse
import re
from pathlib import Path

DECL_LIKE_RE = re.compile(r'^\s*[A-Za-z_~].*\(.*\)\s*(const)?\s*;\s*$')


def process_file(path: Path, apply: bool) -> list[str]:
    try:
        text = path.read_text(encoding='utf-8', errors='replace')
    except Exception:
        return []
    lines = text.split('\n')
    seen_in_class = set()
    out_lines = []
    changes = []
    brace_depth = 0
    class_stack_depth = []  # depths at which a class/struct body opened
    pending_class_open = False  # видели 'class X' без '{' на той же строке - следующая '{' открывает класс

    for idx, line in enumerate(lines):
        stripped = line.strip()

        if re.match(r'^\s*(class|struct)\s+[A-Za-z_]', line) and '{' not in line and ';' not in line:
            pending_class_open = True

        if '{' in line:
            opens = line.count('{')
            for k in range(opens):
                brace_depth += 1
                is_class_line_open = re.search(r'\b(class|struct)\b', line) is not None
                if (is_class_line_open or pending_class_open) and k == 0:
                    class_stack_depth.append(brace_depth)
                    pending_class_open = False
        if '}' in line:
            closes = line.count('}')
            for _ in range(closes):
                if class_stack_depth and class_stack_depth[-1] == brace_depth:
                    class_stack_depth.pop()
                    seen_in_class.clear()
                brace_depth -= 1

        if DECL_LIKE_RE.match(line) and class_stack_depth:
            key = stripped
            if key in seen_in_class:
                changes.append(f"line {idx+1}: removed literal duplicate: {stripped!r}")
                continue  # пропускаем строку (не добавляем в out_lines)
            seen_in_class.add(key)

        out_lines.append(line)

    if not changes:
        return []

    if apply:
        path.write_text('\n'.join(out_lines), encoding='utf-8')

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
    print(f"Всего удалённых дублей: {total_changes}")
    print(f"Применено на диск: {'ДА' if args.apply else 'НЕТ (сухой прогон)'}")
    print()
    print("Примеры:")
    for s in sample:
        print("  " + s)


if __name__ == '__main__':
    main()
