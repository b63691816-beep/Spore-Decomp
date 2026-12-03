#pragma once
namespace eastl { class pair_int_int_; }
#include "eastl/pair_int_int_.h"
// Generated from App1.pdb TPI stream - type_index=0x35c1f, size=0x4
// Pre-release build (cm4-build312) authentic layout - NOT retail/GA ModAPI data.

namespace eastl {
    class generic_iterator_eastl__pair_int_int____void_
    {
    protected:
        eastl::pair_int_int_ * mIterator;  // 0x0
    public:
        generic_iterator_eastl__pair_int_int____void_(const eastl::generic_iterator_eastl__pair_int_int____void_ *);
        generic_iterator_eastl__pair_int_int____void_(eastl::pair_int_int_ * *);
        generic_iterator_eastl__pair_int_int____void_();
        eastl::pair_int_int_ * operator*();
        eastl::pair_int_int_ * operator->();
        eastl::generic_iterator_eastl__pair_int_int____void_ operator++(int);
        eastl::generic_iterator_eastl__pair_int_int____void_ * operator++();
        eastl::generic_iterator_eastl__pair_int_int____void_ operator--(int);
        eastl::generic_iterator_eastl__pair_int_int____void_ * operator--();
        eastl::pair_int_int_ * operator[](const int *);
        eastl::generic_iterator_eastl__pair_int_int____void_ * operator+=(const int *);
        eastl::generic_iterator_eastl__pair_int_int____void_ operator+(const int *);
        eastl::generic_iterator_eastl__pair_int_int____void_ * operator-=(const int *);
        eastl::generic_iterator_eastl__pair_int_int____void_ operator-(const int *);
        eastl::pair_int_int_ * * base();
    };

    static_assert(sizeof(generic_iterator_eastl__pair_int_int____void_) == 0x4, "eastl::generic_iterator_eastl__pair_int_int____void_ size mismatch vs pre-release PDB");
}
