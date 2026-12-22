#pragma once
#include "eastl/allocator.h"
#include "eastl/DequeIterator_SP__cSPEditorBlock___SP__cSPEditorBlock_____SP__cSPEditorBlock_____64_.h"
// Generated from App1.pdb TPI stream - type_index=0x37a37, size=0x2c
// Pre-release build (cm4-build312) authentic layout - NOT retail/GA ModAPI data.

namespace SP {
    class cSPEditorBlock;
}
namespace eastl {
    class allocator;
}

namespace eastl {
    class DequeBase_SP__cSPEditorBlock___eastl__allocator_64_
    {
    public:
        enum Side {
            kSideFront = 0,
            kSideBack = 1,
        };
        static const unsigned int kMinPtrArraySize;  // static const/member (value not captured)
        static const unsigned int kSubarraySize;  // static const/member (value not captured)
        static const unsigned int kAlignment;  // static const/member (value not captured)
        static const unsigned int kAlignmentOffset;  // static const/member (value not captured)
        static const unsigned int kNodeSize;  // static const/member (value not captured)
    protected:
        SP::cSPEditorBlock * * * mpPtrArray;  // 0x0
        unsigned int mnPtrArraySize;  // 0x4
        eastl::DequeIterator_SP__cSPEditorBlock___SP__cSPEditorBlock_____SP__cSPEditorBlock_____64_ mItBegin;  // 0x8
        eastl::DequeIterator_SP__cSPEditorBlock___SP__cSPEditorBlock_____SP__cSPEditorBlock_____64_ mItEnd;  // 0x18
        eastl::allocator mAllocator;  // 0x28
    public:
        DequeBase_SP__cSPEditorBlock___eastl__allocator_64_(const eastl::DequeBase_SP__cSPEditorBlock___eastl__allocator_64_ *);
        DequeBase_SP__cSPEditorBlock___eastl__allocator_64_(unsigned int, const eastl::allocator *);
        DequeBase_SP__cSPEditorBlock___eastl__allocator_64_(const eastl::allocator *);
        ~DequeBase_SP__cSPEditorBlock___eastl__allocator_64_();
        eastl::allocator * get_allocator();
        void set_allocator(const eastl::allocator *);
    protected:
        SP::cSPEditorBlock * * DoAllocateSubarray();
        void DoFreeSubarray(SP::cSPEditorBlock * *);
        void DoFreeSubarrays(SP::cSPEditorBlock * * *, SP::cSPEditorBlock * * *);
        SP::cSPEditorBlock * * * DoAllocatePtrArray(unsigned int);
        void DoFreePtrArray(SP::cSPEditorBlock * * *, unsigned int);
        eastl::DequeIterator_SP__cSPEditorBlock___SP__cSPEditorBlock_____SP__cSPEditorBlock_____64_ DoReallocSubarray(unsigned int, eastl::DequeBase_SP__cSPEditorBlock___eastl__allocator_64_::Side);
        void DoReallocPtrArray(unsigned int, eastl::DequeBase_SP__cSPEditorBlock___eastl__allocator_64_::Side);
        void DoInit(unsigned int);
    public:
        // __vecDelDtor: compiler-generated in MSVC, not declared
    };

    static_assert(sizeof(DequeBase_SP__cSPEditorBlock___eastl__allocator_64_) == 0x2c, "eastl::DequeBase_SP__cSPEditorBlock___eastl__allocator_64_ size mismatch vs pre-release PDB");
}
