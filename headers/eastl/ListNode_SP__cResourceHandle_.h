#pragma once
#include "SP/cResourceHandle.h"
#include "eastl/ListNodeBase.h"
// Generated from App1.pdb TPI stream - type_index=0x188c5, size=0x18
// Pre-release build (cm4-build312) authentic layout - NOT retail/GA ModAPI data.

namespace SP {
    class cResourceHandle;
}

namespace eastl {
    class ListNode_SP__cResourceHandle_ : public eastl::ListNodeBase
    {
    public:
        SP::cResourceHandle mValue;  // 0x8
        ListNode_SP__cResourceHandle_(const eastl::ListNode_SP__cResourceHandle_ *);
        ListNode_SP__cResourceHandle_();
        ~ListNode_SP__cResourceHandle_();
        // __vecDelDtor: compiler-generated in MSVC, not declared
    };

    static_assert(sizeof(ListNode_SP__cResourceHandle_) == 0x18, "eastl::ListNode_SP__cResourceHandle_ size mismatch vs pre-release PDB");
}
