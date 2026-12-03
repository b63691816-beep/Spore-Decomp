#!/bin/sh
# Кэши генераторов в /data/cache (нужен /data/SporeBin/SporeApp.exe и src/auto/c/tier_state.json прошлого прогона).
# Порядок: разбор экспорта -> границы функций -> VA функций экспорта -> границы ещё раз (с точными VA) -> retn.
set -e
cd "$(dirname "$0")/.."
mkdir -p /data/cache
CSV="tools/retail_vtable_names_cascade.csv tools/retail_vtable_names_strict.csv tools/pdb_bodies_to_retail.csv tools/retail_linkorder_names_strict.csv"
python3 tools/parse_retail_c.py "SporeApp(V2).c" /data/cache/retail.pkl
python3 tools/retail_func_bounds.py /data/SporeBin/SporeApp.exe "SporeApp(V2).c" /data/cache/retail_bounds.pkl $CSV src/auto/c/tier_state.json
python3 tools/rebuild_retail_va.py
python3 tools/retail_func_bounds.py /data/SporeBin/SporeApp.exe "SporeApp(V2).c" /data/cache/retail_bounds.pkl $CSV src/auto/c/tier_state.json /data/cache/retail_va.pkl
python3 tools/rebuild_retail_va.py
python3 tools/v2_retn.py
# retail_imports.json: таблица импорта SporeApp.exe (уже лежит в /data/cache; см. CHECKPOINT)
