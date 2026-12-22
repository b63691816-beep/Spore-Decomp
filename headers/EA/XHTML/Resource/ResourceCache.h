#pragma once
#include "EA/AutoRefCount_EA__COM__IUnknown32_.h"
#include "EA/XHTML/Resource/ResourceCache_LRUListEntry.h"
#include "EA/XHTML/Resource/ResourceCache_ResourceCacheEntry.h"
#include "eastl/intrusive_hash_map_wchar_t_const___EA__XHTML__Resource__ResourceCache__ResourceCacheEntry__1bdcbec4.h"
#include "eastl/intrusive_list_EA__XHTML__Resource__ResourceCache__LRUListEntry_.h"
namespace EA { namespace COM { class IUnknown32; }}
#include "eastl/hash_wchar_t_const___.h"
#include "eastl/str_equal_to_wchar_t_const___.h"
// Generated from App1.pdb TPI stream - type_index=0x3c80d, size=0x128
// Pre-release build (cm4-build312) authentic layout - NOT retail/GA ModAPI data.

namespace EA {
    namespace Allocator {
        class ICoreAllocator;
    }
}

namespace EA {
    namespace XHTML {
namespace Resource {
class ResourceCache
            {
            public:
        typedef EA::XHTML::Resource::ResourceCache_ResourceCacheEntry ResourceCacheEntry;
        typedef EA::XHTML::Resource::ResourceCache_LRUListEntry LRUListEntry;
                ResourceCache(const EA::XHTML::Resource::ResourceCache *);
                ResourceCache(EA::Allocator::ICoreAllocator *, unsigned int, unsigned short);
                ~ResourceCache();
                void Clear();
                EA::COM::IUnknown32 * Find(const wchar_t *);
                bool8 Insert(const wchar_t *, EA::COM::IUnknown32 *, unsigned int);
                void SetMaxSize(unsigned int);
                void SetMaxEntrySize(unsigned short);
            protected:
                void Remove(EA::XHTML::Resource::ResourceCache::ResourceCacheEntry *);
                EA::Allocator::ICoreAllocator * mpAllocator;  // 0x0
                unsigned int mSize;  // 0x4
                unsigned int mMaxSize;  // 0x8
                unsigned int mMaxEntrySize;  // 0xc
                unsigned short mMaxEntryFraction;  // 0x10
                eastl::intrusive_hash_map_wchar_t_const___EA__XHTML__Resource__ResourceCache__ResourceCacheEntry_64_eastl__hash_wchar_t_const____eastl__str_equal_to_wchar_t_const_____ mMap;  // 0x14
                eastl::intrusive_list_EA__XHTML__Resource__ResourceCache__LRUListEntry_ mLRUList;  // 0x120
            public:
                // __vecDelDtor: compiler-generated in MSVC, not declared
            };


            static_assert(sizeof(ResourceCache) == 0x128, "EA::XHTML::Resource::ResourceCache size mismatch vs pre-release PDB");
        }
    }
}
