// Sources: src/auto/simple/SP_cTerrainResourceManager.cpp
#include "compat.h"
#include "SP/cTerrainResourceManager.h"

////////////////////////////////////////////////////////////
//	SP::cTerrainResourceManager::SetInStarManagerStressTest
//	Sets the in star manager stress test.
//
//	INPUT:		enable - new value of mInStarManagerStressTest
////////////////////////////////////////////////////////////
// SetInStarManagerStressTest @0x51 (SporeApp(V2).c:81809, FUN_004adfc0 via by_body, offset+name verified vs header)
void SP::cTerrainResourceManager::SetInStarManagerStressTest(bool8 enable)
{
    mInStarManagerStressTest = enable;
}
