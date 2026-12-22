// bridge: classes defined in this PDB header (from C11 line info / name match)
#include <SP/cKeyFilter.h>
#include <SP/cResourceBase.h>
// stage 1b (neighbour/namespace heuristic, verify by build)
#include <SP/cKeyFilterEditorResource.h>
#include <SP/cKeyFilterEditorResourceTypes.h>
#include <SP/cResourceAutoLock.h>
#include <SP/cResourceCatalog.h>
#include <SP/cResourceHandle.h>
#include <SP/cResourceWriteLock.h>
// stage 1c (dependency heuristic, verify by build)
#include <SP/cCellBinary.h>
// stage 1d (usage heuristic: type used by modules including this header, verify by build)
#include <SP/cIReleaseCallback.h>
#include <SP/cRegistry.h>
#include <SP/tCacheType.h>
