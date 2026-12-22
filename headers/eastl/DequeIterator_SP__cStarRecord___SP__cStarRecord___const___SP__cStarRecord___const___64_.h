#pragma once
namespace eastl { class DequeIterator_SP__cStarRecord___SP__cStarRecord_____SP__cStarRecord_____64_; }
#include "eastl/DequeIterator_SP__cStarRecord___SP__cStarRecord_____SP__cStarRecord_____64_.h"
#include "eastl/integral_constant_bool_0_.h"
#include "eastl/integral_constant_bool_1_.h"
// Generated from App1.pdb TPI stream - type_index=0x23b46, size=0x10
// Pre-release build (cm4-build312) authentic layout - NOT retail/GA ModAPI data.

namespace SP {
    class cStarRecord;
}

namespace eastl {
    class DequeIterator_SP__cStarRecord___SP__cStarRecord___const___SP__cStarRecord___const___64_
    {
        class Decrement {};
        class Increment {};

    public:
        SP::cStarRecord * * mpCurrent;  // 0x0
        SP::cStarRecord * * mpBegin;  // 0x4
        SP::cStarRecord * * mpEnd;  // 0x8
        SP::cStarRecord * * * mpCurrentArrayPtr;  // 0xc
        DequeIterator_SP__cStarRecord___SP__cStarRecord___const___SP__cStarRecord___const___64_(const eastl::DequeIterator_SP__cStarRecord___SP__cStarRecord_____SP__cStarRecord_____64_ *, eastl::DequeIterator_SP__cStarRecord___SP__cStarRecord___const___SP__cStarRecord___const___64_::Decrement);
        DequeIterator_SP__cStarRecord___SP__cStarRecord___const___SP__cStarRecord___const___64_(const eastl::DequeIterator_SP__cStarRecord___SP__cStarRecord_____SP__cStarRecord_____64_ *, eastl::DequeIterator_SP__cStarRecord___SP__cStarRecord___const___SP__cStarRecord___const___64_::Increment);
        DequeIterator_SP__cStarRecord___SP__cStarRecord___const___SP__cStarRecord___const___64_(const eastl::DequeIterator_SP__cStarRecord___SP__cStarRecord_____SP__cStarRecord_____64_ *);
        DequeIterator_SP__cStarRecord___SP__cStarRecord___const___SP__cStarRecord___const___64_(SP::cStarRecord * * *, SP::cStarRecord * *);
        DequeIterator_SP__cStarRecord___SP__cStarRecord___const___SP__cStarRecord___const___64_();
        SP::cStarRecord * * operator->();
        SP::cStarRecord * * operator*();
        eastl::DequeIterator_SP__cStarRecord___SP__cStarRecord___const___SP__cStarRecord___const___64_ operator++(int);
        eastl::DequeIterator_SP__cStarRecord___SP__cStarRecord___const___SP__cStarRecord___const___64_ * operator++();
        eastl::DequeIterator_SP__cStarRecord___SP__cStarRecord___const___SP__cStarRecord___const___64_ operator--(int);
        eastl::DequeIterator_SP__cStarRecord___SP__cStarRecord___const___SP__cStarRecord___const___64_ * operator--();
        eastl::DequeIterator_SP__cStarRecord___SP__cStarRecord___const___SP__cStarRecord___const___64_ * operator+=(int);
        eastl::DequeIterator_SP__cStarRecord___SP__cStarRecord___const___SP__cStarRecord___const___64_ * operator-=(int);
        eastl::DequeIterator_SP__cStarRecord___SP__cStarRecord___const___SP__cStarRecord___const___64_ operator+(int);
        eastl::DequeIterator_SP__cStarRecord___SP__cStarRecord___const___SP__cStarRecord___const___64_ operator-(int);
        eastl::DequeIterator_SP__cStarRecord___SP__cStarRecord___const___SP__cStarRecord___const___64_ copy(const eastl::DequeIterator_SP__cStarRecord___SP__cStarRecord_____SP__cStarRecord_____64_ *, const eastl::DequeIterator_SP__cStarRecord___SP__cStarRecord_____SP__cStarRecord_____64_ *, eastl::integral_constant_bool_0_);
        eastl::DequeIterator_SP__cStarRecord___SP__cStarRecord___const___SP__cStarRecord___const___64_ copy(const eastl::DequeIterator_SP__cStarRecord___SP__cStarRecord_____SP__cStarRecord_____64_ *, const eastl::DequeIterator_SP__cStarRecord___SP__cStarRecord_____SP__cStarRecord_____64_ *, eastl::integral_constant_bool_1_);
        void copy_backward(const eastl::DequeIterator_SP__cStarRecord___SP__cStarRecord_____SP__cStarRecord_____64_ *, const eastl::DequeIterator_SP__cStarRecord___SP__cStarRecord_____SP__cStarRecord_____64_ *, eastl::integral_constant_bool_0_);
        void copy_backward(const eastl::DequeIterator_SP__cStarRecord___SP__cStarRecord_____SP__cStarRecord_____64_ *, const eastl::DequeIterator_SP__cStarRecord___SP__cStarRecord_____SP__cStarRecord_____64_ *, eastl::integral_constant_bool_1_);
        void SetSubarray(SP::cStarRecord * * *);
    };

    static_assert(sizeof(DequeIterator_SP__cStarRecord___SP__cStarRecord___const___SP__cStarRecord___const___64_) == 0x10, "eastl::DequeIterator_SP__cStarRecord___SP__cStarRecord___const___SP__cStarRecord___const___64_ size mismatch vs pre-release PDB");
}
