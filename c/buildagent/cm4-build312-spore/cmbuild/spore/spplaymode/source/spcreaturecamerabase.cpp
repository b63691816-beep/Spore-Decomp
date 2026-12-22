// Sources: src/auto/typed/SP_cCreatureCameraBase.cpp
#include "compat.h"
#include "SP/cCreatureCameraBase.h"

////////////////////////////////////////////////////////////
//	SP::cCreatureCameraBase::RotateLeftRight
//	Adds radians to the desired player theta.
//
//	INPUT:		radians - float
////////////////////////////////////////////////////////////
// SP_cCreatureCameraBase_RotateLeftRight (SporeApp(V2).c:285169, name via by_body, retail body typed by App1.pdb layout)
void SP::cCreatureCameraBase::RotateLeftRight(float radians)
{
    mCameraData.desiredPlayerTheta = radians + mCameraData.desiredPlayerTheta;
    return;
}
