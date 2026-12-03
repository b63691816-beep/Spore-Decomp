#!/usr/bin/env python3
"""
Обратный случай к fix_enum_forward_declare_kind.py: там `class Foo;`
чинится на `enum Foo;` когда реальное определение - enum. Здесь -
наоборот: `enum Foo;` (bare, без underlying type) чинится на
`class Foo;`, когда реальное определение в дереве - настоящий
class/struct с тем же ПОЛНЫМ квалифицированным именем (namespace-aware,
чтобы не путать EA::Variant class с гипотетическим EA::Text::Variant
enum - коллизия по leaf-имени между разными namespace).

Обнаружено на EA::Variant (используется в EA::Audio::* конфигах как
`enum Variant;`, но headers/EA/Variant.h определяет `class Variant`).

Запуск:
    python3 fix_enum_should_be_class.py --dir ../headers [--apply]
"""
import argparse
import re
from pathlib import Path


def collect_real_class_defs(root: Path) -> set[str]:
    """Полные квалифицированные имена class/struct с настоящим телом."""
    qualified = set()
    tok_re = re.compile(
        r'\bnamespace\s+([A-Za-z_]\w*)\s*\{'
        r'|\b(?:class|struct)\s+([A-Za-z_]\w*)\s*(?:final\s*)?[:{]'
        r'|(\{)|(\})'
    )
    for h in root.rglob('*.h'):
        try:
            text = h.read_text(encoding='utf-8', errors='replace')
        except Exception:
            continue
        stack = []
        for m in tok_re.finditer(text):
            if m.group(1) is not None:
                stack.append(('ns', m.group(1)))
            elif m.group(2) is not None:
                qual = '::'.join(n for kind, n in stack if kind == 'ns')
                full = f"{qual}::{m.group(2)}" if qual else m.group(2)
                qualified.add(full)
                stack.append(('other', None))
            elif m.group(3) is not None:
                stack.append(('other', None))
            elif m.group(4) is not None:
                if stack:
                    stack.pop()
    return qualified


def process_file(path: Path, class_defs: set[str], apply: bool):
    try:
        text = path.read_text(encoding='utf-8', errors='replace')
    except Exception:
        return None, []

    stack = []
    out_parts = []
    log = []
    all_tok_re = re.compile(
        r'\bnamespace\s+([A-Za-z_]\w*)\s*\{'
        r'|\b(enum\s+)([A-Za-z_]\w*)(\s*;)'
        r'|(\{)|(\})'
    )
    last_end = 0
    for m in all_tok_re.finditer(text):
        if m.group(1) is not None:
            stack.append(('ns', m.group(1)))
        elif m.group(3) is not None:
            name = m.group(3)
            qual = '::'.join(n for kind, n in stack if kind == 'ns')
            full = f"{qual}::{name}" if qual else name
            if full in class_defs:
                out_parts.append(text[last_end:m.start()])
                out_parts.append(f"class {name}{m.group(4)}")
                last_end = m.end()
                log.append(f"enum {full}; -> class {full};")
            # bare `enum Foo;` is a statement, no matching `}` - don't push
        elif m.group(5) is not None:
            stack.append(('other', None))
        elif m.group(6) is not None:
            if stack:
                stack.pop()

    if not log:
        return None, []

    out_parts.append(text[last_end:])
    new_text = ''.join(out_parts)

    if apply:
        path.write_text(new_text, encoding='utf-8')

    return len(log), log


def main():
    ap = argparse.ArgumentParser()
    ap.add_argument('--dir', required=True)
    ap.add_argument('--apply', action='store_true')
    ap.add_argument('--limit-report', type=int, default=40)
    args = ap.parse_args()

    root = Path(args.dir).resolve()
    class_defs = collect_real_class_defs(root)

    all_h = sorted(root.rglob('*.h'))
    total_files = 0
    total_fixes = 0
    sample = []

    for h in all_h:
        n, log = process_file(h, class_defs, args.apply)
        if n:
            total_files += 1
            total_fixes += n
            if len(sample) < args.limit_report:
                sample.extend(f"{h.relative_to(root)}: {l}" for l in log)

    print(f"Известных class/struct-определений (qualified): {len(class_defs)}")
    print(f"Файлов затронуто: {total_files}")
    print(f"enum -> class форвард-декларов исправлено: {total_fixes}")
    print(f"Применено на диск: {'ДА' if args.apply else 'НЕТ (сухой прогон)'}")
    print()
    print("Примеры:")
    for s in sample:
        print("  " + s)


if __name__ == '__main__':
    main()
