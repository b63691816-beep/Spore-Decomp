// bridge: classes defined in this PDB header (from C11 line info / name match)
#include <SP/cAppStateManager.h>
#include <SP/cAppStateManager_cActionMessage.h>
#include <SP/cAppStateManager_cActions.h>
#include <SP/cAppStateManager_cAppFlagSetting.h>
#include <SP/cAppStateManager_cTransitionHash.h>
// stage 1b (neighbour/namespace heuristic, verify by build)
#include <SP/cAppStateCheat.h>
// stage 1c (dependency heuristic, verify by build)
#include <EA/AutoRefCount_EA__ArgScript__cIBlockCommand_.h>
// stage 1d (usage heuristic: type used by modules including this header, verify by build)
#include <EA/ArgScript/cBlockCommandT_SP__cAppStateManager_.h>
#include <EA/ArgScript/cCommandStateT_SP__cAppStateManager_EA__ArgScript__cBlockCommandBase_.h>
#include <EA/AutoRefCount_EA__ArgScript__cIFileParser_.h>
