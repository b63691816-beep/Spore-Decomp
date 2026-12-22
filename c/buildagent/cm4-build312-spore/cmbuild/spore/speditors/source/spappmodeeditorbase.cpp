// Sources: src/auto/simple/SP_cAppModeEditorBase.cpp, src/verified/decomp/SP_cAppModeEditorBase__spore_decomp.cpp
// Функции из spore-decomp (https://github.com/NoahBPeterson/spore-decomp, коммит 2d2a8a9, GPL-2.0-only), байт-точные к retail.
// Сигнатуры взяты из headers/ (App1.pdb), тела - из src/game/*; обращения к слайс-локальным полям переведены в доступ по смещению. Файл сгенерирован.
#include "compat.h"
#include "SP/cAppModeEditorBase.h"
#include "SP/cILayer.h"

////////////////////////////////////////////////////////////
//	SP::cAppModeEditorBase::GetCurrentConfig
//	Returns the current config.
//
//	OUTPUT:		mCurrentConfig
////////////////////////////////////////////////////////////
// SP_cAppModeEditorBase_GetCurrentConfig @0x17c (App1_named.c:1300176, offset+name verified vs header)
SP::Editor::eEditorConfig SP::cAppModeEditorBase::GetCurrentConfig()
{
    return mCurrentConfig;
}

////////////////////////////////////////////////////////////
//	SP::cAppModeEditorBase::GetEditorModel
//	Returns the editor model.
//
//	OUTPUT:		mEditorModel
////////////////////////////////////////////////////////////
// SP_cAppModeEditorBase_GetEditorModel @0x94 (App1_named.c:1302925, offset+name verified vs header)
SP::cSPEditorModel * SP::cAppModeEditorBase::GetEditorModel()
{
    return mEditorModel;
}

////////////////////////////////////////////////////////////
//	SP::cAppModeEditorBase::AsLayer
//	Returns the mp object.
//
//	OUTPUT:		mEditorSaveModel.mpObject
////////////////////////////////////////////////////////////
// FUN_00574a50 (spore-decomp src/game/SPEditors/SPAppModeEditorBase.cpp, name SP::cAppModeEditorBase::AsLayer, byte-exact)
SP::cILayer * SP::cAppModeEditorBase::AsLayer() 
{
    return (SP::cILayer*)mEditorSaveModel.mpObject;
}

////////////////////////////////////////////////////////////
//	SP::cAppModeEditorBase::AddRef
//	Increments the reference count and returns the new
//	value.
//
//	OUTPUT:		int
//	WARNINGS:	the increment is not atomic
////////////////////////////////////////////////////////////
// FUN_005b2490 (spore-decomp src/game/SPEditors/SPAppModeEditorBase.cpp, name SP::cAppModeEditorBase::AddRef, byte-exact)
int SP::cAppModeEditorBase::AddRef() 
{
    volatile int& count = mRefCount;
    const int next = count + 1;
    count = next;
    return next;
}
