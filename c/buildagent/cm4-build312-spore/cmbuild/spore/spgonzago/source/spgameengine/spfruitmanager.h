// bridge: classes defined in this PDB header (from C11 line info / name match)
#include <SP/cFruit.h>
#include <SP/cFruitGroup.h>
#include <SP/cFruitManager.h>
#include <SP/cFruitPart.h>
// stage 1b (neighbour/namespace heuristic, verify by build)
#include <SP/cFruitView.h>
// stage 1d (usage heuristic: type used by modules including this header, verify by build)
#include <EA/AutoRefCount_SP__cFruitGroup_.h>
#include <EA/AutoRefCount_SP__cFruit_.h>
#include <SP/SortFruitGroupsByDistance.h>
