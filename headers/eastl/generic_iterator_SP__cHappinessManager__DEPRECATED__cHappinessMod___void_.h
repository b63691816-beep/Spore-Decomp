#pragma once
#include "SP/cHappinessManager__DEPRECATED_cHappinessMod.h"
// Generated from App1.pdb TPI stream - type_index=0x31d05, size=0x4
// Pre-release build (cm4-build312) authentic layout - NOT retail/GA ModAPI data.

namespace eastl {
    class generic_iterator_SP__cHappinessManager__DEPRECATED__cHappinessMod___void_
    {
    protected:
        SP::cHappinessManager__DEPRECATED_cHappinessMod * mIterator;  // 0x0
    public:
        generic_iterator_SP__cHappinessManager__DEPRECATED__cHappinessMod___void_(const eastl::generic_iterator_SP__cHappinessManager__DEPRECATED__cHappinessMod___void_ *);
        generic_iterator_SP__cHappinessManager__DEPRECATED__cHappinessMod___void_(SP::cHappinessManager__DEPRECATED_cHappinessMod * *);
        generic_iterator_SP__cHappinessManager__DEPRECATED__cHappinessMod___void_();
        SP::cHappinessManager__DEPRECATED_cHappinessMod * operator*();
        SP::cHappinessManager__DEPRECATED_cHappinessMod * operator->();
        eastl::generic_iterator_SP__cHappinessManager__DEPRECATED__cHappinessMod___void_ operator++(int);
        eastl::generic_iterator_SP__cHappinessManager__DEPRECATED__cHappinessMod___void_ * operator++();
        eastl::generic_iterator_SP__cHappinessManager__DEPRECATED__cHappinessMod___void_ operator--(int);
        eastl::generic_iterator_SP__cHappinessManager__DEPRECATED__cHappinessMod___void_ * operator--();
        SP::cHappinessManager__DEPRECATED_cHappinessMod * operator[](const int *);
        eastl::generic_iterator_SP__cHappinessManager__DEPRECATED__cHappinessMod___void_ * operator+=(const int *);
        eastl::generic_iterator_SP__cHappinessManager__DEPRECATED__cHappinessMod___void_ operator+(const int *);
        eastl::generic_iterator_SP__cHappinessManager__DEPRECATED__cHappinessMod___void_ * operator-=(const int *);
        eastl::generic_iterator_SP__cHappinessManager__DEPRECATED__cHappinessMod___void_ operator-(const int *);
        SP::cHappinessManager__DEPRECATED_cHappinessMod * * base();
    };

    static_assert(sizeof(generic_iterator_SP__cHappinessManager__DEPRECATED__cHappinessMod___void_) == 0x4, "eastl::generic_iterator_SP__cHappinessManager__DEPRECATED__cHappinessMod___void_ size mismatch vs pre-release PDB");
}
