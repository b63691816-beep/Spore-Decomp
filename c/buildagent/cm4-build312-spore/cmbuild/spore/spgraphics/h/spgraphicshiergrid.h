// bridge: classes defined in this PDB header (from C11 line info / name match)
#include <SP/cCellInfo.h>
#include <SP/cHierGrid.h>
#include <SP/cHierGrid_cCellRef.h>
// stage 1b (neighbour/namespace heuristic, verify by build)
#include <SP/cCellInteraction.h>
#include <SP/cCellInteractionState.h>
// stage 1c (dependency heuristic, verify by build)
#include <SP/cWorldEventsData.h>
#include <SP/eCellAnimation.h>
#include <SP/eInteractionType.h>
// stage 1d (usage heuristic: type used by modules including this header, verify by build)
#include <SP/cObjInfo.h>
