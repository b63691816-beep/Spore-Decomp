#pragma once
#include "SP/cCinematicManager_tQueueData.h"
#include "eastl/allocator.h"
#include "eastl/DequeIterator_SP__cCinematicManager__tQueueData_SP__cCinematicManager__tQueueData___SP__cC_39eee842.h"
// Generated from App1.pdb TPI stream - type_index=0x8887, size=0x2c
// Pre-release build (cm4-build312) authentic layout - NOT retail/GA ModAPI data.

namespace eastl {
    class allocator;
}

namespace eastl {
    class DequeBase_SP__cCinematicManager__tQueueData_eastl__allocator_32_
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
        SP::cCinematicManager_tQueueData * * mpPtrArray;  // 0x0
        unsigned int mnPtrArraySize;  // 0x4
        eastl::DequeIterator_SP__cCinematicManager__tQueueData_SP__cCinematicManager__tQueueData___SP__cCinematicManager__tQueueData___32_ mItBegin;  // 0x8
        eastl::DequeIterator_SP__cCinematicManager__tQueueData_SP__cCinematicManager__tQueueData___SP__cCinematicManager__tQueueData___32_ mItEnd;  // 0x18
        eastl::allocator mAllocator;  // 0x28
    public:
        DequeBase_SP__cCinematicManager__tQueueData_eastl__allocator_32_(const eastl::DequeBase_SP__cCinematicManager__tQueueData_eastl__allocator_32_ *);
        DequeBase_SP__cCinematicManager__tQueueData_eastl__allocator_32_(unsigned int, const eastl::allocator *);
        DequeBase_SP__cCinematicManager__tQueueData_eastl__allocator_32_(const eastl::allocator *);
        ~DequeBase_SP__cCinematicManager__tQueueData_eastl__allocator_32_();
        eastl::allocator * get_allocator();
        void set_allocator(const eastl::allocator *);
    protected:
        SP::cCinematicManager_tQueueData * DoAllocateSubarray();
        void DoFreeSubarray(SP::cCinematicManager_tQueueData *);
        void DoFreeSubarrays(SP::cCinematicManager_tQueueData * *, SP::cCinematicManager_tQueueData * *);
        SP::cCinematicManager_tQueueData * * DoAllocatePtrArray(unsigned int);
        void DoFreePtrArray(SP::cCinematicManager_tQueueData * *, unsigned int);
        eastl::DequeIterator_SP__cCinematicManager__tQueueData_SP__cCinematicManager__tQueueData___SP__cCinematicManager__tQueueData___32_ DoReallocSubarray(unsigned int, eastl::DequeBase_SP__cCinematicManager__tQueueData_eastl__allocator_32_::Side);
        void DoReallocPtrArray(unsigned int, eastl::DequeBase_SP__cCinematicManager__tQueueData_eastl__allocator_32_::Side);
        void DoInit(unsigned int);
    public:
        // __vecDelDtor: compiler-generated in MSVC, not declared
    };

    static_assert(sizeof(DequeBase_SP__cCinematicManager__tQueueData_eastl__allocator_32_) == 0x2c, "eastl::DequeBase_SP__cCinematicManager__tQueueData_eastl__allocator_32_ size mismatch vs pre-release PDB");
}
