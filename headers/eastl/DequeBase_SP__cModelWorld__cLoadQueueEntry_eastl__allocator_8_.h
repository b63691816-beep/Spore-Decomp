#pragma once
#include "SP/cHierGrid.h"
#include "SP/cModelWorld_cLoadQueueEntry.h"
#include "eastl/allocator.h"
#include "eastl/DequeIterator_SP__cModelWorld__cLoadQueueEntry_SP__cModelWorld__cLoadQueueEntry___SP__cMod_91cd5a87.h"
// Generated from App1.pdb TPI stream - type_index=0x49326, size=0x2c
// Pre-release build (cm4-build312) authentic layout - NOT retail/GA ModAPI data.

namespace eastl {
    class allocator;
}

namespace eastl {
    class DequeBase_SP__cModelWorld__cLoadQueueEntry_eastl__allocator_8_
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
        SP::cModelWorld_cLoadQueueEntry * * mpPtrArray;  // 0x0
        unsigned int mnPtrArraySize;  // 0x4
        eastl::DequeIterator_SP__cModelWorld__cLoadQueueEntry_SP__cModelWorld__cLoadQueueEntry___SP__cModelWorld__cLoadQueueEntry___8_ mItBegin;  // 0x8
        eastl::DequeIterator_SP__cModelWorld__cLoadQueueEntry_SP__cModelWorld__cLoadQueueEntry___SP__cModelWorld__cLoadQueueEntry___8_ mItEnd;  // 0x18
        eastl::allocator mAllocator;  // 0x28
    public:
        DequeBase_SP__cModelWorld__cLoadQueueEntry_eastl__allocator_8_(const eastl::DequeBase_SP__cModelWorld__cLoadQueueEntry_eastl__allocator_8_ *);
        DequeBase_SP__cModelWorld__cLoadQueueEntry_eastl__allocator_8_(unsigned int, const eastl::allocator *);
        DequeBase_SP__cModelWorld__cLoadQueueEntry_eastl__allocator_8_(const eastl::allocator *);
        ~DequeBase_SP__cModelWorld__cLoadQueueEntry_eastl__allocator_8_();
        eastl::allocator * get_allocator();
        void set_allocator(const eastl::allocator *);
    protected:
        SP::cModelWorld_cLoadQueueEntry * DoAllocateSubarray();
        void DoFreeSubarray(SP::cModelWorld_cLoadQueueEntry *);
        void DoFreeSubarrays(SP::cModelWorld_cLoadQueueEntry * *, SP::cModelWorld_cLoadQueueEntry * *);
        SP::cModelWorld_cLoadQueueEntry * * DoAllocatePtrArray(unsigned int);
        void DoFreePtrArray(SP::cModelWorld_cLoadQueueEntry * *, unsigned int);
        eastl::DequeIterator_SP__cModelWorld__cLoadQueueEntry_SP__cModelWorld__cLoadQueueEntry___SP__cModelWorld__cLoadQueueEntry___8_ DoReallocSubarray(unsigned int, eastl::DequeBase_SP__cModelWorld__cLoadQueueEntry_eastl__allocator_8_::Side);
        void DoReallocPtrArray(unsigned int, eastl::DequeBase_SP__cModelWorld__cLoadQueueEntry_eastl__allocator_8_::Side);
        void DoInit(unsigned int);
    public:
        // __vecDelDtor: compiler-generated in MSVC, not declared
    };

    static_assert(sizeof(DequeBase_SP__cModelWorld__cLoadQueueEntry_eastl__allocator_8_) == 0x2c, "eastl::DequeBase_SP__cModelWorld__cLoadQueueEntry_eastl__allocator_8_ size mismatch vs pre-release PDB");
}
