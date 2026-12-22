#pragma once
#include "SP/cSplitManager_cSplitInstanceList.h"
// Generated from App1.pdb TPI stream - type_index=0x498fa, size=0x4
// Pre-release build (cm4-build312) authentic layout - NOT retail/GA ModAPI data.

namespace eastl {
    class generic_iterator_SP__cSplitManager__cSplitInstanceList___void_
    {
    protected:
        SP::cSplitManager_cSplitInstanceList * mIterator;  // 0x0
    public:
        generic_iterator_SP__cSplitManager__cSplitInstanceList___void_(const eastl::generic_iterator_SP__cSplitManager__cSplitInstanceList___void_ *);
        generic_iterator_SP__cSplitManager__cSplitInstanceList___void_(SP::cSplitManager_cSplitInstanceList * *);
        generic_iterator_SP__cSplitManager__cSplitInstanceList___void_();
        SP::cSplitManager_cSplitInstanceList * operator*();
        SP::cSplitManager_cSplitInstanceList * operator->();
        eastl::generic_iterator_SP__cSplitManager__cSplitInstanceList___void_ operator++(int);
        eastl::generic_iterator_SP__cSplitManager__cSplitInstanceList___void_ * operator++();
        eastl::generic_iterator_SP__cSplitManager__cSplitInstanceList___void_ operator--(int);
        eastl::generic_iterator_SP__cSplitManager__cSplitInstanceList___void_ * operator--();
        SP::cSplitManager_cSplitInstanceList * operator[](const int *);
        eastl::generic_iterator_SP__cSplitManager__cSplitInstanceList___void_ * operator+=(const int *);
        eastl::generic_iterator_SP__cSplitManager__cSplitInstanceList___void_ operator+(const int *);
        eastl::generic_iterator_SP__cSplitManager__cSplitInstanceList___void_ * operator-=(const int *);
        eastl::generic_iterator_SP__cSplitManager__cSplitInstanceList___void_ operator-(const int *);
        SP::cSplitManager_cSplitInstanceList * * base();
    };

    static_assert(sizeof(generic_iterator_SP__cSplitManager__cSplitInstanceList___void_) == 0x4, "eastl::generic_iterator_SP__cSplitManager__cSplitInstanceList___void_ size mismatch vs pre-release PDB");
}
