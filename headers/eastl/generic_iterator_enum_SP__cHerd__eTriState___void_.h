#pragma once
#include "SP/cHerd_eTriState.h"
#include "SP/cEgg.h"
// Generated from App1.pdb TPI stream - type_index=0x29d74, size=0x4
// Pre-release build (cm4-build312) authentic layout - NOT retail/GA ModAPI data.

namespace eastl {
    class generic_iterator_enum_SP__cHerd__eTriState___void_
    {
    protected:
        SP::cHerd_eTriState_Scope::eTriState * mIterator;  // 0x0
    public:
        generic_iterator_enum_SP__cHerd__eTriState___void_(const eastl::generic_iterator_enum_SP__cHerd__eTriState___void_ *);
        generic_iterator_enum_SP__cHerd__eTriState___void_(SP::cHerd_eTriState_Scope::eTriState * *);
        generic_iterator_enum_SP__cHerd__eTriState___void_();
        SP::cHerd_eTriState_Scope::eTriState * operator*();
        SP::cHerd_eTriState_Scope::eTriState * operator->();
        eastl::generic_iterator_enum_SP__cHerd__eTriState___void_ operator++(int);
        eastl::generic_iterator_enum_SP__cHerd__eTriState___void_ * operator++();
        eastl::generic_iterator_enum_SP__cHerd__eTriState___void_ operator--(int);
        eastl::generic_iterator_enum_SP__cHerd__eTriState___void_ * operator--();
        SP::cHerd_eTriState_Scope::eTriState * operator[](const int *);
        eastl::generic_iterator_enum_SP__cHerd__eTriState___void_ * operator+=(const int *);
        eastl::generic_iterator_enum_SP__cHerd__eTriState___void_ operator+(const int *);
        eastl::generic_iterator_enum_SP__cHerd__eTriState___void_ * operator-=(const int *);
        eastl::generic_iterator_enum_SP__cHerd__eTriState___void_ operator-(const int *);
        SP::cHerd_eTriState_Scope::eTriState * * base();
    };

    static_assert(sizeof(generic_iterator_enum_SP__cHerd__eTriState___void_) == 0x4, "eastl::generic_iterator_enum_SP__cHerd__eTriState___void_ size mismatch vs pre-release PDB");
}
