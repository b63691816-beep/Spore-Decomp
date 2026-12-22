#pragma once
#include "SP/cGarbageMan_cGarbageEntry.h"
#include "SP/AtomicPtr_SP__cSafeLinkNode_SP__cGarbageMan__cGarbageEntry___.h"
#include "SP/cSafeFreeList_SP__cGarbageMan__cGarbageEntry_.h"
#include "SP/cSafeLinkNode_SP__cGarbageMan__cGarbageEntry_.h"
// Generated from App1.pdb TPI stream - type_index=0x41d4b, size=0x10
// Pre-release build (cm4-build312) authentic layout - NOT retail/GA ModAPI data.

namespace SP {
    class cSafeStack_SP__cGarbageMan__cGarbageEntry_
    {
    public:
        cSafeStack_SP__cGarbageMan__cGarbageEntry_(const SP::cSafeStack_SP__cGarbageMan__cGarbageEntry_ *);
        cSafeStack_SP__cGarbageMan__cGarbageEntry_();
        ~cSafeStack_SP__cGarbageMan__cGarbageEntry_();
        void push_back(const SP::cGarbageMan_cGarbageEntry *);
        bool8 pop_back(SP::cGarbageMan_cGarbageEntry *);
        bool8 empty();
    private:
        SP::cSafeFreeList_SP__cGarbageMan__cGarbageEntry_ mFreeList;  // 0x0
        SP::AtomicPtr_SP__cSafeLinkNode_SP__cGarbageMan__cGarbageEntry___ mHead;  // 0x8
    public:
        // __vecDelDtor: compiler-generated in MSVC, not declared
    };

    static_assert(sizeof(cSafeStack_SP__cGarbageMan__cGarbageEntry_) == 0x10, "SP::cSafeStack_SP__cGarbageMan__cGarbageEntry_ size mismatch vs pre-release PDB");
}
