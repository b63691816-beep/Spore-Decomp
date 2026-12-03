#!/usr/bin/env python3
"""
Комментирует #include директивы в src/auto/stubbed/*.cpp, указывающие на
несуществующие файлы headers/*.h (в основном spstl/ - целая
неспопгенерированная библиотека, никогда не существовавшая в дереве -
и несколько других единичных путей вида
SP/cGameNounManager/tGameDataVectorT_...h, где генератор построил путь
неправильно). Не удаляет строку - комментирует, чтобы сохранить след
того, что искалось (для будущей ручной доработки).

Запуск:
    python3 tools/comment_missing_includes.py --dir src/auto/stubbed
                                                --headers headers [--apply]
"""
import argparse
import re
from pathlib import Path

INCLUDE_RE = re.compile(r'^#include\s+"([^"]+)"\s*$')


def process_file(path: Path, headers_dir: Path, apply: bool) -> list[str]:
    text = path.read_text(encoding='utf-8', errors='replace')
    lines = text.split('\n')
    changes = []
    for i, line in enumerate(lines):
        m = INCLUDE_RE.match(line.strip())
        if not m:
            continue
        rel = m.group(1)
        if rel in ('compat.h',):
            continue
        if not (headers_dir / rel).exists():
            changes.append(f"{path.name}:{i+1}: {rel} (not found)")
            lines[i] = f'// [MISSING-HEADER] {line}'

    if not changes:
        return []
    if apply:
        path.write_text('\n'.join(lines), encoding='utf-8')
    return changes


def main():
    ap = argparse.ArgumentParser()
    ap.add_argument('--dir', default='src/auto/stubbed')
    ap.add_argument('--headers', default='headers')
    ap.add_argument('--apply', action='store_true')
    ap.add_argument('--limit-report', type=int, default=40)
    args = ap.parse_args()

    files = sorted(Path(args.dir).glob('*.cpp'))
    headers_dir = Path(args.headers)
    total = 0
    changed = 0
    report = []

    for f in files:
        changes = process_file(f, headers_dir, args.apply)
        if changes:
            changed += 1
            total += len(changes)
            report.extend(changes)

    print(f"Файлов с недостающими includes: {changed}")
    print(f"Всего закомментировано: {total}")
    print(f"Применено: {args.apply}")
    print()
    for line in report[:args.limit_report]:
        print(f"  {line}")
    if len(report) > args.limit_report:
        print(f"  ... ещё {len(report) - args.limit_report}")


if __name__ == '__main__':
    main()
