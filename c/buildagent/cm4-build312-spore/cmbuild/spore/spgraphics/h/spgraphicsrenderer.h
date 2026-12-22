// bridge: classes defined in this PDB header (from C11 line info / name match)
#include <SP/cLayerInfoExtra.h>
#include <SP/cRenderer.h>
#include <SP/cRenderer_cRenderJob.h>
// stage 1b (neighbour/namespace heuristic, verify by build)
#include <SP/cRenderConvolutionShadow.h>
// stage 1c (dependency heuristic, verify by build)
#include <SP/cIRenderer.h>
#include <SP/cScreenInfo.h>
#include <SP/tViewerType.h>
// stage 1d (usage heuristic: type used by modules including this header, verify by build)
#include <EA/AutoRefCount_IDirect3DQuery9_.h>
#include <EA/AutoRefCount_SP__cShowTexturesLayer_.h>
