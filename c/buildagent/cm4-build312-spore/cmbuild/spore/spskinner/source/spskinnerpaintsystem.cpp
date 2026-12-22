// Sources: src/auto/simple/nSPSkinner_cPaintSystem.cpp
#include "compat.h"
#include "nSPSkinner/cPaintSystem.h"

////////////////////////////////////////////////////////////
//	nSPSkinner::cPaintSystem::SetIdentityEnabled
//	Sets the identity enabled.
//
//	INPUT:		value - new value of mIdentityEnabled
////////////////////////////////////////////////////////////
// nSPSkinner_cPaintSystem_SetIdentityEnabled @0x5f (App1_named.c:1247694, offset+name verified vs header)
void nSPSkinner::cPaintSystem::SetIdentityEnabled(bool8 value)
{
    mIdentityEnabled = value;
}

////////////////////////////////////////////////////////////
//	nSPSkinner::cPaintSystem::SetAmbOccEnabled
//	Sets the is AO enabled.
//
//	INPUT:		value - new value of mIsAOEnabled
////////////////////////////////////////////////////////////
// nSPSkinner_cPaintSystem_SetAmbOccEnabled @0x79 (App1_named.c:1247832, offset+name verified vs header)
void nSPSkinner::cPaintSystem::SetAmbOccEnabled(bool8 value)
{
    mIsAOEnabled = value;
}
