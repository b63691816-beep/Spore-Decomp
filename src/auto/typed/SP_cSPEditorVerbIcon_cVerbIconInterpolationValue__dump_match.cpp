#include "compat.h"
#include "SP/cSPEditorVerbIcon.h"

// FUN_005e1cd0 (SporeApp(V2).c:238921, name via dump-match (pre-release dump + App1.pdb), retail body typed by App1.pdb layout)
bool8 SP::cSPEditorVerbIcon::cVerbIconInterpolationValue::IsDone()
{
  if ((mCurrentValue == mTargetValue) && (mDuration <= mElapsedTime)) {
    return 1;
  }
  return 0;
}

