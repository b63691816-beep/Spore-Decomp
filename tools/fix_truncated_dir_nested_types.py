#!/usr/bin/env python3
"""
Fix #20: DequeIterator_*_ owner classes have a Decrement/Increment
nested-functor pair that gen_headers.py placed in a truncated
directory name (OS path-length limit cut the class-name-derived
directory to ~128 chars), wrapped in a `namespace <ClassName> { ... }`
matching only the truncated prefix. When the REAL owner .h (full
name, possibly with a hash suffix) #includes that Decrement.h/
Increment.h, the compiler sees a namespace declared with the same
name the owner class is about to be declared with -> "redeclared as
different kind of entity".

Fix: for every truncated `DequeIterator_...` directory under
eastl/, read its Decrement.h/Increment.h (each holds one empty
`class Decrement {};` / `class Increment {};` inside the
namespace-wrapper), find the real owner .h (the file starting with
the same truncated prefix, NOT itself inside the directory), and:
  1. insert `class Decrement {};` / `class Increment {};` directly
     inside the owner class body (as real nested types - this is
     what the PDB actually encodes, gen_headers.py just misfiled it)
  2. remove the two #include lines pointing at the directory
  3. leave the directory in place (unused, harmless) - deletion is
     out of scope for this script, safe to ignore

Usage:
    python3 fix_truncated_dir_nested_types.py --dir ../headers [--apply]
"""
import argparse
import re
from pathlib import Path


def find_owner_file(eastl_dir: Path, truncated_dirname: str):
    """Owner .h is a *.h file directly under eastl/ whose name starts
    with the same truncated prefix as the directory."""
    candidates = [
        p for p in eastl_dir.glob(f"{truncated_dirname}*.h")
        if p.is_file()
    ]
    return candidates[0] if candidates else None


def fix_self_reference_missing_nested(eastl_dir: Path, apply: bool, log: list):
    """Second pass: some owner .h files reference their OWN
    '<OwnerName>::Decrement' / '<OwnerName>::Increment' as ctor
    parameter types but never got even a truncated-directory sibling
    generated for them at all (name collision with a same-prefix
    non-const/const twin ate the only truncated dirname available).
    Detect any owner class body that mentions '<ClassName>::Decrement'
    or '<ClassName>::Increment' in its own text without declaring
    them as members, and inline empty tag-class defs directly."""
    fixed = 0
    for path in sorted(eastl_dir.glob('DequeIterator_*.h')):
        text = path.read_text(encoding='utf-8', errors='replace')
        m = re.search(r'class\s+(DequeIterator_\w+)\s*\n?\s*\{', text)
        if not m:
            continue
        class_name = m.group(1)
        needed = []
        for tag in ('Decrement', 'Increment'):
            ref = f'{class_name}::{tag}'
            if ref in text and not re.search(r'(class|struct)\s+' + tag + r'\s*\{', text):
                needed.append(tag)
        if not needed:
            continue
        insert_pos = m.end()
        insertion = '\n' + '\n'.join(f'        class {t} {{}};' for t in needed) + '\n'
        new_text = text[:insert_pos] + insertion + text[insert_pos:]
        log.append(f"FIX (self-ref) {path.name}: inlined {needed}")
        if apply:
            path.write_text(new_text, encoding='utf-8')
        fixed += 1
    return fixed


def extract_nested_class(text: str, class_name: str):
    m = re.search(
        r'(class|struct)\s+' + re.escape(class_name) + r'\s*\{\s*\};',
        text,
    )
    if m:
        return m.group(0)
    # enum variant (e.g. `enum Side { kSideFront = 0, kSideBack = 1, };`)
    m = re.search(
        r'enum\s+' + re.escape(class_name) + r'\s*\{[^}]*\};',
        text,
        re.DOTALL,
    )
    return m.group(0) if m else None


def process_dir(dirpath: Path, eastl_dir: Path, apply: bool, log: list):
    truncated = dirpath.name
    owner = find_owner_file(eastl_dir, truncated)
    if owner is None:
        log.append(f"SKIP {truncated}: no owner file found")
        return False

    owner_text = owner.read_text(encoding='utf-8', errors='replace')

    nested_defs = []
    include_lines_to_remove = []
    for sub in sorted(dirpath.glob('*.h')):
        class_name = sub.stem  # Decrement, Increment, etc.
        sub_text = sub.read_text(encoding='utf-8', errors='replace')
        nested = extract_nested_class(sub_text, class_name)
        if nested is None:
            log.append(f"SKIP {truncated}/{sub.name}: pattern not matched")
            continue
        nested_defs.append(nested)
        rel_include = f'eastl/{truncated}/{sub.name}'
        include_lines_to_remove.append(f'#include "{rel_include}"\n')

    if not nested_defs:
        return False

    # idempotency check: skip if all these nested type names already
    # appear as class/struct/enum members inside the owner
    already = all(
        re.search(r'(class|struct|enum)\s+' + re.escape(Path(sub).stem), owner_text)
        for sub in [s.stem for s in sorted(dirpath.glob('*.h'))]
    )
    if already:
        log.append(f"SKIP {truncated}: already fixed")
        return False

    new_text = owner_text
    for inc_line in include_lines_to_remove:
        if inc_line in new_text:
            new_text = new_text.replace(inc_line, '')

    # Insert nested class defs right after the opening `{` of the
    # first `class <OwnerName>` block found (before `public:`/first member).
    m = re.search(r'(class\s+\w+\s*\n?\s*\{)', new_text)
    if not m:
        log.append(f"SKIP {truncated}: could not find owner class body opening brace in {owner.name}")
        return False
    insert_pos = m.end()
    insertion = '\n' + '\n'.join(f'        {nd}' for nd in nested_defs) + '\n'
    new_text = new_text[:insert_pos] + insertion + new_text[insert_pos:]

    log.append(f"FIX {truncated} -> {owner.relative_to(eastl_dir.parent)}: inlined {len(nested_defs)} nested type(s)")

    if apply:
        owner.write_text(new_text, encoding='utf-8')

    return True


def main():
    ap = argparse.ArgumentParser()
    ap.add_argument('--dir', required=True, help='headers/ root')
    ap.add_argument('--apply', action='store_true')
    args = ap.parse_args()

    root = Path(args.dir)
    eastl_dir = root / 'eastl'

    log = []
    fixed = 0
    for dirpath in sorted(eastl_dir.iterdir()):
        if not dirpath.is_dir():
            continue
        if dirpath.name in ('eastl', 'std'):
            continue
        if process_dir(dirpath, eastl_dir, args.apply, log):
            fixed += 1

    for line in log:
        print(line)
    print(f"\nDirectories fixed: {fixed}")

    self_fixed = fix_self_reference_missing_nested(eastl_dir, args.apply, log)
    for line in log[-self_fixed:] if self_fixed else []:
        print(line)
    print(f"Self-reference files fixed: {self_fixed}")
    print(f"Applied: {args.apply}")


if __name__ == '__main__':
    main()
