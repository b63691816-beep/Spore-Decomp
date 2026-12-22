// Sources: src/verified/decomp/SP_cSPEditorTactilityManager__spore_decomp.cpp
// Функции из spore-decomp (https://github.com/NoahBPeterson/spore-decomp, коммит 2d2a8a9, GPL-2.0-only), байт-точные к retail.
// Сигнатуры взяты из headers/ (App1.pdb), тела - из src/game/*; обращения к слайс-локальным полям переведены в доступ по смещению. Файл сгенерирован.
#include "compat.h"
#include "SP/cSPEditorTactilityManager.h"

////////////////////////////////////////////////////////////
//	SP::cSPEditorTactilityManager::Init
//	Clears the cursor animation type and returns true.
//
//	OUTPUT:		bool8
////////////////////////////////////////////////////////////
// FUN_005d87a0 (spore-decomp src/game/SPEditors/SPEditorTactilityManager.cpp, name SP::cSPEditorTactilityManager::Init, byte-exact)
bool8 SP::cSPEditorTactilityManager::Init() 
{
    mCursorAnimation.mType = SP::kTactileTypeNone;
    return true;
}
