#pragma once
#include "eastl/integral_constant_bool_0_.h"
#include "eastl/integral_constant_bool_1_.h"
// Generated from App1.pdb TPI stream - type_index=0x363f5, size=0x10
// Pre-release build (cm4-build312) authentic layout - NOT retail/GA ModAPI data.

namespace SP {
    class cUnifiedBakeRequest;
}

namespace eastl {
    class DequeIterator_SP__cUnifiedBakeRequest_SP__cUnifiedBakeRequest___SP__cUnifiedBakeRequest___4_
    {
        class Decrement
        {
        };
        class Increment
        {
        };

    public:
        SP::cUnifiedBakeRequest * mpCurrent;  // 0x0
        SP::cUnifiedBakeRequest * mpBegin;  // 0x4
        SP::cUnifiedBakeRequest * mpEnd;  // 0x8
        SP::cUnifiedBakeRequest * * mpCurrentArrayPtr;  // 0xc
        DequeIterator_SP__cUnifiedBakeRequest_SP__cUnifiedBakeRequest___SP__cUnifiedBakeRequest___4_(const eastl::DequeIterator_SP__cUnifiedBakeRequest_SP__cUnifiedBakeRequest___SP__cUnifiedBakeRequest___4_ *, eastl::DequeIterator_SP__cUnifiedBakeRequest_SP__cUnifiedBakeRequest___SP__cUnifiedBakeRequest___4_::Decrement);
        DequeIterator_SP__cUnifiedBakeRequest_SP__cUnifiedBakeRequest___SP__cUnifiedBakeRequest___4_(const eastl::DequeIterator_SP__cUnifiedBakeRequest_SP__cUnifiedBakeRequest___SP__cUnifiedBakeRequest___4_ *, eastl::DequeIterator_SP__cUnifiedBakeRequest_SP__cUnifiedBakeRequest___SP__cUnifiedBakeRequest___4_::Increment);
        DequeIterator_SP__cUnifiedBakeRequest_SP__cUnifiedBakeRequest___SP__cUnifiedBakeRequest___4_(const eastl::DequeIterator_SP__cUnifiedBakeRequest_SP__cUnifiedBakeRequest___SP__cUnifiedBakeRequest___4_ *);
        DequeIterator_SP__cUnifiedBakeRequest_SP__cUnifiedBakeRequest___SP__cUnifiedBakeRequest___4_(SP::cUnifiedBakeRequest * *, SP::cUnifiedBakeRequest *);
        DequeIterator_SP__cUnifiedBakeRequest_SP__cUnifiedBakeRequest___SP__cUnifiedBakeRequest___4_();
        SP::cUnifiedBakeRequest * operator->();
        SP::cUnifiedBakeRequest * operator*();
        eastl::DequeIterator_SP__cUnifiedBakeRequest_SP__cUnifiedBakeRequest___SP__cUnifiedBakeRequest___4_ operator++(int);
        eastl::DequeIterator_SP__cUnifiedBakeRequest_SP__cUnifiedBakeRequest___SP__cUnifiedBakeRequest___4_ * operator++();
        eastl::DequeIterator_SP__cUnifiedBakeRequest_SP__cUnifiedBakeRequest___SP__cUnifiedBakeRequest___4_ operator--(int);
        eastl::DequeIterator_SP__cUnifiedBakeRequest_SP__cUnifiedBakeRequest___SP__cUnifiedBakeRequest___4_ * operator--();
        eastl::DequeIterator_SP__cUnifiedBakeRequest_SP__cUnifiedBakeRequest___SP__cUnifiedBakeRequest___4_ * operator+=(int);
        eastl::DequeIterator_SP__cUnifiedBakeRequest_SP__cUnifiedBakeRequest___SP__cUnifiedBakeRequest___4_ * operator-=(int);
        eastl::DequeIterator_SP__cUnifiedBakeRequest_SP__cUnifiedBakeRequest___SP__cUnifiedBakeRequest___4_ operator+(int);
        eastl::DequeIterator_SP__cUnifiedBakeRequest_SP__cUnifiedBakeRequest___SP__cUnifiedBakeRequest___4_ operator-(int);
        eastl::DequeIterator_SP__cUnifiedBakeRequest_SP__cUnifiedBakeRequest___SP__cUnifiedBakeRequest___4_ copy(const eastl::DequeIterator_SP__cUnifiedBakeRequest_SP__cUnifiedBakeRequest___SP__cUnifiedBakeRequest___4_ *, const eastl::DequeIterator_SP__cUnifiedBakeRequest_SP__cUnifiedBakeRequest___SP__cUnifiedBakeRequest___4_ *, eastl::integral_constant_bool_0_);
        eastl::DequeIterator_SP__cUnifiedBakeRequest_SP__cUnifiedBakeRequest___SP__cUnifiedBakeRequest___4_ copy(const eastl::DequeIterator_SP__cUnifiedBakeRequest_SP__cUnifiedBakeRequest___SP__cUnifiedBakeRequest___4_ *, const eastl::DequeIterator_SP__cUnifiedBakeRequest_SP__cUnifiedBakeRequest___SP__cUnifiedBakeRequest___4_ *, eastl::integral_constant_bool_1_);
        void copy_backward(const eastl::DequeIterator_SP__cUnifiedBakeRequest_SP__cUnifiedBakeRequest___SP__cUnifiedBakeRequest___4_ *, const eastl::DequeIterator_SP__cUnifiedBakeRequest_SP__cUnifiedBakeRequest___SP__cUnifiedBakeRequest___4_ *, eastl::integral_constant_bool_0_);
        void copy_backward(const eastl::DequeIterator_SP__cUnifiedBakeRequest_SP__cUnifiedBakeRequest___SP__cUnifiedBakeRequest___4_ *, const eastl::DequeIterator_SP__cUnifiedBakeRequest_SP__cUnifiedBakeRequest___SP__cUnifiedBakeRequest___4_ *, eastl::integral_constant_bool_1_);
        void SetSubarray(SP::cUnifiedBakeRequest * *);
    };

    static_assert(sizeof(DequeIterator_SP__cUnifiedBakeRequest_SP__cUnifiedBakeRequest___SP__cUnifiedBakeRequest___4_) == 0x10, "eastl::DequeIterator_SP__cUnifiedBakeRequest_SP__cUnifiedBakeRequest___SP__cUnifiedBakeRequest___4_ size mismatch vs pre-release PDB");
}
