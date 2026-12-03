#!/usr/bin/env python3
"""
Чистит "осиротевшие" forward-declare строки вида

    namespace A { namespace B { namespace ClassName { class Inner; }}}

которые были добавлены РАНЬШЕ (fix_missing_forward_declares.py,
до fix_all_nested_type_conflicts.py), когда `ClassName` ещё был
namespace-конфликтующим с классом. После fix_all_nested_type_conflicts.py
слил `Inner` внутрь `class ClassName {...}` как настоящий nested-тип,
эти старые forward-declare строки стали невалидны - `namespace
ClassName {...}` теперь конфликтует с уже существующим `class
ClassName` в том же файле или в другом файле того же namespace scope
(gcc: "redeclared as different kind of entity").

Стратегия: для каждого класса ClassName, который известен как РЕАЛЬНЫЙ
класс (существует `<Dir>/ClassName.h` с `class ClassName`), ищем по
всему дереву строки вида `namespace ... { namespace ClassName { ...
class/struct/enum Inner; ... }}}` НА ОДНОЙ СТРОКЕ (наш стандартный
однострочный форвард-деклар формат из fix_missing_forward_declares.py)
и удаляем их целиком.

Запуск:
    python3 fix_stale_namespace_forward_declares.py --dir ../headers \
        [--apply]
"""
import argparse
import re
from pathlib import Path


def find_class_and_nested_types(root: Path) -> dict[str, set[str]]:
    """Для каждого top-level класса собирает набор ИМЁН его настоящих
    nested-типов (class/struct/union/enum, объявленных ВНУТРИ тела
    класса, не на верхнем уровне файла). Используется, чтобы отличить
    реальный "namespace ClassName { class Inner; }" конфликт (Inner уже
    смердженный nested-тип ClassName) от случайного совпадения имени
    namespace с ЧУЖИМ, никак не связанным классом."""
    result: dict[str, set[str]] = {}
    class_open_re = re.compile(r'\bclass\s+([A-Za-z_]\w*)\b[^;{]*\{')
    nested_re = re.compile(r'\b(?:class|struct|union|enum(?:\s+class)?)\s+([A-Za-z_]\w*)\s*[:{;]')
    for h in root.rglob('*.h'):
        try:
            text = h.read_text(encoding='utf-8', errors='replace')
        except Exception:
            continue
        for cm in class_open_re.finditer(text):
            cls_name = cm.group(1)
            # находим тело класса через баланс скобок начиная с cm.end()-1 (открывающая '{')
            start = cm.end() - 1
            depth = 0
            i = start
            n = len(text)
            while i < n:
                if text[i] == '{':
                    depth += 1
                elif text[i] == '}':
                    depth -= 1
                    if depth == 0:
                        break
                i += 1
            body = text[start + 1:i]
            nested_names = set(nested_re.findall(body))
            if nested_names:
                result.setdefault(cls_name, set()).update(nested_names)
    return result


# однострочный forward-declare, где ПОСЛЕДНИЙ namespace-уровень
# совпадает с именем реального класса, а объявляемый Inner-тип
# СОВПАДАЕТ с одним из уже известных nested-типов этого класса
STALE_FWD_LINE_RE = re.compile(
    r'^namespace\s+[A-Za-z_]\w*\s*\{\s*'
    r'(?:namespace\s+[A-Za-z_]\w*\s*\{\s*)*'
    r'namespace\s+(?P<clsname>[A-Za-z_]\w*)\s*\{\s*'
    r'(?:class|struct|enum(?:\s+class)?)\s+(?P<innername>[A-Za-z_]\w*)\s*;\s*'
    r'\}+\s*$',
    re.MULTILINE,
)


def process_file(path: Path, class_nested_map: dict[str, set[str]], apply: bool):
    try:
        text = path.read_text(encoding='utf-8', errors='replace')
    except Exception:
        return None, []

    lines = text.split('\n')
    changed = False
    log = []
    new_lines = []
    for line in lines:
        m = STALE_FWD_LINE_RE.match(line.strip())
        if (m and m.group('clsname') in class_nested_map
                and m.group('innername') in class_nested_map[m.group('clsname')]):
            changed = True
            log.append(f"removed stale fwd-decl: {line.strip()!r}")
            continue
        new_lines.append(line)

    if not changed:
        return None, []

    if apply:
        path.write_text('\n'.join(new_lines), encoding='utf-8')

    return len(log), log


def main():
    ap = argparse.ArgumentParser()
    ap.add_argument('--dir', required=True)
    ap.add_argument('--apply', action='store_true')
    ap.add_argument('--report-sample', type=int, default=30)
    args = ap.parse_args()

    root = Path(args.dir).resolve()
    class_nested_map = find_class_and_nested_types(root)

    all_h = sorted(root.rglob('*.h'))
    total_files = 0
    total_lines = 0
    sample = []

    for h in all_h:
        n, log = process_file(h, class_nested_map, args.apply)
        if n:
            total_files += 1
            total_lines += n
            if len(sample) < args.report_sample:
                sample.extend(f"{h.relative_to(root)}: {l}" for l in log[:2])

    print(f"Классов с известными nested-типами: {len(class_nested_map)}")
    print(f"Файлов затронуто: {total_files}")
    print(f"Устаревших forward-declare строк удалено: {total_lines}")
    print(f"Применено на диск: {'ДА' if args.apply else 'НЕТ (сухой прогон)'}")
    print()
    print("Примеры:")
    for s in sample:
        print("  " + s)


if __name__ == '__main__':
    main()
