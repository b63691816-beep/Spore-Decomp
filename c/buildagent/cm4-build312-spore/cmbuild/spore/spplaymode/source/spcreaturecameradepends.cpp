// Sources: src/auto/simple/SP_cCreatureCameraDepends.cpp
#include "compat.h"
#include "SP/cCreatureCameraDepends.h"

////////////////////////////////////////////////////////////
//	SP::cCreatureCameraDepends::SetCreature
//	Sets the anim creature.
//
//	INPUT:		animCreature - new value of mAnimCreature
////////////////////////////////////////////////////////////
// SP_cCreatureCameraDepends_SetCreature @0x74 (App1_named.c:1386590, offset+name verified vs header)
void SP::cCreatureCameraDepends::SetCreature(SP::cAnimatingCreature * animCreature)
{
    mAnimCreature = animCreature;
}
