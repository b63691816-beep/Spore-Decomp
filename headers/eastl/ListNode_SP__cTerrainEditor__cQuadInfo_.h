#pragma once
#include "SP/cTerrainEditor_cQuadInfo.h"
#include "eastl/ListNodeBase.h"
// Generated from App1.pdb TPI stream - type_index=0x57bb5, size=0x1d8
// Pre-release build (cm4-build312) authentic layout - NOT retail/GA ModAPI data.

namespace eastl {
    class ListNode_SP__cTerrainEditor__cQuadInfo_ : public eastl::ListNodeBase
    {
    public:
        SP::cTerrainEditor_cQuadInfo mValue;  // 0x8
        ListNode_SP__cTerrainEditor__cQuadInfo_(const eastl::ListNode_SP__cTerrainEditor__cQuadInfo_ *);
        ListNode_SP__cTerrainEditor__cQuadInfo_();
        ~ListNode_SP__cTerrainEditor__cQuadInfo_();
        // __vecDelDtor: compiler-generated in MSVC, not declared
    };

    static_assert(sizeof(ListNode_SP__cTerrainEditor__cQuadInfo_) == 0x1d8, "eastl::ListNode_SP__cTerrainEditor__cQuadInfo_ size mismatch vs pre-release PDB");
}
