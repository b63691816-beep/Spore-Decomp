// Sources: src/auto/simple/SP_cSPRaidEvent.cpp, src/auto/stubbed/SPMissionRaid.cpp
#include "compat.h"
#include "SP/cSPRaidEvent.h"

////////////////////////////////////////////////////////////
//	SP::cSPRaidEvent::ShowDefaultEventLog
//	Sets the show default event log.
//
//	INPUT:		val - new value of mShowDefaultEventLog
////////////////////////////////////////////////////////////
// SP_cSPRaidEvent_ShowDefaultEventLog @0x1ae (App1_named.c:616944, offset+name verified vs header)
void SP::cSPRaidEvent::ShowDefaultEventLog(bool8 val)
{
    mShowDefaultEventLog = val;
}
