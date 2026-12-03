#pragma once
#include "SP/cTelemetryItem.h"
#include "eastl/ListNodeBase.h"
// Generated from App1.pdb TPI stream - type_index=0x23bf3, size=0x28
// Pre-release build (cm4-build312) authentic layout - NOT retail/GA ModAPI data.

namespace SP {
    class cTelemetryItem;
}

namespace eastl {
    class ListNode_SP__cTelemetryItem_ : public eastl::ListNodeBase
    {
    public:
        SP::cTelemetryItem mValue;  // 0x8
        ListNode_SP__cTelemetryItem_(const eastl::ListNode_SP__cTelemetryItem_ *);
        ListNode_SP__cTelemetryItem_();
        ~ListNode_SP__cTelemetryItem_();
        // __vecDelDtor: compiler-generated in MSVC, not declared
    };

    static_assert(sizeof(ListNode_SP__cTelemetryItem_) == 0x28, "eastl::ListNode_SP__cTelemetryItem_ size mismatch vs pre-release PDB");
}
