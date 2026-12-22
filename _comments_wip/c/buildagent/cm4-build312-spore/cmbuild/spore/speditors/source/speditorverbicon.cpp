// ==== from src/auto/simple/SP_cSPEditorVerbIcon.cpp ====
#include "compat.h"
#include "SP/cSPEditorVerbIcon.h"
////////////////////////////////////////////////////////////
//	SP::cSPEditorVerbIcon::SetIgnoreKeyPress
//	Sets the ignore key press.
//
//	INPUT:		pIgnoreKeyPress - new value of mIgnoreKeyPress
////////////////////////////////////////////////////////////
// SP_cSPEditorVerbIcon_SetIgnoreKeyPress @0x59 (App1_named.c:1491505, offset+name verified vs header)
void SP::cSPEditorVerbIcon::SetIgnoreKeyPress(bool8 pIgnoreKeyPress)
{
    mIgnoreKeyPress = pIgnoreKeyPress;
}

////////////////////////////////////////////////////////////
//	SP::cSPEditorVerbIcon::GetState
//	Returns the state.
//
//	OUTPUT:		mState
////////////////////////////////////////////////////////////
// SP_cSPEditorVerbIcon_GetState @0x4c (App1_named.c:1491524, offset+name verified vs header)
SP::cSPEditorVerbIcon::eVerbIconState SP::cSPEditorVerbIcon::GetState()
{
    return mState;
}

////////////////////////////////////////////////////////////
//	SP::cSPEditorVerbIcon::SetState
//	Sets the state.
//
//	INPUT:		pState - new value of mState
////////////////////////////////////////////////////////////
// SP_cSPEditorVerbIcon_SetState @0x4c (App1_named.c:1491532, offset+name verified vs header)
void SP::cSPEditorVerbIcon::SetState(SP::cSPEditorVerbIcon::eVerbIconState pState)
{
    mState = pState;
}

////////////////////////////////////////////////////////////
//	SP::cSPEditorVerbIcon::GetRootWindow
//	Returns the win root.
//
//	OUTPUT:		mWinRoot
////////////////////////////////////////////////////////////
// SP_cSPEditorVerbIcon_GetRootWindow @0x10 (App1_named.c:1492237, offset+name verified vs header)
EA::UTFWin::IWindow * SP::cSPEditorVerbIcon::GetRootWindow()
{
    return mWinRoot;
}

////////////////////////////////////////////////////////////
//	SP::cSPEditorVerbIcon::GetAspectRatio
//	Returns the aspect ratio.
//
//	OUTPUT:		mAspectRatio
////////////////////////////////////////////////////////////
// SP_cSPEditorVerbIcon_GetAspectRatio @0x158 (SporeApp(V2).c:435066, FUN_006f4010 via by_body, offset+name verified vs header)
float SP::cSPEditorVerbIcon::GetAspectRatio()
{
    return mAspectRatio;
}


// ==== from src/auto/typed/SP_cSPEditorVerbIcon_cVerbIconInterpolationValue__dump_match.cpp ====
#include "compat.h"
#include "SP/cSPEditorVerbIcon.h"

////////////////////////////////////////////////////////////
//	SP::cSPEditorVerbIcon::cVerbIconInterpolationValue::IsDone
//	(description pending)
//
//	OUTPUT:		bool8
////////////////////////////////////////////////////////////
// FUN_005e1cd0 (SporeApp(V2).c:238921, name via dump-match (pre-release dump + App1.pdb), retail body typed by App1.pdb layout)
bool8 SP::cSPEditorVerbIcon::cVerbIconInterpolationValue::IsDone()
{
  if ((mCurrentValue == mTargetValue) && (mDuration <= mElapsedTime)) {
    return 1;
  }
  return 0;
}


