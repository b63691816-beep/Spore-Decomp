#include "compat.h"
#include "SP/cSPCreatureAnimWorld.h"
// SP_cSPCreatureAnimWorld_SetAutoBakingUpdateBudget @0x3038 (App1_named.c:2599157, offset+name verified vs header)
void SP::cSPCreatureAnimWorld::SetAutoBakingUpdateBudget(float budgetInSeconds)
{
    mBakedAnimUpdateBudget = budgetInSeconds;
}

