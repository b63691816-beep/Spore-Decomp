// Sources: src/auto/simple/SP_cTerrainCameraController.cpp
#include "compat.h"
#include "SP/cTerrainCameraController.h"

////////////////////////////////////////////////////////////
//	SP::cTerrainCameraController::SetIgnoreMiddleMouseButton
//	Sets the ignore mouse middle button.
//
//	INPUT:		value - new value of mIgnoreMouseMiddleButton
////////////////////////////////////////////////////////////
// SP_cTerrainCameraController_SetIgnoreMiddleMouseButton @0x2f1 (App1_named.c:2574803, offset+name verified vs header)
void SP::cTerrainCameraController::SetIgnoreMiddleMouseButton(bool8 value)
{
    mIgnoreMouseMiddleButton = value;
}

////////////////////////////////////////////////////////////
//	SP::cTerrainCameraController::DoEdgeScroll
//	Sets the do edge scroll.
//
//	INPUT:		v - new value of mDoEdgeScroll
////////////////////////////////////////////////////////////
// SP_cTerrainCameraController_DoEdgeScroll @0x10 (App1_named.c:2574864, offset+name verified vs header)
void SP::cTerrainCameraController::DoEdgeScroll(bool8 v)
{
    mDoEdgeScroll = v;
}

////////////////////////////////////////////////////////////
//	SP::cTerrainCameraController::SetStopCameraTarget
//	Sets the stop camera target.
//
//	INPUT:		bNewValue - new value of mStopCameraTarget
////////////////////////////////////////////////////////////
// SP_cTerrainCameraController_SetStopCameraTarget @0x12 (App1_named.c:2574873, offset+name verified vs header)
void SP::cTerrainCameraController::SetStopCameraTarget(bool8 bNewValue)
{
    mStopCameraTarget = bNewValue;
}
