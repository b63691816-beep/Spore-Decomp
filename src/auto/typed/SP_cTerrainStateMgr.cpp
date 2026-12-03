#include "compat.h"
#include "SP/cTerrainStateMgr.h"

// SP_cTerrainStateMgr_GetDeadTerrainType (SporeApp(V2).c:1860078, name via by_body, retail body typed by App1.pdb layout)
float SP::cTerrainStateMgr::GetDeadTerrainType()
{
  return (double)mStateParms.mPlanetaryParms.mDeadTerrainType;
}

