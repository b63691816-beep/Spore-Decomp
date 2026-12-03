#!/bin/bash
# Компилирует все исходники каркаса OpenSporeExe в 32-битные объекты (g++ -m32) для gen_link_stubs.py gxx.
# Использование: bash tools/build_exe_objs.sh [выходной каталог=/tmp/exeobj]
cd "$(dirname "$0")/.."
out=${1:-/tmp/exeobj}
mkdir -p "$out"; rm -f "$out"/*.o "$out"/*.err; : > "$out/fail.txt"
export out
ls src/auto/simple/*.cpp src/auto/typed/*.cpp src/auto/stubbed/*.cpp src/verified/exe/*.cpp | \
 xargs -P 8 -I{} sh -c 'o="$out/$(echo {} | tr "/" "_").o"; g++ -m32 -isystem tools/inc32 -c -w -O0 -fno-rtti -I headers -I tools {} -o "$o" 2>"$o.err" || echo {} >> "$out/fail.txt"'
echo "objects: $(ls "$out"/*.o 2>/dev/null | wc -l), failed: $(wc -l < "$out/fail.txt")"
cat "$out/fail.txt"
