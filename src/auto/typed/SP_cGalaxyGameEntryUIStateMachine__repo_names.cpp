#include "compat.h"
#include "SP/cGalaxyGameEntryUIStateMachine.h"

// FUN_00dec940 (SporeApp(V2).c:1572740, name via spore-decomp symbols (dev PDB) + dump-match, retail body typed by App1.pdb layout)
void SP::cGalaxyGameEntryUIStateMachine::LoadAsset(unsigned int param_1)
{
  if (param_1 == -0x6a69b88c) {
    SP::cGalaxyGameEntryUIStateMachine::HandleEvent(0x5404617);
    return;
  }
  if (param_1 != -0x6a69b889) {
    if (param_1 == -0x6a69b886) {
      SP::cGalaxyGameEntryUIStateMachine::HandleEvent(0x54045ce);
      return;
    }
    return;
  }
  SP::cGalaxyGameEntryUIStateMachine::HandleEvent(0x54045e3);
  return;
}

