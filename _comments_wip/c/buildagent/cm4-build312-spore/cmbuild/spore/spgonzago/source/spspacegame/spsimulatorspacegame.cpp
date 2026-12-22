// ==== merged from src/auto/simple/SP_cSPSimulatorSpaceGame.cpp ====
#include "compat.h"
#include "SP/cSPSimulatorSpaceGame.h"
////////////////////////////////////////////////////////////
//	SP::cSPSimulatorSpaceGame::SetCachedStar
//	Sets the mp cached star.
//
//	INPUT:		pStar - new value of mpCachedStar
////////////////////////////////////////////////////////////
// SP_cSPSimulatorSpaceGame_SetCachedStar @0xec (App1_named.c:643045, offset+name verified vs header)
void SP::cSPSimulatorSpaceGame::SetCachedStar(const SP::cStarRecord * pStar)
{
    mpCachedStar = pStar;
}



// ==== merged from src/auto/typed/SP_cSPSimulatorSpaceGame__repo_names.cpp ====
#include "compat.h"
#include "SP/cSPSimulatorSpaceGame.h"
#include "SP/cSPUITools.h"

////////////////////////////////////////////////////////////
//	SP::cSPSimulatorSpaceGame::ClearActiveTool
//	(description pending)
//
//	WARNINGS:	calls unrecovered FUN_00ff3e80
////////////////////////////////////////////////////////////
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

////////////////////////////////////////////////////////////
//	SP::cSPSimulatorSpaceGame::StartSetiAmbush
//	(description pending)
////////////////////////////////////////////////////////////
// FUN_010097f0 (SporeApp(V2).c:1917079, name via spore-decomp symbols (dev PDB) + dump-match, retail body typed by App1.pdb layout)
void SP::cSPSimulatorSpaceGame::StartSetiAmbush()
{
  SP::cSPSimulatorSpaceGame::StartAmbush();
  SP::cSPSimulatorSpaceGame::SolarSystemUpdateNPC_UFOs(0);
  SP::cSPSimulatorSpaceGame::ChaseFromGalaxyToSolar();
  return;
}

////////////////////////////////////////////////////////////
//	SP::cSPSimulatorSpaceGame::StartRareAmbush
//	(description pending)
////////////////////////////////////////////////////////////
// FUN_01009810 (SporeApp(V2).c:1917090, name via spore-decomp symbols (dev PDB) + dump-match, retail body typed by App1.pdb layout)
void SP::cSPSimulatorSpaceGame::StartRareAmbush()
{
  SP::cSPSimulatorSpaceGame::StartAmbush();
  SP::cSPSimulatorSpaceGame::ChaseFromSolarToPlanet();
  return;
}


// ==== merged from src/auto/link_stubs/stub_SP_cSPSimulatorSpaceGame.cpp ====
// Сгенерировано _tools/gen_link_stubs.py - заглушки для линковки каркаса OpenSporeExe.
// Удаляйте заглушку, когда функция восстановлена (повторный прогон генератора сделает это сам).
#include "compat.h"
#include "openspore_stub.h"
#include "SP/cSPSimulatorSpaceGame.h"

void SP::cSPSimulatorSpaceGame::ChaseFromGalaxyToSolar() { OPENSPORE_STUB_RETURN(void, "SP::cSPSimulatorSpaceGame::ChaseFromGalaxyToSolar()"); }
void SP::cSPSimulatorSpaceGame::ChaseFromSolarToPlanet() { OPENSPORE_STUB_RETURN(void, "SP::cSPSimulatorSpaceGame::ChaseFromSolarToPlanet()"); }
void SP::cSPSimulatorSpaceGame::SolarSystemUpdateNPC_UFOs(unsigned int) { OPENSPORE_STUB_RETURN(void, "SP::cSPSimulatorSpaceGame::SolarSystemUpdateNPC_UFOs(unsigned int)"); }
void SP::cSPSimulatorSpaceGame::StartAmbush() { OPENSPORE_STUB_RETURN(void, "SP::cSPSimulatorSpaceGame::StartAmbush()"); }
// ==== merged from src/auto/stubbed/SPSimulatorSpaceGame.cpp ====
#include "compat.h"
#include "SP/cSPSimulatorSpaceGame.h"
#include "eastl/generic_iterator_EA__AutoRefCount_SP__cPlanet____void_.h"
// free-function declarations (no header exists; reconstructed from Ghidra signatures)
namespace SP { void BlowUpPlanet(); }
////////////////////////////////////////////////////////////
//	SP::BlowUpPlanet
//	Not recovered yet: the body is a placeholder.
//
//	WARNINGS:	the real behaviour is unknown until the function is restored
////////////////////////////////////////////////////////////
void SP::BlowUpPlanet(void)
{
    // TODO: implement
    return;
}
////////////////////////////////////////////////////////////
//	SP::cSPSimulatorSpaceGame::PlanetContextDeactivate
//	Not recovered yet: the body is a placeholder.
//
//	WARNINGS:	the real behaviour is unknown until the function is restored
////////////////////////////////////////////////////////////
void SP::cSPSimulatorSpaceGame::PlanetContextDeactivate()
{
    // TODO: implement
    return;
}
