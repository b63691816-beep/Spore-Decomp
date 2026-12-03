#include "compat.h"
#include "SP/cMotiveTuning.h"

// FUN_00b71480 (SporeApp(V2).c:1188114, name via spore-decomp symbols (dev PDB) + dump-match, retail body typed by App1.pdb layout)
void SP::cMotiveTuning::Init(unsigned int param_1)
{
  if (param_1 == 0) {
    param_1 = -0x8e05cef;
  }
  SP::cMotiveTuning::SetValues(param_1);
  return;
}

