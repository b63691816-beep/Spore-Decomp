#include "compat.h"
#include "SP/cSPEditorModel.h"

// FUN_004adb80 (SporeApp(V2).c:81625, name via spore-decomp symbols (dev PDB) + dump-match, retail body typed by App1.pdb layout)
bool8 SP::cSPEditorModel::ShouldShowHiddenHandles()
{
  return mSkinNeedsUpdating;
}

// FUN_004adbc0 (SporeApp(V2).c:81642, name via spore-decomp symbols (dev PDB) + dump-match, retail body typed by App1.pdb layout)
bool8 SP::cSPEditorModel::ShouldShowBoneLengthHandles()
{
  return mChanged;
}

