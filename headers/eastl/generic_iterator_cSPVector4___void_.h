#pragma once
#include "cSPVector4.h"
// Generated from App1.pdb TPI stream - type_index=0x372c5, size=0x4
// Pre-release build (cm4-build312) authentic layout - NOT retail/GA ModAPI data.

class cSPVector4;

namespace eastl {
    class generic_iterator_cSPVector4___void_
    {
    protected:
        cSPVector4 * mIterator;  // 0x0
    public:
        generic_iterator_cSPVector4___void_(const eastl::generic_iterator_cSPVector4___void_ *);
        generic_iterator_cSPVector4___void_(cSPVector4 * *);
        generic_iterator_cSPVector4___void_();
        cSPVector4 * operator*();
        cSPVector4 * operator->();
        eastl::generic_iterator_cSPVector4___void_ operator++(int);
        eastl::generic_iterator_cSPVector4___void_ * operator++();
        eastl::generic_iterator_cSPVector4___void_ operator--(int);
        eastl::generic_iterator_cSPVector4___void_ * operator--();
        cSPVector4 * operator[](const int *);
        eastl::generic_iterator_cSPVector4___void_ * operator+=(const int *);
        eastl::generic_iterator_cSPVector4___void_ operator+(const int *);
        eastl::generic_iterator_cSPVector4___void_ * operator-=(const int *);
        eastl::generic_iterator_cSPVector4___void_ operator-(const int *);
        cSPVector4 * * base();
    };

    static_assert(sizeof(generic_iterator_cSPVector4___void_) == 0x4, "eastl::generic_iterator_cSPVector4___void_ size mismatch vs pre-release PDB");
}
