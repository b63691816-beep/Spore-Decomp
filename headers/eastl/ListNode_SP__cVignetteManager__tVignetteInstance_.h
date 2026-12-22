#pragma once
#include "eastl/ListNodeBase.h"
#include "SP/cVignetteManager_tVignetteInstance.h"
// Generated from App1.pdb TPI stream - type_index=0x2b4bb, size=0x930
// Pre-release build (cm4-build312) authentic layout - NOT retail/GA ModAPI data.

namespace eastl {
    class ListNode_SP__cVignetteManager__tVignetteInstance_ : public eastl::ListNodeBase
    {
    public:
        SP::cVignetteManager_tVignetteInstance mValue;  // 0x8
        ListNode_SP__cVignetteManager__tVignetteInstance_(const eastl::ListNode_SP__cVignetteManager__tVignetteInstance_ *);
        ListNode_SP__cVignetteManager__tVignetteInstance_();
        ~ListNode_SP__cVignetteManager__tVignetteInstance_();
        // __vecDelDtor: compiler-generated in MSVC, not declared
    };

    static_assert(sizeof(ListNode_SP__cVignetteManager__tVignetteInstance_) == 0x930, "eastl::ListNode_SP__cVignetteManager__tVignetteInstance_ size mismatch vs pre-release PDB");
}
