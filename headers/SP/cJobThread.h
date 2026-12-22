#pragma once
#include "EA/Thread/Thread.h"
#include "SP/JobThreadNode.h"
#include "SP/JobWaitNode.h"
// Generated from App1.pdb TPI stream - type_index=0x41f26, size=0x3c
// Pre-release build (cm4-build312) authentic layout - NOT retail/GA ModAPI data.

namespace EA {
    namespace Thread {
        class Thread;
    }
}
namespace SP {
    class cJobData;
}
namespace SP {
    class cJobManager;
}

namespace SP {
    class cJobThread : public SP::JobThreadNode, public SP::JobWaitNode
    {
    public:
        EA::Thread::Thread mThread;  // 0x20
        void * mThreadId;  // 0x24
        SP::cJobManager * mpJobManager;  // 0x28
        unsigned int mAffinity;  // 0x2c
        int mCurrentPriority;  // 0x30
        SP::cJobData * mCurrentJob;  // 0x34
        const bool8 mbExit;  // 0x38
        cJobThread();
        ~cJobThread();
        // __vecDelDtor: compiler-generated in MSVC, not declared
    };

    static_assert(sizeof(cJobThread) == 0x3c, "SP::cJobThread size mismatch vs pre-release PDB");
}
