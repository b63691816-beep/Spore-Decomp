#pragma once
namespace EA { namespace ResourceMan { class Key; }}
namespace EA { namespace ResourceMan { class KeyFilter; }}
namespace EA { namespace ResourceMan { class Resource; }}
namespace eastl { class list_EA__COM__AutoRefCount_EA__ResourceMan__Resource__eastl__allocator_; }
#include "EA/COM/AutoRefCount_EA__ResourceMan__Resource_.h"
#include "EA/RefCounted_EA__Allocator__ZoneObject_EA__Thread__AtomicInt_int__0_.h"
#include "EA/Thread/AtomicInt_int_.h"
#include "eastl/list_EA__COM__AutoRefCount_EA__ResourceMan__Resource__eastl__allocator_.h"
// Generated from App1.pdb TPI stream - type_index=0x2660, size=0x8
// Pre-release build (cm4-build312) authentic layout - NOT retail/GA ModAPI data.

namespace EA {
    namespace ResourceMan {
        class Cache : public EA::RefCounted_EA__Allocator__ZoneObject_EA__Thread__AtomicInt_int__0_
        {
        public:
            virtual ~Cache();
            virtual bool8 Init() = 0;
            virtual bool8 Shutdown() = 0;
            virtual unsigned int GetCacheType() = 0;
            virtual EA::ResourceMan::KeyFilter * GetKeyFilter() = 0;
            virtual void SetKeyFilter(EA::ResourceMan::KeyFilter *) = 0;
            virtual bool8 GetResource(const EA::ResourceMan::Key *, EA::ResourceMan::Resource * *) = 0;
            virtual bool8 CacheResource(EA::ResourceMan::Resource *, bool8) = 0;
            virtual bool8 CanCacheResource(EA::ResourceMan::Resource *) = 0;
            virtual unsigned int GetResourceList(eastl::list_EA__COM__AutoRefCount_EA__ResourceMan__Resource__eastl__allocator_ *, EA::ResourceMan::KeyFilter *) = 0;
            virtual void FlushCache(EA::ResourceMan::KeyFilter *) = 0;
            Cache(const EA::ResourceMan::Cache *);
            Cache();
            // __local_vftable_ctor_closure: compiler-generated in MSVC, not declared
            // __vecDelDtor: compiler-generated in MSVC, not declared
        };

        static_assert(sizeof(Cache) == 0x8, "EA::ResourceMan::Cache size mismatch vs pre-release PDB");
    }
}
