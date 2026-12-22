#pragma once
#include "eastl/integral_constant_bool_0_.h"
#include "eastl/integral_constant_bool_1_.h"
// Generated from App1.pdb TPI stream - type_index=0x2948f, size=0x10
// Pre-release build (cm4-build312) authentic layout - NOT retail/GA ModAPI data.

namespace eastl {
    class DequeIterator_int_int___int___64_
    {
        class Decrement {};
        class Increment {};

    public:
        int * mpCurrent;  // 0x0
        int * mpBegin;  // 0x4
        int * mpEnd;  // 0x8
        int * * mpCurrentArrayPtr;  // 0xc
        DequeIterator_int_int___int___64_(const eastl::DequeIterator_int_int___int___64_ *, eastl::DequeIterator_int_int___int___64_::Decrement);
        DequeIterator_int_int___int___64_(const eastl::DequeIterator_int_int___int___64_ *, eastl::DequeIterator_int_int___int___64_::Increment);
        DequeIterator_int_int___int___64_(const eastl::DequeIterator_int_int___int___64_ *);
        DequeIterator_int_int___int___64_(int * *, int *);
        DequeIterator_int_int___int___64_();
        int * operator->();
        int * operator*();
        eastl::DequeIterator_int_int___int___64_ operator++(int);
        eastl::DequeIterator_int_int___int___64_ * operator++();
        eastl::DequeIterator_int_int___int___64_ operator--(int);
        eastl::DequeIterator_int_int___int___64_ * operator--();
        eastl::DequeIterator_int_int___int___64_ * operator+=(int);
        eastl::DequeIterator_int_int___int___64_ * operator-=(int);
        eastl::DequeIterator_int_int___int___64_ operator+(int);
        eastl::DequeIterator_int_int___int___64_ operator-(int);
        eastl::DequeIterator_int_int___int___64_ copy(const eastl::DequeIterator_int_int___int___64_ *, const eastl::DequeIterator_int_int___int___64_ *, eastl::integral_constant_bool_0_);
        eastl::DequeIterator_int_int___int___64_ copy(const eastl::DequeIterator_int_int___int___64_ *, const eastl::DequeIterator_int_int___int___64_ *, eastl::integral_constant_bool_1_);
        void copy_backward(const eastl::DequeIterator_int_int___int___64_ *, const eastl::DequeIterator_int_int___int___64_ *, eastl::integral_constant_bool_0_);
        void copy_backward(const eastl::DequeIterator_int_int___int___64_ *, const eastl::DequeIterator_int_int___int___64_ *, eastl::integral_constant_bool_1_);
        void SetSubarray(int * *);
    };

    static_assert(sizeof(DequeIterator_int_int___int___64_) == 0x10, "eastl::DequeIterator_int_int___int___64_ size mismatch vs pre-release PDB");
}
