#pragma once
#include "SP/cGarbageMan_cGarbageEntry.h"
namespace SP { class cSafeLinkNode_SP__cGarbageMan__cGarbageEntry_; }
#include "SP/AtomicPtr_SP__cSafeLinkNode_SP__cGarbageMan__cGarbageEntry___.h"
#include "SP/cSafeLinkNode_SP__cGarbageMan__cGarbageEntry_.h"
// Generated from App1.pdb TPI stream - type_index=0x41d90, size=0x8
// Pre-release build (cm4-build312) authentic layout - NOT retail/GA ModAPI data.

namespace SP {
    class cSafeFreeList_SP__cGarbageMan__cGarbageEntry_
    {
    public:
        cSafeFreeList_SP__cGarbageMan__cGarbageEntry_();
        ~cSafeFreeList_SP__cGarbageMan__cGarbageEntry_();
        SP::AtomicPtr_SP__cSafeLinkNode_SP__cGarbageMan__cGarbageEntry___ alloc(const SP::cGarbageMan_cGarbageEntry *);
        void free(SP::AtomicPtr_SP__cSafeLinkNode_SP__cGarbageMan__cGarbageEntry___);
    private:
        SP::cSafeLinkNode_SP__cGarbageMan__cGarbageEntry_ * internal_alloc(const SP::cGarbageMan_cGarbageEntry *);
        void internal_free(SP::cSafeLinkNode_SP__cGarbageMan__cGarbageEntry_ *);
        SP::AtomicPtr_SP__cSafeLinkNode_SP__cGarbageMan__cGarbageEntry___ mHead;  // 0x0
    public:
        // __vecDelDtor: compiler-generated in MSVC, not declared
    };

    static_assert(sizeof(cSafeFreeList_SP__cGarbageMan__cGarbageEntry_) == 0x8, "SP::cSafeFreeList_SP__cGarbageMan__cGarbageEntry_ size mismatch vs pre-release PDB");
}
