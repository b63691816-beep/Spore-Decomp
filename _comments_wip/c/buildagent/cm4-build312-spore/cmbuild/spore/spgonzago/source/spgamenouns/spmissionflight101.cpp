// ==== from src/auto/typed/SP_cSPMissionFlight101__repo_names.cpp ====
#include "compat.h"
#include "SP/cSPMission.h"
#include "SP/cSPMissionFlight101.h"

////////////////////////////////////////////////////////////
//	SP::cSPMissionFlight101::ShutdownSystems
//	(description pending)
////////////////////////////////////////////////////////////
// FUN_00c56160 (SporeApp(V2).c:1340791, name via spore-decomp symbols (dev PDB) + dump-match, retail body typed by App1.pdb layout)
void SP::cSPMissionFlight101::ShutdownSystems()
{
  SP::cSPMission::ShutdownSystems();
  SP::cSPMissionFlight101::DestroyHerds();
  return;
}


// ==== merged from src/auto/link_stubs/stub_SP_cSPMissionFlight101.cpp ====
// Сгенерировано _tools/gen_link_stubs.py - заглушки для линковки каркаса OpenSporeExe.
// Удаляйте заглушку, когда функция восстановлена (повторный прогон генератора сделает это сам).
#include "compat.h"
#include "openspore_stub.h"
#include "SP/cSPMissionFlight101.h"

void SP::cSPMissionFlight101::DestroyHerds() { OPENSPORE_STUB_RETURN(void, "SP::cSPMissionFlight101::DestroyHerds()"); }
