// bridge: classes defined in this PDB header (from C11 line info / name match)
#include <EA/Text/TextureIterator.h>
// stage 1b (neighbour/namespace heuristic, verify by build)
#include <EA/Text/TextureFormat.h>
#include <EA/Text/TextureInfo.h>
// stage 1c (dependency heuristic, verify by build)
#include <EA/Text/GlyphCache_Memory.h>
// stage 1d (usage heuristic: type used by modules including this header, verify by build)
#include <EA/Text/GlyphCache_GlyphInfo.h>
