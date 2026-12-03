#!/bin/bash
# Проверочная сборка (НЕ настоящий MSVC/Windows-тулчейн - только синтаксис-чекер
# через g++ на Linux, с ручными заглушками вместо реальных EASTL/Havok/базовых
# классов). Цель - ловить синтаксические ошибки, пока не появится доступ к
# реальному VS2008-тулчейну.
set -e
cd "$(dirname "$0")"

echo "=== 1. Компиляция вручную написанных и проверенных файлов (verified/) ==="
pass=0
fail=0
for f in verified/*.cpp; do
    tmp=$(mktemp --suffix=.cpp)
    { echo '#include "compat.h"'; echo '#include "stub_bases.h"'; cat "$f"; } > "$tmp"
    if g++ -c -std=c++17 -I. "$tmp" -o /dev/null 2>/tmp/err.log; then
        echo "  OK   $f"
        pass=$((pass+1))
    else
        echo "  FAIL $f"
        sed 's/^/       /' /tmp/err.log
        fail=$((fail+1))
    fi
    rm -f "$tmp"
done
echo "Пройдено: $pass, провалено: $fail"
echo

echo "=== 2. Статистика по всему реорганизованному дереву (не компилируем - просто считаем) ==="
if [ -d "../reorganized" ]; then
    total=$(find ../reorganized -name "*.cpp" 2>/dev/null | wc -l)
    stubs=$(find ../reorganized -name "*.stubs.cpp" 2>/dev/null | wc -l)
    rejected=$(find ../reorganized -name "*.rejected.cpp" 2>/dev/null | wc -l)
    candidates=$(find ../reorganized -name "*.unresolved_candidates.cpp" 2>/dev/null | wc -l)
    real=$(( total - stubs - rejected - candidates ))
    echo "Всего .cpp в дереве: $total"
    echo "  из них заглушки (TODO, пустые тела): $stubs"
    echo "  отклонённые (чужие тела, для справки): $rejected"
    echo "  кандидаты без точного метода: $candidates"
    echo "  предположительно 'основной' код (clean/rejected-минус, требует ручной проверки!): $real"
    echo
    echo "ВАЖНО: '$real' НЕ значит 'написано и проверено вручную' - это то, что прошло"
    echo "arity-фильтр clean_scaffold.py. Мы уже находили случаи (GetEmpire, cSPSimTicker и"
    echo "т.д.), где arity сошлась, а тело было чужим. Единственные РЕАЛЬНО проверенные"
    echo "вручную файлы - в verified/ (сейчас: $(ls verified/*.cpp 2>/dev/null | wc -l))."
else
    echo "../reorganized не найден - распакуйте reorganized.zip рядом с этой папкой"
fi
