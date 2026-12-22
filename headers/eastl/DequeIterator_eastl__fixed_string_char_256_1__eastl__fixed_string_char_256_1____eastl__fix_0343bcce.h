#pragma once
namespace eastl { class fixed_string_char_256_1_; }
#include "eastl/fixed_string_char_256_1_.h"
#include "eastl/integral_constant_bool_0_.h"
#include "eastl/integral_constant_bool_1_.h"
// Generated from App1.pdb TPI stream - type_index=0x326f9, size=0x10
// Pre-release build (cm4-build312) authentic layout - NOT retail/GA ModAPI data.

namespace eastl {
    class DequeIterator_eastl__fixed_string_char_256_1__eastl__fixed_string_char_256_1____eastl__fixed_string_char_256_1____4_
    {
        class Decrement {};
        class Increment {};

    public:
        eastl::fixed_string_char_256_1_ * mpCurrent;  // 0x0
        eastl::fixed_string_char_256_1_ * mpBegin;  // 0x4
        eastl::fixed_string_char_256_1_ * mpEnd;  // 0x8
        eastl::fixed_string_char_256_1_ * * mpCurrentArrayPtr;  // 0xc
        DequeIterator_eastl__fixed_string_char_256_1__eastl__fixed_string_char_256_1____eastl__fixed_string_char_256_1____4_(const eastl::DequeIterator_eastl__fixed_string_char_256_1__eastl__fixed_string_char_256_1____eastl__fixed_string_char_256_1____4_ *, eastl::DequeIterator_eastl__fixed_string_char_256_1__eastl__fixed_string_char_256_1____eastl__fixed_string_char_256_1____4_::Decrement);
        DequeIterator_eastl__fixed_string_char_256_1__eastl__fixed_string_char_256_1____eastl__fixed_string_char_256_1____4_(const eastl::DequeIterator_eastl__fixed_string_char_256_1__eastl__fixed_string_char_256_1____eastl__fixed_string_char_256_1____4_ *, eastl::DequeIterator_eastl__fixed_string_char_256_1__eastl__fixed_string_char_256_1____eastl__fixed_string_char_256_1____4_::Increment);
        DequeIterator_eastl__fixed_string_char_256_1__eastl__fixed_string_char_256_1____eastl__fixed_string_char_256_1____4_(const eastl::DequeIterator_eastl__fixed_string_char_256_1__eastl__fixed_string_char_256_1____eastl__fixed_string_char_256_1____4_ *);
        DequeIterator_eastl__fixed_string_char_256_1__eastl__fixed_string_char_256_1____eastl__fixed_string_char_256_1____4_(eastl::fixed_string_char_256_1_ * *, eastl::fixed_string_char_256_1_ *);
        DequeIterator_eastl__fixed_string_char_256_1__eastl__fixed_string_char_256_1____eastl__fixed_string_char_256_1____4_();
        eastl::fixed_string_char_256_1_ * operator->();
        eastl::fixed_string_char_256_1_ * operator*();
        eastl::DequeIterator_eastl__fixed_string_char_256_1__eastl__fixed_string_char_256_1____eastl__fixed_string_char_256_1____4_ operator++(int);
        eastl::DequeIterator_eastl__fixed_string_char_256_1__eastl__fixed_string_char_256_1____eastl__fixed_string_char_256_1____4_ * operator++();
        eastl::DequeIterator_eastl__fixed_string_char_256_1__eastl__fixed_string_char_256_1____eastl__fixed_string_char_256_1____4_ operator--(int);
        eastl::DequeIterator_eastl__fixed_string_char_256_1__eastl__fixed_string_char_256_1____eastl__fixed_string_char_256_1____4_ * operator--();
        eastl::DequeIterator_eastl__fixed_string_char_256_1__eastl__fixed_string_char_256_1____eastl__fixed_string_char_256_1____4_ * operator+=(int);
        eastl::DequeIterator_eastl__fixed_string_char_256_1__eastl__fixed_string_char_256_1____eastl__fixed_string_char_256_1____4_ * operator-=(int);
        eastl::DequeIterator_eastl__fixed_string_char_256_1__eastl__fixed_string_char_256_1____eastl__fixed_string_char_256_1____4_ operator+(int);
        eastl::DequeIterator_eastl__fixed_string_char_256_1__eastl__fixed_string_char_256_1____eastl__fixed_string_char_256_1____4_ operator-(int);
        eastl::DequeIterator_eastl__fixed_string_char_256_1__eastl__fixed_string_char_256_1____eastl__fixed_string_char_256_1____4_ copy(const eastl::DequeIterator_eastl__fixed_string_char_256_1__eastl__fixed_string_char_256_1____eastl__fixed_string_char_256_1____4_ *, const eastl::DequeIterator_eastl__fixed_string_char_256_1__eastl__fixed_string_char_256_1____eastl__fixed_string_char_256_1____4_ *, eastl::integral_constant_bool_0_);
        eastl::DequeIterator_eastl__fixed_string_char_256_1__eastl__fixed_string_char_256_1____eastl__fixed_string_char_256_1____4_ copy(const eastl::DequeIterator_eastl__fixed_string_char_256_1__eastl__fixed_string_char_256_1____eastl__fixed_string_char_256_1____4_ *, const eastl::DequeIterator_eastl__fixed_string_char_256_1__eastl__fixed_string_char_256_1____eastl__fixed_string_char_256_1____4_ *, eastl::integral_constant_bool_1_);
        void copy_backward(const eastl::DequeIterator_eastl__fixed_string_char_256_1__eastl__fixed_string_char_256_1____eastl__fixed_string_char_256_1____4_ *, const eastl::DequeIterator_eastl__fixed_string_char_256_1__eastl__fixed_string_char_256_1____eastl__fixed_string_char_256_1____4_ *, eastl::integral_constant_bool_0_);
        void copy_backward(const eastl::DequeIterator_eastl__fixed_string_char_256_1__eastl__fixed_string_char_256_1____eastl__fixed_string_char_256_1____4_ *, const eastl::DequeIterator_eastl__fixed_string_char_256_1__eastl__fixed_string_char_256_1____eastl__fixed_string_char_256_1____4_ *, eastl::integral_constant_bool_1_);
        void SetSubarray(eastl::fixed_string_char_256_1_ * *);
    };

    static_assert(sizeof(DequeIterator_eastl__fixed_string_char_256_1__eastl__fixed_string_char_256_1____eastl__fixed_string_char_256_1____4_) == 0x10, "eastl::DequeIterator_eastl__fixed_string_char_256_1__eastl__fixed_string_char_256_1____eastl__fixed_string_char_256_1____4_ size mismatch vs pre-release PDB");
}
