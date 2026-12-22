#pragma once
#include "eastl/allocator.h"
#include "eastl/DequeIterator_SP__tPathPerformance_SP__tPathPerformance___SP__tPathPerformance___8_.h"
// Generated from App1.pdb TPI stream - type_index=0x34541, size=0x2c
// Pre-release build (cm4-build312) authentic layout - NOT retail/GA ModAPI data.

namespace SP {
    class tPathPerformance;
}
namespace eastl {
    class allocator;
}

namespace eastl {
    class DequeBase_SP__tPathPerformance_eastl__allocator_8_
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
        SP::tPathPerformance * * mpPtrArray;  // 0x0
        unsigned int mnPtrArraySize;  // 0x4
        eastl::DequeIterator_SP__tPathPerformance_SP__tPathPerformance___SP__tPathPerformance___8_ mItBegin;  // 0x8
        eastl::DequeIterator_SP__tPathPerformance_SP__tPathPerformance___SP__tPathPerformance___8_ mItEnd;  // 0x18
        eastl::allocator mAllocator;  // 0x28
    public:
        DequeBase_SP__tPathPerformance_eastl__allocator_8_(const eastl::DequeBase_SP__tPathPerformance_eastl__allocator_8_ *);
        DequeBase_SP__tPathPerformance_eastl__allocator_8_(unsigned int, const eastl::allocator *);
        DequeBase_SP__tPathPerformance_eastl__allocator_8_(const eastl::allocator *);
        ~DequeBase_SP__tPathPerformance_eastl__allocator_8_();
        eastl::allocator * get_allocator();
        void set_allocator(const eastl::allocator *);
    protected:
        SP::tPathPerformance * DoAllocateSubarray();
        void DoFreeSubarray(SP::tPathPerformance *);
        void DoFreeSubarrays(SP::tPathPerformance * *, SP::tPathPerformance * *);
        SP::tPathPerformance * * DoAllocatePtrArray(unsigned int);
        void DoFreePtrArray(SP::tPathPerformance * *, unsigned int);
        eastl::DequeIterator_SP__tPathPerformance_SP__tPathPerformance___SP__tPathPerformance___8_ DoReallocSubarray(unsigned int, eastl::DequeBase_SP__tPathPerformance_eastl__allocator_8_::Side);
        void DoReallocPtrArray(unsigned int, eastl::DequeBase_SP__tPathPerformance_eastl__allocator_8_::Side);
        void DoInit(unsigned int);
    public:
        // __vecDelDtor: compiler-generated in MSVC, not declared
    };

    static_assert(sizeof(DequeBase_SP__tPathPerformance_eastl__allocator_8_) == 0x2c, "eastl::DequeBase_SP__tPathPerformance_eastl__allocator_8_ size mismatch vs pre-release PDB");
}
