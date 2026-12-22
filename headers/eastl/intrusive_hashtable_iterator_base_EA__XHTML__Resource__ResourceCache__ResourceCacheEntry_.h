#pragma once
#include "EA/AutoRefCount_EA__COM__IUnknown32_.h"
#include "EA/XHTML/Resource/ResourceCache_ResourceCacheEntry.h"
// Generated from App1.pdb TPI stream - type_index=0x53710, size=0x8
// Pre-release build (cm4-build312) authentic layout - NOT retail/GA ModAPI data.

namespace eastl {
    class intrusive_hashtable_iterator_base_EA__XHTML__Resource__ResourceCache__ResourceCacheEntry_
    {
    public:
        EA::XHTML::Resource::ResourceCache_ResourceCacheEntry * mpNode;  // 0x0
        EA::XHTML::Resource::ResourceCache_ResourceCacheEntry * * mpBucket;  // 0x4
        intrusive_hashtable_iterator_base_EA__XHTML__Resource__ResourceCache__ResourceCacheEntry_(EA::XHTML::Resource::ResourceCache_ResourceCacheEntry *, EA::XHTML::Resource::ResourceCache_ResourceCacheEntry * *);
        void increment_bucket();
        void increment();
    };

    static_assert(sizeof(intrusive_hashtable_iterator_base_EA__XHTML__Resource__ResourceCache__ResourceCacheEntry_) == 0x8, "eastl::intrusive_hashtable_iterator_base_EA__XHTML__Resource__ResourceCache__ResourceCacheEntry_ size mismatch vs pre-release PDB");
}
