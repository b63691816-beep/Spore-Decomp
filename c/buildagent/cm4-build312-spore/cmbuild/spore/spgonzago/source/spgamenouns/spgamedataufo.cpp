// Sources: src/auto/simple/SP_cSPGameDataUFO.cpp, src/auto/stubbed/SPGameDataUFO.cpp
// NOTE: Ghidra decompiled a spliced/mangled function name here
// (EA::COM::interface_cast_SP::cISerializableObject_SP::cPlanet -
// not a real namespace/class path, no matching declaration anywhere).
// Dropped per no_guessing policy (see openspore-reconstruction.md).
#include "compat.h"
#include "SP/cSPGameDataUFO.h"
#include "SP/cUFOKinestheticsTuning.h"

////////////////////////////////////////////////////////////
//	SP::cSPGameDataUFO::SetPlanetDestinationZoom
//	Sets the zoom altitude.
//
//	INPUT:		ufoZoom - new value of mZoomAltitude
////////////////////////////////////////////////////////////
// SP_cSPGameDataUFO_SetPlanetDestinationZoom @0x63c (App1_named.c:362661, offset+name verified vs header)
void SP::cSPGameDataUFO::SetPlanetDestinationZoom(float ufoZoom)
{
    mZoomAltitude = ufoZoom;
}

////////////////////////////////////////////////////////////
//	SP::cSPGameDataUFO::SetUFOType
//	Sets the UFO type.
//
//	INPUT:		type - new value of mUFOType
////////////////////////////////////////////////////////////
// SP_cSPGameDataUFO_SetUFOType @0x5ec (App1_named.c:639418, offset+name verified vs header)
void SP::cSPGameDataUFO::SetUFOType(SP::eUFOType type)
{
    mUFOType = type;
}
