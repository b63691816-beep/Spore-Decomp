// bridge: classes defined in this PDB header (from C11 line info / name match)
#include <SP/cTerrainSphere.h>
#include <SP/cTerrainSphereConfig.h>
#include <SP/cTerrainSphereImpostorJob.h>
#include <SP/cTerrainSphere_cLevelOp.h>
#include <SP/cTerrainSphere_cRelevel.h>
// stage 1c (dependency heuristic, verify by build)
#include <EA/AutoRefCount_SP__cTerrainSphereImpostorJob_.h>
#include <EA/AutoRefCount_SP__cWeatherManager_.h>
#include <SP/tCubeMapFace.h>
// stage 1d (usage heuristic: type used by modules including this header, verify by build)
#include <EA/AutoRefCount_EA__Swarm__cSurfaceDecalManager_.h>
#include <EA/AutoRefCount_SP__cTerrainMapJobInfo_.h>
#include <SP/cQuadContainer.h>
#include <SP/tTerrainGameMode.h>
