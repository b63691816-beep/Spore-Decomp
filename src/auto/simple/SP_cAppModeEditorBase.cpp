#include "compat.h"
#include "SP/cAppModeEditorBase.h"
// SP_cAppModeEditorBase_GetCurrentConfig @0x17c (App1_named.c:1300176, offset+name verified vs header)
SP::Editor::eEditorConfig SP::cAppModeEditorBase::GetCurrentConfig()
{
    return mCurrentConfig;
}

// SP_cAppModeEditorBase_GetEditorModel @0x94 (App1_named.c:1302925, offset+name verified vs header)
SP::cSPEditorModel * SP::cAppModeEditorBase::GetEditorModel()
{
    return mEditorModel;
}

