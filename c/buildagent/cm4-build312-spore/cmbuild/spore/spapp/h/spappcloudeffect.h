// bridge: classes defined in this PDB header (from C11 line info / name match)
#include <SP/cCloudEffect.h>
// stage 1b (neighbour/namespace heuristic, verify by build)
#include <SP/cCloud.h>
#include <SP/cCloudDescription.h>
// stage 1c (dependency heuristic, verify by build)
#include <EA/AutoRefCount_SP__cCloudEffect_.h>
// stage 1d (usage heuristic: type used by modules including this header, verify by build)
#include <EA/Swarm/cParticleProperties.h>
