// ==== from src/auto/simple/SP_cSPCreatureAnimWorld.cpp ====
#include "compat.h"
#include "SP/cSPCreatureAnimWorld.h"
// SP_cSPCreatureAnimWorld_SetAutoBakingUpdateBudget @0x3038 (App1_named.c:2599157, offset+name verified vs header)
void SP::cSPCreatureAnimWorld::SetAutoBakingUpdateBudget(float budgetInSeconds)
{
    mBakedAnimUpdateBudget = budgetInSeconds;
}


// ==== from src/auto/typed/SP_cAnimatingCreature__repo_names.cpp ====
#include "compat.h"
#include "SP/cAnimatingCreature.h"

// FUN_00a04a90 (SporeApp(V2).c:963048, name via spore-decomp symbols (dev PDB) + dump-match, retail body typed by App1.pdb layout)
extern "C" void FUN_009b3aa0(void *, unsigned char);
void SP::cAnimatingCreature::SetWalkingEnabled(bool8 param_1)
{
  if (mIndex != 0) {
    FUN_009b3aa0((void *)(((void *)mIndex)), param_1);
    return;
  }
  return;
}

// FUN_00a04ad0 (SporeApp(V2).c:963071, name via spore-decomp symbols (dev PDB) + dump-match, retail body typed by App1.pdb layout)
void SP::cAnimatingCreature::SetSpeedState(int param_1)
{
  if (mIndex != 0) {
    *(undefined4 *)(((int)mIndex) + 0x1684) = param_1;
  }
  return;
}

// FUN_00a04c80 (SporeApp(V2).c:963128, name via spore-decomp symbols (dev PDB) + dump-match, retail body typed by App1.pdb layout)
void SP::cAnimatingCreature::SetBrainLevel(int param_1)
{
  *(undefined4 *)(((int)mIndex) + 0x2d0) = param_1;
  return;
}

// FUN_00a04ca0 (SporeApp(V2).c:963137, name via spore-decomp symbols (dev PDB) + dump-match, retail body typed by App1.pdb layout)
void SP::cAnimatingCreature::SetIsAdult(bool8 param_1)
{
  *(undefined1 *)(((int)mIndex) + 0x2d4) = param_1;
  return;
}


