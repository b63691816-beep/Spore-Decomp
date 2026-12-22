#pragma once
namespace eastl { class pair_unsigned_int_EA__Variant_; }
#include "eastl/pair_unsigned_int_EA__Variant_.h"
// Generated from App1.pdb TPI stream - type_index=0x42e0a, size=0x4
// Pre-release build (cm4-build312) authentic layout - NOT retail/GA ModAPI data.

namespace eastl {
    class generic_iterator_eastl__pair_unsigned_int_EA__Variant____void_
    {
    protected:
        eastl::pair_unsigned_int_EA__Variant_ * mIterator;  // 0x0
    public:
        generic_iterator_eastl__pair_unsigned_int_EA__Variant____void_(const eastl::generic_iterator_eastl__pair_unsigned_int_EA__Variant____void_ *);
        generic_iterator_eastl__pair_unsigned_int_EA__Variant____void_(eastl::pair_unsigned_int_EA__Variant_ * *);
        generic_iterator_eastl__pair_unsigned_int_EA__Variant____void_();
        eastl::pair_unsigned_int_EA__Variant_ * operator*();
        eastl::pair_unsigned_int_EA__Variant_ * operator->();
        eastl::generic_iterator_eastl__pair_unsigned_int_EA__Variant____void_ operator++(int);
        eastl::generic_iterator_eastl__pair_unsigned_int_EA__Variant____void_ * operator++();
        eastl::generic_iterator_eastl__pair_unsigned_int_EA__Variant____void_ operator--(int);
        eastl::generic_iterator_eastl__pair_unsigned_int_EA__Variant____void_ * operator--();
        eastl::pair_unsigned_int_EA__Variant_ * operator[](const int *);
        eastl::generic_iterator_eastl__pair_unsigned_int_EA__Variant____void_ * operator+=(const int *);
        eastl::generic_iterator_eastl__pair_unsigned_int_EA__Variant____void_ operator+(const int *);
        eastl::generic_iterator_eastl__pair_unsigned_int_EA__Variant____void_ * operator-=(const int *);
        eastl::generic_iterator_eastl__pair_unsigned_int_EA__Variant____void_ operator-(const int *);
        eastl::pair_unsigned_int_EA__Variant_ * * base();
    };

    static_assert(sizeof(generic_iterator_eastl__pair_unsigned_int_EA__Variant____void_) == 0x4, "eastl::generic_iterator_eastl__pair_unsigned_int_EA__Variant____void_ size mismatch vs pre-release PDB");
}
