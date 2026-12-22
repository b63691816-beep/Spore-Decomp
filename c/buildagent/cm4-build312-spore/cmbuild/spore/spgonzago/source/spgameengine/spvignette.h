// bridge: classes defined in this PDB header (from C11 line info / name match)
#include <SP/cVignetteManager.h>
#include <SP/cVignetteManager_tVignetteInstance.h>
// stage 1b (neighbour/namespace heuristic, verify by build)
#include <SP/cVignette.h>
#include <SP/cVignetteCommand.h>
#include <SP/cVignetteCommandData.h>
#include <SP/cVignetteContext.h>
// stage 1c (dependency heuristic, verify by build)
#include <EA/ArgScript/cCommandT_SP__cAppStateManager_.h>
// stage 1d (usage heuristic: type used by modules including this header, verify by build)
#include <SP/tVignetteEntry.h>
