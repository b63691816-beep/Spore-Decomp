#pragma once
#include "EA/AutoRefCount_EA__COM__IUnknown32_.h"
#include "EA/XHTML/Resource/ResourceCache_ResourceCacheEntry.h"
#include "eastl/intrusive_hashtable_iterator_base_EA__XHTML__Resource__ResourceCache__ResourceCacheEntry_.h"
// Generated from App1.pdb TPI stream - type_index=0x53731, size=0x8
// Pre-release build (cm4-build312) authentic layout - NOT retail/GA ModAPI data.

namespace eastl {
    class intrusive_hashtable_iterator_EA__XHTML__Resource__ResourceCache__ResourceCacheEntry_0_ : public eastl::intrusive_hashtable_iterator_base_EA__XHTML__Resource__ResourceCache__ResourceCacheEntry_
    {
    public:
        intrusive_hashtable_iterator_EA__XHTML__Resource__ResourceCache__ResourceCacheEntry_0_(const eastl::intrusive_hashtable_iterator_EA__XHTML__Resource__ResourceCache__ResourceCacheEntry_0_ *);
        intrusive_hashtable_iterator_EA__XHTML__Resource__ResourceCache__ResourceCacheEntry_0_(EA::XHTML::Resource::ResourceCache_ResourceCacheEntry * *);
        intrusive_hashtable_iterator_EA__XHTML__Resource__ResourceCache__ResourceCacheEntry_0_(EA::XHTML::Resource::ResourceCache_ResourceCacheEntry *, EA::XHTML::Resource::ResourceCache_ResourceCacheEntry * *);
        intrusive_hashtable_iterator_EA__XHTML__Resource__ResourceCache__ResourceCacheEntry_0_();
        EA::XHTML::Resource::ResourceCache_ResourceCacheEntry * operator*();
        EA::XHTML::Resource::ResourceCache_ResourceCacheEntry * operator->();
        eastl::intrusive_hashtable_iterator_EA__XHTML__Resource__ResourceCache__ResourceCacheEntry_0_ operator++(int);
        eastl::intrusive_hashtable_iterator_EA__XHTML__Resource__ResourceCache__ResourceCacheEntry_0_ * operator++();
    };

    static_assert(sizeof(intrusive_hashtable_iterator_EA__XHTML__Resource__ResourceCache__ResourceCacheEntry_0_) == 0x8, "eastl::intrusive_hashtable_iterator_EA__XHTML__Resource__ResourceCache__ResourceCacheEntry_0_ size mismatch vs pre-release PDB");
}
