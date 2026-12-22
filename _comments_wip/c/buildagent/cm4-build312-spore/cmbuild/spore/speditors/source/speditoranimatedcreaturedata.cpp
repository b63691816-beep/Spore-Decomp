// ==== from src/auto/simple/SP_cSPEditorAnimatedCreatureData.cpp ====
#include "compat.h"
#include "SP/cSPEditorAnimatedCreatureData.h"
////////////////////////////////////////////////////////////
//	SP::cSPEditorAnimatedCreatureData::SetIsTurning
//	Sets the is turning.
//
//	INPUT:		isTurning - new value of mIsTurning
////////////////////////////////////////////////////////////
// SP_cSPEditorAnimatedCreatureData_SetIsTurning @0x84 (App1_named.c:1381536, offset+name verified vs header)
void SP::cSPEditorAnimatedCreatureData::SetIsTurning(bool8 isTurning)
{
    mIsTurning = isTurning;
}

////////////////////////////////////////////////////////////
//	SP::cSPEditorAnimatedCreatureData::SetHeightOffset
//	Sets the height offset.
//
//	INPUT:		offset - new value of mHeightOffset
////////////////////////////////////////////////////////////
// SP_cSPEditorAnimatedCreatureData_SetHeightOffset @0x74 (App1_named.c:1392409, offset+name verified vs header)
void SP::cSPEditorAnimatedCreatureData::SetHeightOffset(float offset)
{
    mHeightOffset = offset;
}

////////////////////////////////////////////////////////////
//	SP::cSPEditorAnimatedCreatureData::SetTargetHeightOffset
//	Sets the height offset target.
//
//	INPUT:		offset - new value of mHeightOffsetTarget
////////////////////////////////////////////////////////////
// SP_cSPEditorAnimatedCreatureData_SetTargetHeightOffset @0x78 (App1_named.c:1392418, offset+name verified vs header)
void SP::cSPEditorAnimatedCreatureData::SetTargetHeightOffset(float offset)
{
    mHeightOffsetTarget = offset;
}

////////////////////////////////////////////////////////////
//	SP::cSPEditorAnimatedCreatureData::SetHeightDropWaitTime
//	Sets the height drop wait time.
//
//	INPUT:		seconds - new value of mHeightDropWaitTime
////////////////////////////////////////////////////////////
// SP_cSPEditorAnimatedCreatureData_SetHeightDropWaitTime @0x7c (App1_named.c:1392427, offset+name verified vs header)
void SP::cSPEditorAnimatedCreatureData::SetHeightDropWaitTime(float seconds)
{
    mHeightDropWaitTime = seconds;
}

////////////////////////////////////////////////////////////
//	SP::cSPEditorAnimatedCreatureData::SetHeightDropSpeed
//	Sets the height drop speed.
//
//	INPUT:		speed - new value of mHeightDropSpeed
////////////////////////////////////////////////////////////
// SP_cSPEditorAnimatedCreatureData_SetHeightDropSpeed @0x80 (App1_named.c:1392436, offset+name verified vs header)
void SP::cSPEditorAnimatedCreatureData::SetHeightDropSpeed(float speed)
{
    mHeightDropSpeed = speed;
}

////////////////////////////////////////////////////////////
//	SP::cSPEditorAnimatedCreatureData::SetPreserveHeight
//	Sets the preserve height.
//
//	INPUT:		preserveHeight - new value of mPreserveHeight
////////////////////////////////////////////////////////////
// SP_cSPEditorAnimatedCreatureData_SetPreserveHeight @0x54 (App1_named.c:1398121, offset+name verified vs header)
void SP::cSPEditorAnimatedCreatureData::SetPreserveHeight(bool8 preserveHeight)
{
    mPreserveHeight = preserveHeight;
}

////////////////////////////////////////////////////////////
//	SP::cSPEditorAnimatedCreatureData::SetLastAnimationPlayed
//	Sets the last animation played.
//
//	INPUT:		animID - new value of mLastAnimationPlayed
////////////////////////////////////////////////////////////
// SP_cSPEditorAnimatedCreatureData_SetLastAnimationPlayed @0x1c (App1_named.c:1398143, offset+name verified vs header)
void SP::cSPEditorAnimatedCreatureData::SetLastAnimationPlayed(unsigned int animID)
{
    mLastAnimationPlayed = animID;
}

////////////////////////////////////////////////////////////
//	SP::cSPEditorAnimatedCreatureData::SetAnimationInterruptible
//	Sets the anim interruptible.
//
//	INPUT:		interrupible - new value of mAnimInterruptible
////////////////////////////////////////////////////////////
// SP_cSPEditorAnimatedCreatureData_SetAnimationInterruptible @0x70 (App1_named.c:1398160, offset+name verified vs header)
void SP::cSPEditorAnimatedCreatureData::SetAnimationInterruptible(bool8 interrupible)
{
    mAnimInterruptible = interrupible;
}


// ==== from src/auto/typed/SP_cSPEditorAnimatedCreatureData.cpp ====
#include "compat.h"
#include "SP/cSPEditorAnimatedCreatureData.h"

////////////////////////////////////////////////////////////
//	SP::cSPEditorAnimatedCreatureData::CompareAnimationToLastPlayed
//	(description pending)
//
//	INPUT:		animID - unsigned int
//	OUTPUT:		bool8
////////////////////////////////////////////////////////////
// SP_cSPEditorAnimatedCreatureData_CompareAnimationToLastPlayed (SporeApp(V2).c:198594, name via by_body, retail body typed by App1.pdb layout)
bool8 SP::cSPEditorAnimatedCreatureData::CompareAnimationToLastPlayed(unsigned int animID)
{
  return ((int)mLastAnimationPlayed) == animID;
}


