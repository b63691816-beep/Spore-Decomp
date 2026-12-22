// ==== from src/auto/simple/nSPCreatureAnim_dynamics_phasegroup.cpp ====
#include "compat.h"
#include "nSPCreatureAnim/dynamics_phasegroup.h"
// GetIdx @0xa8 (SporeApp(V2).c:891355, FUN_0098f940 via by_body, offset+name verified vs header)
unsigned long nSPCreatureAnim::dynamics_phasegroup::GetIdx()
{
    return mIdx;
}

// GetPhaseVelocity @0x94 (SporeApp(V2).c:1322165, FUN_00c373b0 via by_body, offset+name verified vs header)
float nSPCreatureAnim::dynamics_phasegroup::GetPhaseVelocity()
{
    return mPhaseVelocity;
}

// GetStepHeight @0x50 (SporeApp(V2).c:1950222, FUN_01040840 via by_body, offset+name verified vs header)
float nSPCreatureAnim::dynamics_phasegroup::GetStepHeight()
{
    return mStepHeight;
}

// GetDownRatio @0x54 (SporeApp(V2).c:1950230, FUN_01040850 via by_body, offset+name verified vs header)
float nSPCreatureAnim::dynamics_phasegroup::GetDownRatio()
{
    return mDownRatio;
}


// ==== from src/auto/typed/nSPCreatureAnim_dynamics_walking.cpp ====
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


