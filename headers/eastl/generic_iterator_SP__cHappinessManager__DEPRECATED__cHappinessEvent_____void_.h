#pragma once
#include "SP/cHappinessManager__DEPRECATED_cHappinessEvent.h"
// Generated from App1.pdb TPI stream - type_index=0x31ced, size=0x4
// Pre-release build (cm4-build312) authentic layout - NOT retail/GA ModAPI data.

namespace eastl {
    class generic_iterator_SP__cHappinessManager__DEPRECATED__cHappinessEvent_____void_
    {
    protected:
        SP::cHappinessManager__DEPRECATED_cHappinessEvent * * mIterator;  // 0x0
    public:
        generic_iterator_SP__cHappinessManager__DEPRECATED__cHappinessEvent_____void_(const eastl::generic_iterator_SP__cHappinessManager__DEPRECATED__cHappinessEvent_____void_ *);
        generic_iterator_SP__cHappinessManager__DEPRECATED__cHappinessEvent_____void_(SP::cHappinessManager__DEPRECATED_cHappinessEvent * * *);
        generic_iterator_SP__cHappinessManager__DEPRECATED__cHappinessEvent_____void_();
        SP::cHappinessManager__DEPRECATED_cHappinessEvent * * operator*();
        SP::cHappinessManager__DEPRECATED_cHappinessEvent * * operator->();
        eastl::generic_iterator_SP__cHappinessManager__DEPRECATED__cHappinessEvent_____void_ operator++(int);
        eastl::generic_iterator_SP__cHappinessManager__DEPRECATED__cHappinessEvent_____void_ * operator++();
        eastl::generic_iterator_SP__cHappinessManager__DEPRECATED__cHappinessEvent_____void_ operator--(int);
        eastl::generic_iterator_SP__cHappinessManager__DEPRECATED__cHappinessEvent_____void_ * operator--();
        SP::cHappinessManager__DEPRECATED_cHappinessEvent * * operator[](const int *);
        eastl::generic_iterator_SP__cHappinessManager__DEPRECATED__cHappinessEvent_____void_ * operator+=(const int *);
        eastl::generic_iterator_SP__cHappinessManager__DEPRECATED__cHappinessEvent_____void_ operator+(const int *);
        eastl::generic_iterator_SP__cHappinessManager__DEPRECATED__cHappinessEvent_____void_ * operator-=(const int *);
        eastl::generic_iterator_SP__cHappinessManager__DEPRECATED__cHappinessEvent_____void_ operator-(const int *);
        SP::cHappinessManager__DEPRECATED_cHappinessEvent * * * base();
    };

    static_assert(sizeof(generic_iterator_SP__cHappinessManager__DEPRECATED__cHappinessEvent_____void_) == 0x4, "eastl::generic_iterator_SP__cHappinessManager__DEPRECATED__cHappinessEvent_____void_ size mismatch vs pre-release PDB");
}
