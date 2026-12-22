// bridge: classes defined in this PDB header (from C11 line info / name match)
#include <SP/cDispatchState.h>
#include <SP/cModelInstance.h>
#include <SP/cModelInstance_cAnimGroupInfo.h>
#include <SP/cModelInstance_cBinding.h>
#include <SP/cModelInstance_cMorphBinding.h>
#include <SP/cModelInstance_cSkeletonBinding.h>
#include <SP/cModelInstance_cSkinBinding.h>
// stage 1b (neighbour/namespace heuristic, verify by build)
#include <SP/cModelCheat.h>
// stage 1c (dependency heuristic, verify by build)
#include <EA/AutoRefCount_SP__cRefCountedKDTree_.h>
// stage 1d (usage heuristic: type used by modules including this header, verify by build)
#include <EA/AutoRefCount_SP__cIDynamicTriangle_.h>
#include <SP/cAnimInfo.h>
