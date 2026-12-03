#!/usr/bin/env python3
"""
`enum Foo;` без underlying type - невалидный C++, если нигде в дереве
нет настоящего `enum Foo { ... }`. Известный паттерн (eConversationAction,
_D3DFORMAT, D3D9declType) - находит все такие случаи tree-wide и
батчево добавляет `: int`.

Запуск:
    python3 fix_bare_enum_underlying_type.py --dir ../headers [--apply]
"""
import argparse
import re
from pathlib import Path


def collect_real_class_defs(root: Path) -> set[str]:
    """Полные квалифицированные имена class/struct с настоящим телом
    где-то в дереве - used to EXCLUDE bare `enum Foo;` forward-declares
    that are actually mis-kinded class/struct forward-declares (a
    different bug, handled by fix_enum_forward_declare_kind.py's
    sibling, not this script)."""
    qualified = set()
    for h in root.rglob('*.h'):
        try:
            text = h.read_text(encoding='utf-8', errors='replace')
        except Exception:
            continue
        stack = []
        tok_re = re.compile(
            r'\bnamespace\s+([A-Za-z_]\w*)\s*\{'
            r'|\b(?:class|struct)\s+([A-Za-z_]\w*)\s*(?:[:{]|\s*$)'
            r'|(\{)|(\})'
        )
        for m in tok_re.finditer(text):
            if m.group(1) is not None:
                stack.append(('ns', m.group(1)))
            elif m.group(2) is not None:
                qual = '::'.join(n for kind, n in stack if kind == 'ns')
                full = f"{qual}::{m.group(2)}" if qual else m.group(2)
                qualified.add(full)
            elif m.group(3) is not None:
                stack.append(('other', None))
            elif m.group(4) is not None:
                if stack:
                    stack.pop()
    return qualified


TOKEN_RE = re.compile(
    r'\bnamespace\s+([A-Za-z_]\w*)\s*\{'
    r'|\benum(?:\s+class)?\s+([A-Za-z_]\w*)\s*(?::\s*[\w:]+\s*)?\{'
    r'|(\{)|(\})'
)


def collect_real_enum_defs(root: Path) -> set[str]:
    """Полные квалифицированные имена enum с настоящим телом { ... }
    где-то в дереве, tracking namespace nesting so leaf-name collisions
    across different namespaces (e.g. EA::Variant vs EA::Text::Variant)
    don't cause false positives."""
    qualified = set()
    leaf_only = set()
    for h in root.rglob('*.h'):
        try:
            text = h.read_text(encoding='utf-8', errors='replace')
        except Exception:
            continue
        stack = []  # each entry: ('ns', name) or ('other',)
        for m in TOKEN_RE.finditer(text):
            if m.group(1) is not None:
                stack.append(('ns', m.group(1)))
            elif m.group(2) is not None:
                qual = '::'.join(n for kind, n in stack if kind == 'ns') 
                full = f"{qual}::{m.group(2)}" if qual else m.group(2)
                qualified.add(full)
                leaf_only.add(m.group(2))
                # note: bare `enum Foo;` is a statement, not a brace
                # block - do NOT push onto the stack (no matching `}`)
            elif m.group(3) is not None:
                stack.append(('other', None))
            elif m.group(4) is not None:
                if stack:
                    stack.pop()
    return qualified, leaf_only


NS_OPEN_RE = re.compile(r'\bnamespace\s+([A-Za-z_]\w*)\s*\{')
BARE_RE = re.compile(r'(\benum\s+)([A-Za-z_]\w*)(\s*;)')
BRACE_RE = re.compile(r'\{|\}')


def process_file(path: Path, qualified_defs: set[str], class_defs: set[str], apply: bool):
    try:
        text = path.read_text(encoding='utf-8', errors='replace')
    except Exception:
        return None, []

    # Walk the file tracking namespace nesting so we can build the
    # fully-qualified name of each bare `enum Foo;` we hit.
    stack = []
    pos = 0
    out_parts = []
    log = []
    all_tok_re = re.compile(
        r'\bnamespace\s+([A-Za-z_]\w*)\s*\{'
        r'|(\benum\s+)([A-Za-z_]\w*)(\s*;)'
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
            if full not in qualified_defs and full not in class_defs:
                out_parts.append(text[last_end:m.start()])
                out_parts.append(f"{m.group(2)}{name} : int{m.group(4)}")
                last_end = m.end()
                log.append(f"{full}; -> {full} : int;")
            # note: bare `enum Foo;` is a statement, not a brace
            # block - do NOT push onto the stack (no matching `}`)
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
    qualified_defs, leaf_only = collect_real_enum_defs(root)
    class_defs = collect_real_class_defs(root)

    all_h = sorted(root.rglob('*.h'))
    total_files = 0
    total_fixes = 0
    total_skipped_class = 0
    sample = []

    for h in all_h:
        n, log = process_file(h, qualified_defs, class_defs, args.apply)
        if n:
            total_files += 1
            total_fixes += n
            if len(sample) < args.limit_report:
                sample.extend(f"{h.relative_to(root)}: {l}" for l in log)

    print(f"Известных РЕАЛЬНЫХ enum-определений (qualified): {len(qualified_defs)}")
    print(f"Файлов затронуто: {total_files}")
    print(f"Bare enum forward-declare исправлено: {total_fixes}")
    print(f"Применено на диск: {'ДА' if args.apply else 'НЕТ (сухой прогон)'}")
    print()
    print("Примеры:")
    for s in sample:
        print("  " + s)


if __name__ == '__main__':
    main()
