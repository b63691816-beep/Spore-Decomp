// bridge: classes defined in this PDB header (from C11 line info / name match)
#include <EA/XHTML/Resource/IProtocolHandler.h>
#include <EA/XHTML/Resource/ResourceProvider.h>
// stage 1b (neighbour/namespace heuristic, verify by build)
#include <EA/XHTML/Resource/ResourceCache.h>
#include <EA/XHTML/Resource/ResourceCache_LRUListEntry.h>
#include <EA/XHTML/Resource/ResourceCache_ResourceCacheEntry.h>
#include <EA/XHTML/Resource/ResourceProviderErrorCodes.h>
// stage 1c (dependency heuristic, verify by build)
#include <EA/XHTML/Resource/JobStatus.h>
// stage 1d (usage heuristic: type used by modules including this header, verify by build)
#include <EA/AutoOSGlobalPtr_EA__AutoRefCount_EA__XHTML__Resource__IResourceProvider__48360360_.h>
#include <EA/AutoRefCount_EA__XHTML__Resource__Factory_.h>
#include <EA/AutoRefCount_EA__XHTML__Resource__IProtocolHandler_.h>
#include <EA/AutoRefCount_EA__XHTML__Resource__IResourceProvider_.h>
