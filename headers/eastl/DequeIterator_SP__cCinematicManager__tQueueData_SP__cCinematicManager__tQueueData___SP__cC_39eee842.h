#pragma once
#include "SP/cCinematicManager_tQueueData.h"
#include "eastl/integral_constant_bool_0_.h"
#include "eastl/integral_constant_bool_1_.h"
// Generated from App1.pdb TPI stream - type_index=0x886d, size=0x10
// Pre-release build (cm4-build312) authentic layout - NOT retail/GA ModAPI data.

namespace eastl {
    class DequeIterator_SP__cCinematicManager__tQueueData_SP__cCinematicManager__tQueueData___SP__cCinematicManager__tQueueData___32_
    {
        class Decrement {};
        class Increment {};

    public:
        SP::cCinematicManager_tQueueData * mpCurrent;  // 0x0
        SP::cCinematicManager_tQueueData * mpBegin;  // 0x4
        SP::cCinematicManager_tQueueData * mpEnd;  // 0x8
        SP::cCinematicManager_tQueueData * * mpCurrentArrayPtr;  // 0xc
        DequeIterator_SP__cCinematicManager__tQueueData_SP__cCinematicManager__tQueueData___SP__cCinematicManager__tQueueData___32_(const eastl::DequeIterator_SP__cCinematicManager__tQueueData_SP__cCinematicManager__tQueueData___SP__cCinematicManager__tQueueData___32_ *, eastl::DequeIterator_SP__cCinematicManager__tQueueData_SP__cCinematicManager__tQueueData___SP__cCinematicManager__tQueueData___32_::Decrement);
        DequeIterator_SP__cCinematicManager__tQueueData_SP__cCinematicManager__tQueueData___SP__cCinematicManager__tQueueData___32_(const eastl::DequeIterator_SP__cCinematicManager__tQueueData_SP__cCinematicManager__tQueueData___SP__cCinematicManager__tQueueData___32_ *, eastl::DequeIterator_SP__cCinematicManager__tQueueData_SP__cCinematicManager__tQueueData___SP__cCinematicManager__tQueueData___32_::Increment);
        DequeIterator_SP__cCinematicManager__tQueueData_SP__cCinematicManager__tQueueData___SP__cCinematicManager__tQueueData___32_(const eastl::DequeIterator_SP__cCinematicManager__tQueueData_SP__cCinematicManager__tQueueData___SP__cCinematicManager__tQueueData___32_ *);
        DequeIterator_SP__cCinematicManager__tQueueData_SP__cCinematicManager__tQueueData___SP__cCinematicManager__tQueueData___32_(SP::cCinematicManager_tQueueData * *, SP::cCinematicManager_tQueueData *);
        DequeIterator_SP__cCinematicManager__tQueueData_SP__cCinematicManager__tQueueData___SP__cCinematicManager__tQueueData___32_();
        SP::cCinematicManager_tQueueData * operator->();
        SP::cCinematicManager_tQueueData * operator*();
        eastl::DequeIterator_SP__cCinematicManager__tQueueData_SP__cCinematicManager__tQueueData___SP__cCinematicManager__tQueueData___32_ operator++(int);
        eastl::DequeIterator_SP__cCinematicManager__tQueueData_SP__cCinematicManager__tQueueData___SP__cCinematicManager__tQueueData___32_ * operator++();
        eastl::DequeIterator_SP__cCinematicManager__tQueueData_SP__cCinematicManager__tQueueData___SP__cCinematicManager__tQueueData___32_ operator--(int);
        eastl::DequeIterator_SP__cCinematicManager__tQueueData_SP__cCinematicManager__tQueueData___SP__cCinematicManager__tQueueData___32_ * operator--();
        eastl::DequeIterator_SP__cCinematicManager__tQueueData_SP__cCinematicManager__tQueueData___SP__cCinematicManager__tQueueData___32_ * operator+=(int);
        eastl::DequeIterator_SP__cCinematicManager__tQueueData_SP__cCinematicManager__tQueueData___SP__cCinematicManager__tQueueData___32_ * operator-=(int);
        eastl::DequeIterator_SP__cCinematicManager__tQueueData_SP__cCinematicManager__tQueueData___SP__cCinematicManager__tQueueData___32_ operator+(int);
        eastl::DequeIterator_SP__cCinematicManager__tQueueData_SP__cCinematicManager__tQueueData___SP__cCinematicManager__tQueueData___32_ operator-(int);
        eastl::DequeIterator_SP__cCinematicManager__tQueueData_SP__cCinematicManager__tQueueData___SP__cCinematicManager__tQueueData___32_ copy(const eastl::DequeIterator_SP__cCinematicManager__tQueueData_SP__cCinematicManager__tQueueData___SP__cCinematicManager__tQueueData___32_ *, const eastl::DequeIterator_SP__cCinematicManager__tQueueData_SP__cCinematicManager__tQueueData___SP__cCinematicManager__tQueueData___32_ *, eastl::integral_constant_bool_0_);
        eastl::DequeIterator_SP__cCinematicManager__tQueueData_SP__cCinematicManager__tQueueData___SP__cCinematicManager__tQueueData___32_ copy(const eastl::DequeIterator_SP__cCinematicManager__tQueueData_SP__cCinematicManager__tQueueData___SP__cCinematicManager__tQueueData___32_ *, const eastl::DequeIterator_SP__cCinematicManager__tQueueData_SP__cCinematicManager__tQueueData___SP__cCinematicManager__tQueueData___32_ *, eastl::integral_constant_bool_1_);
        void copy_backward(const eastl::DequeIterator_SP__cCinematicManager__tQueueData_SP__cCinematicManager__tQueueData___SP__cCinematicManager__tQueueData___32_ *, const eastl::DequeIterator_SP__cCinematicManager__tQueueData_SP__cCinematicManager__tQueueData___SP__cCinematicManager__tQueueData___32_ *, eastl::integral_constant_bool_0_);
        void copy_backward(const eastl::DequeIterator_SP__cCinematicManager__tQueueData_SP__cCinematicManager__tQueueData___SP__cCinematicManager__tQueueData___32_ *, const eastl::DequeIterator_SP__cCinematicManager__tQueueData_SP__cCinematicManager__tQueueData___SP__cCinematicManager__tQueueData___32_ *, eastl::integral_constant_bool_1_);
        void SetSubarray(SP::cCinematicManager_tQueueData * *);
    };

    static_assert(sizeof(DequeIterator_SP__cCinematicManager__tQueueData_SP__cCinematicManager__tQueueData___SP__cCinematicManager__tQueueData___32_) == 0x10, "eastl::DequeIterator_SP__cCinematicManager__tQueueData_SP__cCinematicManager__tQueueData___SP__cCinematicManager__tQueueData___32_ size mismatch vs pre-release PDB");
}
