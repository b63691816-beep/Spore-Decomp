#pragma once
#include "eastl/integral_constant_bool_0_.h"
#include "eastl/integral_constant_bool_1_.h"
// Generated from App1.pdb TPI stream - type_index=0x1561f, size=0x10
// Pre-release build (cm4-build312) authentic layout - NOT retail/GA ModAPI data.

namespace eastl {
    class DequeIterator_unsigned_int_unsigned_int___unsigned_int___64_
    {
        class Decrement {};
        class Increment {};

    public:
        unsigned int * mpCurrent;  // 0x0
        unsigned int * mpBegin;  // 0x4
        unsigned int * mpEnd;  // 0x8
        unsigned int * * mpCurrentArrayPtr;  // 0xc
        DequeIterator_unsigned_int_unsigned_int___unsigned_int___64_(const eastl::DequeIterator_unsigned_int_unsigned_int___unsigned_int___64_ *, eastl::DequeIterator_unsigned_int_unsigned_int___unsigned_int___64_::Decrement);
        DequeIterator_unsigned_int_unsigned_int___unsigned_int___64_(const eastl::DequeIterator_unsigned_int_unsigned_int___unsigned_int___64_ *, eastl::DequeIterator_unsigned_int_unsigned_int___unsigned_int___64_::Increment);
        DequeIterator_unsigned_int_unsigned_int___unsigned_int___64_(const eastl::DequeIterator_unsigned_int_unsigned_int___unsigned_int___64_ *);
        DequeIterator_unsigned_int_unsigned_int___unsigned_int___64_(unsigned int * *, unsigned int *);
        DequeIterator_unsigned_int_unsigned_int___unsigned_int___64_();
        unsigned int * operator->();
        unsigned int * operator*();
        eastl::DequeIterator_unsigned_int_unsigned_int___unsigned_int___64_ operator++(int);
        eastl::DequeIterator_unsigned_int_unsigned_int___unsigned_int___64_ * operator++();
        eastl::DequeIterator_unsigned_int_unsigned_int___unsigned_int___64_ operator--(int);
        eastl::DequeIterator_unsigned_int_unsigned_int___unsigned_int___64_ * operator--();
        eastl::DequeIterator_unsigned_int_unsigned_int___unsigned_int___64_ * operator+=(int);
        eastl::DequeIterator_unsigned_int_unsigned_int___unsigned_int___64_ * operator-=(int);
        eastl::DequeIterator_unsigned_int_unsigned_int___unsigned_int___64_ operator+(int);
        eastl::DequeIterator_unsigned_int_unsigned_int___unsigned_int___64_ operator-(int);
        eastl::DequeIterator_unsigned_int_unsigned_int___unsigned_int___64_ copy(const eastl::DequeIterator_unsigned_int_unsigned_int___unsigned_int___64_ *, const eastl::DequeIterator_unsigned_int_unsigned_int___unsigned_int___64_ *, eastl::integral_constant_bool_0_);
        eastl::DequeIterator_unsigned_int_unsigned_int___unsigned_int___64_ copy(const eastl::DequeIterator_unsigned_int_unsigned_int___unsigned_int___64_ *, const eastl::DequeIterator_unsigned_int_unsigned_int___unsigned_int___64_ *, eastl::integral_constant_bool_1_);
        void copy_backward(const eastl::DequeIterator_unsigned_int_unsigned_int___unsigned_int___64_ *, const eastl::DequeIterator_unsigned_int_unsigned_int___unsigned_int___64_ *, eastl::integral_constant_bool_0_);
        void copy_backward(const eastl::DequeIterator_unsigned_int_unsigned_int___unsigned_int___64_ *, const eastl::DequeIterator_unsigned_int_unsigned_int___unsigned_int___64_ *, eastl::integral_constant_bool_1_);
        void SetSubarray(unsigned int * *);
    };

    static_assert(sizeof(DequeIterator_unsigned_int_unsigned_int___unsigned_int___64_) == 0x10, "eastl::DequeIterator_unsigned_int_unsigned_int___unsigned_int___64_ size mismatch vs pre-release PDB");
}
