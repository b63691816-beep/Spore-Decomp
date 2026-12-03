#!/usr/bin/env python3
"""
Шестой системный фикс: поля-ПО-ЗНАЧЕНИЮ (не указатель/ссылка) с
квалифицированным типом, который в файле только forward-declared
(или не объявлен вовсе), нужен ПОЛНЫЙ #include - forward-declare
достаточен для указателей/ссылок, но не для value-полей и не для
static_assert(sizeof(...)).

Ищем строки вида:
    QualName fieldName;  // 0xNN
    QualName fieldName[N];  // 0xNN
(без предшествующего '*' или '&' перед именем поля - это отличает
value-поле от поля-указателя/ссылки, которые уже разрешаются
forward-declare).

Запуск:
    python3 fix_value_field_includes.py --dir ../headers \
        --index /tmp/type_index.json [--apply]
"""
import argparse
import json
import re
from pathlib import Path

# QualName (с ::) затем ИМЯ_ПОЛЯ (не *, не &) затем ';' или '['
FIELD_RE = re.compile(
    r'^[ \t]*(?:static\s+)?(?:const\s+)?([A-Za-z_]\w*(?:::[A-Za-z_]\w*)+)\s+([A-Za-z_]\w*)\s*(?:\[[^\]]*\])?\s*;',
    re.MULTILINE,
)


def load_index(path: str) -> dict[str, str]:
    return json.loads(Path(path).read_text(encoding='utf-8'))


def process_file(path: Path, root: Path, index: dict[str, str], apply: bool):
    try:
        text = path.read_text(encoding='utf-8', errors='replace')
    except Exception:
        return None, []

    rel_self = path.relative_to(root).as_posix()
    existing_includes = set(re.findall(r'#include\s+"([^"]+)"', text))
    includes_needed = set()
    log = []

    for m in FIELD_RE.finditer(text):
        qname = m.group(1)
        if qname not in index:
            continue
        found_path = index[qname]
        if found_path == rel_self or found_path in existing_includes:
            continue
        includes_needed.add(found_path)
        log.append(f"value-field of type '{qname}' -> needs #include \"{found_path}\"")

    if not includes_needed:
        return None, []

    include_block = ''.join(f'#include "{p}"\n' for p in sorted(includes_needed))
    new_text = text
    if new_text.startswith('#pragma once'):
        first_nl = new_text.find('\n') + 1
        new_text = new_text[:first_nl] + include_block + new_text[first_nl:]
    else:
        new_text = include_block + new_text

    if apply:
        path.write_text(new_text, encoding='utf-8')

    return len(includes_needed), log


def main():
    ap = argparse.ArgumentParser()
    ap.add_argument('--dir', required=True)
    ap.add_argument('--index', required=True)
    ap.add_argument('--apply', action='store_true')
    ap.add_argument('--report-sample', type=int, default=30)
    args = ap.parse_args()

    root = Path(args.dir).resolve()
    index = load_index(args.index)
    all_h = sorted(root.rglob('*.h'))

    total_files = 0
    total_includes = 0
    sample = []

    for h in all_h:
        n, log = process_file(h, root, index, args.apply)
        if n:
            total_files += 1
            total_includes += n
            if len(sample) < args.report_sample:
                sample.extend(f"{h.relative_to(root)}: {l}" for l in log[:2])

    print(f"Файлов изменено: {total_files}")
    print(f"Всего добавленных #include: {total_includes}")
    print(f"Применено на диск: {'ДА' if args.apply else 'НЕТ (сухой прогон)'}")
    print()
    print("Примеры:")
    for s in sample:
        print("  " + s)


if __name__ == '__main__':
    main()
