// bridge: classes defined in this PDB header (from C11 line info / name match)
#include <SP/cGroupData.h>
// stage 1b (neighbour/namespace heuristic, verify by build)
#include <SP/cGroupAgentInfo.h>
#include <SP/cGroupDataContainer.h>
#include <SP/cGroupMovement.h>
#include <SP/cGroupMovement_cEntityInfo.h>
#include <SP/cGroupScheme.h>
// stage 1c (dependency heuristic, verify by build)
#include <SP/ePrimaryAgentScore.h>
#include <SP/tGroupIDScheme.h>
// stage 1d (usage heuristic: type used by modules including this header, verify by build)
#include <EA/AutoRefCount_SP__cGroupData_.h>
#include <SP/_anonymous_namespace_/cBTStatRecord.h>
#include <SP/_anonymous_namespace_/cSPBehaviorStatsWindow.h>
