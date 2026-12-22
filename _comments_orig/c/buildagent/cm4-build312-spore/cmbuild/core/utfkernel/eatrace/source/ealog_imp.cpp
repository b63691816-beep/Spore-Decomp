// ==== from src/auto/simple/EA_Trace_LogFormatterFancy.cpp ====
#include "compat.h"
#include "EA/Trace/LogFormatterFancy.h"
// SetFlags @0x21c (SporeApp(V2).c:822407, FUN_009233e0 via by_body, offset+name verified vs header)
void EA::Trace::LogFormatterFancy::SetFlags(unsigned short flags)
{
    mnFlags = flags;
}


// ==== from src/auto/typed/EA_Trace_LogFilterGroupLevels__repo_names.cpp ====
#include "compat.h"
#include "EA/Trace/LogFilterGroupLevels.h"

// FUN_0093c3e0 (SporeApp(V2).c:843558, name via spore-decomp symbols (dev PDB) + dump-match, retail body typed by App1.pdb layout)
int EA::Trace::LogFilterGroupLevels::AddRef()
{
  mnRefCount = mnRefCount + 1;
  return ((undefined4)mnRefCount);
}


