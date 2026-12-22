#pragma once
#include "SP/cGarbageMan_cGarbageEntry.h"
namespace SP { class cSafeLinkNode_SP__cGarbageMan__cGarbageEntry_; }
#include "EA/Thread/AtomicInt_unsigned___int64_.h"
// Generated from App1.pdb TPI stream - type_index=0x41d9d, size=0x8
// Pre-release build (cm4-build312) authentic layout - NOT retail/GA ModAPI data.

namespace SP {
    class AtomicPtr_SP__cSafeLinkNode_SP__cGarbageMan__cGarbageEntry___
    {
    public:
        AtomicPtr_SP__cSafeLinkNode_SP__cGarbageMan__cGarbageEntry___(SP::cSafeLinkNode_SP__cGarbageMan__cGarbageEntry_ *);
        AtomicPtr_SP__cSafeLinkNode_SP__cGarbageMan__cGarbageEntry___();
        bool8 SetValueConditional(SP::cSafeLinkNode_SP__cGarbageMan__cGarbageEntry_ *, SP::AtomicPtr_SP__cSafeLinkNode_SP__cGarbageMan__cGarbageEntry___);
        bool8 StrictEqual(const SP::AtomicPtr_SP__cSafeLinkNode_SP__cGarbageMan__cGarbageEntry___ *);
        operator SP::cSafeLinkNode_SP__cGarbageMan__cGarbageEntry_ *();
        SP::cSafeLinkNode_SP__cGarbageMan__cGarbageEntry_ * operator->();
    private:
        EA::Thread::AtomicInt_unsigned___int64_ mPtr;  // 0x0
    };

    static_assert(sizeof(AtomicPtr_SP__cSafeLinkNode_SP__cGarbageMan__cGarbageEntry___) == 0x8, "SP::AtomicPtr_SP__cSafeLinkNode_SP__cGarbageMan__cGarbageEntry___ size mismatch vs pre-release PDB");
}
