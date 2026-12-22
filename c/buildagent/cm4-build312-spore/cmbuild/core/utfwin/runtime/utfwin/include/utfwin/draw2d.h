// bridge: classes defined in this PDB header (from C11 line info / name match)
#include <EA/UTFWin/Draw2D.h>
#include <EA/UTFWin/Draw2DInternal.h>
#include <EA/UTFWin/Renderable2DBuilder.h>
#include <EA/UTFWin/Renderable2DIterator.h>
#include <EA/UTFWin/Renderable2DPart.h>
#include <EA/UTFWin/Renderable2DTextGlyphInfo.h>
// stage 1b (neighbour/namespace heuristic, verify by build)
#include <EA/UTFWin/Renderable2D.h>
#include <EA/UTFWin/Renderable2DPartInfo.h>
#include <EA/UTFWin/Renderable2DPool.h>
#include <EA/UTFWin/Renderable2DTextSpan.h>
// stage 1c (dependency heuristic, verify by build)
#include <EA/UTFWin/IRenderable2D.h>
#include <EA/UTFWin/PrimitiveType3D.h>
// stage 1d (usage heuristic: type used by modules including this header, verify by build)
#include <EA/AutoOSGlobalPtr_EA__AutoRefCount_EA__UTFWin__IGraphicsDevice__49559470_.h>
#include <EA/AutoRefCount_EA__UTFWin__IGraphicsDevice_.h>
#include <EA/UTFWin/_anonymous_namespace_/FontCacheTexture.h>
