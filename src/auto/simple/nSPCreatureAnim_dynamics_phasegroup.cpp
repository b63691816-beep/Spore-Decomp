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

