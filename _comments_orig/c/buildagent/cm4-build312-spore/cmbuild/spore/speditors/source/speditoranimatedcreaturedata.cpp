// ==== from src/auto/simple/SP_cSPEditorAnimatedCreatureData.cpp ====
#include "compat.h"
#include "SP/cSPEditorAnimatedCreatureData.h"
// SP_cSPEditorAnimatedCreatureData_SetIsTurning @0x84 (App1_named.c:1381536, offset+name verified vs header)
void SP::cSPEditorAnimatedCreatureData::SetIsTurning(bool8 isTurning)
{
    mIsTurning = isTurning;
}

// SP_cSPEditorAnimatedCreatureData_SetHeightOffset @0x74 (App1_named.c:1392409, offset+name verified vs header)
void SP::cSPEditorAnimatedCreatureData::SetHeightOffset(float offset)
{
    mHeightOffset = offset;
}

// SP_cSPEditorAnimatedCreatureData_SetTargetHeightOffset @0x78 (App1_named.c:1392418, offset+name verified vs header)
void SP::cSPEditorAnimatedCreatureData::SetTargetHeightOffset(float offset)
{
    mHeightOffsetTarget = offset;
}

// SP_cSPEditorAnimatedCreatureData_SetHeightDropWaitTime @0x7c (App1_named.c:1392427, offset+name verified vs header)
void SP::cSPEditorAnimatedCreatureData::SetHeightDropWaitTime(float seconds)
{
    mHeightDropWaitTime = seconds;
}

// SP_cSPEditorAnimatedCreatureData_SetHeightDropSpeed @0x80 (App1_named.c:1392436, offset+name verified vs header)
void SP::cSPEditorAnimatedCreatureData::SetHeightDropSpeed(float speed)
{
    mHeightDropSpeed = speed;
}

// SP_cSPEditorAnimatedCreatureData_SetPreserveHeight @0x54 (App1_named.c:1398121, offset+name verified vs header)
void SP::cSPEditorAnimatedCreatureData::SetPreserveHeight(bool8 preserveHeight)
{
    mPreserveHeight = preserveHeight;
}

// SP_cSPEditorAnimatedCreatureData_SetLastAnimationPlayed @0x1c (App1_named.c:1398143, offset+name verified vs header)
void SP::cSPEditorAnimatedCreatureData::SetLastAnimationPlayed(unsigned int animID)
{
    mLastAnimationPlayed = animID;
}

// SP_cSPEditorAnimatedCreatureData_SetAnimationInterruptible @0x70 (App1_named.c:1398160, offset+name verified vs header)
void SP::cSPEditorAnimatedCreatureData::SetAnimationInterruptible(bool8 interrupible)
{
    mAnimInterruptible = interrupible;
}


// ==== from src/auto/typed/SP_cSPEditorAnimatedCreatureData.cpp ====
#include "compat.h"
#include "SP/cSPEditorAnimatedCreatureData.h"

// SP_cSPEditorAnimatedCreatureData_CompareAnimationToLastPlayed (SporeApp(V2).c:198594, name via by_body, retail body typed by App1.pdb layout)
bool8 SP::cSPEditorAnimatedCreatureData::CompareAnimationToLastPlayed(unsigned int animID)
{
  return ((int)mLastAnimationPlayed) == animID;
}


