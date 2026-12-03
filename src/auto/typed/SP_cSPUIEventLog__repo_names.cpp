#include "compat.h"
#include "SP/cSPUIEventLog.h"
#include "cSPUIAnimator.h"

// FUN_00dd8d80 (SporeApp(V2).c:1560943, name via spore-decomp symbols (dev PDB) + dump-match, retail body typed by App1.pdb layout)
extern "C" void FUN_007f63b0(int);
void SP::cSPUIEventLog::Update(bool8 param_1)
{
  if (mpAnimator != 0) {
    FUN_007f63b0((int)(((int)mpAnimator)));
    SP::cSPUIEventLog::update_ui(param_1);
  }
  return;
}

