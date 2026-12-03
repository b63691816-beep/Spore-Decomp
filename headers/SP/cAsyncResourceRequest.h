#pragma once
#include "EA/COM/InterfaceId.h"
#include "EA/ResourceMan/Key.h"
namespace EA { namespace ResourceMan { class Resource; }}
namespace SP { class cFuture_EA__ResourceMan__Resource_; }
namespace SP { class cJob; }
#include "EA/ResourceMan/IAsyncRequest.h"
#include "EA/RefCountTemplate_EA__Thread__AtomicInt_int___.h"
#include "EA/Thread/AtomicInt_int_.h"
#include "SP/cFuture_EA__ResourceMan__Resource_.h"
// Generated from App1.pdb TPI stream - type_index=0x19a0c, size=0x20
// Pre-release build (cm4-build312) authentic layout - NOT retail/GA ModAPI data.

namespace EA {
    namespace ResourceMan {
        class Key;
    }
}
namespace SP {
    class cAsyncResourceManager;
}

namespace SP {
    class cAsyncResourceRequest : public EA::ResourceMan::IAsyncRequest, public EA::RefCountTemplate_EA__Thread__AtomicInt_int___
    {
    public:
        static const EA::COM::InterfaceId kIID;  // static const/member (value not captured)
        virtual void * AsInterface(EA::COM::InterfaceId);
        virtual int AddRef();
        virtual int Release();
        virtual bool8 IsComplete();
        virtual bool8 WaitForResource(EA::ResourceMan::Resource * *);
        void Terminate();
        SP::cJob * GetJob();
        cAsyncResourceRequest(const SP::cAsyncResourceRequest *);
        cAsyncResourceRequest(const SP::cFuture_EA__ResourceMan__Resource_ *, SP::cAsyncResourceManager *, const EA::ResourceMan::Key *);
    private:
        virtual ~cAsyncResourceRequest();
        const SP::cFuture_EA__ResourceMan__Resource_ mFutureResource;  // 0xc
        SP::cAsyncResourceManager * mpManager;  // 0x10
        const EA::ResourceMan::Key mKey;  // 0x14
        // __vecDelDtor: compiler-generated in MSVC, not declared
    };

    static_assert(sizeof(cAsyncResourceRequest) == 0x20, "SP::cAsyncResourceRequest size mismatch vs pre-release PDB");
}
