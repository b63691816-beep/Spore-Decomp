// Sources: src/auto/simple/SP_cTestSystem.cpp
#include "compat.h"
#include "SP/cTestSystem.h"

////////////////////////////////////////////////////////////
//	SP::cTestSystem::SetFrameLimitSleepSample
//	Sets the frame limit sleep sample.
//
//	INPUT:		frame_limit - new value of mFrameLimitSleepSample
////////////////////////////////////////////////////////////
// SP_cTestSystem_SetFrameLimitSleepSample @0x5c (App1_named.c:1885421, offset+name verified vs header)
void SP::cTestSystem::SetFrameLimitSleepSample(unsigned int frame_limit)
{
    mFrameLimitSleepSample = frame_limit;
}
