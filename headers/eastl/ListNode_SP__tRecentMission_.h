#pragma once
#include "SP/tRecentMission.h"
#include "eastl/ListNodeBase.h"
// Generated from App1.pdb TPI stream - type_index=0x25d63, size=0x38
// Pre-release build (cm4-build312) authentic layout - NOT retail/GA ModAPI data.

namespace SP {
    class tRecentMission;
}

namespace eastl {
    class ListNode_SP__tRecentMission_ : public eastl::ListNodeBase
    {
    public:
        SP::tRecentMission mValue;  // 0x8
        ListNode_SP__tRecentMission_(const eastl::ListNode_SP__tRecentMission_ *);
        ListNode_SP__tRecentMission_();
        ~ListNode_SP__tRecentMission_();
        // __vecDelDtor: compiler-generated in MSVC, not declared
    };

    static_assert(sizeof(ListNode_SP__tRecentMission_) == 0x38, "eastl::ListNode_SP__tRecentMission_ size mismatch vs pre-release PDB");
}
