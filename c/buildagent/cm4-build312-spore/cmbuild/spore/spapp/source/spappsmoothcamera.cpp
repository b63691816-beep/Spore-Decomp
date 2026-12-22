// Sources: src/auto/simple/SP_cSmoothCameraController.cpp
#include "compat.h"
#include "SP/cSmoothCameraController.h"

////////////////////////////////////////////////////////////
//	SP::cSmoothCameraController::SetTracking
//	Sets the tracking.
//
//	INPUT:		isTracking - new value of mTracking
////////////////////////////////////////////////////////////
// SP_cSmoothCameraController_SetTracking @0x190 (App1_named.c:3025108, offset+name verified vs header)
void SP::cSmoothCameraController::SetTracking(bool8 isTracking)
{
    mTracking = isTracking;
}

////////////////////////////////////////////////////////////
//	SP::cSmoothCameraController::SetAdjustableCameraPitch
//	Sets the adjustable pitch.
//
//	INPUT:		b - new value of mAdjustablePitch
////////////////////////////////////////////////////////////
// SP_cSmoothCameraController_SetAdjustableCameraPitch @0x192 (App1_named.c:3025117, offset+name verified vs header)
void SP::cSmoothCameraController::SetAdjustableCameraPitch(bool8 b)
{
    mAdjustablePitch = b;
}

////////////////////////////////////////////////////////////
//	SP::cSmoothCameraController::SetViewSlope
//	Sets the view slope.
//
//	INPUT:		slope - new value of mViewSlope
////////////////////////////////////////////////////////////
// SP_cSmoothCameraController_SetViewSlope @0x7c (App1_named.c:3025150, offset+name verified vs header)
void SP::cSmoothCameraController::SetViewSlope(float slope)
{
    mViewSlope = slope;
}
