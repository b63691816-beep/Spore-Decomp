#pragma once
#include "EA/Thread/Mutex.h"
namespace SP { class cJob; }
#include "EA/AutoRefCount_SP__cJob_.h"
#include "EA/RefCountTemplate_EA__Thread__AtomicInt_int___.h"
#include "EA/Thread/AtomicInt_int_.h"
// Generated from App1.pdb TPI stream - type_index=0x41ecf, size=0x40
// Pre-release build (cm4-build312) authentic layout - NOT retail/GA ModAPI data.

namespace EA {
    namespace Thread {
        class Mutex;
    }
}

namespace SP {
    class cJobLock : public EA::RefCountTemplate_EA__Thread__AtomicInt_int___
    {
    public:
        cJobLock();
        virtual ~cJobLock();
        bool8 CreateJobs(SP::cJob * *, SP::cJob * *);
    private:
        bool8 Acquire(SP::cJob *, SP::cJob *);
        EA::Thread::Mutex mMutex;  // 0x8
        EA::AutoRefCount_SP__cJob_ mRelease;  // 0x38
    public:
        // __local_vftable_ctor_closure: compiler-generated in MSVC, not declared
        // __vecDelDtor: compiler-generated in MSVC, not declared
    };

    static_assert(sizeof(cJobLock) == 0x40, "SP::cJobLock size mismatch vs pre-release PDB");
}
