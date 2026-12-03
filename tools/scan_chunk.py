#!/usr/bin/env python3
"""Chunked variant of scan_header_errors.py - compiles headers[offset:offset+count]
and appends results to a shared fails file + prints an OK/FAIL count for the chunk.
Lets a long full-tree scan be split across multiple short bash_tool calls."""
import argparse
import subprocess
from pathlib import Path

def compile_one(header, tools_dir, headers_dir):
    rel = header.relative_to(headers_dir)
    src = f'#include "compat.h"\n#include "{rel.as_posix()}"\n'
    proc = subprocess.run(
        ["g++", "-c", "-std=c++17", "-fsyntax-only",
         f"-I{tools_dir}", f"-I{headers_dir}", "-x", "c++", "-"],
        input=src, capture_output=True, text=True, timeout=20,
    )
    return str(rel), proc.returncode == 0

def main():
    ap = argparse.ArgumentParser()
    ap.add_argument('--dir', required=True)
    ap.add_argument('--tools', required=True)
    ap.add_argument('--offset', type=int, required=True)
    ap.add_argument('--count', type=int, required=True)
    ap.add_argument('--append-fails', required=True)
    args = ap.parse_args()

    headers_dir = Path(args.dir).resolve()
    tools_dir = Path(args.tools).resolve()
    all_headers = sorted(headers_dir.rglob('*.h'))
    chunk = all_headers[args.offset:args.offset + args.count]

    ok = 0
    fails = []
    for h in chunk:
        rel, success = compile_one(h, tools_dir, headers_dir)
        if success:
            ok += 1
        else:
            fails.append(rel)

    with open(args.append_fails, 'a') as f:
        for rel in fails:
            f.write(rel + "\n")

    print(f"chunk [{args.offset}:{args.offset+len(chunk)}] total={len(chunk)} ok={ok} fail={len(fails)}")

if __name__ == '__main__':
    main()
