#include "compat.h"
#include "SP/cTerrainCameraController.h"
// SP_cTerrainCameraController_SetIgnoreMiddleMouseButton @0x2f1 (App1_named.c:2574803, offset+name verified vs header)
void SP::cTerrainCameraController::SetIgnoreMiddleMouseButton(bool8 value)
{
    mIgnoreMouseMiddleButton = value;
}

// SP_cTerrainCameraController_DoEdgeScroll @0x10 (App1_named.c:2574864, offset+name verified vs header)
void SP::cTerrainCameraController::DoEdgeScroll(bool8 v)
{
    mDoEdgeScroll = v;
}

// SP_cTerrainCameraController_SetStopCameraTarget @0x12 (App1_named.c:2574873, offset+name verified vs header)
void SP::cTerrainCameraController::SetStopCameraTarget(bool8 bNewValue)
{
    mStopCameraTarget = bNewValue;
}

