// ==== merged from src/auto/stubbed/SPMission.cpp ====
#include "compat.h"
#include "SP/cSPMission.h"
#include "SP/cSPMissionBase.h"
#include "SP/cStarClue.h"
////////////////////////////////////////////////////////////
//	SP::cSPMission::ShowStarMapStarClues
//	Not recovered yet: the body is a placeholder.
//
//	WARNINGS:	the real behaviour is unknown until the function is restored
////////////////////////////////////////////////////////////
void SP::cSPMission::ShowStarMapStarClues()
{
    // TODO: implement
    return;
}


// ==== merged from src/auto/typed/SP_cSPMission__repo_names.cpp ====
#include "compat.h"
#include "SP/cSPMission.h"

////////////////////////////////////////////////////////////
//	SP::cSPMission::IsActive
//	(description pending)
//
//	OUTPUT:		bool8
////////////////////////////////////////////////////////////
// FUN_00c44c80 (SporeApp(V2).c:1330140, name via spore-decomp symbols (dev PDB) + dump-match, retail body typed by App1.pdb layout)
bool8 SP::cSPMission::IsActive()
{
  return ((int)mRewardToolID.mGroup) == 3;
}

////////////////////////////////////////////////////////////
//	SP::cSPMission::Accept
//	Forwards to SP::cSPMission::SetState.
////////////////////////////////////////////////////////////
// FUN_00c485b0 (SporeApp(V2).c:1333084, name via spore-decomp symbols (dev PDB) + dump-match, retail body typed by App1.pdb layout)
void SP::cSPMission::Accept()
{
  SP::cSPMission::SetState((SP::eMissionState)2);
  return;
}

////////////////////////////////////////////////////////////
//	SP::cSPMission::Complete
//	Forwards to SP::cSPMission::SetState.
////////////////////////////////////////////////////////////
// FUN_00c485e0 (SporeApp(V2).c:1333111, name via spore-decomp symbols (dev PDB) + dump-match, retail body typed by App1.pdb layout)
void SP::cSPMission::Complete()
{
  SP::cSPMission::SetState((SP::eMissionState)5);
  return;
}


// ==== merged from src/auto/link_stubs/stub_SP_cSPMission.cpp ====
// Сгенерировано _tools/gen_link_stubs.py - заглушки для линковки каркаса OpenSporeExe.
// Удаляйте заглушку, когда функция восстановлена (повторный прогон генератора сделает это сам).
#include "compat.h"
#include "openspore_stub.h"
#include "SP/cSPMission.h"

void SP::cSPMission::SetState(SP::eMissionState) { OPENSPORE_STUB_RETURN(void, "SP::cSPMission::SetState(SP::eMissionState)"); }
void SP::cSPMission::ShutdownSystems() { OPENSPORE_STUB_RETURN(void, "SP::cSPMission::ShutdownSystems()"); }
