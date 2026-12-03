#pragma once
#include "cSPQuaternion.h"
// Generated from App1.pdb TPI stream - type_index=0x6cba, size=0x4
// Pre-release build (cm4-build312) authentic layout - NOT retail/GA ModAPI data.

class cSPQuaternion;

namespace eastl {
    class generic_iterator_cSPQuaternion___void_
    {
    protected:
        cSPQuaternion * mIterator;  // 0x0
    public:
        generic_iterator_cSPQuaternion___void_(const eastl::generic_iterator_cSPQuaternion___void_ *);
        generic_iterator_cSPQuaternion___void_(cSPQuaternion * *);
        generic_iterator_cSPQuaternion___void_();
        cSPQuaternion * operator*();
        cSPQuaternion * operator->();
        eastl::generic_iterator_cSPQuaternion___void_ operator++(int);
        eastl::generic_iterator_cSPQuaternion___void_ * operator++();
        eastl::generic_iterator_cSPQuaternion___void_ operator--(int);
        eastl::generic_iterator_cSPQuaternion___void_ * operator--();
        cSPQuaternion * operator[](const int *);
        eastl::generic_iterator_cSPQuaternion___void_ * operator+=(const int *);
        eastl::generic_iterator_cSPQuaternion___void_ operator+(const int *);
        eastl::generic_iterator_cSPQuaternion___void_ * operator-=(const int *);
        eastl::generic_iterator_cSPQuaternion___void_ operator-(const int *);
        cSPQuaternion * * base();
    };

    static_assert(sizeof(generic_iterator_cSPQuaternion___void_) == 0x4, "eastl::generic_iterator_cSPQuaternion___void_ size mismatch vs pre-release PDB");
}
