#pragma once
#include "eastl/ListNodeBase.h"
#include "eastl/allocator.h"
namespace eastl { class ListNode_eastl__pair_enum_SP__eUFOCollisionType_cSPVector3___; }
#include "eastl/ListNode_eastl__pair_enum_SP__eUFOCollisionType_cSPVector3___.h"
#include "eastl/pair_enum_SP__eUFOCollisionType_cSPVector3_.h"
// Generated from App1.pdb TPI stream - type_index=0x1156d, size=0xc
// Pre-release build (cm4-build312) authentic layout - NOT retail/GA ModAPI data.

namespace eastl {
    class ListNodeBase;
}
namespace eastl {
    class allocator;
}

namespace eastl {
    class ListBase_eastl__pair_enum_SP__eUFOCollisionType_cSPVector3__eastl__allocator_
    {
    public:
        static const unsigned int kAlignment;  // static const/member (value not captured)
        static const unsigned int kAlignmentOffset;  // static const/member (value not captured)
    protected:
        eastl::ListNodeBase mNode;  // 0x0
        eastl::allocator mAllocator;  // 0x8
    public:
        eastl::allocator * get_allocator();
        void set_allocator(const eastl::allocator *);
    protected:
        ListBase_eastl__pair_enum_SP__eUFOCollisionType_cSPVector3__eastl__allocator_(const eastl::ListBase_eastl__pair_enum_SP__eUFOCollisionType_cSPVector3__eastl__allocator_ *);
        ListBase_eastl__pair_enum_SP__eUFOCollisionType_cSPVector3__eastl__allocator_(const eastl::allocator *);
        ~ListBase_eastl__pair_enum_SP__eUFOCollisionType_cSPVector3__eastl__allocator_();
        eastl::ListNode_eastl__pair_enum_SP__eUFOCollisionType_cSPVector3___ * DoAllocateNode();
        void DoFreeNode(eastl::ListNode_eastl__pair_enum_SP__eUFOCollisionType_cSPVector3___ *);
        void DoInit();
        void DoClear();
        // __vecDelDtor: compiler-generated in MSVC, not declared
    };

    static_assert(sizeof(ListBase_eastl__pair_enum_SP__eUFOCollisionType_cSPVector3__eastl__allocator_) == 0xc, "eastl::ListBase_eastl__pair_enum_SP__eUFOCollisionType_cSPVector3__eastl__allocator_ size mismatch vs pre-release PDB");
}
