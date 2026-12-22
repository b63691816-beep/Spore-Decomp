#pragma once
#include "EA/COM/InterfaceId.h"
namespace SP { class cJob; }
namespace SP { class cJobLock; }
#include "EA/COM/IUnknown32.h"
#include "EA/AutoRefCount_SP__cJobLock_.h"
#include "EA/AutoRefCount_SP__cJob_.h"
#include "EA/RefCountTemplate_EA__Thread__AtomicInt_int___.h"
#include "EA/Thread/AtomicInt_int_.h"
// Generated from App1.pdb TPI stream - type_index=0x41ec7, size=0x14
// Pre-release build (cm4-build312) authentic layout - NOT retail/GA ModAPI data.

namespace SP {
    class cJobLockInstance : public EA::COM::IUnknown32, public EA::RefCountTemplate_EA__Thread__AtomicInt_int___
    {
    public:
        static const EA::COM::InterfaceId kIID;  // static const/member (value not captured)
        virtual int AddRef();
        virtual int Release();
        virtual void * AsInterface(EA::COM::InterfaceId);
        cJobLockInstance(const SP::cJobLockInstance *);
        cJobLockInstance(SP::cJob *, SP::cJob *, SP::cJobLock *);
    private:
        const EA::AutoRefCount_SP__cJobLock_ mTarget;  // 0xc
        const EA::AutoRefCount_SP__cJob_ mRelease;  // 0x10
        bool8 TryAcquire(SP::cJob *);
        bool8 Acquired(SP::cJob *);
    public:
        virtual ~cJobLockInstance();
        // __vecDelDtor: compiler-generated in MSVC, not declared
    };

    static_assert(sizeof(cJobLockInstance) == 0x14, "SP::cJobLockInstance size mismatch vs pre-release PDB");
}
