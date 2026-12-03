#pragma once
namespace EA { namespace XHTML { namespace Resource { class ResourceCache_ResourceCacheEntry; }}}
#include "eastl/intrusive_list_node.h"
// Extracted from EA::XHTML::Resource::ResourceCache::LRUListEntry (nested class) to break circular include.
// EA/XHTML/Resource/ResourceCache.h includes an eastl container of this type before ResourceCache is fully parsed.
// The `using LRUListEntry = EA::XHTML::Resource::ResourceCache_LRUListEntry;` alias in EA/XHTML/Resource/ResourceCache.h preserves the original nested-name spelling.
namespace EA { namespace XHTML { namespace Resource {
    class ResourceCache_LRUListEntry : public eastl::intrusive_list_node
            {
            public:
                EA::XHTML::Resource::ResourceCache_ResourceCacheEntry * mpCacheEntry;  // 0x8
                ResourceCache_LRUListEntry();
                ~ResourceCache_LRUListEntry();
                // __vecDelDtor: compiler-generated in MSVC, not declared
            };
} } }
