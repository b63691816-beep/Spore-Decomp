// bridge: classes defined in this PDB header (from C11 line info / name match)
#include <SP/cSporeApp.h>
// stage 1c (dependency heuristic, verify by build)
#include <EA/AutoRefCount_SP__Audio__cISystem_.h>
#include <EA/AutoRefCount_SP__cEditorSystem_.h>
#include <EA/AutoRefCount_SP__cGonzagoSystem_.h>
#include <EA/AutoRefCount_SP__cIAppSystem_.h>
#include <EA/AutoRefCount_SP__cITerrainSystem_.h>
#include <EA/AutoRefCount_SP__cProfiler_.h>
#include <EA/AutoRefCount_cSPUIMainWin_.h>
// stage 1d (usage heuristic: type used by modules including this header, verify by build)
#include <EA/AutoRefCount_SP__cSporeApp_.h>
