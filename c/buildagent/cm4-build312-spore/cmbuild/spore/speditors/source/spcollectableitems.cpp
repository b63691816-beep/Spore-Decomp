// Sources: src/auto/simple/SP_cCollectableItems.cpp
#include "compat.h"
#include "SP/cCollectableItems.h"

////////////////////////////////////////////////////////////
//	SP::cCollectableItems::SetUnlockPoints
//	Sets the unlock points.
//
//	INPUT:		points - new value of mUnlockPoints
////////////////////////////////////////////////////////////
// SP_cCollectableItems_SetUnlockPoints @0x836c (App1_named.c:1291420, offset+name verified vs header)
void SP::cCollectableItems::SetUnlockPoints(int points)
{
    mUnlockPoints = points;
}
