#include "compat.h"
#include "SP/cSPSimulatorSpaceGame.h"
#include "SP/cSPUITools.h"

// FUN_01003480 (SporeApp(V2).c:1912755, name via spore-decomp symbols (dev PDB) + dump-match, retail body typed by App1.pdb layout)
extern "C" void FUN_00ff3e80(int);
void SP::cSPSimulatorSpaceGame::ClearActiveTool()
{
  if (mToolsUI.mpObject != 0) {
    FUN_00ff3e80((int)(((int)mToolsUI.mpObject)));
    return;
  }
  return;
}

// FUN_010097f0 (SporeApp(V2).c:1917079, name via spore-decomp symbols (dev PDB) + dump-match, retail body typed by App1.pdb layout)
void SP::cSPSimulatorSpaceGame::StartSetiAmbush()
{
  SP::cSPSimulatorSpaceGame::StartAmbush();
  SP::cSPSimulatorSpaceGame::SolarSystemUpdateNPC_UFOs(0);
  SP::cSPSimulatorSpaceGame::ChaseFromGalaxyToSolar();
  return;
}

// FUN_01009810 (SporeApp(V2).c:1917090, name via spore-decomp symbols (dev PDB) + dump-match, retail body typed by App1.pdb layout)
void SP::cSPSimulatorSpaceGame::StartRareAmbush()
{
  SP::cSPSimulatorSpaceGame::StartAmbush();
  SP::cSPSimulatorSpaceGame::ChaseFromSolarToPlanet();
  return;
}

