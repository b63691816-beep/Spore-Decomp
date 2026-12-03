#include "compat.h"
#include "EA/Trace/LogFilterGroupLevels.h"

// FUN_0093c3e0 (SporeApp(V2).c:843558, name via spore-decomp symbols (dev PDB) + dump-match, retail body typed by App1.pdb layout)
int EA::Trace::LogFilterGroupLevels::AddRef()
{
  mnRefCount = mnRefCount + 1;
  return ((undefined4)mnRefCount);
}

