#pragma once
#include "EA/Thread/Semaphore.h"
namespace eastl { class intrusive_list_SP__JobWaitNode_; }
#include "eastl/intrusive_list_node.h"
#include "eastl/intrusive_list_SP__JobWaitNode_.h"
// Generated from App1.pdb TPI stream - type_index=0x41f6e, size=0x18
// Pre-release build (cm4-build312) authentic layout - NOT retail/GA ModAPI data.

namespace EA {
    namespace Thread {
        class Semaphore;
    }
}

namespace SP {
    class JobWaitNode : public eastl::intrusive_list_node
    {
    public:
        JobWaitNode();
        ~JobWaitNode();
        void Wait();
        void Remove();
        void SignalAndRemove();
        void PushOntoList(eastl::intrusive_list_SP__JobWaitNode_ *);
    protected:
        EA::Thread::Semaphore mSemaphore;  // 0x8
    public:
        // __vecDelDtor: compiler-generated in MSVC, not declared
    };

    static_assert(sizeof(JobWaitNode) == 0x18, "SP::JobWaitNode size mismatch vs pre-release PDB");
}
