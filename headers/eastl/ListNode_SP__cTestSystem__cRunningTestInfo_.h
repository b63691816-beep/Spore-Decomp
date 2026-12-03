#pragma once
#include "eastl/ListNodeBase.h"
#include "SP/cTestSystem_cRunningTestInfo.h"
// Generated from App1.pdb TPI stream - type_index=0x1a2bd, size=0x60
// Pre-release build (cm4-build312) authentic layout - NOT retail/GA ModAPI data.

namespace eastl {
    class ListNode_SP__cTestSystem__cRunningTestInfo_ : public eastl::ListNodeBase
    {
    public:
        SP::cTestSystem_cRunningTestInfo mValue;  // 0x8
        ListNode_SP__cTestSystem__cRunningTestInfo_(const eastl::ListNode_SP__cTestSystem__cRunningTestInfo_ *);
        ListNode_SP__cTestSystem__cRunningTestInfo_();
        ~ListNode_SP__cTestSystem__cRunningTestInfo_();
        // __vecDelDtor: compiler-generated in MSVC, not declared
    };

    static_assert(sizeof(ListNode_SP__cTestSystem__cRunningTestInfo_) == 0x60, "eastl::ListNode_SP__cTestSystem__cRunningTestInfo_ size mismatch vs pre-release PDB");
}
