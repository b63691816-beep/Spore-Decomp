#include "compat.h"
#include "SP/cTerrainStateMgr.h"
// SP_cTerrainStateMgr_GetLiquidClampEnabled @0x645 (App1_named.c:2544441, offset+name verified vs header)
bool8 SP::cTerrainStateMgr::GetLiquidClampEnabled()
{
    return mLiquidClampEnabled;
}

// GetAtmosphereType @0x64c (SporeApp(V2).c:1260254, FUN_00bd8120 via by_body, offset+name verified vs header)
int SP::cTerrainStateMgr::GetAtmosphereType()
{
    return mAtmosphereType;
}

