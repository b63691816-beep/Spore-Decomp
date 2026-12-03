#include "compat.h"
#include "SP/cTerraformingManager.h"

// FUN_00bbd0a0 (SporeApp(V2).c:1243063, name via spore-decomp symbols (dev PDB) + dump-match, retail body typed by App1.pdb layout)
extern "C" unsigned int FUN_00b3d350(void);
void SP::cTerraformingManager::UpdatePlanetFaceLevelPartitioning(int param_1)
{
  FUN_00b3d350();
  mTimeSinceLastWaterChangeEvent = mTimeSinceLastWaterChangeEvent + param_1;
  if (2000 < mTimeSinceLastWaterChangeEvent) {
    mTimeSinceLastWaterChangeEvent = 2000;
    return;
  }
  mTimeSinceLastWaterChangeEvent = ((undefined4)mTimeSinceLastWaterChangeEvent);
  return;
}

