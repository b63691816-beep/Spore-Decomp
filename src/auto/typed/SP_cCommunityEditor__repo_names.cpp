#include "compat.h"
#include "SP/cCommunityEditor.h"

// FUN_00d09660 (SporeApp(V2).c:1452227, name via spore-decomp symbols (dev PDB) + dump-match, retail body typed by App1.pdb layout)
bool8 SP::cCommunityEditor::IsActive()
{
  return mpCommunity != 0;
}

