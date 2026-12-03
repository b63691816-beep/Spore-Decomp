#include "compat.h"
#include "SP/cSPEditorAnimatedCreatureData.h"

// SP_cSPEditorAnimatedCreatureData_CompareAnimationToLastPlayed (SporeApp(V2).c:198594, name via by_body, retail body typed by App1.pdb layout)
bool8 SP::cSPEditorAnimatedCreatureData::CompareAnimationToLastPlayed(unsigned int animID)
{
  return ((int)mLastAnimationPlayed) == animID;
}

