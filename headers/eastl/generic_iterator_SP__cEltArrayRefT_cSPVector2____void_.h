#pragma once
#include "cSPVector2.h"
namespace SP { class cEltArrayRefT_cSPVector2_; }
#include "SP/cEltArrayRefT_cSPVector2_.h"
// Generated from App1.pdb TPI stream - type_index=0x4554e, size=0x4
// Pre-release build (cm4-build312) authentic layout - NOT retail/GA ModAPI data.

namespace eastl {
    class generic_iterator_SP__cEltArrayRefT_cSPVector2____void_
    {
    protected:
        SP::cEltArrayRefT_cSPVector2_ * mIterator;  // 0x0
    public:
        generic_iterator_SP__cEltArrayRefT_cSPVector2____void_(const eastl::generic_iterator_SP__cEltArrayRefT_cSPVector2____void_ *);
        generic_iterator_SP__cEltArrayRefT_cSPVector2____void_(SP::cEltArrayRefT_cSPVector2_ * *);
        generic_iterator_SP__cEltArrayRefT_cSPVector2____void_();
        SP::cEltArrayRefT_cSPVector2_ * operator*();
        SP::cEltArrayRefT_cSPVector2_ * operator->();
        eastl::generic_iterator_SP__cEltArrayRefT_cSPVector2____void_ operator++(int);
        eastl::generic_iterator_SP__cEltArrayRefT_cSPVector2____void_ * operator++();
        eastl::generic_iterator_SP__cEltArrayRefT_cSPVector2____void_ operator--(int);
        eastl::generic_iterator_SP__cEltArrayRefT_cSPVector2____void_ * operator--();
        SP::cEltArrayRefT_cSPVector2_ * operator[](const int *);
        eastl::generic_iterator_SP__cEltArrayRefT_cSPVector2____void_ * operator+=(const int *);
        eastl::generic_iterator_SP__cEltArrayRefT_cSPVector2____void_ operator+(const int *);
        eastl::generic_iterator_SP__cEltArrayRefT_cSPVector2____void_ * operator-=(const int *);
        eastl::generic_iterator_SP__cEltArrayRefT_cSPVector2____void_ operator-(const int *);
        SP::cEltArrayRefT_cSPVector2_ * * base();
    };

    static_assert(sizeof(generic_iterator_SP__cEltArrayRefT_cSPVector2____void_) == 0x4, "eastl::generic_iterator_SP__cEltArrayRefT_cSPVector2____void_ size mismatch vs pre-release PDB");
}
