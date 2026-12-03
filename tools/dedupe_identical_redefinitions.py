#!/usr/bin/env python3
"""
Убирает дублирующиеся определения функций в src/auto/stubbed/*.cpp с ОДИНАКОВОЙ
сигнатурой и ОДИНАКОВЫМ телом (обычно несколько разных Ghidra-адресов одной
и той же функции, каждый декомпилированный в отдельный идентичный TODO-стаб
auto_declare_and_stub.py-ом). Оставляет первое вхождение, удаляет остальные.

БЕЗОПАСНОСТЬ: удаляет дубль ТОЛЬКО если тело (включая пробелы) полностью
совпадает с уже оставленным определением той же сигнатуры. Если тела
различаются (реальная разная логика под одним именем - маловероятно, но
теоретически возможно при overload'ах, которые эта эвристика не должна
трогать), файл помечается как "needs manual review" и НЕ изменяется.

Запуск:
    python3 tools/dedupe_identical_redefinitions.py --dir src/auto/stubbed [--apply]
"""
import argparse
import re
from pathlib import Path

# Одна функция: сигнатура (до '{' в конце строки) + тело до matching '}'
FUNC_RE = re.compile(
    r'^(?P<sig>[^\n{}]+\([^)]*\)[ \t]*)\n\{\n(?P<body>(?:(?!^\}).*\n)*?)^\}\n?',
    re.MULTILINE,
)


def normalize_sig(sig: str) -> str:
    # схлопываем пробелы для устойчивого сравнения одной и той же сигнатуры
    return re.sub(r'\s+', ' ', sig.strip())


def dedupe(text: str) -> tuple[str, int, list]:
    matches = list(FUNC_RE.finditer(text))
    seen = {}  # normalized sig -> body text
    to_remove_spans = []
    conflicts = []

    for m in matches:
        key = normalize_sig(m.group('sig'))
        body = m.group('body')
        if key not in seen:
            seen[key] = body
            continue
        if seen[key] == body:
            to_remove_spans.append((m.start(), m.end()))
        else:
            conflicts.append(key)

    if conflicts:
        return text, 0, conflicts  # don't touch files with genuine conflicts

    if not to_remove_spans:
        return text, 0, []

    # Удаляем в обратном порядке, чтобы не сбить смещения
    new_text = text
    for start, end in sorted(to_remove_spans, reverse=True):
        new_text = new_text[:start] + new_text[end:]

    return new_text, len(to_remove_spans), []


def main():
    ap = argparse.ArgumentParser()
    ap.add_argument('--dir', required=True)
    ap.add_argument('--apply', action='store_true')
    args = ap.parse_args()

    cpp_dir = Path(args.dir)
    total = 0
    files_changed = 0
    for f in sorted(cpp_dir.glob('*.cpp')):
        text = f.read_text()
        new_text, count, conflicts = dedupe(text)
        if conflicts:
            print(f"{f.name}: SKIPPED - conflicting bodies for same signature: {conflicts}")
            continue
        if count:
            total += count
            files_changed += 1
            print(f"{f.name}: removed {count} identical duplicate(s)")
            if args.apply:
                f.write_text(new_text)

    print(f"\n{'Applied' if args.apply else 'Would apply'}: "
          f"{total} removal(s) across {files_changed} file(s)")
    if not args.apply and total:
        print("Re-run with --apply to write changes.")


if __name__ == '__main__':
    main()
