// bridge: classes defined in this PDB header (from C11 line info / name match)
#include <EA/UTFWinControls/ConsoleWindow.h>
// stage 1b (neighbour/namespace heuristic, verify by build)
#include <EA/UTFWinControls/ConsoleWindow_Line.h>
#include <EA/UTFWinControls/ConsoleWindow_StringCmp.h>
#include <EA/UTFWinControls/ConsoleWindow_StringHash.h>
// stage 1c (dependency heuristic, verify by build)
#include <EA/Allocator/CircularAllocator.h>
// stage 1d (usage heuristic: type used by modules including this header, verify by build)
#include <EA/UTFWinControls/BasicFactory_ConsoleWindow.h>
#include <EA/UTFWinControls/CWInternal/ConsoleScrollbarDrawable.h>
