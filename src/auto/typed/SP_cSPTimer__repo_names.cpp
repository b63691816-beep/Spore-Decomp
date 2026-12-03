#include "compat.h"
#include "SP/cSPTimer.h"

// FUN_00feba90 (SporeApp(V2).c:1894611, name via spore-decomp symbols (dev PDB) + dump-match, retail body typed by App1.pdb layout)
bool8 SP::cSPTimer::IsRunning()
{
  return mRunning;
}

