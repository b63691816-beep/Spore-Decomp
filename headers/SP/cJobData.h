#pragma once
class cLabelAutoMutex;
#include "SP/cJob.h"
#include "eastl/intrusive_list_node.h"
#include "EA/Thread/AtomicInt_int_.h"
#include "eastl/intrusive_list_SP__JobDependencyNode_.h"
#include "eastl/intrusive_list_SP__JobDependentNode_.h"
// Generated from App1.pdb TPI stream - type_index=0x42035, size=0x50
// Pre-release build (cm4-build312) authentic layout - NOT retail/GA ModAPI data.

namespace SP {
    class cJobManager;
}

namespace SP {
    class cJobData : public eastl::intrusive_list_node, public SP::cJob
    {
    public:
        cJobData(const SP::cJobData *);
        cJobData();
        ~cJobData();
        int ReleaseUnderLock(cLabelAutoMutex *);
        SP::cJobManager * mpManager;  // 0x30
        bool8 mbSynchronousWait;  // 0x34
        eastl::intrusive_list_SP__JobDependencyNode_ mDependencies;  // 0x38
        eastl::intrusive_list_SP__JobDependentNode_ mDependents;  // 0x40
        int mRealPriority;  // 0x48
        EA::Thread::AtomicInt_int_ mRefCount;  // 0x4c
        // __vecDelDtor: compiler-generated in MSVC, not declared
    };

    static_assert(sizeof(cJobData) == 0x50, "SP::cJobData size mismatch vs pre-release PDB");
}
