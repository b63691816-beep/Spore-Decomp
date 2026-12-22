#pragma once
namespace eastl { class pair_unsigned_int_unsigned_int_; }
#include "eastl/pair_unsigned_int_unsigned_int_.h"
// Generated from App1.pdb TPI stream - type_index=0x39a70, size=0x4
// Pre-release build (cm4-build312) authentic layout - NOT retail/GA ModAPI data.

namespace eastl {
    class generic_iterator_eastl__pair_unsigned_int_unsigned_int__const___void_
    {
    protected:
        const eastl::pair_unsigned_int_unsigned_int_ * mIterator;  // 0x0
    public:
        generic_iterator_eastl__pair_unsigned_int_unsigned_int__const___void_(const eastl::generic_iterator_eastl__pair_unsigned_int_unsigned_int__const___void_ *);
        generic_iterator_eastl__pair_unsigned_int_unsigned_int__const___void_(const eastl::pair_unsigned_int_unsigned_int_ * *);
        generic_iterator_eastl__pair_unsigned_int_unsigned_int__const___void_();
        const eastl::pair_unsigned_int_unsigned_int_ * operator*();
        const eastl::pair_unsigned_int_unsigned_int_ * operator->();
        eastl::generic_iterator_eastl__pair_unsigned_int_unsigned_int__const___void_ operator++(int);
        eastl::generic_iterator_eastl__pair_unsigned_int_unsigned_int__const___void_ * operator++();
        eastl::generic_iterator_eastl__pair_unsigned_int_unsigned_int__const___void_ operator--(int);
        eastl::generic_iterator_eastl__pair_unsigned_int_unsigned_int__const___void_ * operator--();
        const eastl::pair_unsigned_int_unsigned_int_ * operator[](const int *);
        eastl::generic_iterator_eastl__pair_unsigned_int_unsigned_int__const___void_ * operator+=(const int *);
        eastl::generic_iterator_eastl__pair_unsigned_int_unsigned_int__const___void_ operator+(const int *);
        eastl::generic_iterator_eastl__pair_unsigned_int_unsigned_int__const___void_ * operator-=(const int *);
        eastl::generic_iterator_eastl__pair_unsigned_int_unsigned_int__const___void_ operator-(const int *);
        const eastl::pair_unsigned_int_unsigned_int_ * * base();
    };

    static_assert(sizeof(generic_iterator_eastl__pair_unsigned_int_unsigned_int__const___void_) == 0x4, "eastl::generic_iterator_eastl__pair_unsigned_int_unsigned_int__const___void_ size mismatch vs pre-release PDB");
}
