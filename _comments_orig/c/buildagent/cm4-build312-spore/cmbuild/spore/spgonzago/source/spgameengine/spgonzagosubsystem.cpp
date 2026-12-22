// ==== merged from src/auto/typed/SP_cGonzagoSubsystem__repo_names.cpp ====
#include "compat.h"
#include "SP/cGonzagoSubsystem.h"

// FUN_00b5b840 (SporeApp(V2).c:1174654, name via spore-decomp symbols (dev PDB) + dump-match, retail body typed by App1.pdb layout)
bool8 SP::cGonzagoSubsystem::CheckGonzagoSubsystemInitState(SP::eGameMode param_1)
{
  int iVar1;
  
  iVar1 = GetPreModeTransitionState();
  if (param_1 == iVar1) {
    iVar1 = GetPostModeTransitionState();
    if ((param_1 == iVar1) && (mCurrentTransition == -1)) {
      return 1;
    }
  }
  return 0;
}


// ==== merged from src/auto/stubbed/SPGonzagoSubsystem.cpp ====
#include "compat.h"
#include "SP/cGonzagoSubsystem.h"
