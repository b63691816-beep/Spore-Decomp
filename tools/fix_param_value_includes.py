#!/usr/bin/env python3
"""
Восьмой системный фикс (вариант фиксов #6/#7 для ПАРАМЕТРОВ функций):
параметр функции, переданный ПО ЗНАЧЕНИЮ (не указатель/ссылка),
требует полного определения типа. Например:

    void AddKeyContent(const char *, const EA::GameTalk::FormatTypes, const void *, const int);

- второй параметр `const EA::GameTalk::FormatTypes` (по значению) не
объявлен нигде в файле, хотя headers/EA/GameTalk/FormatTypes.h
существует - просто не #include'н.

Стратегия: внутри каждой строки-декларации метода (заканчивается на
`;`, содержит `(...)`), разбираем список параметров по запятым верхнего
уровня, для каждого параметра ищем ведущий тип вида
"(const )?QualName(::QualName)*" НЕ ЗА КОТОРЫМ следует '*' или '&' -
если такой QualName есть в индексе типов и путь ещё не #include'н,
добавляем #include.

Запуск:
    python3 fix_param_value_includes.py --dir ../headers \
        --index /tmp/type_index.json [--apply]
"""
import argparse
import json
import re
from pathlib import Path

DECL_LINE_RE = re.compile(
    r'^[ \t]*(?:virtual\s+)?(?:static\s+)?[^;{}()]*\((?P<args>[^;{}]*)\)\s*(?:const\s*)?;\s*$',
    re.MULTILINE,
)
PARAM_TYPE_RE = re.compile(
    r'^\s*(?:const\s+)?(?P<qname>[A-Za-z_]\w*(?:::[A-Za-z_]\w*)+)(?P<after>\s*[^*&,]*)$'
)

KEYWORDS = {'const', 'return', 'static', 'virtual', 'sizeof', 'namespace', 'friend', 'void'}


def split_top_level_commas(s: str) -> list[str]:
    parts = []
    depth = 0
    cur = []
    for ch in s:
        if ch in '<(':
            depth += 1
        elif ch in '>)':
            depth -= 1
        if ch == ',' and depth == 0:
            parts.append(''.join(cur))
            cur = []
        else:
            cur.append(ch)
    if cur:
        parts.append(''.join(cur))
    return parts


def load_index(path: str) -> dict[str, str]:
    return json.loads(Path(path).read_text(encoding='utf-8'))


def process_file(path: Path, root: Path, index: dict[str, str], apply: bool):
    try:
        text = path.read_text(encoding='utf-8', errors='replace')
    except Exception:
        return None, []

    rel_self = path.relative_to(root).as_posix()
    includes_needed = set()
    log = []

    for m in DECL_LINE_RE.finditer(text):
        args_text = m.group('args').strip()
        if not args_text:
            continue
        for param in split_top_level_commas(args_text):
            param = param.strip()
            if '*' in param or '&' in param:
                continue  # указатель/ссылка - не наш случай
            pm = PARAM_TYPE_RE.match(param)
            if not pm:
                continue
            qname = pm.group('qname')
            if qname in KEYWORDS:
                continue
            if qname not in index:
                continue
            found_path = index[qname]
            if found_path == rel_self:
                continue
            includes_needed.add(found_path)
            log.append(f"param-by-value '{qname}' -> needs #include \"{found_path}\"")

    if not includes_needed:
        return None, []

    existing_includes = set(re.findall(r'#include\s+"([^"]+)"', text))
    to_add = sorted(p for p in includes_needed if p not in existing_includes)
    if not to_add:
        return None, []

    new_text = text
    include_block = ''.join(f'#include "{p}"\n' for p in to_add)
    if new_text.startswith('#pragma once'):
        first_nl = new_text.find('\n') + 1
        new_text = new_text[:first_nl] + include_block + new_text[first_nl:]
    else:
        new_text = include_block + new_text

    if apply:
        path.write_text(new_text, encoding='utf-8')

    return len(to_add), log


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
