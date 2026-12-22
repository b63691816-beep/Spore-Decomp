#pragma once
#include "eastl/ListNodeBase.h"
namespace eastl { class ListNode_SP__cCropCircleData_; }
namespace eastl { class fixed_node_pool_24_10_4_0_1_; }
#include "eastl/ListNode_SP__cCropCircleData_.h"
#include "eastl/fixed_node_pool_24_10_4_0_1_.h"
// Generated from App1.pdb TPI stream - type_index=0x1ffbd, size=0x1c
// Pre-release build (cm4-build312) authentic layout - NOT retail/GA ModAPI data.

namespace eastl {
    class ListNodeBase;
}

namespace eastl {
    class ListBase_SP__cCropCircleData_eastl__fixed_node_pool_24_10_4_0_1___
    {
    public:
        static const unsigned int kAlignment;  // static const/member (value not captured)
        static const unsigned int kAlignmentOffset;  // static const/member (value not captured)
    protected:
        eastl::ListNodeBase mNode;  // 0x0
        eastl::fixed_node_pool_24_10_4_0_1_ mAllocator;  // 0x8
    public:
        eastl::fixed_node_pool_24_10_4_0_1_ * get_allocator();
        void set_allocator(const eastl::fixed_node_pool_24_10_4_0_1_ *);
    protected:
        ListBase_SP__cCropCircleData_eastl__fixed_node_pool_24_10_4_0_1___(const eastl::ListBase_SP__cCropCircleData_eastl__fixed_node_pool_24_10_4_0_1___ *);
        ListBase_SP__cCropCircleData_eastl__fixed_node_pool_24_10_4_0_1___(const eastl::fixed_node_pool_24_10_4_0_1_ *);
        ~ListBase_SP__cCropCircleData_eastl__fixed_node_pool_24_10_4_0_1___();
        eastl::ListNode_SP__cCropCircleData_ * DoAllocateNode();
        void DoFreeNode(eastl::ListNode_SP__cCropCircleData_ *);
        void DoInit();
        void DoClear();
        // __vecDelDtor: compiler-generated in MSVC, not declared
    };

    static_assert(sizeof(ListBase_SP__cCropCircleData_eastl__fixed_node_pool_24_10_4_0_1___) == 0x1c, "eastl::ListBase_SP__cCropCircleData_eastl__fixed_node_pool_24_10_4_0_1___ size mismatch vs pre-release PDB");
}
