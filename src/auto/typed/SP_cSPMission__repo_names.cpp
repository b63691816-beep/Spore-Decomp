#include "compat.h"
#include "SP/cSPMission.h"

// FUN_00c44c80 (SporeApp(V2).c:1330140, name via spore-decomp symbols (dev PDB) + dump-match, retail body typed by App1.pdb layout)
bool8 SP::cSPMission::IsActive()
{
  return ((int)mRewardToolID.mGroup) == 3;
}

// FUN_00c485b0 (SporeApp(V2).c:1333084, name via spore-decomp symbols (dev PDB) + dump-match, retail body typed by App1.pdb layout)
void SP::cSPMission::Accept()
{
  SP::cSPMission::SetState((SP::eMissionState)2);
  return;
}

// FUN_00c485e0 (SporeApp(V2).c:1333111, name via spore-decomp symbols (dev PDB) + dump-match, retail body typed by App1.pdb layout)
void SP::cSPMission::Complete()
{
  SP::cSPMission::SetState((SP::eMissionState)5);
  return;
}

