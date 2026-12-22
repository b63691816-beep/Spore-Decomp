#pragma once
#include "SP/cMaterialManager_cExternalRef.h"
// Generated from App1.pdb TPI stream - type_index=0x470a8, size=0x4
// Pre-release build (cm4-build312) authentic layout - NOT retail/GA ModAPI data.

namespace eastl {
    class generic_iterator_SP__cMaterialManager__cExternalRef___void_
    {
    protected:
        SP::cMaterialManager_cExternalRef * mIterator;  // 0x0
    public:
        generic_iterator_SP__cMaterialManager__cExternalRef___void_(const eastl::generic_iterator_SP__cMaterialManager__cExternalRef___void_ *);
        generic_iterator_SP__cMaterialManager__cExternalRef___void_(SP::cMaterialManager_cExternalRef * *);
        generic_iterator_SP__cMaterialManager__cExternalRef___void_();
        SP::cMaterialManager_cExternalRef * operator*();
        SP::cMaterialManager_cExternalRef * operator->();
        eastl::generic_iterator_SP__cMaterialManager__cExternalRef___void_ operator++(int);
        eastl::generic_iterator_SP__cMaterialManager__cExternalRef___void_ * operator++();
        eastl::generic_iterator_SP__cMaterialManager__cExternalRef___void_ operator--(int);
        eastl::generic_iterator_SP__cMaterialManager__cExternalRef___void_ * operator--();
        SP::cMaterialManager_cExternalRef * operator[](const int *);
        eastl::generic_iterator_SP__cMaterialManager__cExternalRef___void_ * operator+=(const int *);
        eastl::generic_iterator_SP__cMaterialManager__cExternalRef___void_ operator+(const int *);
        eastl::generic_iterator_SP__cMaterialManager__cExternalRef___void_ * operator-=(const int *);
        eastl::generic_iterator_SP__cMaterialManager__cExternalRef___void_ operator-(const int *);
        SP::cMaterialManager_cExternalRef * * base();
    };

    static_assert(sizeof(generic_iterator_SP__cMaterialManager__cExternalRef___void_) == 0x4, "eastl::generic_iterator_SP__cMaterialManager__cExternalRef___void_ size mismatch vs pre-release PDB");
}
