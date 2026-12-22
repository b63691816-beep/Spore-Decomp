// Sources: src/auto/simple/SP_cSPPlanetaryArtifact.cpp, src/auto/simple/SP_cSPToolObject.cpp, src/auto/stubbed/SPPlanetaryArtifact.cpp
#include "compat.h"
#include "SP/cSPPlanetaryArtifact.h"
#include "SP/cSPToolObject.h"

////////////////////////////////////////////////////////////
//	SP::cSPPlanetaryArtifact::SetPlumpScale
//	Sets the plump scale.
//
//	INPUT:		plumpScale - new value of mPlumpScale
////////////////////////////////////////////////////////////
// SP_cSPPlanetaryArtifact_SetPlumpScale @0x51c (App1_named.c:398586, offset+name verified vs header)
void SP::cSPPlanetaryArtifact::SetPlumpScale(float plumpScale)
{
    mPlumpScale = plumpScale;
}

////////////////////////////////////////////////////////////
//	SP::cSPPlanetaryArtifact::SetAbductable
//	Sets the abductable.
//
//	INPUT:		bAbductable - new value of mAbductable
////////////////////////////////////////////////////////////
// SP_cSPPlanetaryArtifact_SetAbductable @0x535 (App1_named.c:633993, offset+name verified vs header)
void SP::cSPPlanetaryArtifact::SetAbductable(bool8 bAbductable)
{
    mAbductable = bAbductable;
}

////////////////////////////////////////////////////////////
//	SP::cSPToolObject::SetPropID
//	Sets the prop ID.
//
//	INPUT:		propID - new value of mPropID
////////////////////////////////////////////////////////////
// SP_cSPToolObject_SetPropID @0x524 (App1_named.c:419144, offset+name verified vs header)
void SP::cSPToolObject::SetPropID(unsigned int propID)
{
    mPropID = propID;
}
