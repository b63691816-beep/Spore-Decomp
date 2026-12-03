#!/usr/bin/env python3
"""
Fix #16 extended: автоматически извлекает nested class-определения из
SP/* owner-классов в standalone top-level headers, чтобы разорвать
circular includes (то же, что apply_fix16_nested_type_extraction.sh,
но обобщённый и автоматический для любого owner).

Алгоритм:
1. Для каждого broken owner (SP::Foo) находит его .h
2. Находит все 'class NestedType' определения внутри owner
3. Извлекает каждый nested class в отдельный файл SP/Foo_NestedType.h
4. В owner .h заменяет class definition на 'using NestedType = SP::Foo_NestedType;'
5. В зависимых eastl файлах заменяет #include "SP/Foo.h" на
   #include "SP/Foo_NestedType.h" и все SP::Foo::NestedType на
   SP::Foo_NestedType

Запуск:
    python3 tools/fix_sp_nested_types.py --headers headers [--apply]
"""
import argparse
import re
import subprocess
from pathlib import Path

GHIDRA_MARKERS = ('void *this', '__thiscall', 'undefined4', 'param_1')


def find_nested_classes(text: str) -> list[tuple[str, str]]:
    """Возвращает [(class_name, full_class_text), ...] для всех nested class."""
    results = []
    # Ищем 'class Name' блоки с телом (не forward declares ';' )
    CLASS_RE = re.compile(r'\bclass\s+(\w+)\s*\n?\s*\{')
    for m in CLASS_RE.finditer(text):
        name = m.group(1)
        start = m.start()
        # Находим закрывающую скобку, считая вложенность
        brace_start = text.index('{', m.start())
        depth = 0
        i = brace_start
        while i < len(text):
            if text[i] == '{':
                depth += 1
            elif text[i] == '}':
                depth -= 1
                if depth == 0:
                    end = i + 1
                    # Пропускаем ';' после '}'
                    j = end
                    while j < len(text) and text[j] in ' \t\r\n;':
                        if text[j] == ';':
                            end = j + 1
                            break
                        j += 1
                    results.append((name, text[start:end]))
                    break
            i += 1
    return results


def get_includes_from_header(owner_h: Path) -> list[str]:
    text = owner_h.read_text(errors='replace')
    return re.findall(r'#include\s+"([^"]+)"', text)


def find_eastl_files_using_nested(headers_dir: Path, owner_ns: str,
                                   owner_class: str, nested: str) -> list[Path]:
    """Ищет eastl/*.h файлы, использующие Owner::Nested и включающие Owner.h."""
    results = []
    qualified = f'{owner_ns}::{owner_class}::{nested}'
    owner_h_rel = f'{owner_ns.replace("::", "/")}/{owner_class}.h'

    for h in (headers_dir / 'eastl').glob('*.h'):
        text = h.read_text(errors='replace')
        if qualified in text and owner_h_rel in text:
            results.append(h)
    return results


def process_owner(owner_fqn: str, headers_dir: Path, apply: bool) -> list[str]:
    """Обрабатывает один owner класс. Возвращает список сообщений."""
    parts = owner_fqn.split('::')
    ns = '::'.join(parts[:-1])  # e.g. 'SP'
    cls = parts[-1]              # e.g. 'cCombatant'
    owner_rel = '/'.join(parts) + '.h'
    owner_h = headers_dir / owner_rel

    if not owner_h.exists():
        return [f'SKIP {owner_fqn}: no header found at {owner_rel}']

    text = owner_h.read_text(errors='replace')
    nested_classes = find_nested_classes(text)

    # Оставляем только реальные nested types (не сам owner class)
    nested_classes = [(n, t) for n, t in nested_classes if n != cls]

    if not nested_classes:
        return [f'SKIP {owner_fqn}: no nested classes found']

    messages = []

    for nested_name, nested_text in nested_classes:
        standalone_name = f'{cls}_{nested_name}'
        standalone_rel = f'{ns.replace("::", "/")}/{standalone_name}.h'
        standalone_h = headers_dir / standalone_rel

        qualified_old = f'{ns}::{cls}::{nested_name}'
        qualified_new = f'{ns}::{standalone_name}'

        # Создаём standalone header
        ns_open = ' '.join(f'namespace {n} {{' for n in ns.split('::'))
        ns_close = ' '.join('}' for _ in ns.split('::'))

        # Извлекаем тело класса из nested_text (убираем leading 'class Name')
        class_body_m = re.search(r'class\s+\w+\s*(\{.*)', nested_text, re.DOTALL)
        if not class_body_m:
            continue
        class_body = class_body_m.group(1)

        standalone_content = f'''#pragma once
// Extracted from {qualified_old} (nested class) to break circular include.
// {owner_rel} includes an eastl container of this type before {cls} is fully parsed.
// The `using {nested_name} = {qualified_new};` alias in {owner_rel} preserves
// the original nested-name spelling.
// Generated from App1.pdb - pre-release cm4-build312 layout.

{ns_open}
    class {standalone_name} {class_body};
{ns_close}
'''

        messages.append(f'  EXTRACT {qualified_old} -> {standalone_rel}')

        if apply:
            standalone_h.write_text(standalone_content, encoding='utf-8')

        # Обновляем owner.h:
        # 1. Добавляем #include "standalone_rel" в includes
        # 2. Заменяем nested class definition на using alias
        # 3. Заменяем все Owner::Nested references на standalone_name

        if apply:
            new_text = text

            # Добавляем #include после #pragma once и существующих includes
            if f'#include "{standalone_rel}"' not in new_text:
                # Вставляем после последнего #include
                last_include = list(re.finditer(r'^#include\s+"[^"]+"', new_text, re.MULTILINE))
                if last_include:
                    pos = last_include[-1].end()
                    new_text = new_text[:pos] + f'\n#include "{standalone_rel}"' + new_text[pos:]
                else:
                    # После #pragma once
                    new_text = new_text.replace('#pragma once\n',
                                                f'#pragma once\n#include "{standalone_rel}"\n')

            # Заменяем nested class definition на using alias
            new_text = new_text.replace(
                nested_text,
                f'    using {nested_name} = {qualified_new};\n'
            )

            # Заменяем все qualified references
            new_text = new_text.replace(qualified_old, qualified_new)

            text = new_text  # для следующей итерации

        # Обновляем зависимые eastl файлы
        eastl_files = find_eastl_files_using_nested(headers_dir, ns, cls, nested_name)
        messages.append(f'    eastl files to patch: {len(eastl_files)}')

        if apply:
            for ef in eastl_files:
                econtent = ef.read_text(errors='replace')
                # Заменяем include
                owner_h_include = f'"{owner_rel}"'
                if owner_h_include in econtent:
                    econtent = econtent.replace(
                        owner_h_include,
                        f'"{standalone_rel}"'
                    )
                # Заменяем все qualified references
                econtent = econtent.replace(qualified_old, qualified_new)
                ef.write_text(econtent, encoding='utf-8')

    if apply:
        owner_h.write_text(text, encoding='utf-8')

    return messages


def main():
    ap = argparse.ArgumentParser()
    ap.add_argument('--headers', default='headers')
    ap.add_argument('--apply', action='store_true')
    args = ap.parse_args()

    headers_dir = Path(args.headers)

    # Список broken owners найденных ранее
    BROKEN_OWNERS = [
        'SP::Thumbnail::cImportExport',
        'SP::Traits::cRigBlockTag',
        'SP::cActionCircle',
        'SP::cCinematicManager',
        'SP::cCity',
        'SP::cCityVisualizer',
        'SP::cCombatant',
        'SP::cGameNounManager',
        'SP::cSPCreatureBase',
        'SP::cSPObjectTemplateDB',
        'SP::cSPPieMenu',
        'SP::cSPUFOGfx',
        'SP::cSpatialObjectView',
        'SP::cTerrainSphereDecal',
        'SP::cVignetteManager',
    ]

    for owner in BROKEN_OWNERS:
        print(f'\n=== {owner} ===')
        msgs = process_owner(owner, headers_dir, args.apply)
        for m in msgs:
            print(m)

    print(f'\nПрименено: {args.apply}')


if __name__ == '__main__':
    main()
