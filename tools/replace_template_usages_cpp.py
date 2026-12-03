#!/usr/bin/env python3
"""
Шаг 2 после fix_template_headers.py (который переименовал только
self-references внутри файла, где инстанциация ОПРЕДЕЛЕНА). Теперь
нужно поправить ВСЕ ОСТАЛЬНЫЕ файлы, которые ИСПОЛЬЗУЮТ такую
инстанциацию как чужой тип - например:

    EA::AutoRefCount<SP::cCity> mpCity;

- это поле в headers/SP/cCityWalls.h, ссылающееся на класс, который
УЖЕ существует под другим ("safe") именем в отдельном файле
headers/EA/AutoRefCount_SP__cCity_.h (эта инстанциация была сгенерирована
gen_headers.py как отдельный PDB TPI-тип и переименована первым
скриптом). Нужно:

1. Найти все вхождения `QualName<Args>` (с учётом вложенных <>) в
   файле, которые НЕ являются собственным именем класса, определяемого
   в этом же файле (то есть это использование внешнего типа).
2. Тем же алгоритмом сборки safe-имени, что в fix_template_headers.py,
   построить ожидаемое имя `QualName_sanitize(Args)_` и посмотреть,
   есть ли такое (или его последний компонент - индекс хранит его как
   `Namespace::LeafSafeName`) в индексе типов (type_index.json).
3. Если найдено - заменить литерал `QualName<Args>` на safe-имя
   (сохраняя namespace-префикс, если он был у QualName) и добавить
   `#include "<путь из индекса>"` в начало файла (после #pragma once),
   если такого include там ещё нет.
4. Если НЕ найдено в индексе - оставить как есть (это либо реальный
   template usage от типа, который ещё не был инстанциирован в PDB
   отдельно - редкий случай, либо eastl-контейнер типа eastl::vector,
   для которого своего generated-заголовка нет и не будет - те не
   трогаем, это не PDB-инстанциации из нашего дерева).

Запуск:
    python3 replace_template_usages.py --dir ../headers \
        --index /tmp/type_index.json [--apply] [--limit N]
"""
import argparse
import json
import re
from pathlib import Path

# Любое Name<...> с учётом вложенности, Name может содержать :: (quialified)
USAGE_RE = re.compile(r'(?<![\w:])([A-Za-z_]\w*(?:::[A-Za-z_]\w*)*)\s*<')

# Строки, которые НЕ являются использованием шаблона (ключевые слова C++,
# которые синтаксически тоже могут стоять перед '<' в других контекстах -
# у нас такого не бывает, но на всякий случай исключим управляющие
# конструкции)
SKIP_LEADING = {'if', 'while', 'for', 'switch', 'return', 'sizeof'}


def sanitize(args: str) -> str:
    # ', ' (запятая+пробел между аргументами) даёт ОДИН '_' в реальных именах
    # (Vector3Template<float, 0> -> Vector3Template_float_0_), а пробел внутри
    # самого аргумента (int const) даёт свой '_'. Проверено по индексу типов.
    args = args.replace(', ', ',')
    out = []
    for ch in args:
        if ch.isalnum() or ch == '_':
            out.append(ch)
        else:
            out.append('_')
    return ''.join(out)


def find_matching_angle(s: str, start: int) -> int:
    depth = 1
    i = start
    n = len(s)
    while i < n and depth > 0:
        c = s[i]
        if c == '<':
            depth += 1
        elif c == '>':
            depth -= 1
        i += 1
    return i - 1


def load_index(path: str) -> dict[str, str]:
    return json.loads(Path(path).read_text(encoding='utf-8'))


def build_leaf_lookup(index: dict[str, str]) -> dict[str, tuple[str, str]]:
    """Индекс по 'коротким' (без namespace-префикса) safe-именам ->
    (полное_квалифицированное_имя, rel_path), чтобы можно было найти
    'AutoRefCount_SP__cCity_' даже если usage-сайт написал только
    'EA::AutoRefCount<SP::cCity>' (namespace префикс совпадёт отдельно
    при сравнении)."""
    leaf = {}
    for qname, relpath in index.items():
        short = qname.rsplit('::', 1)[-1]
        # не перезаписываем при коллизии, предпочитаем более короткий qname
        if short not in leaf or len(qname) < len(leaf[short][0]):
            leaf[short] = (qname, relpath)
    return leaf


def process_file(path: Path, root: Path, index: dict[str, str],
                  leaf_lookup: dict[str, tuple[str, str]], apply: bool):
    try:
        text = path.read_text(encoding='utf-8', errors='replace')
    except Exception as e:
        return None, [f"READ_ERROR {path}: {e}"]

    rel_self = path.relative_to(root).as_posix()
    replacements = []  # (old_literal, new_literal)
    includes_needed = set()
    log = []

    for m in USAGE_RE.finditer(text):
        qname = m.group(1)
        if qname in SKIP_LEADING:
            continue
        lt_pos = m.end()
        gt_pos = find_matching_angle(text, lt_pos)
        if gt_pos >= len(text):
            continue
        args = text[lt_pos:gt_pos]
        old_literal = f"{qname}<{args}>"

        leaf_name = qname.rsplit('::', 1)[-1]
        candidate_safe_leaf = f"{leaf_name}_{sanitize(args)}_"

        # ищем полное совпадение с сохранением namespace-префикса qname,
        # если он был
        ns_prefix = qname.rsplit('::', 1)[0] + '::' if '::' in qname else ''
        full_candidate = f"{ns_prefix}{candidate_safe_leaf}"

        found_qname = None
        found_path = None
        if full_candidate in index:
            found_qname = full_candidate
            found_path = index[full_candidate]
        elif candidate_safe_leaf in leaf_lookup:
            found_qname, found_path = leaf_lookup[candidate_safe_leaf]

        if not found_qname:
            continue  # не найдено в индексе - не трогаем (не наша PDB-инстанциация)

        if found_path == rel_self:
            continue  # это self-reference в файле определения - уже обработано первым скриптом

        # Заменяем: используем ТОЛЬКО leaf safe-имя без изменения того,
        # был ли изначально namespace-префикс - если он был, сохраняем его
        # перед safe-leaf, чтобы не потерять квалификацию в контексте, где
        # она нужна (использование внутри чужого namespace).
        new_literal = f"{ns_prefix}{candidate_safe_leaf}" if ns_prefix else candidate_safe_leaf
        replacements.append((old_literal, new_literal))
        includes_needed.add(found_path)
        log.append(f"{old_literal[:70]} -> {new_literal}  (needs #include \"{found_path}\")")

    if not replacements:
        return None, []

    replacements = list(dict.fromkeys(replacements))  # dedupe, keep order
    replacements.sort(key=lambda p: -len(p[0]))
    new_text = text
    for old, new in replacements:
        new_text = new_text.replace(old, new)

    # добавляем недостающие #include после первой строки (#pragma once)
    if includes_needed:
        existing_includes = set(re.findall(r'#include\s+"([^"]+)"', new_text))
        to_add = sorted(p for p in includes_needed if p not in existing_includes and p != rel_self)
        if to_add:
            include_block = ''.join(f'#include "{p}"\n' for p in to_add)
            if new_text.startswith('#pragma once'):
                first_nl = new_text.find('\n') + 1
                new_text = new_text[:first_nl] + include_block + new_text[first_nl:]
            else:
                new_text = include_block + new_text

    if apply and new_text != text:
        path.write_text(new_text, encoding='utf-8')

    return len(replacements), log


def main():
    ap = argparse.ArgumentParser()
    ap.add_argument('--dir', required=True)
    ap.add_argument('--index', required=True)
    ap.add_argument('--apply', action='store_true')
    ap.add_argument('--limit', type=int, default=None)
    ap.add_argument('--report-sample', type=int, default=30)
    args = ap.parse_args()

    root = Path(args.dir).resolve()
    index = load_index(args.index)
    leaf_lookup = build_leaf_lookup(index)

    all_h = sorted(root.rglob("*.cpp"))
    if args.limit:
        all_h = all_h[:args.limit]

    total_files_changed = 0
    total_replacements = 0
    sample = []

    for h in all_h:
        n, log = process_file(h, root, index, leaf_lookup, args.apply)
        if n:
            total_files_changed += 1
            total_replacements += n
            if len(sample) < args.report_sample:
                sample.extend(f"{h.relative_to(root)}: {l}" for l in log[:2])

    print(f"Файлов изменено: {total_files_changed}")
    print(f"Всего замен использований: {total_replacements}")
    print(f"Применено на диск: {'ДА' if args.apply else 'НЕТ (сухой прогон)'}")
    print()
    print("Примеры:")
    for s in sample:
        print("  " + s)


if __name__ == '__main__':
    main()
