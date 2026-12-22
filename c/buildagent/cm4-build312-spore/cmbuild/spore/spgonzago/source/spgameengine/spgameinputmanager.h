// bridge: classes defined in this PDB header (from C11 line info / name match)
#include <SP/cGameInputManager.h>
// stage 1b (neighbour/namespace heuristic, verify by build)
#include <SP/cGameInputManagerStateMachineBuilder.h>
// stage 1c (dependency heuristic, verify by build)
#include <SP/eGonzagoInputControllerEvent.h>
// stage 1d (usage heuristic: type used by modules including this header, verify by build)
#include <SP/_anonymous_namespace_/tStringIntPair.h>
#include <SP/cSPInputDebugWindow.h>
