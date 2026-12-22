// Sources: src/auto/simple/SP_cSPEditorModel.cpp, src/auto/typed/SP_cSPEditorModel__repo_names.cpp, src/verified/decomp/SP_cSPEditorModel__spore_decomp.cpp, src/auto/link_stubs/stub_SP_cSPEditorModel.cpp
// Функции из spore-decomp (https://github.com/NoahBPeterson/spore-decomp, коммит 2d2a8a9, GPL-2.0-only), байт-точные к retail.
// Сигнатуры взяты из headers/ (App1.pdb), тела - из src/game/*; обращения к слайс-локальным полям переведены в доступ по смещению. Файл сгенерирован.
#include "compat.h"
#include "SP/cSPEditorModel.h"
#include "SP/cSPEditorBlock.h"
#include "cSPVector3.h"
#include "openspore_stub.h"

////////////////////////////////////////////////////////////
//	SP::cSPEditorModel::SetTranslationOptions
//	Sets the model translation options.
//
//	INPUT:		pTranslationOptions - new value of mModelTranslationOptions
////////////////////////////////////////////////////////////
// SP_cSPEditorModel_SetTranslationOptions @0x50 (App1_named.c:1146716, offset+name verified vs header)
void SP::cSPEditorModel::SetTranslationOptions(unsigned int pTranslationOptions)
{
    mModelTranslationOptions = pTranslationOptions;
}

////////////////////////////////////////////////////////////
//	SP::cSPEditorModel::SetBounds
//	Sets the bounds.
//
//	INPUT:		bounds - new value of mBounds
////////////////////////////////////////////////////////////
// SP_cSPEditorModel_SetBounds @0x34 (App1_named.c:1146742, offset+name verified vs header)
void SP::cSPEditorModel::SetBounds(float bounds)
{
    mBounds = bounds;
}

////////////////////////////////////////////////////////////
//	SP::cSPEditorModel::SetFeetBounds
//	Sets the feet bounds.
//
//	INPUT:		bounds - new value of mFeetBounds
////////////////////////////////////////////////////////////
// SP_cSPEditorModel_SetFeetBounds @0x38 (App1_named.c:1146759, offset+name verified vs header)
void SP::cSPEditorModel::SetFeetBounds(float bounds)
{
    mFeetBounds = bounds;
}

////////////////////////////////////////////////////////////
//	SP::cSPEditorModel::SetMinHeight
//	Sets the min height.
//
//	INPUT:		minHeight - new value of mMinHeight
////////////////////////////////////////////////////////////
// SP_cSPEditorModel_SetMinHeight @0x3c (App1_named.c:1146776, offset+name verified vs header)
void SP::cSPEditorModel::SetMinHeight(float minHeight)
{
    mMinHeight = minHeight;
}

////////////////////////////////////////////////////////////
//	SP::cSPEditorModel::SetMaxHeight
//	Sets the max height.
//
//	INPUT:		maxHeight - new value of mMaxHeight
////////////////////////////////////////////////////////////
// SP_cSPEditorModel_SetMaxHeight @0x40 (App1_named.c:1146793, offset+name verified vs header)
void SP::cSPEditorModel::SetMaxHeight(float maxHeight)
{
    mMaxHeight = maxHeight;
}

////////////////////////////////////////////////////////////
//	SP::cSPEditorModel::SetUseBoundsForDelete
//	Sets the use bounds for delete.
//
//	INPUT:		pUseBounds - new value of mUseBoundsForDelete
////////////////////////////////////////////////////////////
// SP_cSPEditorModel_SetUseBoundsForDelete @0x4a (App1_named.c:1146818, offset+name verified vs header)
void SP::cSPEditorModel::SetUseBoundsForDelete(bool8 pUseBounds)
{
    mUseBoundsForDelete = pUseBounds;
}

////////////////////////////////////////////////////////////
//	SP::cSPEditorModel::SetShouldShowHiddenHandles
//	Sets the show hidden handles.
//
//	INPUT:		showHiddenHandles - new value of mShowHiddenHandles
////////////////////////////////////////////////////////////
// SP_cSPEditorModel_SetShouldShowHiddenHandles @0x48 (App1_named.c:1146835, offset+name verified vs header)
void SP::cSPEditorModel::SetShouldShowHiddenHandles(bool8 showHiddenHandles)
{
    mShowHiddenHandles = showHiddenHandles;
}

////////////////////////////////////////////////////////////
//	SP::cSPEditorModel::SetShouldShowBoneLengthHandles
//	Sets the show bone length handles.
//
//	INPUT:		showBoneLengthHandles - new value of mShowBoneLengthHandles
////////////////////////////////////////////////////////////
// SP_cSPEditorModel_SetShouldShowBoneLengthHandles @0x49 (App1_named.c:1146852, offset+name verified vs header)
void SP::cSPEditorModel::SetShouldShowBoneLengthHandles(bool8 showBoneLengthHandles)
{
    mShowBoneLengthHandles = showBoneLengthHandles;
}

////////////////////////////////////////////////////////////
//	SP::cSPEditorModel::SetMinimumLeglessCreatureHeight
//	Sets the minimum legless creature height.
//
//	INPUT:		minHeight - new value of mMinimumLeglessCreatureHeight
////////////////////////////////////////////////////////////
// SP_cSPEditorModel_SetMinimumLeglessCreatureHeight @0x44 (App1_named.c:1146861, offset+name verified vs header)
void SP::cSPEditorModel::SetMinimumLeglessCreatureHeight(float minHeight)
{
    mMinimumLeglessCreatureHeight = minHeight;
}

////////////////////////////////////////////////////////////
//	SP::cSPEditorModel::SetChanged
//	Sets the changed.
//
//	INPUT:		value - new value of mChanged
////////////////////////////////////////////////////////////
// SP_cSPEditorModel_SetChanged @0x4d (App1_named.c:1146936, offset+name verified vs header)
void SP::cSPEditorModel::SetChanged(bool8 value)
{
    mChanged = value;
}

////////////////////////////////////////////////////////////
//	SP::cSPEditorModel::SetModelType
//	Sets the model type.
//
//	INPUT:		modelType - new value of mModelType
////////////////////////////////////////////////////////////
// SP_cSPEditorModel_SetModelType @0x54 (App1_named.c:1299808, offset+name verified vs header)
void SP::cSPEditorModel::SetModelType(SP::eModelType modelType)
{
    mModelType = modelType;
}

////////////////////////////////////////////////////////////
//	SP::cSPEditorModel::SetZCorpScore
//	Sets the z corp score.
//
//	INPUT:		score - new value of mZCorpScore
////////////////////////////////////////////////////////////
// SP_cSPEditorModel_SetZCorpScore @0xe4 (App1_named.c:1299817, offset+name verified vs header)
void SP::cSPEditorModel::SetZCorpScore(unsigned int score)
{
    mZCorpScore = score;
}

////////////////////////////////////////////////////////////
//	SP::cSPEditorModel::SetSkinNeedsUpdating
//	Sets the skin needs updating.
//
//	INPUT:		value - new value of mSkinNeedsUpdating
//	WARNINGS:	retail FUN_004adba0 writes +0x4c, which in retail is
//			probably mShowHiddenHandles: the name is doubtful
////////////////////////////////////////////////////////////
// SetSkinNeedsUpdating @0x4c (SporeApp(V2).c:81633, FUN_004adba0 via by_body, offset+name verified vs header)
void SP::cSPEditorModel::SetSkinNeedsUpdating(bool8 value)
{
    mSkinNeedsUpdating = value;
}

////////////////////////////////////////////////////////////
//	SP::cSPEditorModel::GetBounds
//	Returns the bounds.
//
//	OUTPUT:		mBounds
////////////////////////////////////////////////////////////
// GetBounds_c0a220 @0x34 (SporeApp(V2).c:883513, FUN_0097eeb0 via by_body, offset+name verified vs header)
float SP::cSPEditorModel::GetBounds()
{
    return mBounds;
}

////////////////////////////////////////////////////////////
//	SP::cSPEditorModel::ShouldShowHiddenHandles
//	Returns the show hidden handles flag.
//
//	OUTPUT:		mShowHiddenHandles
////////////////////////////////////////////////////////////
// FUN_004adb80 (SporeApp(V2).c:81625, name via spore-decomp symbols (dev PDB) + dump-match, retail body typed by App1.pdb layout)
bool8 SP::cSPEditorModel::ShouldShowHiddenHandles()
{
    return mShowHiddenHandles;
}

////////////////////////////////////////////////////////////
//	SP::cSPEditorModel::ShouldShowBoneLengthHandles
//	Returns the show bone length handles flag.
//
//	OUTPUT:		mShowBoneLengthHandles
////////////////////////////////////////////////////////////
// FUN_004adbc0 (SporeApp(V2).c:81642, name via spore-decomp symbols (dev PDB) + dump-match, retail body typed by App1.pdb layout)
bool8 SP::cSPEditorModel::ShouldShowBoneLengthHandles()
{
    return mShowBoneLengthHandles;
}

////////////////////////////////////////////////////////////
//	SP::cSPEditorModel::GetNearestBlockPointToPoint
//	Forwards to GetBestBlockPointBasedOnDistance.
//
//	INPUT:		point - cSPVector3
//			ignoreBlock - SP::cSPEditorBlock *
//			usePositions - bool8
//			flatten - bool8
//			axis - cSPVector3
//	OUTPUT:		cSPVector3
////////////////////////////////////////////////////////////
// FUN_004abbc0 (spore-decomp src/game/SPBake/SPEditorManipulationUtilities.cpp, name SP::cSPEditorModel::GetNearestBlockPointToPoint, byte-exact)
cSPVector3 SP::cSPEditorModel::GetNearestBlockPointToPoint(cSPVector3 point, SP::cSPEditorBlock * ignoreBlock, bool8 usePositions, bool8 flatten, cSPVector3 axis) 
{
    return GetBestBlockPointBasedOnDistance(point, ignoreBlock, axis, true, usePositions, flatten, true);
}

// Link stubs: functions not recovered yet. Remove a stub when the function is restored.
cSPVector3 SP::cSPEditorModel::GetBestBlockPointBasedOnDistance(cSPVector3, SP::cSPEditorBlock *, cSPVector3, bool8, bool8, bool8, bool8) { OPENSPORE_STUB_RETURN(cSPVector3, "SP::cSPEditorModel::GetBestBlockPointBasedOnDistance(cSPVector3, SP::cSPEditorBlock *, cSPVector3, bool8, bool8, bool8, bool8)"); }
