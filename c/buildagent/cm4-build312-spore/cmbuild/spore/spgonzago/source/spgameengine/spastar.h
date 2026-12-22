// bridge: classes defined in this PDB header (from C11 line info / name match)
#include <SP/AStarInternal/cNodeIdx.h>
#include <SP/cAStar.h>
#include <SP/tNavigationWaypoint.h>
// stage 1b (neighbour/namespace heuristic, verify by build)
#include <SP/cAStarClient.h>
#include <SP/cAStarRequest.h>
#include <SP/cAStarSearchMethod.h>
// stage 1d (usage heuristic: type used by modules including this header, verify by build)
#include <SP/tPathPerformance.h>
