#pragma once
#include "eastl/integral_constant_bool_0_.h"
#include "eastl/integral_constant_bool_1_.h"
// Generated from App1.pdb TPI stream - type_index=0x1caa0, size=0x10
// Pre-release build (cm4-build312) authentic layout - NOT retail/GA ModAPI data.

namespace SP {
    class cTextureAsyncQueueEntry;
}

namespace eastl {
    class DequeIterator_SP__cTextureAsyncQueueEntry_SP__cTextureAsyncQueueEntry___SP__cTextureAsyncQueueEntry___64_
    {
        class Decrement
        {
        };
        class Increment
        {
        };

    public:
        SP::cTextureAsyncQueueEntry * mpCurrent;  // 0x0
        SP::cTextureAsyncQueueEntry * mpBegin;  // 0x4
        SP::cTextureAsyncQueueEntry * mpEnd;  // 0x8
        SP::cTextureAsyncQueueEntry * * mpCurrentArrayPtr;  // 0xc
        DequeIterator_SP__cTextureAsyncQueueEntry_SP__cTextureAsyncQueueEntry___SP__cTextureAsyncQueueEntry___64_(const eastl::DequeIterator_SP__cTextureAsyncQueueEntry_SP__cTextureAsyncQueueEntry___SP__cTextureAsyncQueueEntry___64_ *, eastl::DequeIterator_SP__cTextureAsyncQueueEntry_SP__cTextureAsyncQueueEntry___SP__cTextureAsyncQueueEntry___64_::Decrement);
        DequeIterator_SP__cTextureAsyncQueueEntry_SP__cTextureAsyncQueueEntry___SP__cTextureAsyncQueueEntry___64_(const eastl::DequeIterator_SP__cTextureAsyncQueueEntry_SP__cTextureAsyncQueueEntry___SP__cTextureAsyncQueueEntry___64_ *, eastl::DequeIterator_SP__cTextureAsyncQueueEntry_SP__cTextureAsyncQueueEntry___SP__cTextureAsyncQueueEntry___64_::Increment);
        DequeIterator_SP__cTextureAsyncQueueEntry_SP__cTextureAsyncQueueEntry___SP__cTextureAsyncQueueEntry___64_(const eastl::DequeIterator_SP__cTextureAsyncQueueEntry_SP__cTextureAsyncQueueEntry___SP__cTextureAsyncQueueEntry___64_ *);
        DequeIterator_SP__cTextureAsyncQueueEntry_SP__cTextureAsyncQueueEntry___SP__cTextureAsyncQueueEntry___64_(SP::cTextureAsyncQueueEntry * *, SP::cTextureAsyncQueueEntry *);
        DequeIterator_SP__cTextureAsyncQueueEntry_SP__cTextureAsyncQueueEntry___SP__cTextureAsyncQueueEntry___64_();
        SP::cTextureAsyncQueueEntry * operator->();
        SP::cTextureAsyncQueueEntry * operator*();
        eastl::DequeIterator_SP__cTextureAsyncQueueEntry_SP__cTextureAsyncQueueEntry___SP__cTextureAsyncQueueEntry___64_ operator++(int);
        eastl::DequeIterator_SP__cTextureAsyncQueueEntry_SP__cTextureAsyncQueueEntry___SP__cTextureAsyncQueueEntry___64_ * operator++();
        eastl::DequeIterator_SP__cTextureAsyncQueueEntry_SP__cTextureAsyncQueueEntry___SP__cTextureAsyncQueueEntry___64_ operator--(int);
        eastl::DequeIterator_SP__cTextureAsyncQueueEntry_SP__cTextureAsyncQueueEntry___SP__cTextureAsyncQueueEntry___64_ * operator--();
        eastl::DequeIterator_SP__cTextureAsyncQueueEntry_SP__cTextureAsyncQueueEntry___SP__cTextureAsyncQueueEntry___64_ * operator+=(int);
        eastl::DequeIterator_SP__cTextureAsyncQueueEntry_SP__cTextureAsyncQueueEntry___SP__cTextureAsyncQueueEntry___64_ * operator-=(int);
        eastl::DequeIterator_SP__cTextureAsyncQueueEntry_SP__cTextureAsyncQueueEntry___SP__cTextureAsyncQueueEntry___64_ operator+(int);
        eastl::DequeIterator_SP__cTextureAsyncQueueEntry_SP__cTextureAsyncQueueEntry___SP__cTextureAsyncQueueEntry___64_ operator-(int);
        eastl::DequeIterator_SP__cTextureAsyncQueueEntry_SP__cTextureAsyncQueueEntry___SP__cTextureAsyncQueueEntry___64_ copy(const eastl::DequeIterator_SP__cTextureAsyncQueueEntry_SP__cTextureAsyncQueueEntry___SP__cTextureAsyncQueueEntry___64_ *, const eastl::DequeIterator_SP__cTextureAsyncQueueEntry_SP__cTextureAsyncQueueEntry___SP__cTextureAsyncQueueEntry___64_ *, eastl::integral_constant_bool_0_);
        eastl::DequeIterator_SP__cTextureAsyncQueueEntry_SP__cTextureAsyncQueueEntry___SP__cTextureAsyncQueueEntry___64_ copy(const eastl::DequeIterator_SP__cTextureAsyncQueueEntry_SP__cTextureAsyncQueueEntry___SP__cTextureAsyncQueueEntry___64_ *, const eastl::DequeIterator_SP__cTextureAsyncQueueEntry_SP__cTextureAsyncQueueEntry___SP__cTextureAsyncQueueEntry___64_ *, eastl::integral_constant_bool_1_);
        void copy_backward(const eastl::DequeIterator_SP__cTextureAsyncQueueEntry_SP__cTextureAsyncQueueEntry___SP__cTextureAsyncQueueEntry___64_ *, const eastl::DequeIterator_SP__cTextureAsyncQueueEntry_SP__cTextureAsyncQueueEntry___SP__cTextureAsyncQueueEntry___64_ *, eastl::integral_constant_bool_0_);
        void copy_backward(const eastl::DequeIterator_SP__cTextureAsyncQueueEntry_SP__cTextureAsyncQueueEntry___SP__cTextureAsyncQueueEntry___64_ *, const eastl::DequeIterator_SP__cTextureAsyncQueueEntry_SP__cTextureAsyncQueueEntry___SP__cTextureAsyncQueueEntry___64_ *, eastl::integral_constant_bool_1_);
        void SetSubarray(SP::cTextureAsyncQueueEntry * *);
    };

    static_assert(sizeof(DequeIterator_SP__cTextureAsyncQueueEntry_SP__cTextureAsyncQueueEntry___SP__cTextureAsyncQueueEntry___64_) == 0x10, "eastl::DequeIterator_SP__cTextureAsyncQueueEntry_SP__cTextureAsyncQueueEntry___SP__cTextureAsyncQueueEntry___64_ size mismatch vs pre-release PDB");
}
