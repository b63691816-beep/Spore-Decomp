#pragma once
class cLabelAutoMutex;
namespace SP { class JobWaitNode; }
#include "eastl/intrusive_list_SP__JobWaitNode_.h"
// Generated from App1.pdb TPI stream - type_index=0x41f7c, size=0x8
// Pre-release build (cm4-build312) authentic layout - NOT retail/GA ModAPI data.

namespace SP {
    class JobCondition
    {
    public:
        JobCondition(const SP::JobCondition *);
        JobCondition();
        ~JobCondition();
        void Wait(cLabelAutoMutex *, SP::JobWaitNode *);
        void Signal();
        void Broadcast();
    protected:
        eastl::intrusive_list_SP__JobWaitNode_ mWaitList;  // 0x0
    public:
        // __vecDelDtor: compiler-generated in MSVC, not declared
    };

    static_assert(sizeof(JobCondition) == 0x8, "SP::JobCondition size mismatch vs pre-release PDB");
}
