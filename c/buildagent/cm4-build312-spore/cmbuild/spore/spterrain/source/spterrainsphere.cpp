// Sources: src/auto/simple/SP_cTerrainSphere.cpp
#include "compat.h"
#include "SP/cTerrainSphere.h"

////////////////////////////////////////////////////////////
//	SP::cTerrainSphere::SetScriptSeed
//	Sets the script seed.
//
//	INPUT:		seed - new value of mScriptSeed
////////////////////////////////////////////////////////////
// SP_cTerrainSphere_SetScriptSeed @0x12c (App1_named.c:2492667, offset+name verified vs header)
void SP::cTerrainSphere::SetScriptSeed(unsigned int seed)
{
    mScriptSeed = seed;
}
