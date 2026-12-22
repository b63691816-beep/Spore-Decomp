// bridge: classes defined in this PDB header (from C11 line info / name match)
#include <SP/cLightingInfoInternal.h>
#include <SP/cLightingManager.h>
#include <SP/cLightingWorld.h>
#include <SP/cLocalLightList.h>
// stage 1b (neighbour/namespace heuristic, verify by build)
#include <SP/cLight.h>
#include <SP/cLightDecal.h>
#include <SP/cLightEffect.h>
#include <SP/cLightingConfig.h>
#include <SP/cLightingInfo.h>
#include <SP/cLocalLightCell.h>
#include <SP/cLocalLightInfo.h>
#include <SP/cLocalLightInfo_cCellInfo.h>
#include <SP/cLocalLightingCacheEntry.h>
// stage 1d (usage heuristic: type used by modules including this header, verify by build)
#include <EA/AutoRefCount_SP__cLightingWorld_.h>
#include <SP/cPointLight.h>
#include <SP/cSHObject.h>
