#include "compat.h"
#include "SP/cSPMission.h"
#include "SP/cSPMissionFlight101.h"

// FUN_00c56160 (SporeApp(V2).c:1340791, name via spore-decomp symbols (dev PDB) + dump-match, retail body typed by App1.pdb layout)
void SP::cSPMissionFlight101::ShutdownSystems()
{
  SP::cSPMission::ShutdownSystems();
  SP::cSPMissionFlight101::DestroyHerds();
  return;
}

