// ==== from src/auto/simple/SP_cSPEditorHandle.cpp ====
#include "compat.h"
#include "SP/cSPEditorHandle.h"
////////////////////////////////////////////////////////////
//	SP::cSPEditorHandle::GetEditorBlock
//	Returns the block.
//
//	OUTPUT:		mBlock
////////////////////////////////////////////////////////////
// SP_cSPEditorHandle_GetEditorBlock @0x10 (App1_named.c:1219992, offset+name verified vs header)
SP::cSPEditorBlock * SP::cSPEditorHandle::GetEditorBlock()
{
    return mBlock;
}

////////////////////////////////////////////////////////////
//	SP::cSPEditorHandle::GetState
//	Returns the current state.
//
//	OUTPUT:		mCurrentState
////////////////////////////////////////////////////////////
// SP_cSPEditorHandle_GetState @0x1c (App1_named.c:1220011, offset+name verified vs header)
SP::cSPEditorHandle::eEditorHandleState SP::cSPEditorHandle::GetState()
{
    return mCurrentState;
}


// ==== from src/auto/typed/SP_cSPEditorHandle.cpp ====
#include "compat.h"
#include "SP/cSPEditorHandle.h"

////////////////////////////////////////////////////////////
//	SP::cSPEditorHandle::AnimateOn
//	(description pending)
////////////////////////////////////////////////////////////
// SP_cSPEditorHandle_AnimateOn (SporeApp(V2).c:60582, name via by_body, retail body typed by App1.pdb layout)
void SP::cSPEditorHandle::AnimateOn()
{
  SetState((SP::cSPEditorHandle::eEditorHandleState)1, 0);
  SetState((SP::cSPEditorHandle::eEditorHandleState)3, 1);
  return;
}


