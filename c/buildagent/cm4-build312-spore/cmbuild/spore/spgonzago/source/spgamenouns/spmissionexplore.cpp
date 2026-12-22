// Sources: src/auto/typed/SP_cSPMissionExplore__repo_names.cpp, src/auto/link_stubs/stub_SP_cSPMissionExplore.cpp, src/auto/stubbed/SPMissionExplore.cpp
// Сгенерировано _tools/gen_link_stubs.py - заглушки для линковки каркаса OpenSporeExe.
#include "compat.h"
#include "SP/cSPMission.h"
#include "SP/cSPMissionExplore.h"
#include "openspore_stub.h"

////////////////////////////////////////////////////////////
//	SP::cSPMissionExplore::ShutdownSystems
//	Shuts down the base mission systems, destroys the city
//	effects and calls FUN_00c51900.
//
//	WARNINGS:	calls unrecovered FUN_00c51900
//			FUN_00c51900 is not recovered
////////////////////////////////////////////////////////////
// FUN_00c51aa0 (SporeApp(V2).c:1338631, name via spore-decomp symbols (dev PDB) + dump-match, retail body typed by App1.pdb layout)
extern "C" void FUN_00c51900(void);
void SP::cSPMissionExplore::ShutdownSystems()
{
    SP::cSPMission::ShutdownSystems();
    SP::cSPMissionExplore::DestroyCityEffects();
    FUN_00c51900();
    return;
}

// Link stubs: functions not recovered yet. Remove a stub when the function is restored.
void SP::cSPMissionExplore::DestroyCityEffects() { OPENSPORE_STUB_RETURN(void, "SP::cSPMissionExplore::DestroyCityEffects()"); }
