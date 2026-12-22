#pragma once
#include "SP/cLandTradeRoutesGfx.h"
// Generated from App1.pdb TPI stream - type_index=0x2cc25, size=0x4
// Pre-release build (cm4-build312) authentic layout - NOT retail/GA ModAPI data.

namespace eastl {
    class generic_iterator_SP__cLandTradeRoutesGfx__cLocalVertex___void_
    {
    protected:
        SP::cLandTradeRoutesGfx::cLocalVertex * mIterator;  // 0x0
    public:
        generic_iterator_SP__cLandTradeRoutesGfx__cLocalVertex___void_(const eastl::generic_iterator_SP__cLandTradeRoutesGfx__cLocalVertex___void_ *);
        generic_iterator_SP__cLandTradeRoutesGfx__cLocalVertex___void_(SP::cLandTradeRoutesGfx::cLocalVertex * *);
        generic_iterator_SP__cLandTradeRoutesGfx__cLocalVertex___void_();
        SP::cLandTradeRoutesGfx::cLocalVertex * operator*();
        SP::cLandTradeRoutesGfx::cLocalVertex * operator->();
        eastl::generic_iterator_SP__cLandTradeRoutesGfx__cLocalVertex___void_ operator++(int);
        eastl::generic_iterator_SP__cLandTradeRoutesGfx__cLocalVertex___void_ * operator++();
        eastl::generic_iterator_SP__cLandTradeRoutesGfx__cLocalVertex___void_ operator--(int);
        eastl::generic_iterator_SP__cLandTradeRoutesGfx__cLocalVertex___void_ * operator--();
        SP::cLandTradeRoutesGfx::cLocalVertex * operator[](const int *);
        eastl::generic_iterator_SP__cLandTradeRoutesGfx__cLocalVertex___void_ * operator+=(const int *);
        eastl::generic_iterator_SP__cLandTradeRoutesGfx__cLocalVertex___void_ operator+(const int *);
        eastl::generic_iterator_SP__cLandTradeRoutesGfx__cLocalVertex___void_ * operator-=(const int *);
        eastl::generic_iterator_SP__cLandTradeRoutesGfx__cLocalVertex___void_ operator-(const int *);
        SP::cLandTradeRoutesGfx::cLocalVertex * * base();
    };

    static_assert(sizeof(generic_iterator_SP__cLandTradeRoutesGfx__cLocalVertex___void_) == 0x4, "eastl::generic_iterator_SP__cLandTradeRoutesGfx__cLocalVertex___void_ size mismatch vs pre-release PDB");
}
