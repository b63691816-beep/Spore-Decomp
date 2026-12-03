#include "compat.h"
#include "SP/cPlanetModel.h"

// FUN_00b7ec40 (SporeApp(V2).c:1197958, name via spore-decomp symbols (dev PDB) + dump-match, retail body typed by App1.pdb layout)
bool8 SP::cPlanetModel::GetIsPlanetLoaded()
{
  return mpSphere.mpObject != 0;
}

