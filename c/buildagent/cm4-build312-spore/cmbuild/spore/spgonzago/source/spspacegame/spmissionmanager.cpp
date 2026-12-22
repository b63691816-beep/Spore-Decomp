// Sources: src/auto/simple/SP_cSPMissionManager.cpp, src/auto/stubbed/SPMissionManager.cpp
#include "compat.h"
#include "SP/cSPMissionManager.h"
#include "eastl/bitset_1_.h"

////////////////////////////////////////////////////////////
//	SP::cSPMissionManager::SetCheatMissionID
//	Sets the cheat mission ID override.
//
//	INPUT:		missionID - new value of mCheatMissionIDOverride
////////////////////////////////////////////////////////////
// SP_cSPMissionManager_SetCheatMissionID @0x18 (App1_named.c:622297, offset+name verified vs header)
void SP::cSPMissionManager::SetCheatMissionID(SP::eMissionID missionID)
{
    mCheatMissionIDOverride = missionID;
}

////////////////////////////////////////////////////////////
//	SP::cSPMissionManager::SetFlightSchoolFinished
//	Sets the mb flight school finished.
//
//	INPUT:		bValue - new value of mbFlightSchoolFinished
////////////////////////////////////////////////////////////
// SP_cSPMissionManager_SetFlightSchoolFinished @0x16 (App1_named.c:622336, offset+name verified vs header)
void SP::cSPMissionManager::SetFlightSchoolFinished(bool8 bValue)
{
    mbFlightSchoolFinished = bValue;
}
