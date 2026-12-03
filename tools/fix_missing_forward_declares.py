#!/usr/bin/env python3
"""
Пятый системный фикс: типы, используемые ТОЛЬКО как указатель/ссылка
(параметры методов, возвращаемые значения, поля-указатели), которым
достаточно forward-declare (не нужен полный #include) - но даже
forward-declare отсутствует в некоторых файлах, хотя в других файлах
того же дерева тот же тип корректно forward-declared. Например:

    ATL/CFixedStringMgr.h:   class CStringData;   (# forward-declared)
    ATL/CAtlStringMgr.h:     (не forward-declared, хотя использует
                               ATL::CStringData * в тех же сигнатурах)

Стратегия:
1. Для каждого файла ищем использования "QualName *" / "QualName &"
   (с необязательной ведущей "const ") в объявлениях методов/полей.
2. Если QualName - известный класс в индексе типов (type_index.json)
   и он ещё не forward-declared/#include'н в этом файле - добавляем
   forward-declare (namespace-обёрнутый под правильный namespace,
   взятый из quialified-имени, а не из пути файла - надёжнее).
3. НЕ используем #include (тип нужен только как указатель - полное
   определение не требуется, forward-declare достаточно и не тянет
   лишние транзитивные зависимости/циклы).

Запуск:
    python3 fix_missing_forward_declares.py --dir ../headers \
        --index /tmp/type_index.json [--apply]
"""
import argparse
import json
import re
from pathlib import Path

# QualName как указатель/ссылка в объявлении (не в шаблоне <...>,
# не сам класс текущего файла - это фильтруется отдельно)
USAGE_RE = re.compile(
    r'(?<![\w:<])(?:const\s+)?([A-Za-z_]\w*(?:::[A-Za-z_]\w*)+)\s*[*&]'
)

EXISTING_FWD_RE = re.compile(
    r'namespace\s+([A-Za-z_]\w*)\s*\{\s*(?:namespace\s+([A-Za-z_]\w*)\s*\{\s*)?'
    r'(?:class|struct|enum)\s+([A-Za-z_]\w*)\s*;'
)


def load_index(path: str) -> dict[str, str]:
    return json.loads(Path(path).read_text(encoding='utf-8'))


def already_declared_names(text: str) -> set[str]:
    """Собирает все имена (последний компонент), которые уже
    forward-declared ИЛИ #include'ны (эвристика: если #include
    присутствует, предполагаем что всё из того файла доступно - не
    проверяем содержимое транзитивно, слишком дорого; для наших
    целей это нормально, т.к. просто добавим forward-declare
    ДОПОЛНИТЕЛЬНО, что безвредно даже при уже имеющемся include)."""
    names = set()
    for m in re.finditer(r'(?:class|struct|enum)\s+([A-Za-z_]\w*)\s*;', text):
        names.add(m.group(1))
    # также полностью определённые (на случай self-file)
    for m in re.finditer(r'(?:class|struct|enum)\s+([A-Za-z_]\w*)\s*[:{ ]', text):
        names.add(m.group(1))
    return names


def build_class_name_set(index: dict[str, str]) -> set[str]:
    """Множество ВСЕХ квалифицированных имён из индекса - используется
    чтобы проверить, является ли namespace-компонент qname на самом
    деле именем КЛАССА (owner nested-типа), а не настоящим namespace."""
    return set(index.keys())


def process_file(path: Path, root: Path, index: dict[str, str],
                  leaf_lookup: dict[str, str], class_names: set[str], apply: bool):
    try:
        text = path.read_text(encoding='utf-8', errors='replace')
    except Exception:
        return None, []

    rel_self = path.relative_to(root).as_posix()
    declared = already_declared_names(text)
    to_declare = {}  # qualified_name -> None (только сбор уникальных, для НЕ-nested типов)
    to_include = set()  # относительные пути файлов, которые нужно #include (для nested типов)
    log = []

    for m in USAGE_RE.finditer(text):
        qname = m.group(1)
        leaf = qname.rsplit('::', 1)[-1]
        if leaf in declared:
            continue
        if qname not in index:
            continue
        if index[qname] == rel_self:
            continue  # self

        # проверяем, не является ли непосредственный "родитель" qname
        # (всё, кроме последнего компонента) САМ по себе классом,
        # известным в индексе - если да, это NESTED TYPE, и его нельзя
        # forward-declare (nested types объявляются только внутри тела
        # владеющего класса) - нужен полный #include файла-владельца.
        parent_qname = qname.rsplit('::', 1)[0] if '::' in qname else None
        if parent_qname and parent_qname in class_names:
            to_include.add(index[qname])
            log.append(f"#include (nested type owner) for {qname} -> {index[qname]}")
            continue

        to_declare[qname] = True
        declared.add(leaf)  # избегаем повторного forward-declare той же сущности
        log.append(f"forward-declare {qname}")

    if not to_declare and not to_include:
        return None, []

    # строим forward-declare блоки, группируя по namespace-пути
    decl_lines = []
    for qname in sorted(to_declare):
        parts = qname.split('::')
        *ns_parts, leaf = parts
        open_ns = ''.join(f'namespace {p} {{ ' for p in ns_parts)
        close_ns = '}' * len(ns_parts)
        decl_lines.append(f"{open_ns}class {leaf};{(' ' + close_ns) if close_ns else ''}")

    existing_includes = set(re.findall(r'#include\s+"([^"]+)"', text))
    include_lines = [f'#include "{p}"' for p in sorted(to_include) if p not in existing_includes]

    block = '\n'.join(include_lines + decl_lines)
    if block:
        block += '\n'
    new_text = text
    if new_text.startswith('#pragma once'):
        first_nl = new_text.find('\n') + 1
        new_text = new_text[:first_nl] + block + new_text[first_nl:]
    else:
        new_text = block + new_text

    if apply and new_text != text:
        path.write_text(new_text, encoding='utf-8')

    return len(to_declare) + len(include_lines), log


def main():
    ap = argparse.ArgumentParser()
    ap.add_argument('--dir', required=True)
    ap.add_argument('--index', required=True)
    ap.add_argument('--apply', action='store_true')
    ap.add_argument('--report-sample', type=int, default=30)
    args = ap.parse_args()

    root = Path(args.dir).resolve()
    index = load_index(args.index)
    class_names = build_class_name_set(index)
    leaf_lookup = {}
    for q, p in index.items():
        leaf = q.rsplit('::', 1)[-1]
        leaf_lookup.setdefault(leaf, q)

    all_h = sorted(root.rglob('*.h'))
    total_files = 0
    total_decls = 0
    sample = []

    for h in all_h:
        n, log = process_file(h, root, index, leaf_lookup, class_names, args.apply)
        if n:
            total_files += 1
            total_decls += n
            if len(sample) < args.report_sample:
                sample.extend(f"{h.relative_to(root)}: {l}" for l in log[:2])

    print(f"Файлов изменено: {total_files}")
    print(f"Всего forward-declare добавлено: {total_decls}")
    print(f"Применено на диск: {'ДА' if args.apply else 'НЕТ (сухой прогон)'}")
    print()
    print("Примеры:")
    for s in sample:
        print("  " + s)


if __name__ == '__main__':
    main()
