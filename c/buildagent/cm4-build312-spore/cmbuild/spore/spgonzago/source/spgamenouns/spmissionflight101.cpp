// Sources: src/auto/typed/SP_cSPMissionFlight101__repo_names.cpp, src/auto/link_stubs/stub_SP_cSPMissionFlight101.cpp
// Сгенерировано _tools/gen_link_stubs.py - заглушки для линковки каркаса OpenSporeExe.
#include "compat.h"
#include "SP/cSPMission.h"
#include "SP/cSPMissionFlight101.h"
#include "openspore_stub.h"

////////////////////////////////////////////////////////////
//	SP::cSPMissionFlight101::ShutdownSystems
//	Shuts down the base mission systems and destroys the
//	herds.
////////////////////////////////////////////////////////////
// FUN_00c56160 (SporeApp(V2).c:1340791, name via spore-decomp symbols (dev PDB) + dump-match, retail body typed by App1.pdb layout)
void SP::cSPMissionFlight101::ShutdownSystems()
{
    SP::cSPMission::ShutdownSystems();
    SP::cSPMissionFlight101::DestroyHerds();
    return;
}

// Link stubs: functions not recovered yet. Remove a stub when the function is restored.
void SP::cSPMissionFlight101::DestroyHerds() { OPENSPORE_STUB_RETURN(void, "SP::cSPMissionFlight101::DestroyHerds()"); }
