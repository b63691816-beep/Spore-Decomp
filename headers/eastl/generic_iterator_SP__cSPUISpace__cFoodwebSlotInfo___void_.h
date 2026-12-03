#pragma once
#include "SP/eSpeciesBracket.h"
#include "SP/cSPUISpace_cFoodwebSlotInfo.h"
// Generated from App1.pdb TPI stream - type_index=0x230df, size=0x4
// Pre-release build (cm4-build312) authentic layout - NOT retail/GA ModAPI data.

namespace eastl {
    class generic_iterator_SP__cSPUISpace__cFoodwebSlotInfo___void_
    {
    protected:
        SP::cSPUISpace_cFoodwebSlotInfo * mIterator;  // 0x0
    public:
        generic_iterator_SP__cSPUISpace__cFoodwebSlotInfo___void_(const eastl::generic_iterator_SP__cSPUISpace__cFoodwebSlotInfo___void_ *);
        generic_iterator_SP__cSPUISpace__cFoodwebSlotInfo___void_(SP::cSPUISpace_cFoodwebSlotInfo * *);
        generic_iterator_SP__cSPUISpace__cFoodwebSlotInfo___void_();
        SP::cSPUISpace_cFoodwebSlotInfo * operator*();
        SP::cSPUISpace_cFoodwebSlotInfo * operator->();
        eastl::generic_iterator_SP__cSPUISpace__cFoodwebSlotInfo___void_ operator++(int);
        eastl::generic_iterator_SP__cSPUISpace__cFoodwebSlotInfo___void_ * operator++();
        eastl::generic_iterator_SP__cSPUISpace__cFoodwebSlotInfo___void_ operator--(int);
        eastl::generic_iterator_SP__cSPUISpace__cFoodwebSlotInfo___void_ * operator--();
        SP::cSPUISpace_cFoodwebSlotInfo * operator[](const int *);
        eastl::generic_iterator_SP__cSPUISpace__cFoodwebSlotInfo___void_ * operator+=(const int *);
        eastl::generic_iterator_SP__cSPUISpace__cFoodwebSlotInfo___void_ operator+(const int *);
        eastl::generic_iterator_SP__cSPUISpace__cFoodwebSlotInfo___void_ * operator-=(const int *);
        eastl::generic_iterator_SP__cSPUISpace__cFoodwebSlotInfo___void_ operator-(const int *);
        SP::cSPUISpace_cFoodwebSlotInfo * * base();
    };

    static_assert(sizeof(generic_iterator_SP__cSPUISpace__cFoodwebSlotInfo___void_) == 0x4, "eastl::generic_iterator_SP__cSPUISpace__cFoodwebSlotInfo___void_ size mismatch vs pre-release PDB");
}
