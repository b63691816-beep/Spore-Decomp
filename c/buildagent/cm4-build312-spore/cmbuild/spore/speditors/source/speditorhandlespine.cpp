// Sources: src/auto/typed/SP_cSPEditorHandleSpine.cpp
#include "compat.h"
#include "SP/cMWModel.h"
#include "SP/cSPEditorHandleSpine.h"

////////////////////////////////////////////////////////////
//	SP::cSPEditorHandleSpine::SetVertebra
//	Attaches the handle to a vertebra and places it. Does
//	nothing until both handle models exist.
//
//	INPUT:		vertebraToAttachTo - SP::cSPEditorBlock *
////////////////////////////////////////////////////////////
// SP_cSPEditorHandleSpine_SetVertebra (SporeApp(V2).c:207008, name via by_body, retail body typed by App1.pdb layout)
void SP::cSPEditorHandleSpine::SetVertebra(SP::cSPEditorBlock * vertebraToAttachTo)
{
    if ((mModel.mpObject != 0) && (mOverdrawModel.mpObject != 0)) {
        mBlock = vertebraToAttachTo;
        PlaceHandle();
    }
    return;
}

////////////////////////////////////////////////////////////
//	SP::cSPEditorHandleSpine::SetIsVisible
//	Shows or hides the handle when the visibility actually
//	changes: showing places it and applies state 3, hiding
//	applies state 1.
//
//	INPUT:		shown - bool8
////////////////////////////////////////////////////////////
// SP_cSPEditorHandleSpine_SetIsVisible (SporeApp(V2).c:207020, name via by_body, retail body typed by App1.pdb layout)
void SP::cSPEditorHandleSpine::SetIsVisible(bool8 shown)
{
  if (((mModel.mpObject != 0) && (mOverdrawModel.mpObject != 0)) &&
     (shown != (*(byte *)(((int)mModel.mpObject) + 4) & 1))) {
    if (shown != 0) {
      PlaceHandle();
      SetState((SP::cSPEditorHandle::eEditorHandleState)3, 1);
      return;
    }
    SetState((SP::cSPEditorHandle::eEditorHandleState)1, 1);
  }
  return;
}
