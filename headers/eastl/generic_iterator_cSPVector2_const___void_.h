#pragma once
#include "cSPVector2.h"
// Generated from App1.pdb TPI stream - type_index=0x47977, size=0x4
// Pre-release build (cm4-build312) authentic layout - NOT retail/GA ModAPI data.

class cSPVector2;

namespace eastl {
    class generic_iterator_cSPVector2_const___void_
    {
    protected:
        const cSPVector2 * mIterator;  // 0x0
    public:
        generic_iterator_cSPVector2_const___void_(const eastl::generic_iterator_cSPVector2_const___void_ *);
        generic_iterator_cSPVector2_const___void_(const cSPVector2 * *);
        generic_iterator_cSPVector2_const___void_();
        const cSPVector2 * operator*();
        const cSPVector2 * operator->();
        eastl::generic_iterator_cSPVector2_const___void_ operator++(int);
        eastl::generic_iterator_cSPVector2_const___void_ * operator++();
        eastl::generic_iterator_cSPVector2_const___void_ operator--(int);
        eastl::generic_iterator_cSPVector2_const___void_ * operator--();
        const cSPVector2 * operator[](const int *);
        eastl::generic_iterator_cSPVector2_const___void_ * operator+=(const int *);
        eastl::generic_iterator_cSPVector2_const___void_ operator+(const int *);
        eastl::generic_iterator_cSPVector2_const___void_ * operator-=(const int *);
        eastl::generic_iterator_cSPVector2_const___void_ operator-(const int *);
        const cSPVector2 * * base();
    };

    static_assert(sizeof(generic_iterator_cSPVector2_const___void_) == 0x4, "eastl::generic_iterator_cSPVector2_const___void_ size mismatch vs pre-release PDB");
}
