// Sources: src/auto/simple/EA_UTFWinTools_RWTextureFactory.cpp
#include "compat.h"
#include "EA/UTFWinTools/RWTextureFactory.h"

////////////////////////////////////////////////////////////
//	EA::UTFWinTools::RWTextureFactory::SetForcePow2Textures
//	Sets the force pow2 textures.
//
//	INPUT:		forcePow2 - new value of mForcePow2Textures
////////////////////////////////////////////////////////////
// EA_UTFWinTools_RWTextureFactory_SetForcePow2Textures @0x8 (App1_named.c:2097631, offset+name verified vs header)
void EA::UTFWinTools::RWTextureFactory::SetForcePow2Textures(bool8 forcePow2)
{
    mForcePow2Textures = forcePow2;
}
