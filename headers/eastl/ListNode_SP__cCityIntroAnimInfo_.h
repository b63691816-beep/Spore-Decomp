#pragma once
#include "SP/cCityIntroAnimInfo.h"
#include "eastl/ListNodeBase.h"
// Generated from App1.pdb TPI stream - type_index=0x3304b, size=0x40
// Pre-release build (cm4-build312) authentic layout - NOT retail/GA ModAPI data.

namespace SP {
    class cCityIntroAnimInfo;
}

namespace eastl {
    class ListNode_SP__cCityIntroAnimInfo_ : public eastl::ListNodeBase
    {
    public:
        SP::cCityIntroAnimInfo mValue;  // 0x8
        ListNode_SP__cCityIntroAnimInfo_(const eastl::ListNode_SP__cCityIntroAnimInfo_ *);
        ListNode_SP__cCityIntroAnimInfo_();
        ~ListNode_SP__cCityIntroAnimInfo_();
        // __vecDelDtor: compiler-generated in MSVC, not declared
    };

    static_assert(sizeof(ListNode_SP__cCityIntroAnimInfo_) == 0x40, "eastl::ListNode_SP__cCityIntroAnimInfo_ size mismatch vs pre-release PDB");
}
