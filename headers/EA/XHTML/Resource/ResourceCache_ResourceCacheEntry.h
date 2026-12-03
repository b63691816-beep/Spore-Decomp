#pragma once
namespace EA { namespace XHTML { namespace Resource { class ResourceCache_LRUListEntry; }}}
#include "eastl/intrusive_hash_node.h"
#include "EA/AutoRefCount_EA__COM__IUnknown32_.h"
// Extracted from EA::XHTML::Resource::ResourceCache::ResourceCacheEntry (nested class) to break circular include.
// EA/XHTML/Resource/ResourceCache.h includes an eastl container of this type before ResourceCache is fully parsed.
// The `using ResourceCacheEntry = EA::XHTML::Resource::ResourceCache_ResourceCacheEntry;` alias in EA/XHTML/Resource/ResourceCache.h preserves the original nested-name spelling.
namespace EA { namespace XHTML { namespace Resource {
    class ResourceCache_ResourceCacheEntry : public eastl::intrusive_hash_node
            {
            public:
                const wchar_t * mKey;  // 0x4
                unsigned int mDataSize;  // 0x8
                EA::AutoRefCount_EA__COM__IUnknown32_ mpData;  // 0xc
                EA::XHTML::Resource::ResourceCache_LRUListEntry * mpListEntry;  // 0x10
                ResourceCache_ResourceCacheEntry(const EA::XHTML::Resource::ResourceCache_ResourceCacheEntry *);
                ResourceCache_ResourceCacheEntry();
                ~ResourceCache_ResourceCacheEntry();
                // __vecDelDtor: compiler-generated in MSVC, not declared
            };
} } }
