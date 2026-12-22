// bridge: classes defined in this PDB header (from C11 line info / name match)
#include <SP/cCOMSerializer.h>
#include <SP/cObjectDatabase.h>
#include <SP/cCOMSerializer_cClassInfo.h>
#include <SP/cCOMSerializer_cIDInfo.h>
// stage 1b (neighbour/namespace heuristic, verify by build)
#include <SP/cObjectDatabaseIStream.h>
#include <SP/cObjectDatabaseOStream.h>
// stage 1c (dependency heuristic, verify by build)
#include <EA/AutoRefCount_SP__cICOMSerializer_.h>
#include <EA/AutoRefCount_SP__cIObjectDatabase_.h>
// stage 1d (usage heuristic: type used by modules including this header, verify by build)
#include <EA/AutoRefCount_SP__cObjectDatabaseIStream_.h>
#include <EA/AutoRefCount_SP__cObjectDatabaseOStream_.h>
