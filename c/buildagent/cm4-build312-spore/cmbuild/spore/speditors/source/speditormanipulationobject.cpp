// Sources: src/auto/simple/SP_cSPEditorManipulationObject.cpp
#include "compat.h"
#include "SP/cSPEditorManipulationObject.h"

////////////////////////////////////////////////////////////
//	SP::cSPEditorManipulationObject::SetUseDeadZone
//	Sets the use dead zone.
//
//	INPUT:		useDeadZone - new value of mUseDeadZone
////////////////////////////////////////////////////////////
// SP_cSPEditorManipulationObject_SetUseDeadZone @0x5 (App1_named.c:1401284, offset+name verified vs header)
void SP::cSPEditorManipulationObject::SetUseDeadZone(bool8 useDeadZone)
{
    mUseDeadZone = useDeadZone;
}
