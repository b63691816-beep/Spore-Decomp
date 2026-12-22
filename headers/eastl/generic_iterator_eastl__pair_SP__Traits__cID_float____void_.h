#pragma once
namespace eastl { class pair_SP__Traits__cID_float_; }
#include "eastl/pair_SP__Traits__cID_float_.h"
// Generated from App1.pdb TPI stream - type_index=0x3f7c2, size=0x4
// Pre-release build (cm4-build312) authentic layout - NOT retail/GA ModAPI data.

namespace eastl {
    class generic_iterator_eastl__pair_SP__Traits__cID_float____void_
    {
    protected:
        eastl::pair_SP__Traits__cID_float_ * mIterator;  // 0x0
    public:
        generic_iterator_eastl__pair_SP__Traits__cID_float____void_(const eastl::generic_iterator_eastl__pair_SP__Traits__cID_float____void_ *);
        generic_iterator_eastl__pair_SP__Traits__cID_float____void_(eastl::pair_SP__Traits__cID_float_ * *);
        generic_iterator_eastl__pair_SP__Traits__cID_float____void_();
        eastl::pair_SP__Traits__cID_float_ * operator*();
        eastl::pair_SP__Traits__cID_float_ * operator->();
        eastl::generic_iterator_eastl__pair_SP__Traits__cID_float____void_ operator++(int);
        eastl::generic_iterator_eastl__pair_SP__Traits__cID_float____void_ * operator++();
        eastl::generic_iterator_eastl__pair_SP__Traits__cID_float____void_ operator--(int);
        eastl::generic_iterator_eastl__pair_SP__Traits__cID_float____void_ * operator--();
        eastl::pair_SP__Traits__cID_float_ * operator[](const int *);
        eastl::generic_iterator_eastl__pair_SP__Traits__cID_float____void_ * operator+=(const int *);
        eastl::generic_iterator_eastl__pair_SP__Traits__cID_float____void_ operator+(const int *);
        eastl::generic_iterator_eastl__pair_SP__Traits__cID_float____void_ * operator-=(const int *);
        eastl::generic_iterator_eastl__pair_SP__Traits__cID_float____void_ operator-(const int *);
        eastl::pair_SP__Traits__cID_float_ * * base();
    };

    static_assert(sizeof(generic_iterator_eastl__pair_SP__Traits__cID_float____void_) == 0x4, "eastl::generic_iterator_eastl__pair_SP__Traits__cID_float____void_ size mismatch vs pre-release PDB");
}
