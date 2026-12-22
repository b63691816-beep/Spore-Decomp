// bridge: classes defined in this PDB header (from C11 line info / name match)
#include <SP/cIJobManager.h>
#include <SP/cJob.h>
// stage 1c (dependency heuristic, verify by build)
#include <SP/tJobStatus.h>
// stage 1d (usage heuristic: type used by modules including this header, verify by build)
#include <EA/AutoRefCount_SP__cJob_.h>
#include <SP/JobManagerService.h>
#include <SP/cJobProfZone.h>
