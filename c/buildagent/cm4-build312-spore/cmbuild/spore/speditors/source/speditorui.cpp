// Sources: src/auto/simple/SP_cSPEditorUI.cpp
#include "compat.h"
#include "SP/cSPEditorUI.h"

////////////////////////////////////////////////////////////
//	SP::cSPEditorUI::GetShowSave
//	Returns the show save.
//
//	OUTPUT:		mShowSave
////////////////////////////////////////////////////////////
// SP_cSPEditorUI_GetShowSave @0xcc (App1_named.c:1384016, offset+name verified vs header)
bool8 SP::cSPEditorUI::GetShowSave()
{
    return mShowSave;
}

////////////////////////////////////////////////////////////
//	SP::cSPEditorUI::GetShowLoad
//	Returns the show load.
//
//	OUTPUT:		mShowLoad
////////////////////////////////////////////////////////////
// SP_cSPEditorUI_GetShowLoad @0xca (App1_named.c:1384024, offset+name verified vs header)
bool8 SP::cSPEditorUI::GetShowLoad()
{
    return mShowLoad;
}
