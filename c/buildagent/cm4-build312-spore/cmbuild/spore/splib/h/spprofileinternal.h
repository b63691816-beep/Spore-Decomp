// bridge: classes defined in this PDB header (from C11 line info / name match)
#include <SP/cProfiler.h>
// stage 1c (dependency heuristic, verify by build)
#include <SP/tProfRecursionMode.h>
#include <SP/tProfReportMode.h>
// stage 1d (usage heuristic: type used by modules including this header, verify by build)
#include <SP/cProfZone.h>
#include <SP/cProfZoneStack.h>
#include <SP/tProfReport.h>
#include <SP/tProfReportRecord.h>
