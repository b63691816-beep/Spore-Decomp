// Sources: src/auto/simple/SP_cSPSimulatorSpaceGame.cpp, src/auto/typed/SP_cSPSimulatorSpaceGame__repo_names.cpp, src/auto/link_stubs/stub_SP_cSPSimulatorSpaceGame.cpp, src/auto/stubbed/SPSimulatorSpaceGame.cpp
// Сгенерировано _tools/gen_link_stubs.py - заглушки для линковки каркаса OpenSporeExe.
// free-function declarations (no header exists; reconstructed from Ghidra signatures)
#include "compat.h"
#include "SP/cSPSimulatorSpaceGame.h"
#include "SP/cSPUITools.h"
#include "openspore_stub.h"
#include "eastl/generic_iterator_EA__AutoRefCount_SP__cPlanet____void_.h"

////////////////////////////////////////////////////////////
//	SP::cSPSimulatorSpaceGame::SetCachedStar
//	Sets the mp cached star.
//
//	INPUT:		pStar - new value of mpCachedStar
//	WARNINGS:	pre-release function (App1 offset 0xec); the retail
//			offset is not verified
////////////////////////////////////////////////////////////
// SP_cSPSimulatorSpaceGame_SetCachedStar @0xec (App1_named.c:643045, offset+name verified vs header)
void SP::cSPSimulatorSpaceGame::SetCachedStar(const SP::cStarRecord * pStar)
{
    mpCachedStar = pStar;
}

////////////////////////////////////////////////////////////
//	SP::cSPSimulatorSpaceGame::ClearActiveTool
//	Calls FUN_00ff3e80 (cSPPlayerInventory::SetActiveTool) on the
//	player inventory (retail +0x40), if there is one.
//
//	WARNINGS:	FUN_00ff3e80 is not recovered here
//			the pre-release header has mToolsUI at +0x40
////////////////////////////////////////////////////////////
// FUN_01003480 (SporeApp(V2).c:1912755, name via spore-decomp symbols (dev PDB) + dump-match, retail body typed by App1.pdb layout)
extern "C" void FUN_00ff3e80(int);
void SP::cSPSimulatorSpaceGame::ClearActiveTool()
{
    int inventory = *(int *)((char *)this + 0x40);
    if (inventory != 0) {
        FUN_00ff3e80(inventory);
        return;
    }
    return;
}

////////////////////////////////////////////////////////////
//	SP::cSPSimulatorSpaceGame::StartSetiAmbush
//	Starts a SETI ambush: starts the ambush, updates the NPC
//	UFOs of the solar system and runs the galaxy to solar
//	chase.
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
//	Starts a rare ambush: starts the ambush and runs the
//	solar to planet chase.
////////////////////////////////////////////////////////////
// FUN_01009810 (SporeApp(V2).c:1917090, name via spore-decomp symbols (dev PDB) + dump-match, retail body typed by App1.pdb layout)
void SP::cSPSimulatorSpaceGame::StartRareAmbush()
{
    SP::cSPSimulatorSpaceGame::StartAmbush();
    SP::cSPSimulatorSpaceGame::ChaseFromSolarToPlanet();
    return;
}

// Link stubs: functions not recovered yet. Remove a stub when the function is restored.
void SP::cSPSimulatorSpaceGame::ChaseFromGalaxyToSolar() { OPENSPORE_STUB_RETURN(void, "SP::cSPSimulatorSpaceGame::ChaseFromGalaxyToSolar()"); }
void SP::cSPSimulatorSpaceGame::ChaseFromSolarToPlanet() { OPENSPORE_STUB_RETURN(void, "SP::cSPSimulatorSpaceGame::ChaseFromSolarToPlanet()"); }
void SP::cSPSimulatorSpaceGame::SolarSystemUpdateNPC_UFOs(unsigned int) { OPENSPORE_STUB_RETURN(void, "SP::cSPSimulatorSpaceGame::SolarSystemUpdateNPC_UFOs(unsigned int)"); }
void SP::cSPSimulatorSpaceGame::StartAmbush() { OPENSPORE_STUB_RETURN(void, "SP::cSPSimulatorSpaceGame::StartAmbush()"); }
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
