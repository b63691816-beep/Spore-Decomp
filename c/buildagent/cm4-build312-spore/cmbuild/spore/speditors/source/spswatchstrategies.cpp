// Sources: src/auto/simple/SP_cSPSwatch.cpp
#include "compat.h"
#include "SP/cSPSwatch.h"

////////////////////////////////////////////////////////////
//	SP::cSPSwatch::SetForceRotation
//	Sets the force rotation.
//
//	INPUT:		forceRotation - new value of mForceRotation
////////////////////////////////////////////////////////////
// SP_cSPSwatch_SetForceRotation @0x12b (App1_named.c:1346452, offset+name verified vs header)
void SP::cSPSwatch::SetForceRotation(bool8 forceRotation)
{
    mForceRotation = forceRotation;
}

////////////////////////////////////////////////////////////
//	SP::cSPSwatch::SetNeverLoadModel
//	Sets the never load model.
//
//	INPUT:		neverLoadModel - new value of mNeverLoadModel
////////////////////////////////////////////////////////////
// SP_cSPSwatch_SetNeverLoadModel @0xc1 (App1_named.c:1346461, offset+name verified vs header)
void SP::cSPSwatch::SetNeverLoadModel(bool8 neverLoadModel)
{
    mNeverLoadModel = neverLoadModel;
}

////////////////////////////////////////////////////////////
//	SP::cSPSwatch::SetTriggerBehavior
//	Sets the trigger behavior.
//
//	INPUT:		triggerBehavior - new value of mTriggerBehavior
////////////////////////////////////////////////////////////
// SP_cSPSwatch_SetTriggerBehavior @0xd8 (App1_named.c:1354292, offset+name verified vs header)
void SP::cSPSwatch::SetTriggerBehavior(SP::cSPSwatch::SwatchTriggerBehavior triggerBehavior)
{
    mTriggerBehavior = triggerBehavior;
}
