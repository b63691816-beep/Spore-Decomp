#pragma once
#include "eastl/ListNodeBase.h"
namespace eastl { class ListNode_SP__cGroupData_; }
#include "eastl/ListNode_SP__cGroupData_.h"
// Generated from App1.pdb TPI stream - type_index=0x1cf24, size=0x28
// Pre-release build (cm4-build312) authentic layout - NOT retail/GA ModAPI data.

namespace eastl {
    class ListNodeBase;
}

namespace eastl {
    class ListBase_SP__cGroupData_spstl__block_allocator_eastl__ListNode_SP__cGroupData__32___
    {
    public:
        static const unsigned int kAlignment;  // static const/member (value not captured)
        static const unsigned int kAlignmentOffset;  // static const/member (value not captured)
    protected:
        eastl::ListNodeBase mNode;  // 0x0
        spstl::block_allocator<eastl::ListNode_SP__cGroupData_,32> mAllocator;  // 0x8
    public:
        spstl::block_allocator<eastl::ListNode_SP__cGroupData_,32> * get_allocator();
        void set_allocator(const spstl::block_allocator<eastl::ListNode_SP__cGroupData_,32> *);
    protected:
        ListBase_SP__cGroupData_spstl__block_allocator_eastl__ListNode_SP__cGroupData__32___(const spstl::block_allocator<eastl::ListNode_SP__cGroupData_,32> *);
        ~ListBase_SP__cGroupData_spstl__block_allocator_eastl__ListNode_SP__cGroupData__32___();
        eastl::ListNode_SP__cGroupData_ * DoAllocateNode();
        void DoFreeNode(eastl::ListNode_SP__cGroupData_ *);
        void DoInit();
        void DoClear();
        // __vecDelDtor: compiler-generated in MSVC, not declared
    };

    static_assert(sizeof(ListBase_SP__cGroupData_spstl__block_allocator_eastl__ListNode_SP__cGroupData__32___) == 0x28, "eastl::ListBase_SP__cGroupData_spstl__block_allocator_eastl__ListNode_SP__cGroupData__32___ size mismatch vs pre-release PDB");
}
