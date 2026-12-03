#pragma once
#include "SP/cHierGrid.h"
#include "SP/cModelWorld_cLoadQueueEntry.h"
#include "eastl/integral_constant_bool_0_.h"
#include "eastl/integral_constant_bool_1_.h"
// Generated from App1.pdb TPI stream - type_index=0x49169, size=0x10
// Pre-release build (cm4-build312) authentic layout - NOT retail/GA ModAPI data.

namespace eastl {
    class DequeIterator_SP__cModelWorld__cLoadQueueEntry_SP__cModelWorld__cLoadQueueEntry___SP__cModelWorld__cLoadQueueEntry___8_
    {
        class Decrement
        {
        };
        class Increment
        {
        };

    public:
        SP::cModelWorld_cLoadQueueEntry * mpCurrent;  // 0x0
        SP::cModelWorld_cLoadQueueEntry * mpBegin;  // 0x4
        SP::cModelWorld_cLoadQueueEntry * mpEnd;  // 0x8
        SP::cModelWorld_cLoadQueueEntry * * mpCurrentArrayPtr;  // 0xc
        DequeIterator_SP__cModelWorld__cLoadQueueEntry_SP__cModelWorld__cLoadQueueEntry___SP__cModelWorld__cLoadQueueEntry___8_(const eastl::DequeIterator_SP__cModelWorld__cLoadQueueEntry_SP__cModelWorld__cLoadQueueEntry___SP__cModelWorld__cLoadQueueEntry___8_ *, eastl::DequeIterator_SP__cModelWorld__cLoadQueueEntry_SP__cModelWorld__cLoadQueueEntry___SP__cModelWorld__cLoadQueueEntry___8_::Decrement);
        DequeIterator_SP__cModelWorld__cLoadQueueEntry_SP__cModelWorld__cLoadQueueEntry___SP__cModelWorld__cLoadQueueEntry___8_(const eastl::DequeIterator_SP__cModelWorld__cLoadQueueEntry_SP__cModelWorld__cLoadQueueEntry___SP__cModelWorld__cLoadQueueEntry___8_ *, eastl::DequeIterator_SP__cModelWorld__cLoadQueueEntry_SP__cModelWorld__cLoadQueueEntry___SP__cModelWorld__cLoadQueueEntry___8_::Increment);
        DequeIterator_SP__cModelWorld__cLoadQueueEntry_SP__cModelWorld__cLoadQueueEntry___SP__cModelWorld__cLoadQueueEntry___8_(const eastl::DequeIterator_SP__cModelWorld__cLoadQueueEntry_SP__cModelWorld__cLoadQueueEntry___SP__cModelWorld__cLoadQueueEntry___8_ *);
        DequeIterator_SP__cModelWorld__cLoadQueueEntry_SP__cModelWorld__cLoadQueueEntry___SP__cModelWorld__cLoadQueueEntry___8_(SP::cModelWorld_cLoadQueueEntry * *, SP::cModelWorld_cLoadQueueEntry *);
        DequeIterator_SP__cModelWorld__cLoadQueueEntry_SP__cModelWorld__cLoadQueueEntry___SP__cModelWorld__cLoadQueueEntry___8_();
        SP::cModelWorld_cLoadQueueEntry * operator->();
        SP::cModelWorld_cLoadQueueEntry * operator*();
        eastl::DequeIterator_SP__cModelWorld__cLoadQueueEntry_SP__cModelWorld__cLoadQueueEntry___SP__cModelWorld__cLoadQueueEntry___8_ operator++(int);
        eastl::DequeIterator_SP__cModelWorld__cLoadQueueEntry_SP__cModelWorld__cLoadQueueEntry___SP__cModelWorld__cLoadQueueEntry___8_ * operator++();
        eastl::DequeIterator_SP__cModelWorld__cLoadQueueEntry_SP__cModelWorld__cLoadQueueEntry___SP__cModelWorld__cLoadQueueEntry___8_ operator--(int);
        eastl::DequeIterator_SP__cModelWorld__cLoadQueueEntry_SP__cModelWorld__cLoadQueueEntry___SP__cModelWorld__cLoadQueueEntry___8_ * operator--();
        eastl::DequeIterator_SP__cModelWorld__cLoadQueueEntry_SP__cModelWorld__cLoadQueueEntry___SP__cModelWorld__cLoadQueueEntry___8_ * operator+=(int);
        eastl::DequeIterator_SP__cModelWorld__cLoadQueueEntry_SP__cModelWorld__cLoadQueueEntry___SP__cModelWorld__cLoadQueueEntry___8_ * operator-=(int);
        eastl::DequeIterator_SP__cModelWorld__cLoadQueueEntry_SP__cModelWorld__cLoadQueueEntry___SP__cModelWorld__cLoadQueueEntry___8_ operator+(int);
        eastl::DequeIterator_SP__cModelWorld__cLoadQueueEntry_SP__cModelWorld__cLoadQueueEntry___SP__cModelWorld__cLoadQueueEntry___8_ operator-(int);
        eastl::DequeIterator_SP__cModelWorld__cLoadQueueEntry_SP__cModelWorld__cLoadQueueEntry___SP__cModelWorld__cLoadQueueEntry___8_ copy(const eastl::DequeIterator_SP__cModelWorld__cLoadQueueEntry_SP__cModelWorld__cLoadQueueEntry___SP__cModelWorld__cLoadQueueEntry___8_ *, const eastl::DequeIterator_SP__cModelWorld__cLoadQueueEntry_SP__cModelWorld__cLoadQueueEntry___SP__cModelWorld__cLoadQueueEntry___8_ *, eastl::integral_constant_bool_0_);
        eastl::DequeIterator_SP__cModelWorld__cLoadQueueEntry_SP__cModelWorld__cLoadQueueEntry___SP__cModelWorld__cLoadQueueEntry___8_ copy(const eastl::DequeIterator_SP__cModelWorld__cLoadQueueEntry_SP__cModelWorld__cLoadQueueEntry___SP__cModelWorld__cLoadQueueEntry___8_ *, const eastl::DequeIterator_SP__cModelWorld__cLoadQueueEntry_SP__cModelWorld__cLoadQueueEntry___SP__cModelWorld__cLoadQueueEntry___8_ *, eastl::integral_constant_bool_1_);
        void copy_backward(const eastl::DequeIterator_SP__cModelWorld__cLoadQueueEntry_SP__cModelWorld__cLoadQueueEntry___SP__cModelWorld__cLoadQueueEntry___8_ *, const eastl::DequeIterator_SP__cModelWorld__cLoadQueueEntry_SP__cModelWorld__cLoadQueueEntry___SP__cModelWorld__cLoadQueueEntry___8_ *, eastl::integral_constant_bool_0_);
        void copy_backward(const eastl::DequeIterator_SP__cModelWorld__cLoadQueueEntry_SP__cModelWorld__cLoadQueueEntry___SP__cModelWorld__cLoadQueueEntry___8_ *, const eastl::DequeIterator_SP__cModelWorld__cLoadQueueEntry_SP__cModelWorld__cLoadQueueEntry___SP__cModelWorld__cLoadQueueEntry___8_ *, eastl::integral_constant_bool_1_);
        void SetSubarray(SP::cModelWorld_cLoadQueueEntry * *);
    };

    static_assert(sizeof(DequeIterator_SP__cModelWorld__cLoadQueueEntry_SP__cModelWorld__cLoadQueueEntry___SP__cModelWorld__cLoadQueueEntry___8_) == 0x10, "eastl::DequeIterator_SP__cModelWorld__cLoadQueueEntry_SP__cModelWorld__cLoadQueueEntry___SP__cModelWorld__cLoadQueueEntry___8_ size mismatch vs pre-release PDB");
}
