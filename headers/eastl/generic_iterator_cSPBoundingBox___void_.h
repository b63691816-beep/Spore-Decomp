#pragma once
#include "cSPBoundingBox.h"
// Generated from App1.pdb TPI stream - type_index=0x37f12, size=0x4
// Pre-release build (cm4-build312) authentic layout - NOT retail/GA ModAPI data.

class cSPBoundingBox;

namespace eastl {
    class generic_iterator_cSPBoundingBox___void_
    {
    protected:
        cSPBoundingBox * mIterator;  // 0x0
    public:
        generic_iterator_cSPBoundingBox___void_(const eastl::generic_iterator_cSPBoundingBox___void_ *);
        generic_iterator_cSPBoundingBox___void_(cSPBoundingBox * *);
        generic_iterator_cSPBoundingBox___void_();
        cSPBoundingBox * operator*();
        cSPBoundingBox * operator->();
        eastl::generic_iterator_cSPBoundingBox___void_ operator++(int);
        eastl::generic_iterator_cSPBoundingBox___void_ * operator++();
        eastl::generic_iterator_cSPBoundingBox___void_ operator--(int);
        eastl::generic_iterator_cSPBoundingBox___void_ * operator--();
        cSPBoundingBox * operator[](const int *);
        eastl::generic_iterator_cSPBoundingBox___void_ * operator+=(const int *);
        eastl::generic_iterator_cSPBoundingBox___void_ operator+(const int *);
        eastl::generic_iterator_cSPBoundingBox___void_ * operator-=(const int *);
        eastl::generic_iterator_cSPBoundingBox___void_ operator-(const int *);
        cSPBoundingBox * * base();
    };

    static_assert(sizeof(generic_iterator_cSPBoundingBox___void_) == 0x4, "eastl::generic_iterator_cSPBoundingBox___void_ size mismatch vs pre-release PDB");
}
