// bridge: classes defined in this PDB header (from C11 line info / name match)
#include <SP/cEditorBaker.h>
#include <SP/cEditorBaker_cBlockApproxData.h>
#include <SP/cEditorBaker_cCreatureRebakeData.h>
#include <SP/cEditorBaker_cMuscleInfo.h>
// stage 1c (dependency heuristic, verify by build)
#include <EA/AutoRefCount_SP__cImageDataVectorRC_.h>
#include <EA/AutoRefCount_nSPSkinner__cMetaballDistributor_.h>
#include <EA/AutoRefCount_nSPSkinner__cTessellator_.h>
// stage 1d (usage heuristic: type used by modules including this header, verify by build)
#include <EA/AutoRefCount_SP__cBakeRequest_.h>
#include <SP/cUnifiedBakeRequest.h>
