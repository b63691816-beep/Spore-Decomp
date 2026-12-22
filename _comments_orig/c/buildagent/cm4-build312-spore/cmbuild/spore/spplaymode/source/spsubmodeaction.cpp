// ==== from src/auto/simple/SP_cSPPlayModeSubModeAction.cpp ====
#include "compat.h"
#include "SP/cSPPlayModeSubModeAction.h"
// SP_cSPPlayModeSubModeAction_SetSpeedState @0x64 (App1_named.c:1482766, offset+name verified vs header)
void SP::cSPPlayModeSubModeAction::SetSpeedState(SP::eSpeedState newstate)
{
    mSpeedState = newstate;
}


// ==== from src/verified/decomp/SP_cSPPlayModeSubModeAction__spore_decomp.cpp ====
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

