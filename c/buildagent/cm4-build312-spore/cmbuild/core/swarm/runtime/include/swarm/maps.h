// bridge: classes defined in this PDB header (from C11 line info / name match)
#include <EA/Swarm/cBitImageCubeMap.h>
#include <EA/Swarm/cBitImageMap.h>
#include <EA/Swarm/cColorImageMap.h>
#include <EA/Swarm/cMapBase.h>
#include <EA/Swarm/cMonoImageCubeMap.h>
#include <EA/Swarm/cMonoImageMap.h>
// stage 1c (dependency heuristic, verify by build)
#include <EA/Swarm/cColorAdvectImageMap.h>
#include <EA/Swarm/cIMap.h>
#include <EA/Swarm/cImageMapBase.h>
#include <EA/Swarm/cTestMap.h>
// stage 1d (usage heuristic: type used by modules including this header, verify by build)
#include <EA/Swarm/cMapOperation.h>
