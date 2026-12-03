// Функции из spore-decomp (https://github.com/NoahBPeterson/spore-decomp, коммит 2d2a8a9, GPL-2.0-only), байт-точные к retail.
// Сигнатуры взяты из headers/ (App1.pdb), тела - из src/game/*; обращения к слайс-локальным полям переведены в доступ по смещению. Файл сгенерирован.
#include "compat.h"
#include "SP/cSPPlayModeSubModeAction.h"

// FUN_00638750 (spore-decomp src/game/SPEditors/SPSubModeAction.cpp, name SP::cSPPlayModeSubModeAction::OnMouseUp, byte-exact)
bool8 SP::cSPPlayModeSubModeAction::OnMouseUp(unsigned int btn, float x, float y, unsigned int flags) 
{
    if (btn == 1000) {
        mIsMouseDown = false;
        mIsFirstClick = false;
    }
    return false;
}

// FUN_00638770 (spore-decomp src/game/SPEditors/SPSubModeAction.cpp, name SP::cSPPlayModeSubModeAction::OnMouseMove, byte-exact)
bool8 SP::cSPPlayModeSubModeAction::OnMouseMove(float x, float y, unsigned int flags) 
{
    mX = x;
    mY = y;
    return false;
}
