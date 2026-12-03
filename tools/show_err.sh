#!/bin/bash
# usage: show_err.sh path/relative/to/headers.h
cd "$(dirname "$0")"
f="$1"
printf '#include "compat.h"\n#include "%s"\n' "$f" | g++ -c -std=c++17 -fsyntax-only -I. -I../headers -x c++ - 2>&1 | grep "error:" | head -3
