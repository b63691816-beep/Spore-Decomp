#pragma once
#include "SP/cLocalLightInfo_cCellInfo.h"
// Generated from App1.pdb TPI stream - type_index=0x46df5, size=0x4
// Pre-release build (cm4-build312) authentic layout - NOT retail/GA ModAPI data.

namespace eastl {
    class generic_iterator_SP__cLocalLightInfo__cCellInfo_const___void_
    {
    protected:
        const SP::cLocalLightInfo_cCellInfo * mIterator;  // 0x0
    public:
        generic_iterator_SP__cLocalLightInfo__cCellInfo_const___void_(const eastl::generic_iterator_SP__cLocalLightInfo__cCellInfo_const___void_ *);
        generic_iterator_SP__cLocalLightInfo__cCellInfo_const___void_(const SP::cLocalLightInfo_cCellInfo * *);
        generic_iterator_SP__cLocalLightInfo__cCellInfo_const___void_();
        const SP::cLocalLightInfo_cCellInfo * operator*();
        const SP::cLocalLightInfo_cCellInfo * operator->();
        eastl::generic_iterator_SP__cLocalLightInfo__cCellInfo_const___void_ operator++(int);
        eastl::generic_iterator_SP__cLocalLightInfo__cCellInfo_const___void_ * operator++();
        eastl::generic_iterator_SP__cLocalLightInfo__cCellInfo_const___void_ operator--(int);
        eastl::generic_iterator_SP__cLocalLightInfo__cCellInfo_const___void_ * operator--();
        const SP::cLocalLightInfo_cCellInfo * operator[](const int *);
        eastl::generic_iterator_SP__cLocalLightInfo__cCellInfo_const___void_ * operator+=(const int *);
        eastl::generic_iterator_SP__cLocalLightInfo__cCellInfo_const___void_ operator+(const int *);
        eastl::generic_iterator_SP__cLocalLightInfo__cCellInfo_const___void_ * operator-=(const int *);
        eastl::generic_iterator_SP__cLocalLightInfo__cCellInfo_const___void_ operator-(const int *);
        const SP::cLocalLightInfo_cCellInfo * * base();
    };

    static_assert(sizeof(generic_iterator_SP__cLocalLightInfo__cCellInfo_const___void_) == 0x4, "eastl::generic_iterator_SP__cLocalLightInfo__cCellInfo_const___void_ size mismatch vs pre-release PDB");
}
