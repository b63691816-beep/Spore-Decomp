// Sources: src/auto/simple/SP_cTerrainStateMgr.cpp, src/auto/typed/SP_cTerrainStateMgr.cpp
#include "compat.h"
#include "SP/cTerrainStateMgr.h"

////////////////////////////////////////////////////////////
//	SP::cTerrainStateMgr::GetLiquidClampEnabled
//	Returns the liquid clamp enabled.
//
//	OUTPUT:		mLiquidClampEnabled
////////////////////////////////////////////////////////////
// SP_cTerrainStateMgr_GetLiquidClampEnabled @0x645 (App1_named.c:2544441, offset+name verified vs header)
bool8 SP::cTerrainStateMgr::GetLiquidClampEnabled()
{
    return mLiquidClampEnabled;
}

////////////////////////////////////////////////////////////
//	SP::cTerrainStateMgr::GetAtmosphereType
//	Returns the atmosphere type.
//
//	OUTPUT:		mAtmosphereType
////////////////////////////////////////////////////////////
// GetAtmosphereType @0x64c (SporeApp(V2).c:1260254, FUN_00bd8120 via by_body, offset+name verified vs header)
int SP::cTerrainStateMgr::GetAtmosphereType()
{
    return mAtmosphereType;
}

////////////////////////////////////////////////////////////
//	SP::cTerrainStateMgr::GetDeadTerrainType
//	Returns the dead terrain type.
//
//	OUTPUT:		mStateParms.mPlanetaryParms.mDeadTerrainType
////////////////////////////////////////////////////////////
// SP_cTerrainStateMgr_GetDeadTerrainType (SporeApp(V2).c:1860078, name via by_body, retail body typed by App1.pdb layout)
float SP::cTerrainStateMgr::GetDeadTerrainType()
{
    return (double)mStateParms.mPlanetaryParms.mDeadTerrainType;
}
