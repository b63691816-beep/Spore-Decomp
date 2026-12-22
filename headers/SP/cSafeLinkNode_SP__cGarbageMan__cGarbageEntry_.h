#pragma once
#include "SP/cGarbageMan_cGarbageEntry.h"
#include "SP/AtomicPtr_SP__cSafeLinkNode_SP__cGarbageMan__cGarbageEntry___.h"
// Generated from App1.pdb TPI stream - type_index=0x41da3, size=0x10
// Pre-release build (cm4-build312) authentic layout - NOT retail/GA ModAPI data.

namespace SP {
class cSafeLinkNode_SP__cGarbageMan__cGarbageEntry_
    {
    public:
        cSafeLinkNode_SP__cGarbageMan__cGarbageEntry_(const SP::cGarbageMan_cGarbageEntry *);
        cSafeLinkNode_SP__cGarbageMan__cGarbageEntry_();
        SP::cGarbageMan_cGarbageEntry mData;  // 0x0
        SP::AtomicPtr_SP__cSafeLinkNode_SP__cGarbageMan__cGarbageEntry___ mNext;  // 0x8
    };


    static_assert(sizeof(cSafeLinkNode_SP__cGarbageMan__cGarbageEntry_) == 0x10, "SP::cSafeLinkNode_SP__cGarbageMan__cGarbageEntry_ size mismatch vs pre-release PDB");
}
