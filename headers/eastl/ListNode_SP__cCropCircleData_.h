#pragma once
#include "SP/cCropCircleData.h"
#include "eastl/ListNodeBase.h"
// Generated from App1.pdb TPI stream - type_index=0x20021, size=0x18
// Pre-release build (cm4-build312) authentic layout - NOT retail/GA ModAPI data.

namespace SP {
    class cCropCircleData;
}

namespace eastl {
    class ListNode_SP__cCropCircleData_ : public eastl::ListNodeBase
    {
    public:
        SP::cCropCircleData mValue;  // 0x8
        ListNode_SP__cCropCircleData_(const eastl::ListNode_SP__cCropCircleData_ *);
        ListNode_SP__cCropCircleData_();
        ~ListNode_SP__cCropCircleData_();
        // __vecDelDtor: compiler-generated in MSVC, not declared
    };

    static_assert(sizeof(ListNode_SP__cCropCircleData_) == 0x18, "eastl::ListNode_SP__cCropCircleData_ size mismatch vs pre-release PDB");
}
