#pragma once
#include "eastl/integral_constant_bool_0_.h"
#include "eastl/integral_constant_bool_1_.h"
// Generated from App1.pdb TPI stream - type_index=0x31c9b, size=0x10
// Pre-release build (cm4-build312) authentic layout - NOT retail/GA ModAPI data.

namespace eastl {
    class DequeIterator_float_float___float___64_
    {
        class Decrement {};
        class Increment {};

    public:
        float * mpCurrent;  // 0x0
        float * mpBegin;  // 0x4
        float * mpEnd;  // 0x8
        float * * mpCurrentArrayPtr;  // 0xc
        DequeIterator_float_float___float___64_(const eastl::DequeIterator_float_float___float___64_ *, eastl::DequeIterator_float_float___float___64_::Decrement);
        DequeIterator_float_float___float___64_(const eastl::DequeIterator_float_float___float___64_ *, eastl::DequeIterator_float_float___float___64_::Increment);
        DequeIterator_float_float___float___64_(const eastl::DequeIterator_float_float___float___64_ *);
        DequeIterator_float_float___float___64_(float * *, float *);
        DequeIterator_float_float___float___64_();
        float * operator->();
        float * operator*();
        eastl::DequeIterator_float_float___float___64_ operator++(int);
        eastl::DequeIterator_float_float___float___64_ * operator++();
        eastl::DequeIterator_float_float___float___64_ operator--(int);
        eastl::DequeIterator_float_float___float___64_ * operator--();
        eastl::DequeIterator_float_float___float___64_ * operator+=(int);
        eastl::DequeIterator_float_float___float___64_ * operator-=(int);
        eastl::DequeIterator_float_float___float___64_ operator+(int);
        eastl::DequeIterator_float_float___float___64_ operator-(int);
        eastl::DequeIterator_float_float___float___64_ copy(const eastl::DequeIterator_float_float___float___64_ *, const eastl::DequeIterator_float_float___float___64_ *, eastl::integral_constant_bool_0_);
        eastl::DequeIterator_float_float___float___64_ copy(const eastl::DequeIterator_float_float___float___64_ *, const eastl::DequeIterator_float_float___float___64_ *, eastl::integral_constant_bool_1_);
        void copy_backward(const eastl::DequeIterator_float_float___float___64_ *, const eastl::DequeIterator_float_float___float___64_ *, eastl::integral_constant_bool_0_);
        void copy_backward(const eastl::DequeIterator_float_float___float___64_ *, const eastl::DequeIterator_float_float___float___64_ *, eastl::integral_constant_bool_1_);
        void SetSubarray(float * *);
    };

    static_assert(sizeof(DequeIterator_float_float___float___64_) == 0x10, "eastl::DequeIterator_float_float___float___64_ size mismatch vs pre-release PDB");
}
