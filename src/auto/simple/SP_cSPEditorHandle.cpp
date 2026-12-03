#include "compat.h"
#include "SP/cSPEditorHandle.h"
// SP_cSPEditorHandle_GetEditorBlock @0x10 (App1_named.c:1219992, offset+name verified vs header)
SP::cSPEditorBlock * SP::cSPEditorHandle::GetEditorBlock()
{
    return mBlock;
}

// SP_cSPEditorHandle_GetState @0x1c (App1_named.c:1220011, offset+name verified vs header)
SP::cSPEditorHandle::eEditorHandleState SP::cSPEditorHandle::GetState()
{
    return mCurrentState;
}

