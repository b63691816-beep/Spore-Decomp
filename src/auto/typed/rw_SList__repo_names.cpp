#include "compat.h"
#include "rw/SList.h"

// FUN_00985db0 (SporeApp(V2).c:886694, name via spore-decomp symbols (dev PDB) + dump-match, retail body typed by App1.pdb layout)
void rw::SList::SetAllocator(EA::Allocator::ICoreAllocator * param_1)
{
  mAllocator = param_1;
  return;
}

// FUN_00fcc200 (SporeApp(V2).c:1873259, name via spore-decomp symbols (dev PDB) + dump-match, retail body typed by App1.pdb layout)
void rw::SList::SetElementAlignment(unsigned int param_1)
{
  mUserAlignment = param_1;
  return;
}

