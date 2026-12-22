// Sources: src/auto/simple/SP_cForegroundScreenEffects.cpp
#include "compat.h"
#include "SP/cForegroundScreenEffects.h"

////////////////////////////////////////////////////////////
//	SP::cForegroundScreenEffects::SetStats
//	Sets the stats.
//
//	INPUT:		stats - new value of mStats
////////////////////////////////////////////////////////////
// SetStats @0x170 (SporeApp(V2).c:435003, FUN_006f3f00 via by_body, offset+name verified vs header)
void SP::cForegroundScreenEffects::SetStats(SP::cRenderStats * stats)
{
    mStats = stats;
}
