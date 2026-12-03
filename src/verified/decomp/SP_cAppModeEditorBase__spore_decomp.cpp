// Функции из spore-decomp (https://github.com/NoahBPeterson/spore-decomp, коммит 2d2a8a9, GPL-2.0-only), байт-точные к retail.
// Сигнатуры взяты из headers/ (App1.pdb), тела - из src/game/*; обращения к слайс-локальным полям переведены в доступ по смещению. Файл сгенерирован.
#include "compat.h"
#include "SP/cAppModeEditorBase.h"
#include "SP/cILayer.h"

// FUN_00574a50 (spore-decomp src/game/SPEditors/SPAppModeEditorBase.cpp, name SP::cAppModeEditorBase::AsLayer, byte-exact)
SP::cILayer * SP::cAppModeEditorBase::AsLayer() 
{
    return (SP::cILayer*)mEditorSaveModel.mpObject;
}

// FUN_005b2490 (spore-decomp src/game/SPEditors/SPAppModeEditorBase.cpp, name SP::cAppModeEditorBase::AddRef, byte-exact)
int SP::cAppModeEditorBase::AddRef() 
{
    volatile int& count = mRefCount;
    const int next = count + 1;
    count = next;
    return next;
}
