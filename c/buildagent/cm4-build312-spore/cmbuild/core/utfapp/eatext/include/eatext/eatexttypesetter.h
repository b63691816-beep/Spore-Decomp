// bridge: classes defined in this PDB header (from C11 line info / name match)
#include <EA/Text/LineLayout.h>
// stage 1b (neighbour/namespace heuristic, verify by build)
#include <EA/Text/LineLayoutIterator.h>
// stage 1c (dependency heuristic, verify by build)
#include <EA/Text/GlyphSide.h>
#include <EA/Text/LineMetrics.h>
#include <EA/Text/PickType.h>
// stage 1d (usage heuristic: type used by modules including this header, verify by build)
#include <EA/Text/Typesetter_RunInfo.h>
