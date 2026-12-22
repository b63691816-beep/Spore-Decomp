#pragma once
#include "eastl/integral_constant_bool_0_.h"
#include "eastl/integral_constant_bool_1_.h"
// Generated from App1.pdb TPI stream - type_index=0x34565, size=0x10
// Pre-release build (cm4-build312) authentic layout - NOT retail/GA ModAPI data.

namespace SP {
    class tPathPerformance;
}

namespace eastl {
    class DequeIterator_SP__tPathPerformance_SP__tPathPerformance___SP__tPathPerformance___8_
    {
        class Decrement {};
        class Increment {};

    public:
        SP::tPathPerformance * mpCurrent;  // 0x0
        SP::tPathPerformance * mpBegin;  // 0x4
        SP::tPathPerformance * mpEnd;  // 0x8
        SP::tPathPerformance * * mpCurrentArrayPtr;  // 0xc
        DequeIterator_SP__tPathPerformance_SP__tPathPerformance___SP__tPathPerformance___8_(const eastl::DequeIterator_SP__tPathPerformance_SP__tPathPerformance___SP__tPathPerformance___8_ *, eastl::DequeIterator_SP__tPathPerformance_SP__tPathPerformance___SP__tPathPerformance___8_::Decrement);
        DequeIterator_SP__tPathPerformance_SP__tPathPerformance___SP__tPathPerformance___8_(const eastl::DequeIterator_SP__tPathPerformance_SP__tPathPerformance___SP__tPathPerformance___8_ *, eastl::DequeIterator_SP__tPathPerformance_SP__tPathPerformance___SP__tPathPerformance___8_::Increment);
        DequeIterator_SP__tPathPerformance_SP__tPathPerformance___SP__tPathPerformance___8_(const eastl::DequeIterator_SP__tPathPerformance_SP__tPathPerformance___SP__tPathPerformance___8_ *);
        DequeIterator_SP__tPathPerformance_SP__tPathPerformance___SP__tPathPerformance___8_(SP::tPathPerformance * *, SP::tPathPerformance *);
        DequeIterator_SP__tPathPerformance_SP__tPathPerformance___SP__tPathPerformance___8_();
        SP::tPathPerformance * operator->();
        SP::tPathPerformance * operator*();
        eastl::DequeIterator_SP__tPathPerformance_SP__tPathPerformance___SP__tPathPerformance___8_ operator++(int);
        eastl::DequeIterator_SP__tPathPerformance_SP__tPathPerformance___SP__tPathPerformance___8_ * operator++();
        eastl::DequeIterator_SP__tPathPerformance_SP__tPathPerformance___SP__tPathPerformance___8_ operator--(int);
        eastl::DequeIterator_SP__tPathPerformance_SP__tPathPerformance___SP__tPathPerformance___8_ * operator--();
        eastl::DequeIterator_SP__tPathPerformance_SP__tPathPerformance___SP__tPathPerformance___8_ * operator+=(int);
        eastl::DequeIterator_SP__tPathPerformance_SP__tPathPerformance___SP__tPathPerformance___8_ * operator-=(int);
        eastl::DequeIterator_SP__tPathPerformance_SP__tPathPerformance___SP__tPathPerformance___8_ operator+(int);
        eastl::DequeIterator_SP__tPathPerformance_SP__tPathPerformance___SP__tPathPerformance___8_ operator-(int);
        eastl::DequeIterator_SP__tPathPerformance_SP__tPathPerformance___SP__tPathPerformance___8_ copy(const eastl::DequeIterator_SP__tPathPerformance_SP__tPathPerformance___SP__tPathPerformance___8_ *, const eastl::DequeIterator_SP__tPathPerformance_SP__tPathPerformance___SP__tPathPerformance___8_ *, eastl::integral_constant_bool_0_);
        eastl::DequeIterator_SP__tPathPerformance_SP__tPathPerformance___SP__tPathPerformance___8_ copy(const eastl::DequeIterator_SP__tPathPerformance_SP__tPathPerformance___SP__tPathPerformance___8_ *, const eastl::DequeIterator_SP__tPathPerformance_SP__tPathPerformance___SP__tPathPerformance___8_ *, eastl::integral_constant_bool_1_);
        void copy_backward(const eastl::DequeIterator_SP__tPathPerformance_SP__tPathPerformance___SP__tPathPerformance___8_ *, const eastl::DequeIterator_SP__tPathPerformance_SP__tPathPerformance___SP__tPathPerformance___8_ *, eastl::integral_constant_bool_0_);
        void copy_backward(const eastl::DequeIterator_SP__tPathPerformance_SP__tPathPerformance___SP__tPathPerformance___8_ *, const eastl::DequeIterator_SP__tPathPerformance_SP__tPathPerformance___SP__tPathPerformance___8_ *, eastl::integral_constant_bool_1_);
        void SetSubarray(SP::tPathPerformance * *);
    };

    static_assert(sizeof(DequeIterator_SP__tPathPerformance_SP__tPathPerformance___SP__tPathPerformance___8_) == 0x10, "eastl::DequeIterator_SP__tPathPerformance_SP__tPathPerformance___SP__tPathPerformance___8_ size mismatch vs pre-release PDB");
}
