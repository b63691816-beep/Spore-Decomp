#!/usr/bin/env python3
"""
Находит точку реального namespace-дублирования (напр. EA::Audio::EA::Audio)
в препроцессированном выводе, отслеживая honest brace-стек (не regex по строкам).

Usage: python3 find_namespace_doubling.py <preprocessed.txt>

Печатает файл/строку каждого открытия namespace в стеке на момент первого
обнаруженного дублирования (4 подряд одинаковых пары или больше).
"""
import re
import sys

def main(path):
    lines = open(path).readlines()
    line_marker = None
    ns_stack = []  # each entry: (name_or_None, file, line)

    for i, line in enumerate(lines, 1):
        m = re.match(r'# (\d+) "([^"]+)"', line)
        if m:
            line_marker = m.group(2)
            continue
        j = 0
        while j < len(line):
            c = line[j]
            if c == '{':
                before = line[:j]
                m2 = re.search(r'namespace\s+([A-Za-z_][A-Za-z0-9_]*)\s*$', before)
                ns_stack.append((m2.group(1) if m2 else None, line_marker, i))
            elif c == '}':
                if ns_stack:
                    ns_stack.pop()
            j += 1

        named = [x for x in ns_stack if x[0] is not None]
        # detect any repeated pair pattern of length >=2 repeated twice, e.g. A,B,A,B
        for pair_len in (1, 2, 3):
            if len(named) >= pair_len * 2:
                tail = named[-pair_len * 2:]
                first_half = [x[0] for x in tail[:pair_len]]
                second_half = [x[0] for x in tail[pair_len:]]
                if first_half == second_half:
                    print(f"DOUBLING DETECTED at line {i} (pair_len={pair_len})")
                    print("Stack entries involved (name, file, line-in-preprocessed-output):")
                    for entry in tail:
                        print(f"  {entry}")
                    return
    print("No doubling detected.")

if __name__ == "__main__":
    if len(sys.argv) != 2:
        print(__doc__)
        sys.exit(1)
    main(sys.argv[1])
