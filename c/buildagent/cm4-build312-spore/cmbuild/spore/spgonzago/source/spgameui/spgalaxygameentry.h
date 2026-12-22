// bridge: classes defined in this PDB header (from C11 line info / name match)
#include <SP/cGalaxyGameEntryAppMode.h>
#include <SP/cGameInfo.h>
// stage 1b (neighbour/namespace heuristic, verify by build)
#include <SP/cGalaxyGameEntryImpl.h>
#include <SP/cGalaxyGameEntryQuery.h>
#include <SP/cGalaxyGameEntryUIStateMachine.h>
// stage 1c (dependency heuristic, verify by build)
#include <EA/AutoRefCount_SP__cGGECameraController_.h>
#include <EA/AutoRefCount_SP__cGalaxyGameEntryUIStateMachine_.h>
// stage 1d (usage heuristic: type used by modules including this header, verify by build)
#include <SP/cGameUIData.h>
#include <SP/tNewGameFlow.h>
