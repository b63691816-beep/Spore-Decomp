#pragma once
#include "cSPTransform.h"
// Generated from App1.pdb TPI stream - type_index=0x28fb7, size=0x4
// Pre-release build (cm4-build312) authentic layout - NOT retail/GA ModAPI data.

class cSPTransform;

namespace eastl {
    class generic_iterator_cSPTransform___void_
    {
    protected:
        cSPTransform * mIterator;  // 0x0
    public:
        generic_iterator_cSPTransform___void_(const eastl::generic_iterator_cSPTransform___void_ *);
        generic_iterator_cSPTransform___void_(cSPTransform * *);
        generic_iterator_cSPTransform___void_();
        cSPTransform * operator*();
        cSPTransform * operator->();
        eastl::generic_iterator_cSPTransform___void_ operator++(int);
        eastl::generic_iterator_cSPTransform___void_ * operator++();
        eastl::generic_iterator_cSPTransform___void_ operator--(int);
        eastl::generic_iterator_cSPTransform___void_ * operator--();
        cSPTransform * operator[](const int *);
        eastl::generic_iterator_cSPTransform___void_ * operator+=(const int *);
        eastl::generic_iterator_cSPTransform___void_ operator+(const int *);
        eastl::generic_iterator_cSPTransform___void_ * operator-=(const int *);
        eastl::generic_iterator_cSPTransform___void_ operator-(const int *);
        cSPTransform * * base();
    };

    static_assert(sizeof(generic_iterator_cSPTransform___void_) == 0x4, "eastl::generic_iterator_cSPTransform___void_ size mismatch vs pre-release PDB");
}
