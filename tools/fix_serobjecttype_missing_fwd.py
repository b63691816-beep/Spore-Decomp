#!/usr/bin/env python3
"""Fix#: EA/UTFWin/SerObjectType_<Class>_.h files reference an SP:: UI class
by bare unqualified name with no forward-declare anywhere in the tree
(genuine structural gap - class body never dumped by gen_headers.py, only
ever referenced here as a by-pointer GetSerInfo() param).
Fix: add `namespace SP { class Xxx; }` and qualify the param as SP::Xxx.
"""
import argparse
import re
from pathlib import Path

PATTERN = re.compile(r'GetSerInfo\(EA::UTFWin::SerInfo \*, (\w+) \*\);')

def process(path: Path, apply: bool):
    text = path.read_text()
    m = PATTERN.search(text)
    if not m:
        return None
    cls = m.group(1)
    if cls.startswith('SP::') or f'SP::{cls}' in text:
        return None
    new_text = text.replace(f'{cls} *', f'SP::{cls} *')
    # insert forward-declare after the existing EA::UTFWin::SerInfo fwd-declare line
    fwd_line = 'namespace EA { namespace UTFWin { class SerInfo; }}'
    insert = f'{fwd_line}\nnamespace SP {{ class {cls}; }}'
    if fwd_line in new_text:
        new_text = new_text.replace(fwd_line, insert, 1)
    else:
        return None
    if apply:
        path.write_text(new_text)
    return cls

def main():
    ap = argparse.ArgumentParser()
    ap.add_argument('--dir', required=True)
    ap.add_argument('--apply', action='store_true')
    args = ap.parse_args()
    d = Path(args.dir)
    count = 0
    for f in sorted(d.glob('SerObjectType_*.h')):
        cls = process(f, args.apply)
        if cls:
            count += 1
            print(f'{f.name}: {cls}')
    print(f'Total fixed: {count} (apply={args.apply})')

if __name__ == '__main__':
    main()
