#include "compat.h"
#include "rw/core/arena/Arena.h"

// FUN_011e23a0 (SporeApp(V2).c:2220119, name via spore-decomp symbols (dev PDB) + dump-match, retail body typed by App1.pdb layout)
unsigned int rw::core::arena::Arena::GetNumExportedObjects()
{
  return numUsed;
}

// FUN_011e3c30 (SporeApp(V2).c:2221567, name via spore-decomp symbols (dev PDB) + dump-match, retail body typed by App1.pdb layout)
extern "C" void FUN_011e3ac0(void *, unsigned int *);
unsigned int rw::core::arena::Arena::ObjectToId(const void * a_1)
{
  uint param_1 = (uint)a_1;
  FUN_011e3ac0((void *)(((void *)m_unfixContext)), (unsigned int *)(&param_1));
  return param_1;
}

