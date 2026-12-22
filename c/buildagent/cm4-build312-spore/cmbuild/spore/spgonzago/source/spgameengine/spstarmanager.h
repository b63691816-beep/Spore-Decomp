// bridge: classes defined in this PDB header (from C11 line info / name match)
#include <SP/cPlanetRecord.h>
#include <SP/cStarManager.h>
#include <SP/cStarRecord.h>
#include <SP/cToolObjectData.h>
// stage 1b (neighbour/namespace heuristic, verify by build)
#include <SP/cPlanetRibbonGfx.h>
#include <SP/cStarManagerCommand.h>
#include <SP/cStarMap.h>
#include <SP/cStarMap_StarMapVisual.h>
#include <SP/cStarMap_eVisualType.h>
// stage 1c (dependency heuristic, verify by build)
#include <EA/AutoRefCount_SP__cAirTradeRoutesGfx_.h>
#include <EA/AutoRefCount_SP__cLandTradeRoutesGfx_.h>
#include <EA/AutoRefCount_SP__cNationalBoundaryRibbon_.h>
#include <EA/AutoRefCount_SP__cRelationshipManager_.h>
#include <EA/AutoRefCount_SP__cSeaTradeRoutesGfx_.h>
#include <SP/eFilter.h>
#include <SP/eFilterState.h>
// stage 1d (usage heuristic: type used by modules including this header, verify by build)
#include <SP/_anonymous_namespace_/eSimpleType.h>
