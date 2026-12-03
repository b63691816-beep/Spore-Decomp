#pragma once
#include "SP/cGroupData.h"
#include "eastl/ListNodeBase.h"
// Generated from App1.pdb TPI stream - type_index=0x2ae80, size=0x23c
// Pre-release build (cm4-build312) authentic layout - NOT retail/GA ModAPI data.

namespace SP {
    class cGroupData;
}

namespace eastl {
    class ListNode_SP__cGroupData_ : public eastl::ListNodeBase
    {
    public:
        SP::cGroupData mValue;  // 0x8
        ListNode_SP__cGroupData_(const eastl::ListNode_SP__cGroupData_ *);
        ListNode_SP__cGroupData_();
        ~ListNode_SP__cGroupData_();
        // __vecDelDtor: compiler-generated in MSVC, not declared
    };

    static_assert(sizeof(ListNode_SP__cGroupData_) == 0x23c, "eastl::ListNode_SP__cGroupData_ size mismatch vs pre-release PDB");
}
