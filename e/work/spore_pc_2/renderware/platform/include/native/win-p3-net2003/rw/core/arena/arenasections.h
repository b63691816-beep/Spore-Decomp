// bridge: classes defined in this PDB header (from C11 line info / name match)
#include <rw/core/arena/ArenaSectionExternalArenas.h>
#include <rw/core/arena/ArenaSectionSubreferences.h>
// stage 1b (neighbour/namespace heuristic, verify by build)
#include <rw/core/arena/ArenaSection.h>
#include <rw/core/arena/ArenaSectionAtoms.h>
#include <rw/core/arena/ArenaSectionManifest.h>
#include <rw/core/arena/ArenaSectionSubreferencesRecord.h>
#include <rw/core/arena/ArenaSectionTypes.h>
// stage 1c (dependency heuristic, verify by build)
#include <rw/core/arena/rw_NullSections.h>
