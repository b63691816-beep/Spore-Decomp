// Sources: src/auto/simple/SP_cSPSwatchManager.cpp
#include "compat.h"
#include "SP/cSPSwatchManager.h"

////////////////////////////////////////////////////////////
//	SP::cSPSwatchManager::CameraManager
//	Returns the camera manager.
//
//	OUTPUT:		mCameraManager
////////////////////////////////////////////////////////////
// SP_cSPSwatchManager_CameraManager @0x30 (App1_named.c:1345657, offset+name verified vs header)
SP::cICameraManager * SP::cSPSwatchManager::CameraManager()
{
    return mCameraManager;
}

////////////////////////////////////////////////////////////
//	SP::cSPSwatchManager::GetSwatchRollover
//	Returns the swatch rollover.
//
//	OUTPUT:		mSwatchRollover
////////////////////////////////////////////////////////////
// SP_cSPSwatchManager_GetSwatchRollover @0x28 (App1_named.c:1345676, offset+name verified vs header)
SP::cSPPaletteItemRollover * SP::cSPSwatchManager::GetSwatchRollover()
{
    return mSwatchRollover;
}
