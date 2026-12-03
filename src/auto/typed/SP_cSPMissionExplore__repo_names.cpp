#include "compat.h"
#include "SP/cSPMission.h"
#include "SP/cSPMissionExplore.h"

// FUN_00c51aa0 (SporeApp(V2).c:1338631, name via spore-decomp symbols (dev PDB) + dump-match, retail body typed by App1.pdb layout)
extern "C" void FUN_00c51900(void);
void SP::cSPMissionExplore::ShutdownSystems()
{
  SP::cSPMission::ShutdownSystems();
  SP::cSPMissionExplore::DestroyCityEffects();
  FUN_00c51900();
  return;
}

