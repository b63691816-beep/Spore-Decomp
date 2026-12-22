// bridge: classes defined in this PDB header (from C11 line info / name match)
#include <SP/cCity.h>
#include <SP/cCulturalTarget.h>
#include <SP/cCity_eEconEvent.h>
#include <SP/cCity_tAllegianceInfo.h>
#include <SP/cCity_tCultureTargetInfo.h>
#include <SP/cCity_tEconEvent.h>
#include <SP/cCity_tLinkInfo.h>
#include <SP/cCity_tRouteInfo.h>
// stage 1b (neighbour/namespace heuristic, verify by build)
#include <SP/cCulturalTargetView.h>
// stage 1c (dependency heuristic, verify by build)
#include <EA/AutoRefCount_SP__cBuildingCityHall_.h>
#include <EA/AutoRefCount_SP__cCityTerritory_.h>
#include <SP/eRouteType.h>
// stage 1d (usage heuristic: type used by modules including this header, verify by build)
#include <SP/BuildingTypes.h>
#include <SP/_anonymous_namespace_/cMessageChangeSpecDialogCallback.h>
