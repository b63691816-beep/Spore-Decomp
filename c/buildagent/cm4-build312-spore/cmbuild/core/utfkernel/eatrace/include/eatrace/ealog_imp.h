// bridge: classes defined in this PDB header (from C11 line info / name match)
#include <EA/Trace/LogRecord.h>
#include <EA/Trace/LogReporterDebugger.h>
#include <EA/Trace/LogReporterDialog.h>
#include <EA/Trace/LogReporterFile.h>
#include <EA/Trace/LogReporterStream.h>
// stage 1b (neighbour/namespace heuristic, verify by build)
#include <EA/Trace/AlertResult.h>
#include <EA/Trace/ILogFilter.h>
#include <EA/Trace/ILogFormatter.h>
#include <EA/Trace/ILogReporter.h>
#include <EA/Trace/IServer.h>
#include <EA/Trace/ITraceHelperTable.h>
#include <EA/Trace/ITracer.h>
#include <EA/Trace/Level.h>
#include <EA/Trace/LogFilterGroupLevels.h>
#include <EA/Trace/LogFilterGroupLevels_KeyLess.h>
#include <EA/Trace/LogFormatterFancy.h>
#include <EA/Trace/LogFormatterSimple.h>
#include <EA/Trace/LogReporter.h>
#include <EA/Trace/OutputType.h>
#include <EA/Trace/Server.h>
#include <EA/Trace/TempTraceHelperMap.h>
#include <EA/Trace/TempTraceHelperMap_ReportingLocationHash.h>
#include <EA/Trace/TraceType.h>
#include <EA/Trace/Tracer.h>
// stage 1c (dependency heuristic, verify by build)
#include <EA/AutoRefCount_EA__Trace__ILogFilter_.h>
#include <EA/AutoRefCount_EA__Trace__ILogFormatter_.h>
#include <SP/cLogReporterAppTitleBar.h>
