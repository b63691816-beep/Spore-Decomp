#pragma once
#include "EA/COM/InterfaceId.h"
#include "EA/Thread/Mutex.h"
namespace EA { namespace ResourceMan { class IAsyncRequest; }}
namespace EA { namespace ResourceMan { class Key; }}
namespace EA { namespace ResourceMan { class Resource; }}
namespace SP { class cAsyncResourceRequest; }
namespace SP { class cFuture_EA__ResourceMan__Resource_; }
#include "EA/ResourceMan/IAsync.h"
#include "EA/AutoRefCount_SP__cAsyncResourceRequest_.h"
#include "EA/RefCountTemplate_EA__Thread__AtomicInt_int___.h"
#include "EA/Thread/AtomicInt_int_.h"
#include "SP/cFuture_EA__ResourceMan__Resource_.h"
#include "eastl/fixed_map_EA__ResourceMan__Key_const__EA__AutoRefCount_SP__cAsyncResourceRequest__64_1_eas_7ed3961c.h"
#include "eastl/less_EA__ResourceMan__Key_const__.h"
// Generated from App1.pdb TPI stream - type_index=0x199cc, size=0x890
// Pre-release build (cm4-build312) authentic layout - NOT retail/GA ModAPI data.

namespace EA {
    namespace Thread {
        class Mutex;
    }
}

namespace SP {
    class cAsyncResourceManager : public EA::ResourceMan::IAsync, public EA::RefCountTemplate_EA__Thread__AtomicInt_int___
    {
    public:
        static const EA::COM::InterfaceId kIID;  // static const/member (value not captured)
        virtual void * AsInterface(EA::COM::InterfaceId);
        virtual int AddRef();
        virtual int Release();
        virtual bool8 GetRequest(const EA::ResourceMan::Key *, EA::ResourceMan::IAsyncRequest * *);
        bool8 AllocateRequest(const EA::ResourceMan::Key *, SP::cAsyncResourceRequest * *, const SP::cFuture_EA__ResourceMan__Resource_ *);
        void RequestComplete(const EA::ResourceMan::Key *, EA::ResourceMan::Resource *);
        void Shutdown();
        cAsyncResourceManager();
    private:
        virtual ~cAsyncResourceManager();
        static const int kNodeCount;  // static const/member (value not captured)
        EA::Thread::Mutex mMutex;  // 0x10
        eastl::fixed_map_EA__ResourceMan__Key_const__EA__AutoRefCount_SP__cAsyncResourceRequest__64_1_eastl__less_EA__ResourceMan__Key_const____ mMap;  // 0x40
    public:
        // __local_vftable_ctor_closure: compiler-generated in MSVC, not declared
    private:
        // __vecDelDtor: compiler-generated in MSVC, not declared
    };

    static_assert(sizeof(cAsyncResourceManager) == 0x890, "SP::cAsyncResourceManager size mismatch vs pre-release PDB");
}
