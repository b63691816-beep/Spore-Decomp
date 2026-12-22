// bridge: classes defined in this PDB header (from C11 line info / name match)
#include <nSPSkinner/cPaintDilateJob.h>
#include <nSPSkinner/cPaintJobBase.h>
#include <nSPSkinner/cPaintRenderer.h>
#include <nSPSkinner/cPaintSplatAlphaJob.h>
#include <nSPSkinner/cPaintSplatJob.h>
// stage 1b (neighbour/namespace heuristic, verify by build)
#include <nSPSkinner/cPaintDifferentiateJob.h>
#include <nSPSkinner/cPaintList.h>
#include <nSPSkinner/cPaintRenderJob.h>
#include <nSPSkinner/cPaintRequest.h>
// stage 1c (dependency heuristic, verify by build)
#include <EA/AutoRefCount_SP__cSkinObject_.h>
#include <EA/AutoRefCount_nSPSkinner__cPaintJobBase_.h>
#include <nSPSkinner/cPaintAmbOccJob.h>
#include <nSPSkinner/cPaintCopyIdentityJob.h>
// stage 1d (usage heuristic: type used by modules including this header, verify by build)
#include <nSPSkinner/cMeshAORender.h>
