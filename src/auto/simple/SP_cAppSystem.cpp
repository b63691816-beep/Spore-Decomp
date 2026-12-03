#include "compat.h"
#include "SP/cAppSystem.h"
// SP_cAppSystem_SetTimeScale @0x14c (App1_named.c:3028048, offset+name verified vs header)
void SP::cAppSystem::SetTimeScale(float s)
{
    mTimeScale = s;
}

// SP_cAppSystem_SetFixedStepping @0x150 (App1_named.c:3028057, offset+name verified vs header)
void SP::cAppSystem::SetFixedStepping(unsigned int ms)
{
    mFixedStepping = ms;
}

// SP_cAppSystem_SetEffectCollectionIDs @0x98 (App1_named.c:3028091, offset+name verified vs header)
void SP::cAppSystem::SetEffectCollectionIDs(const unsigned int * collectionIDs)
{
    mEffectCollectionIDs = collectionIDs;
}

