#pragma once
#include "eastl/integral_constant_bool_0_.h"
#include "eastl/integral_constant_bool_1_.h"
// Generated from App1.pdb TPI stream - type_index=0x3fe9b, size=0x10
// Pre-release build (cm4-build312) authentic layout - NOT retail/GA ModAPI data.

namespace SP {
    class cLightingInfoInternal;
}

namespace eastl {
    class DequeIterator_SP__cLightingInfoInternal_SP__cLightingInfoInternal___SP__cLightingInfoInternal___4_
    {
        class Decrement
        {
        };
        class Increment
        {
        };

    public:
        SP::cLightingInfoInternal * mpCurrent;  // 0x0
        SP::cLightingInfoInternal * mpBegin;  // 0x4
        SP::cLightingInfoInternal * mpEnd;  // 0x8
        SP::cLightingInfoInternal * * mpCurrentArrayPtr;  // 0xc
        DequeIterator_SP__cLightingInfoInternal_SP__cLightingInfoInternal___SP__cLightingInfoInternal___4_(const eastl::DequeIterator_SP__cLightingInfoInternal_SP__cLightingInfoInternal___SP__cLightingInfoInternal___4_ *, eastl::DequeIterator_SP__cLightingInfoInternal_SP__cLightingInfoInternal___SP__cLightingInfoInternal___4_::Decrement);
        DequeIterator_SP__cLightingInfoInternal_SP__cLightingInfoInternal___SP__cLightingInfoInternal___4_(const eastl::DequeIterator_SP__cLightingInfoInternal_SP__cLightingInfoInternal___SP__cLightingInfoInternal___4_ *, eastl::DequeIterator_SP__cLightingInfoInternal_SP__cLightingInfoInternal___SP__cLightingInfoInternal___4_::Increment);
        DequeIterator_SP__cLightingInfoInternal_SP__cLightingInfoInternal___SP__cLightingInfoInternal___4_(const eastl::DequeIterator_SP__cLightingInfoInternal_SP__cLightingInfoInternal___SP__cLightingInfoInternal___4_ *);
        DequeIterator_SP__cLightingInfoInternal_SP__cLightingInfoInternal___SP__cLightingInfoInternal___4_(SP::cLightingInfoInternal * *, SP::cLightingInfoInternal *);
        DequeIterator_SP__cLightingInfoInternal_SP__cLightingInfoInternal___SP__cLightingInfoInternal___4_();
        SP::cLightingInfoInternal * operator->();
        SP::cLightingInfoInternal * operator*();
        eastl::DequeIterator_SP__cLightingInfoInternal_SP__cLightingInfoInternal___SP__cLightingInfoInternal___4_ operator++(int);
        eastl::DequeIterator_SP__cLightingInfoInternal_SP__cLightingInfoInternal___SP__cLightingInfoInternal___4_ * operator++();
        eastl::DequeIterator_SP__cLightingInfoInternal_SP__cLightingInfoInternal___SP__cLightingInfoInternal___4_ operator--(int);
        eastl::DequeIterator_SP__cLightingInfoInternal_SP__cLightingInfoInternal___SP__cLightingInfoInternal___4_ * operator--();
        eastl::DequeIterator_SP__cLightingInfoInternal_SP__cLightingInfoInternal___SP__cLightingInfoInternal___4_ * operator+=(int);
        eastl::DequeIterator_SP__cLightingInfoInternal_SP__cLightingInfoInternal___SP__cLightingInfoInternal___4_ * operator-=(int);
        eastl::DequeIterator_SP__cLightingInfoInternal_SP__cLightingInfoInternal___SP__cLightingInfoInternal___4_ operator+(int);
        eastl::DequeIterator_SP__cLightingInfoInternal_SP__cLightingInfoInternal___SP__cLightingInfoInternal___4_ operator-(int);
        eastl::DequeIterator_SP__cLightingInfoInternal_SP__cLightingInfoInternal___SP__cLightingInfoInternal___4_ copy(const eastl::DequeIterator_SP__cLightingInfoInternal_SP__cLightingInfoInternal___SP__cLightingInfoInternal___4_ *, const eastl::DequeIterator_SP__cLightingInfoInternal_SP__cLightingInfoInternal___SP__cLightingInfoInternal___4_ *, eastl::integral_constant_bool_0_);
        eastl::DequeIterator_SP__cLightingInfoInternal_SP__cLightingInfoInternal___SP__cLightingInfoInternal___4_ copy(const eastl::DequeIterator_SP__cLightingInfoInternal_SP__cLightingInfoInternal___SP__cLightingInfoInternal___4_ *, const eastl::DequeIterator_SP__cLightingInfoInternal_SP__cLightingInfoInternal___SP__cLightingInfoInternal___4_ *, eastl::integral_constant_bool_1_);
        void copy_backward(const eastl::DequeIterator_SP__cLightingInfoInternal_SP__cLightingInfoInternal___SP__cLightingInfoInternal___4_ *, const eastl::DequeIterator_SP__cLightingInfoInternal_SP__cLightingInfoInternal___SP__cLightingInfoInternal___4_ *, eastl::integral_constant_bool_0_);
        void copy_backward(const eastl::DequeIterator_SP__cLightingInfoInternal_SP__cLightingInfoInternal___SP__cLightingInfoInternal___4_ *, const eastl::DequeIterator_SP__cLightingInfoInternal_SP__cLightingInfoInternal___SP__cLightingInfoInternal___4_ *, eastl::integral_constant_bool_1_);
        void SetSubarray(SP::cLightingInfoInternal * *);
    };

    static_assert(sizeof(DequeIterator_SP__cLightingInfoInternal_SP__cLightingInfoInternal___SP__cLightingInfoInternal___4_) == 0x10, "eastl::DequeIterator_SP__cLightingInfoInternal_SP__cLightingInfoInternal___SP__cLightingInfoInternal___4_ size mismatch vs pre-release PDB");
}
