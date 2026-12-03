#include "compat.h"
#include "SP/cSPGameDataUFO.h"
// SP_cSPGameDataUFO_SetPlanetDestinationZoom @0x63c (App1_named.c:362661, offset+name verified vs header)
void SP::cSPGameDataUFO::SetPlanetDestinationZoom(float ufoZoom)
{
    mZoomAltitude = ufoZoom;
}

// SP_cSPGameDataUFO_SetUFOType @0x5ec (App1_named.c:639418, offset+name verified vs header)
void SP::cSPGameDataUFO::SetUFOType(SP::eUFOType type)
{
    mUFOType = type;
}

