// bridge: classes defined in this PDB header (from C11 line info / name match)
#include <SP/cGameTerrainCursor.h>
// stage 1b (neighbour/namespace heuristic, verify by build)
#include <SP/cGameTab.h>
#include <SP/cGameTerrainCursorView.h>
// stage 1c (dependency heuristic, verify by build)
#include <EA/AutoRefCount_SP__cGameTerrainCursor_.h>
#include <SP/cTribeMemberFilter.h>
// stage 1d (usage heuristic: type used by modules including this header, verify by build)
#include <EA/AutoRefCount_SP__cCursorMessageHandler_.h>
