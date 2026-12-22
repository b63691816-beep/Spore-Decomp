// Sources: src/auto/simple/SP_cGameCinematicsCameraController.cpp
#include "compat.h"
#include "SP/cGameCinematicsCameraController.h"

////////////////////////////////////////////////////////////
//	SP::cGameCinematicsCameraController::SetRotationAngle
//	Sets the rotation angle.
//
//	INPUT:		angle - new value of mRotationAngle
////////////////////////////////////////////////////////////
// SP_cGameCinematicsCameraController_SetRotationAngle @0x10c (App1_named.c:999690, offset+name verified vs header)
void SP::cGameCinematicsCameraController::SetRotationAngle(float angle)
{
    mRotationAngle = angle;
}
