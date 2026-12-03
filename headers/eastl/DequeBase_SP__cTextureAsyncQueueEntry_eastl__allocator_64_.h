#pragma once
#include "eastl/allocator.h"
#include "eastl/DequeIterator_SP__cTextureAsyncQueueEntry_SP__cTextureAsyncQueueEntry___SP__cTextureAsyncQ_7ee82217.h"
// Generated from App1.pdb TPI stream - type_index=0x1caba, size=0x2c
// Pre-release build (cm4-build312) authentic layout - NOT retail/GA ModAPI data.

namespace SP {
    class cTextureAsyncQueueEntry;
}
namespace eastl {
    class allocator;
}

namespace eastl {
    class DequeBase_SP__cTextureAsyncQueueEntry_eastl__allocator_64_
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
        SP::cTextureAsyncQueueEntry * * mpPtrArray;  // 0x0
        unsigned int mnPtrArraySize;  // 0x4
        eastl::DequeIterator_SP__cTextureAsyncQueueEntry_SP__cTextureAsyncQueueEntry___SP__cTextureAsyncQueueEntry___64_ mItBegin;  // 0x8
        eastl::DequeIterator_SP__cTextureAsyncQueueEntry_SP__cTextureAsyncQueueEntry___SP__cTextureAsyncQueueEntry___64_ mItEnd;  // 0x18
        eastl::allocator mAllocator;  // 0x28
    public:
        DequeBase_SP__cTextureAsyncQueueEntry_eastl__allocator_64_(const eastl::DequeBase_SP__cTextureAsyncQueueEntry_eastl__allocator_64_ *);
        DequeBase_SP__cTextureAsyncQueueEntry_eastl__allocator_64_(unsigned int, const eastl::allocator *);
        DequeBase_SP__cTextureAsyncQueueEntry_eastl__allocator_64_(const eastl::allocator *);
        ~DequeBase_SP__cTextureAsyncQueueEntry_eastl__allocator_64_();
        eastl::allocator * get_allocator();
        void set_allocator(const eastl::allocator *);
    protected:
        SP::cTextureAsyncQueueEntry * DoAllocateSubarray();
        void DoFreeSubarray(SP::cTextureAsyncQueueEntry *);
        void DoFreeSubarrays(SP::cTextureAsyncQueueEntry * *, SP::cTextureAsyncQueueEntry * *);
        SP::cTextureAsyncQueueEntry * * DoAllocatePtrArray(unsigned int);
        void DoFreePtrArray(SP::cTextureAsyncQueueEntry * *, unsigned int);
        eastl::DequeIterator_SP__cTextureAsyncQueueEntry_SP__cTextureAsyncQueueEntry___SP__cTextureAsyncQueueEntry___64_ DoReallocSubarray(unsigned int, eastl::DequeBase_SP__cTextureAsyncQueueEntry_eastl__allocator_64_::Side);
        void DoReallocPtrArray(unsigned int, eastl::DequeBase_SP__cTextureAsyncQueueEntry_eastl__allocator_64_::Side);
        void DoInit(unsigned int);
    public:
        // __vecDelDtor: compiler-generated in MSVC, not declared
    };

    static_assert(sizeof(DequeBase_SP__cTextureAsyncQueueEntry_eastl__allocator_64_) == 0x2c, "eastl::DequeBase_SP__cTextureAsyncQueueEntry_eastl__allocator_64_ size mismatch vs pre-release PDB");
}
