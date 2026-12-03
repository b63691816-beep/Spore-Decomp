#include "compat.h"
#include "SP/cSPPlayModeAnimation.h"

// FUN_0062e5f0 (SporeApp(V2).c:291102, name via spore-decomp symbols (dev PDB) + dump-match, retail body typed by App1.pdb layout)
bool8 SP::cSPPlayModeAnimation::IsExtraAnims()
{
  int iVar1;
  
  iVar1 = ((int)SP::cSPPlayModeAnimation::GetAnimCount());
  return iVar1 != 0;
}

