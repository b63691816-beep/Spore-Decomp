// bridge: classes defined in this PDB header (from C11 line info / name match)
#include <SP/cGraphicsSystem.h>
// stage 1b (neighbour/namespace heuristic, verify by build)
#include <SP/cGraphicsObjectStats.h>
#include <SP/cGraphicsResource.h>
#include <SP/cGraphicsResourceFactory.h>
#include <SP/cGraphicsResourceFactory_cArenaLoadState.h>
#include <SP/cGraphicsResourceFactory_cGameModelLoadState.h>
#include <SP/cGraphicsResourceFactory_cRasterFromArenaLoadState.h>
#include <SP/cGraphicsResourceFactory_cRasterFromGimexLoadState.h>
#include <SP/cGraphicsResourceFactory_cRasterLoadState.h>
#include <SP/cGraphicsTab.h>
#include <SP/cGraphicsTab_cProfileData.h>
// stage 1c (dependency heuristic, verify by build)
#include <EA/AutoRefCount_SP__cEffectsRenderer_.h>
#include <EA/AutoRefCount_SP__cFilterChain_.h>
#include <EA/AutoRefCount_SP__cGraphicsResourceFactory_.h>
#include <EA/AutoRefCount_SP__cGraphicsResourceFactory__cGraphicsResourceAsyncRequest_.h>
#include <EA/AutoRefCount_SP__cILightingManager_.h>
#include <EA/AutoRefCount_SP__cIMaterialManager_.h>
#include <EA/AutoRefCount_SP__cIModelManager_.h>
#include <EA/AutoRefCount_SP__cIRTTManager_.h>
#include <EA/AutoRefCount_SP__cIRenderer_.h>
#include <EA/AutoRefCount_SP__cIRwResource_.h>
#include <EA/AutoRefCount_SP__cITextureManager_.h>
#include <EA/AutoRefCount_SP__cIThumbnailManager_.h>
#include <EA/AutoRefCount_SP__cJobLock_.h>
#include <SP/cUnion_SP__cUnionType5_SP__cGraphicsResourceFactory__cArenaLoadState_SP__cGraphicsResource_ed13b1e1.h>
