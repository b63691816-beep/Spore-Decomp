#pragma once
#include "EA/AutoRefCount_SP__cILayer_.h"
#include "SP/cShadowWorld_cShadowCaster.h"
// Generated from App1.pdb TPI stream - type_index=0x2588b, size=0x4
// Pre-release build (cm4-build312) authentic layout - NOT retail/GA ModAPI data.

namespace eastl {
    class generic_iterator_SP__cShadowWorld__cShadowCaster___void_
    {
    protected:
        SP::cShadowWorld_cShadowCaster * mIterator;  // 0x0
    public:
        generic_iterator_SP__cShadowWorld__cShadowCaster___void_(const eastl::generic_iterator_SP__cShadowWorld__cShadowCaster___void_ *);
        generic_iterator_SP__cShadowWorld__cShadowCaster___void_(SP::cShadowWorld_cShadowCaster * *);
        generic_iterator_SP__cShadowWorld__cShadowCaster___void_();
        SP::cShadowWorld_cShadowCaster * operator*();
        SP::cShadowWorld_cShadowCaster * operator->();
        eastl::generic_iterator_SP__cShadowWorld__cShadowCaster___void_ operator++(int);
        eastl::generic_iterator_SP__cShadowWorld__cShadowCaster___void_ * operator++();
        eastl::generic_iterator_SP__cShadowWorld__cShadowCaster___void_ operator--(int);
        eastl::generic_iterator_SP__cShadowWorld__cShadowCaster___void_ * operator--();
        SP::cShadowWorld_cShadowCaster * operator[](const int *);
        eastl::generic_iterator_SP__cShadowWorld__cShadowCaster___void_ * operator+=(const int *);
        eastl::generic_iterator_SP__cShadowWorld__cShadowCaster___void_ operator+(const int *);
        eastl::generic_iterator_SP__cShadowWorld__cShadowCaster___void_ * operator-=(const int *);
        eastl::generic_iterator_SP__cShadowWorld__cShadowCaster___void_ operator-(const int *);
        SP::cShadowWorld_cShadowCaster * * base();
    };

    static_assert(sizeof(generic_iterator_SP__cShadowWorld__cShadowCaster___void_) == 0x4, "eastl::generic_iterator_SP__cShadowWorld__cShadowCaster___void_ size mismatch vs pre-release PDB");
}
