#pragma once
#include "SP/cAgentOrder.h"
#include "eastl/ListNodeBase.h"
// Generated from App1.pdb TPI stream - type_index=0x2ae34, size=0x98
// Pre-release build (cm4-build312) authentic layout - NOT retail/GA ModAPI data.

namespace SP {
    class cAgentOrder;
}

namespace eastl {
    class ListNode_SP__cAgentOrder_ : public eastl::ListNodeBase
    {
    public:
        SP::cAgentOrder mValue;  // 0x8
        ListNode_SP__cAgentOrder_(const eastl::ListNode_SP__cAgentOrder_ *);
        ListNode_SP__cAgentOrder_();
        ~ListNode_SP__cAgentOrder_();
        // __vecDelDtor: compiler-generated in MSVC, not declared
    };

    static_assert(sizeof(ListNode_SP__cAgentOrder_) == 0x98, "eastl::ListNode_SP__cAgentOrder_ size mismatch vs pre-release PDB");
}
