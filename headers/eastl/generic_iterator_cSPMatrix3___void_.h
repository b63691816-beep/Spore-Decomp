#pragma once
#include "cSPMatrix3.h"
// Generated from App1.pdb TPI stream - type_index=0x489f0, size=0x4
// Pre-release build (cm4-build312) authentic layout - NOT retail/GA ModAPI data.

class cSPMatrix3;

namespace eastl {
    class generic_iterator_cSPMatrix3___void_
    {
    protected:
        cSPMatrix3 * mIterator;  // 0x0
    public:
        generic_iterator_cSPMatrix3___void_(const eastl::generic_iterator_cSPMatrix3___void_ *);
        generic_iterator_cSPMatrix3___void_(cSPMatrix3 * *);
        generic_iterator_cSPMatrix3___void_();
        cSPMatrix3 * operator*();
        cSPMatrix3 * operator->();
        eastl::generic_iterator_cSPMatrix3___void_ operator++(int);
        eastl::generic_iterator_cSPMatrix3___void_ * operator++();
        eastl::generic_iterator_cSPMatrix3___void_ operator--(int);
        eastl::generic_iterator_cSPMatrix3___void_ * operator--();
        cSPMatrix3 * operator[](const int *);
        eastl::generic_iterator_cSPMatrix3___void_ * operator+=(const int *);
        eastl::generic_iterator_cSPMatrix3___void_ operator+(const int *);
        eastl::generic_iterator_cSPMatrix3___void_ * operator-=(const int *);
        eastl::generic_iterator_cSPMatrix3___void_ operator-(const int *);
        cSPMatrix3 * * base();
    };

    static_assert(sizeof(generic_iterator_cSPMatrix3___void_) == 0x4, "eastl::generic_iterator_cSPMatrix3___void_ size mismatch vs pre-release PDB");
}
