#include "compat.h"
#include "nSPCreatureAnim/creature_static_data.h"

// FUN_009b3450 (SporeApp(V2).c:915635, name via spore-decomp symbols (dev PDB) + dump-match, retail body typed by App1.pdb layout)
long nSPCreatureAnim::creature_static_data::AddRef()
{
  RefCount = RefCount + 1;
  return ((undefined4)RefCount);
}

