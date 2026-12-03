#include "compat.h"
#include "SP/cSPEditorModel.h"
// SP_cSPEditorModel_SetTranslationOptions @0x50 (App1_named.c:1146716, offset+name verified vs header)
void SP::cSPEditorModel::SetTranslationOptions(unsigned int pTranslationOptions)
{
    mModelTranslationOptions = pTranslationOptions;
}

// SP_cSPEditorModel_SetBounds @0x34 (App1_named.c:1146742, offset+name verified vs header)
void SP::cSPEditorModel::SetBounds(float bounds)
{
    mBounds = bounds;
}

// SP_cSPEditorModel_SetFeetBounds @0x38 (App1_named.c:1146759, offset+name verified vs header)
void SP::cSPEditorModel::SetFeetBounds(float bounds)
{
    mFeetBounds = bounds;
}

// SP_cSPEditorModel_SetMinHeight @0x3c (App1_named.c:1146776, offset+name verified vs header)
void SP::cSPEditorModel::SetMinHeight(float minHeight)
{
    mMinHeight = minHeight;
}

// SP_cSPEditorModel_SetMaxHeight @0x40 (App1_named.c:1146793, offset+name verified vs header)
void SP::cSPEditorModel::SetMaxHeight(float maxHeight)
{
    mMaxHeight = maxHeight;
}

// SP_cSPEditorModel_SetUseBoundsForDelete @0x4a (App1_named.c:1146818, offset+name verified vs header)
void SP::cSPEditorModel::SetUseBoundsForDelete(bool8 pUseBounds)
{
    mUseBoundsForDelete = pUseBounds;
}

// SP_cSPEditorModel_SetShouldShowHiddenHandles @0x48 (App1_named.c:1146835, offset+name verified vs header)
void SP::cSPEditorModel::SetShouldShowHiddenHandles(bool8 showHiddenHandles)
{
    mShowHiddenHandles = showHiddenHandles;
}

// SP_cSPEditorModel_SetShouldShowBoneLengthHandles @0x49 (App1_named.c:1146852, offset+name verified vs header)
void SP::cSPEditorModel::SetShouldShowBoneLengthHandles(bool8 showBoneLengthHandles)
{
    mShowBoneLengthHandles = showBoneLengthHandles;
}

// SP_cSPEditorModel_SetMinimumLeglessCreatureHeight @0x44 (App1_named.c:1146861, offset+name verified vs header)
void SP::cSPEditorModel::SetMinimumLeglessCreatureHeight(float minHeight)
{
    mMinimumLeglessCreatureHeight = minHeight;
}

// SP_cSPEditorModel_SetChanged @0x4d (App1_named.c:1146936, offset+name verified vs header)
void SP::cSPEditorModel::SetChanged(bool8 value)
{
    mChanged = value;
}

// SP_cSPEditorModel_SetModelType @0x54 (App1_named.c:1299808, offset+name verified vs header)
void SP::cSPEditorModel::SetModelType(SP::eModelType modelType)
{
    mModelType = modelType;
}

// SP_cSPEditorModel_SetZCorpScore @0xe4 (App1_named.c:1299817, offset+name verified vs header)
void SP::cSPEditorModel::SetZCorpScore(unsigned int score)
{
    mZCorpScore = score;
}

// SetSkinNeedsUpdating @0x4c (SporeApp(V2).c:81633, FUN_004adba0 via by_body, offset+name verified vs header)
void SP::cSPEditorModel::SetSkinNeedsUpdating(bool8 value)
{
    mSkinNeedsUpdating = value;
}

// GetBounds_c0a220 @0x34 (SporeApp(V2).c:883513, FUN_0097eeb0 via by_body, offset+name verified vs header)
float SP::cSPEditorModel::GetBounds()
{
    return mBounds;
}

