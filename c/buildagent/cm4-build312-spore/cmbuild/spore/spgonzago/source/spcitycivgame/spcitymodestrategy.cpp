// Sources: src/auto/simple/SP_cCivModeStrategy.cpp, src/auto/stubbed/SPCityModeStrategy.cpp
#include "compat.h"
#include "SP/cCivModeStrategy.h"
#include "cSPVector3.h"
#include "EA/AutoRefCount_SP__cSPCivMissionManager_.h"
#include "SP/cGtnCommand.h"

////////////////////////////////////////////////////////////
//	SP::cCivModeStrategy::SetUseCivModeUI
//	Sets the use civ mode UI.
//
//	INPUT:		value - new value of mUseCivModeUI
////////////////////////////////////////////////////////////
// SP_cCivModeStrategy_SetUseCivModeUI @0x70 (App1_named.c:533376, offset+name verified vs header)
void SP::cCivModeStrategy::SetUseCivModeUI(bool8 value)
{
    mUseCivModeUI = value;
}

////////////////////////////////////////////////////////////
//	SP::cCivModeStrategy::DoCVGCompletionAchievements
//	Not recovered yet: the body is a placeholder.
//
//	WARNINGS:	the real behaviour is unknown until the function is restored
////////////////////////////////////////////////////////////
void SP::cCivModeStrategy::DoCVGCompletionAchievements()
{
    // TODO: implement
    return;
}
////////////////////////////////////////////////////////////
//	SP::cCivModeStrategy::UnregisterSimulators
//	Not recovered yet: the body is a placeholder.
//
//	WARNINGS:	the real behaviour is unknown until the function is restored
////////////////////////////////////////////////////////////
void SP::cCivModeStrategy::UnregisterSimulators()
{
    // TODO: implement
    return;
}
