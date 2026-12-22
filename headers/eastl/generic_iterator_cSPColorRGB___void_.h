#pragma once
#include "cSPColorRGB.h"
// Generated from App1.pdb TPI stream - type_index=0x1f648, size=0x4
// Pre-release build (cm4-build312) authentic layout - NOT retail/GA ModAPI data.

class cSPColorRGB;

namespace eastl {
    class generic_iterator_cSPColorRGB___void_
    {
    protected:
        cSPColorRGB * mIterator;  // 0x0
    public:
        generic_iterator_cSPColorRGB___void_(const eastl::generic_iterator_cSPColorRGB___void_ *);
        generic_iterator_cSPColorRGB___void_(cSPColorRGB * *);
        generic_iterator_cSPColorRGB___void_();
        cSPColorRGB * operator*();
        cSPColorRGB * operator->();
        eastl::generic_iterator_cSPColorRGB___void_ operator++(int);
        eastl::generic_iterator_cSPColorRGB___void_ * operator++();
        eastl::generic_iterator_cSPColorRGB___void_ operator--(int);
        eastl::generic_iterator_cSPColorRGB___void_ * operator--();
        cSPColorRGB * operator[](const int *);
        eastl::generic_iterator_cSPColorRGB___void_ * operator+=(const int *);
        eastl::generic_iterator_cSPColorRGB___void_ operator+(const int *);
        eastl::generic_iterator_cSPColorRGB___void_ * operator-=(const int *);
        eastl::generic_iterator_cSPColorRGB___void_ operator-(const int *);
        cSPColorRGB * * base();
    };

    static_assert(sizeof(generic_iterator_cSPColorRGB___void_) == 0x4, "eastl::generic_iterator_cSPColorRGB___void_ size mismatch vs pre-release PDB");
}
