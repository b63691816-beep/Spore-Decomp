#!/usr/bin/env python3
"""
Седьмой системный фикс: методы, возвращающие тип ПО ЗНАЧЕНИЮ (не
указатель/ссылка), требуют полного определения этого типа - forward
declare недостаточно (компилятору нужно знать размер/конструкторы для
возврата по значению). Например:

    SP::cIndexArrayRef AsIndexRef();

- если `SP::cIndexArrayRef` только forward-declared (или не
объявлен вовсе) в файле, это ошибка "does not name a type" (если
вообще не объявлен) или "incomplete type" (если только
forward-declared).

Стратегия: для каждой строки вида "QualName MethodName(Args);" (без
ведущего '*'/'&' перед именем метода, т.е. НЕ поле-указатель, НЕ
возврат-по-указателю) - если QualName есть в индексе типов и это не
сам файл - добавляем #include.

Запуск:
    python3 fix_return_value_includes.py --dir ../headers \
        --index /tmp/type_index.json [--apply]
"""
import argparse
import json
import re
from pathlib import Path

# "    (virtual )?QualName MethodName(Args);" - без * или & между
# QualName и MethodName (это отличает return-by-value от
# return-by-pointer/reference, у которых уже есть отдельный фикс)
RETURN_VALUE_RE = re.compile(
    r'^[ \t]*(?:virtual\s+)?(?:static\s+)?'
    r'(?P<ret>[A-Za-z_]\w*(?:::[A-Za-z_]\w*)+)\s+'
    r'(?P<name>~?[A-Za-z_]\w*)\s*'
    r'\((?P<args>[^;{}]*)\)\s*(?:const\s*)?;\s*$',
    re.MULTILINE,
)

KEYWORDS = {'const', 'return', 'static', 'virtual', 'sizeof', 'namespace', 'friend'}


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

    for m in RETURN_VALUE_RE.finditer(text):
        qname = m.group('ret')
        if qname in KEYWORDS:
            continue
        if qname not in index:
            continue
        found_path = index[qname]
        if found_path == rel_self:
            continue
        includes_needed.add(found_path)
        log.append(f"return-by-value '{qname}' -> needs #include \"{found_path}\"")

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
