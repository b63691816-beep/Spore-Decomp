#pragma once
#include "SP/cCity_tCultureTargetInfo.h"
// Generated from App1.pdb TPI stream - type_index=0x2acaa, size=0x4
// Pre-release build (cm4-build312) authentic layout - NOT retail/GA ModAPI data.

namespace eastl {
    class generic_iterator_SP__cCity__tCultureTargetInfo___void_
    {
    protected:
        SP::cCity_tCultureTargetInfo * mIterator;  // 0x0
    public:
        generic_iterator_SP__cCity__tCultureTargetInfo___void_(const eastl::generic_iterator_SP__cCity__tCultureTargetInfo___void_ *);
        generic_iterator_SP__cCity__tCultureTargetInfo___void_(SP::cCity_tCultureTargetInfo * *);
        generic_iterator_SP__cCity__tCultureTargetInfo___void_();
        SP::cCity_tCultureTargetInfo * operator*();
        SP::cCity_tCultureTargetInfo * operator->();
        eastl::generic_iterator_SP__cCity__tCultureTargetInfo___void_ operator++(int);
        eastl::generic_iterator_SP__cCity__tCultureTargetInfo___void_ * operator++();
        eastl::generic_iterator_SP__cCity__tCultureTargetInfo___void_ operator--(int);
        eastl::generic_iterator_SP__cCity__tCultureTargetInfo___void_ * operator--();
        SP::cCity_tCultureTargetInfo * operator[](const int *);
        eastl::generic_iterator_SP__cCity__tCultureTargetInfo___void_ * operator+=(const int *);
        eastl::generic_iterator_SP__cCity__tCultureTargetInfo___void_ operator+(const int *);
        eastl::generic_iterator_SP__cCity__tCultureTargetInfo___void_ * operator-=(const int *);
        eastl::generic_iterator_SP__cCity__tCultureTargetInfo___void_ operator-(const int *);
        SP::cCity_tCultureTargetInfo * * base();
    };

    static_assert(sizeof(generic_iterator_SP__cCity__tCultureTargetInfo___void_) == 0x4, "eastl::generic_iterator_SP__cCity__tCultureTargetInfo___void_ size mismatch vs pre-release PDB");
}
