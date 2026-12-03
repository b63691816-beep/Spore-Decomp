#pragma once
#include "SP/cRenderer_cRenderJob.h"
#include "eastl/ListNodeBase.h"
// Generated from App1.pdb TPI stream - type_index=0x49d79, size=0x40
// Pre-release build (cm4-build312) authentic layout - NOT retail/GA ModAPI data.

namespace eastl {
    class ListNode_SP__cRenderer__cRenderJob_ : public eastl::ListNodeBase
    {
    public:
        SP::cRenderer_cRenderJob mValue;  // 0x8
        ListNode_SP__cRenderer__cRenderJob_(const eastl::ListNode_SP__cRenderer__cRenderJob_ *);
        ListNode_SP__cRenderer__cRenderJob_();
        ~ListNode_SP__cRenderer__cRenderJob_();
        // __vecDelDtor: compiler-generated in MSVC, not declared
    };

    static_assert(sizeof(ListNode_SP__cRenderer__cRenderJob_) == 0x40, "eastl::ListNode_SP__cRenderer__cRenderJob_ size mismatch vs pre-release PDB");
}
