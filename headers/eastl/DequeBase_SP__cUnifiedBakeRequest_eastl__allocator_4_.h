#pragma once
#include "eastl/allocator.h"
#include "eastl/DequeIterator_SP__cUnifiedBakeRequest_SP__cUnifiedBakeRequest___SP__cUnifiedBakeRequest___4_.h"
// Generated from App1.pdb TPI stream - type_index=0x363d3, size=0x2c
// Pre-release build (cm4-build312) authentic layout - NOT retail/GA ModAPI data.

namespace SP {
    class cUnifiedBakeRequest;
}
namespace eastl {
    class allocator;
}

namespace eastl {
    class DequeBase_SP__cUnifiedBakeRequest_eastl__allocator_4_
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
        SP::cUnifiedBakeRequest * * mpPtrArray;  // 0x0
        unsigned int mnPtrArraySize;  // 0x4
        eastl::DequeIterator_SP__cUnifiedBakeRequest_SP__cUnifiedBakeRequest___SP__cUnifiedBakeRequest___4_ mItBegin;  // 0x8
        eastl::DequeIterator_SP__cUnifiedBakeRequest_SP__cUnifiedBakeRequest___SP__cUnifiedBakeRequest___4_ mItEnd;  // 0x18
        eastl::allocator mAllocator;  // 0x28
    public:
        DequeBase_SP__cUnifiedBakeRequest_eastl__allocator_4_(const eastl::DequeBase_SP__cUnifiedBakeRequest_eastl__allocator_4_ *);
        DequeBase_SP__cUnifiedBakeRequest_eastl__allocator_4_(unsigned int, const eastl::allocator *);
        DequeBase_SP__cUnifiedBakeRequest_eastl__allocator_4_(const eastl::allocator *);
        ~DequeBase_SP__cUnifiedBakeRequest_eastl__allocator_4_();
        eastl::allocator * get_allocator();
        void set_allocator(const eastl::allocator *);
    protected:
        SP::cUnifiedBakeRequest * DoAllocateSubarray();
        void DoFreeSubarray(SP::cUnifiedBakeRequest *);
        void DoFreeSubarrays(SP::cUnifiedBakeRequest * *, SP::cUnifiedBakeRequest * *);
        SP::cUnifiedBakeRequest * * DoAllocatePtrArray(unsigned int);
        void DoFreePtrArray(SP::cUnifiedBakeRequest * *, unsigned int);
        eastl::DequeIterator_SP__cUnifiedBakeRequest_SP__cUnifiedBakeRequest___SP__cUnifiedBakeRequest___4_ DoReallocSubarray(unsigned int, eastl::DequeBase_SP__cUnifiedBakeRequest_eastl__allocator_4_::Side);
        void DoReallocPtrArray(unsigned int, eastl::DequeBase_SP__cUnifiedBakeRequest_eastl__allocator_4_::Side);
        void DoInit(unsigned int);
    public:
        // __vecDelDtor: compiler-generated in MSVC, not declared
    };

    static_assert(sizeof(DequeBase_SP__cUnifiedBakeRequest_eastl__allocator_4_) == 0x2c, "eastl::DequeBase_SP__cUnifiedBakeRequest_eastl__allocator_4_ size mismatch vs pre-release PDB");
}
