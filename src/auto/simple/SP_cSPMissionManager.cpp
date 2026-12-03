#include "compat.h"
#include "SP/cSPMissionManager.h"
// SP_cSPMissionManager_SetCheatMissionID @0x18 (App1_named.c:622297, offset+name verified vs header)
void SP::cSPMissionManager::SetCheatMissionID(SP::eMissionID missionID)
{
    mCheatMissionIDOverride = missionID;
}

// SP_cSPMissionManager_SetFlightSchoolFinished @0x16 (App1_named.c:622336, offset+name verified vs header)
void SP::cSPMissionManager::SetFlightSchoolFinished(bool8 bValue)
{
    mbFlightSchoolFinished = bValue;
}

