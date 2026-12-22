






// ==== merged from src/auto/typed/SP_cSPMissionExplore__repo_names.cpp ====
#include "compat.h"
#include "SP/cSPMission.h"
#include "SP/cSPMissionExplore.h"

////////////////////////////////////////////////////////////
//	SP::cSPMissionExplore::ShutdownSystems
//	(description pending)
//
//	WARNINGS:	calls unrecovered FUN_00c51900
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


// ==== merged from src/auto/link_stubs/stub_SP_cSPMissionExplore.cpp ====
// Сгенерировано _tools/gen_link_stubs.py - заглушки для линковки каркаса OpenSporeExe.
// Удаляйте заглушку, когда функция восстановлена (повторный прогон генератора сделает это сам).
#include "compat.h"
#include "openspore_stub.h"
#include "SP/cSPMissionExplore.h"

void SP::cSPMissionExplore::DestroyCityEffects() { OPENSPORE_STUB_RETURN(void, "SP::cSPMissionExplore::DestroyCityEffects()"); }
// ==== merged from src/auto/stubbed/SPMissionExplore.cpp ====

