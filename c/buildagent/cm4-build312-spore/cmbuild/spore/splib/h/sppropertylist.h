// bridge: classes defined in this PDB header (from C11 line info / name match)
#include <SP/cDirectPropertyList.h>
#include <SP/cPropertyList.h>
// stage 1b (neighbour/namespace heuristic, verify by build)
#include <SP/cDirectShader.h>
#include <SP/cPropertyInfo_bool_.h>
#include <SP/cPropertyInfo_float_.h>
#include <SP/cPropertyInfo_int_.h>
// stage 1c (dependency heuristic, verify by build)
#include <SP/tRenderType.h>
// stage 1d (usage heuristic: type used by modules including this header, verify by build)
#include <EA/AutoRefCount_SP__cTerrainSphere_.h>
