#pragma once
#include "cSPMatrix4.h"
// Generated from App1.pdb TPI stream - type_index=0x489c8, size=0x4
// Pre-release build (cm4-build312) authentic layout - NOT retail/GA ModAPI data.

class cSPMatrix4;

namespace eastl {
    class generic_iterator_cSPMatrix4___void_
    {
    protected:
        cSPMatrix4 * mIterator;  // 0x0
    public:
        generic_iterator_cSPMatrix4___void_(const eastl::generic_iterator_cSPMatrix4___void_ *);
        generic_iterator_cSPMatrix4___void_(cSPMatrix4 * *);
        generic_iterator_cSPMatrix4___void_();
        cSPMatrix4 * operator*();
        cSPMatrix4 * operator->();
        eastl::generic_iterator_cSPMatrix4___void_ operator++(int);
        eastl::generic_iterator_cSPMatrix4___void_ * operator++();
        eastl::generic_iterator_cSPMatrix4___void_ operator--(int);
        eastl::generic_iterator_cSPMatrix4___void_ * operator--();
        cSPMatrix4 * operator[](const int *);
        eastl::generic_iterator_cSPMatrix4___void_ * operator+=(const int *);
        eastl::generic_iterator_cSPMatrix4___void_ operator+(const int *);
        eastl::generic_iterator_cSPMatrix4___void_ * operator-=(const int *);
        eastl::generic_iterator_cSPMatrix4___void_ operator-(const int *);
        cSPMatrix4 * * base();
    };

    static_assert(sizeof(generic_iterator_cSPMatrix4___void_) == 0x4, "eastl::generic_iterator_cSPMatrix4___void_ size mismatch vs pre-release PDB");
}
