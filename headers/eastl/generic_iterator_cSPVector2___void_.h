#pragma once
#include "cSPVector2.h"
// Generated from App1.pdb TPI stream - type_index=0x2b50f, size=0x4
// Pre-release build (cm4-build312) authentic layout - NOT retail/GA ModAPI data.

class cSPVector2;

namespace eastl {
    class generic_iterator_cSPVector2___void_
    {
    protected:
        cSPVector2 * mIterator;  // 0x0
    public:
        generic_iterator_cSPVector2___void_(const eastl::generic_iterator_cSPVector2___void_ *);
        generic_iterator_cSPVector2___void_(cSPVector2 * *);
        generic_iterator_cSPVector2___void_();
        cSPVector2 * operator*();
        cSPVector2 * operator->();
        eastl::generic_iterator_cSPVector2___void_ operator++(int);
        eastl::generic_iterator_cSPVector2___void_ * operator++();
        eastl::generic_iterator_cSPVector2___void_ operator--(int);
        eastl::generic_iterator_cSPVector2___void_ * operator--();
        cSPVector2 * operator[](const int *);
        eastl::generic_iterator_cSPVector2___void_ * operator+=(const int *);
        eastl::generic_iterator_cSPVector2___void_ operator+(const int *);
        eastl::generic_iterator_cSPVector2___void_ * operator-=(const int *);
        eastl::generic_iterator_cSPVector2___void_ operator-(const int *);
        cSPVector2 * * base();
    };

    static_assert(sizeof(generic_iterator_cSPVector2___void_) == 0x4, "eastl::generic_iterator_cSPVector2___void_ size mismatch vs pre-release PDB");
}
