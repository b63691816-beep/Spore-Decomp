// Sources: src/auto/simple/SP_cEditorCameraController.cpp
#include "compat.h"
#include "SP/cEditorCameraController.h"

////////////////////////////////////////////////////////////
//	SP::cEditorCameraController::SetEditorScale
//	Sets the editor scale.
//
//	INPUT:		scale - new value of mEditorScale
////////////////////////////////////////////////////////////
// SP_cEditorCameraController_SetEditorScale @0xa0 (App1_named.c:1388471, offset+name verified vs header)
void SP::cEditorCameraController::SetEditorScale(float scale)
{
    mEditorScale = scale;
}

////////////////////////////////////////////////////////////
//	SP::cEditorCameraController::SetTurntableMode
//	Sets the turntable mode.
//
//	INPUT:		enabled - new value of mTurntableMode
////////////////////////////////////////////////////////////
// SP_cEditorCameraController_SetTurntableMode @0xa4 (App1_named.c:1388480, offset+name verified vs header)
void SP::cEditorCameraController::SetTurntableMode(bool8 enabled)
{
    mTurntableMode = enabled;
}
