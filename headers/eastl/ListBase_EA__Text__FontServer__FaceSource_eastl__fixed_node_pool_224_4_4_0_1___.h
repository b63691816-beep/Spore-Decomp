#pragma once
#include "eastl/ListNodeBase.h"
namespace eastl { class ListNode_EA__Text__FontServer__FaceSource_; }
namespace eastl { class fixed_node_pool_224_4_4_0_1_; }
#include "eastl/ListNode_EA__Text__FontServer__FaceSource_.h"
#include "eastl/fixed_node_pool_224_4_4_0_1_.h"
// Generated from App1.pdb TPI stream - type_index=0x3a999, size=0x1c
// Pre-release build (cm4-build312) authentic layout - NOT retail/GA ModAPI data.

namespace eastl {
    class ListNodeBase;
}

namespace eastl {
    class ListBase_EA__Text__FontServer__FaceSource_eastl__fixed_node_pool_224_4_4_0_1___
    {
    public:
        static const unsigned int kAlignment;  // static const/member (value not captured)
        static const unsigned int kAlignmentOffset;  // static const/member (value not captured)
    protected:
        eastl::ListNodeBase mNode;  // 0x0
        eastl::fixed_node_pool_224_4_4_0_1_ mAllocator;  // 0x8
    public:
        eastl::fixed_node_pool_224_4_4_0_1_ * get_allocator();
        void set_allocator(const eastl::fixed_node_pool_224_4_4_0_1_ *);
    protected:
        ListBase_EA__Text__FontServer__FaceSource_eastl__fixed_node_pool_224_4_4_0_1___(const eastl::ListBase_EA__Text__FontServer__FaceSource_eastl__fixed_node_pool_224_4_4_0_1___ *);
        ListBase_EA__Text__FontServer__FaceSource_eastl__fixed_node_pool_224_4_4_0_1___(const eastl::fixed_node_pool_224_4_4_0_1_ *);
        ~ListBase_EA__Text__FontServer__FaceSource_eastl__fixed_node_pool_224_4_4_0_1___();
        eastl::ListNode_EA__Text__FontServer__FaceSource_ * DoAllocateNode();
        void DoFreeNode(eastl::ListNode_EA__Text__FontServer__FaceSource_ *);
        void DoInit();
        void DoClear();
        // __vecDelDtor: compiler-generated in MSVC, not declared
    };

    static_assert(sizeof(ListBase_EA__Text__FontServer__FaceSource_eastl__fixed_node_pool_224_4_4_0_1___) == 0x1c, "eastl::ListBase_EA__Text__FontServer__FaceSource_eastl__fixed_node_pool_224_4_4_0_1___ size mismatch vs pre-release PDB");
}
