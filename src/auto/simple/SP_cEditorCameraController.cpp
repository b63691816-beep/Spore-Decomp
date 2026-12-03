#include "compat.h"
#include "SP/cEditorCameraController.h"
// SP_cEditorCameraController_SetEditorScale @0xa0 (App1_named.c:1388471, offset+name verified vs header)
void SP::cEditorCameraController::SetEditorScale(float scale)
{
    mEditorScale = scale;
}

// SP_cEditorCameraController_SetTurntableMode @0xa4 (App1_named.c:1388480, offset+name verified vs header)
void SP::cEditorCameraController::SetTurntableMode(bool8 enabled)
{
    mTurntableMode = enabled;
}

