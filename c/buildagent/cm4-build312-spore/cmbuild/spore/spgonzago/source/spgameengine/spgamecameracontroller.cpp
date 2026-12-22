// Sources: src/auto/simple/SP_cGameCameraController.cpp, src/auto/stubbed/SPGameCameraController.cpp
// NOTE: 1 decompiler-noise eastl:: function(s) dropped from this file (spliced namespace names with no matching header; see openspore-reconstruction.md "decompiler noise").
#include "compat.h"
#include "SP/cGameCameraController.h"
#include "cSPQuaternion.h"

////////////////////////////////////////////////////////////
//	SP::cGameCameraController::SetUIZoomIn
//	Sets the UI zoom in.
//
//	INPUT:		val - new value of mUIZoomIn
////////////////////////////////////////////////////////////
// SP_cGameCameraController_SetUIZoomIn @0x14 (App1_named.c:490932, offset+name verified vs header)
void SP::cGameCameraController::SetUIZoomIn(bool8 val)
{
    mUIZoomIn = val;
}

////////////////////////////////////////////////////////////
//	SP::cGameCameraController::SetUIZoomOut
//	Sets the UI zoom out.
//
//	INPUT:		val - new value of mUIZoomOut
////////////////////////////////////////////////////////////
// SP_cGameCameraController_SetUIZoomOut @0x15 (App1_named.c:490941, offset+name verified vs header)
void SP::cGameCameraController::SetUIZoomOut(bool8 val)
{
    mUIZoomOut = val;
}

////////////////////////////////////////////////////////////
//	SP::cGameCameraController::SetUIRotateR
//	Sets the UI rotate r.
//
//	INPUT:		val - new value of mUIRotateR
////////////////////////////////////////////////////////////
// SP_cGameCameraController_SetUIRotateR @0x16 (App1_named.c:490950, offset+name verified vs header)
void SP::cGameCameraController::SetUIRotateR(bool8 val)
{
    mUIRotateR = val;
}

////////////////////////////////////////////////////////////
//	SP::cGameCameraController::SetUIRotateL
//	Sets the UI rotate l.
//
//	INPUT:		val - new value of mUIRotateL
////////////////////////////////////////////////////////////
// SP_cGameCameraController_SetUIRotateL @0x17 (App1_named.c:490959, offset+name verified vs header)
void SP::cGameCameraController::SetUIRotateL(bool8 val)
{
    mUIRotateL = val;
}

////////////////////////////////////////////////////////////
//	SP::cGameCameraController::EnableMouseScroll
//	Sets the mouse scroll is active.
//
//	INPUT:		enable - new value of mMouseScrollIsActive
////////////////////////////////////////////////////////////
// SP_cGameCameraController_EnableMouseScroll @0x11 (App1_named.c:498281, offset+name verified vs header)
void SP::cGameCameraController::EnableMouseScroll(bool8 enable)
{
    mMouseScrollIsActive = enable;
}

////////////////////////////////////////////////////////////
//	SP::cGameCameraController::SetEnableKeyboardCameraControls
//	Sets the mb enable keyboard camera controls.
//
//	INPUT:		bEnable - new value of mbEnableKeyboardCameraControls
////////////////////////////////////////////////////////////
// SP_cGameCameraController_SetEnableKeyboardCameraControls @0x33c (App1_named.c:498290, offset+name verified vs header)
void SP::cGameCameraController::SetEnableKeyboardCameraControls(bool8 bEnable)
{
    mbEnableKeyboardCameraControls = bEnable;
}

////////////////////////////////////////////////////////////
//	SP::cGameCameraController::SetEnableCollision
//	Sets the mb enable collision.
//
//	INPUT:		bEnable - new value of mbEnableCollision
////////////////////////////////////////////////////////////
// SP_cGameCameraController_SetEnableCollision @0x33d (App1_named.c:498299, offset+name verified vs header)
void SP::cGameCameraController::SetEnableCollision(bool8 bEnable)
{
    mbEnableCollision = bEnable;
}

////////////////////////////////////////////////////////////
//	SP::cGameCameraController::SetBallisticMinDistance
//	Stores distance as the minimum ballistic camera
//	distance.
//
//	INPUT:		distance - float
////////////////////////////////////////////////////////////
// SP_cGameCameraController_SetBallisticMinDistance @0x358 (App1_named.c:503345, offset+name verified vs header)
void SP::cGameCameraController::SetBallisticMinDistance(float distance)
{
    kBallisticMinDistance = distance;
}
