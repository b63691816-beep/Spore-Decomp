// ==== from src/auto/typed/rw_core_arena_Arena__repo_names.cpp ====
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


// ==== from src/auto/typed/rw_core_arena_UnfixContextImpl.cpp ====
#include "compat.h"
#include "rw/core/arena/ArenaDictEntry.h"
#include "rw/core/arena/ArenaSectionSubreferences.h"
#include "rw/core/arena/UnfixContextImpl.h"

// FindExistingSubObject (SporeApp(V2).c:2220276, name via method-name+layout, retail body typed by App1.pdb layout)
unsigned int rw::core::arena::UnfixContextImpl::FindExistingSubObject(const void * a_1, unsigned int * a_2)
{
  int param_1 = (int)a_1;
  int * param_2 = (int *)a_2;
  int *piVar1;
  int *piVar2;
  
  piVar2 = ((int *)m_subrefs->dict);
  piVar1 = piVar2 + ((int)m_subrefs->numUsed) * 6;
  while( true ) {
    if (piVar2 == piVar1) {
      return 0;
    }
    if (*piVar2 == param_1) break;
    piVar2 = piVar2 + 6;
  }
  *param_2 = ((int)piVar2 - ((int)m_subrefs->dict)) / 0x18;
  return 1;
}


