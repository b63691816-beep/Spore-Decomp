// Sources: src/auto/simple/SP_cAppSystem.cpp
#include "compat.h"
#include "SP/cAppSystem.h"

////////////////////////////////////////////////////////////
//	SP::cAppSystem::SetTimeScale
//	Sets the time scale.
//
//	INPUT:		s - new value of mTimeScale
////////////////////////////////////////////////////////////
// SP_cAppSystem_SetTimeScale @0x14c (App1_named.c:3028048, offset+name verified vs header)
void SP::cAppSystem::SetTimeScale(float s)
{
    mTimeScale = s;
}

////////////////////////////////////////////////////////////
//	SP::cAppSystem::SetFixedStepping
//	Sets the fixed stepping.
//
//	INPUT:		ms - new value of mFixedStepping
////////////////////////////////////////////////////////////
// SP_cAppSystem_SetFixedStepping @0x150 (App1_named.c:3028057, offset+name verified vs header)
void SP::cAppSystem::SetFixedStepping(unsigned int ms)
{
    mFixedStepping = ms;
}

////////////////////////////////////////////////////////////
//	SP::cAppSystem::SetEffectCollectionIDs
//	Sets the effect collection i ds.
//
//	INPUT:		collectionIDs - new value of mEffectCollectionIDs
////////////////////////////////////////////////////////////
// SP_cAppSystem_SetEffectCollectionIDs @0x98 (App1_named.c:3028091, offset+name verified vs header)
void SP::cAppSystem::SetEffectCollectionIDs(const unsigned int * collectionIDs)
{
    mEffectCollectionIDs = collectionIDs;
}
