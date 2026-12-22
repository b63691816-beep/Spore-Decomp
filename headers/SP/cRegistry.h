#pragma once
#include "EA/Thread/Mutex.h"
#include "EA/ResourceMan/KeyHash.h"
class cKRMapNodeAlloc;
namespace EA { namespace ResourceMan { class Key; }}
namespace EA { namespace ResourceMan { class Resource; }}
namespace eastl { class list_EA__COM__AutoRefCount_EA__ResourceMan__Resource__eastl__allocator_; }
#include "EA/ResourceMan/Cache.h"
#include "EA/AutoRefCount_EA__ResourceMan__Resource_.h"
#include "EA/COM/AutoRefCount_EA__ResourceMan__Resource_.h"
#include "eastl/equal_to_EA__ResourceMan__Key_.h"
#include "eastl/list_EA__COM__AutoRefCount_EA__ResourceMan__Resource__eastl__allocator_.h"
// Generated from App1.pdb TPI stream - type_index=0x43378, size=0x80
// Pre-release build (cm4-build312) authentic layout - NOT retail/GA ModAPI data.

namespace EA {
    namespace ResourceMan {
        class KeyFilter;
    }
}
namespace EA {
    namespace Thread {
        class Mutex;
    }
}

namespace SP {
    class cRegistry : public EA::ResourceMan::Cache
    {
    public:
        enum __unnamed {
            kCacheTypeBasic = 53647978,
        };
        cRegistry(const SP::cRegistry *);
        cRegistry();
        virtual ~cRegistry();
        virtual bool8 Init();
        virtual bool8 Shutdown();
        virtual unsigned int GetCacheType();
        virtual EA::ResourceMan::KeyFilter * GetKeyFilter();
        virtual void SetKeyFilter(EA::ResourceMan::KeyFilter *);
        virtual bool8 GetResource(const EA::ResourceMan::Key *, EA::ResourceMan::Resource * *);
        virtual bool8 CacheResource(EA::ResourceMan::Resource *, bool8);
        virtual bool8 CanCacheResource(EA::ResourceMan::Resource *);
        virtual unsigned int GetResourceList(eastl::list_EA__COM__AutoRefCount_EA__ResourceMan__Resource__eastl__allocator_ *, EA::ResourceMan::KeyFilter *);
        virtual void FlushCache(EA::ResourceMan::KeyFilter *);
        void UpdateCache();
    protected:
        bool8 mbInitialized;  // 0x8
        eastl::hash_map<EA::ResourceMan::Key,EA::AutoRefCount_EA__ResourceMan__Resource_,EA::ResourceMan::KeyHash,eastl::equal_to_EA__ResourceMan__Key_,cKRMapNodeAlloc,0> mKeyToResourceMap;  // 0xc
        EA::ResourceMan::KeyFilter * mpKeyFilter;  // 0x4c
        EA::Thread::Mutex mMutex;  // 0x50
    public:
        // __local_vftable_ctor_closure: compiler-generated in MSVC, not declared
        // __vecDelDtor: compiler-generated in MSVC, not declared
    };

    static_assert(sizeof(cRegistry) == 0x80, "SP::cRegistry size mismatch vs pre-release PDB");
}
