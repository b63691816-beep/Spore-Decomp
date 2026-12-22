// Sources: src/auto/typed/SP_cPlanetEffectsMapBase.cpp, src/auto/stubbed/SPPlanetSimEffectsMap.cpp
#include "compat.h"
#include "SP/cPlanetEffectsMapBase.h"
#include "EA/AutoRefCount_SP__cTerrainMapUint8_.h"
#include "SP/cPlanetEffectsMap8Lerp.h"
#include "SP/cPlanetEffectsMap8Thresholded.h"

////////////////////////////////////////////////////////////
//	SP::cPlanetEffectsMapBase::IncrementModificationCount
//	Adds increment to the modification count.
//
//	INPUT:		increment - unsigned int
//	WARNINGS:	decompiler-named parameters/locals still present
////////////////////////////////////////////////////////////
// IncrementModificationCount (SporeApp(V2).c:1901144, name via method-name+layout, retail body typed by App1.pdb layout)
void SP::cPlanetEffectsMapBase::IncrementModificationCount(unsigned int increment)
{
    int param_1 = (int)increment;
    mModificationCount = ((int)mModificationCount) + param_1;
    return;
}
