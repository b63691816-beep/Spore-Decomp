#include "compat.h"
#include "SP/cSPEditorVerbIcon.h"
// SP_cSPEditorVerbIcon_SetIgnoreKeyPress @0x59 (App1_named.c:1491505, offset+name verified vs header)
void SP::cSPEditorVerbIcon::SetIgnoreKeyPress(bool8 pIgnoreKeyPress)
{
    mIgnoreKeyPress = pIgnoreKeyPress;
}

// SP_cSPEditorVerbIcon_GetState @0x4c (App1_named.c:1491524, offset+name verified vs header)
SP::cSPEditorVerbIcon::eVerbIconState SP::cSPEditorVerbIcon::GetState()
{
    return mState;
}

// SP_cSPEditorVerbIcon_SetState @0x4c (App1_named.c:1491532, offset+name verified vs header)
void SP::cSPEditorVerbIcon::SetState(SP::cSPEditorVerbIcon::eVerbIconState pState)
{
    mState = pState;
}

// SP_cSPEditorVerbIcon_GetRootWindow @0x10 (App1_named.c:1492237, offset+name verified vs header)
EA::UTFWin::IWindow * SP::cSPEditorVerbIcon::GetRootWindow()
{
    return mWinRoot;
}

// SP_cSPEditorVerbIcon_GetAspectRatio @0x158 (SporeApp(V2).c:435066, FUN_006f4010 via by_body, offset+name verified vs header)
float SP::cSPEditorVerbIcon::GetAspectRatio()
{
    return mAspectRatio;
}

