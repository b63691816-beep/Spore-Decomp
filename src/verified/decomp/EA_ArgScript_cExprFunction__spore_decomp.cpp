// Функции из spore-decomp (https://github.com/NoahBPeterson/spore-decomp, коммит 2d2a8a9, GPL-2.0-only), байт-точные к retail.
// Сигнатуры взяты из headers/ (App1.pdb), тела - из src/game/*; обращения к слайс-локальным полям переведены в доступ по смещению. Файл сгенерирован.
#include "compat.h"
#include "EA/ArgScript/cExprFunction.h"
#include "EA/ArgScript/cExpression.h"

// FUN_006a32a0 (spore-decomp src/game/SPEngine/SPAppStateManager.cpp, name EA::ArgScript::cExprFunction::EvalBool, byte-exact)
bool8 EA::ArgScript::cExprFunction::EvalBool(const char * * a, EA::ArgScript::cExpression * b) 
{
    return ((int (__thiscall*)(EA::ArgScript::cExprFunction*, int, int))(*(void***)((char*)this + 0x0))[1])(this, (int)a, (int)b) != 0;
}
