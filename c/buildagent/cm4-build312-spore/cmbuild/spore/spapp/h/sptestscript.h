// bridge: classes defined in this PDB header (from C11 line info / name match)
#include <SP/cTestScript.h>
#include <SP/cTestScriptVar.h>
#include <SP/cTestScriptVarContainer.h>
// stage 1b (neighbour/namespace heuristic, verify by build)
#include <SP/cTestScriptInstance.h>
// stage 1c (dependency heuristic, verify by build)
#include <EA/AutoRefCount_SP__cTestScript_.h>
// stage 1d (usage heuristic: type used by modules including this header, verify by build)
#include <EA/AutoRefCount_SP__cTestScriptVar_.h>
#include <EA/SingletonBase_cFPSTrackingEventHandler_0_.h>
#include <EA/SingletonBase_cTrackBakeStatsHandler_0_.h>
#include <EA/SingletonBase_cTrackDatabaseFailuresHandler_0_.h>
#include <EA/SingletonBase_cTrackDiskHitsEventHandler_0_.h>
#include <EA/SingletonBase_cTrackEffectsEventHandler_0_.h>
#include <EA/SingletonBase_cTrackResourcesEventHandler_0_.h>
