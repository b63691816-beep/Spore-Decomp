#include "compat.h"
#include "SP/cSPEditorHandle.h"

// SP_cSPEditorHandle_AnimateOn (SporeApp(V2).c:60582, name via by_body, retail body typed by App1.pdb layout)
void SP::cSPEditorHandle::AnimateOn()
{
  SetState((SP::cSPEditorHandle::eEditorHandleState)1, 0);
  SetState((SP::cSPEditorHandle::eEditorHandleState)3, 1);
  return;
}

