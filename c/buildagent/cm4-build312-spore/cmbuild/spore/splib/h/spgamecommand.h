// bridge: classes defined in this PDB header (from C11 line info / name match)
#include <SP/cCommandParameterSet.h>
#include <SP/cMessageCommandDispatcher.h>
#include <SP/cMessageCommandDispatcherMessage.h>
#include <SP/cStringCommandGenerator.h>
// stage 1b (neighbour/namespace heuristic, verify by build)
#include <SP/cString.h>
#include <SP/cStringManager.h>
// stage 1c (dependency heuristic, verify by build)
#include <EA/AutoRefCount_SP__cCommandParameterSet_.h>
#include <EA/AutoRefCount_SP__cStringTableResourceFactory_.h>
// stage 1d (usage heuristic: type used by modules including this header, verify by build)
#include <EA/AutoRefCount_SP__cICommandGenerator_.h>
#include <EA/AutoRefCount_SP__cStringCommandGenerator_.h>
#include <SP/cCommandServer_cCommandInfo.h>
#include <SP/cICommandDispatcher.h>
#include <SP/cICommandDispatcherObject.h>
#include <SP/cICommandGenerator.h>
#include <SP/cICommandServer.h>
#include <SP/tCommandStatus.h>
