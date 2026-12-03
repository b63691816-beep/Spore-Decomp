#include "compat.h"
#include "nSPCreatureAnim/dynamics_walking.h"

// nSPCreatureAnim_dynamics_walking_GetMotionState (SporeApp(V2).c:931967, name via by_body, retail body typed by App1.pdb layout)
void nSPCreatureAnim::dynamics_walking::GetMotionState(nSPCreatureAnim::eMotionState * motionState, nSPCreatureAnim::eMotionState * prevMotionState)
{
  undefined4 * param_1 = (undefined4 *)motionState;
  undefined4 * param_2 = (undefined4 *)prevMotionState;
  *param_1 = ((undefined4)mMotionState);
  *param_2 = ((undefined4)mPrevMotionState);
  return;
}

