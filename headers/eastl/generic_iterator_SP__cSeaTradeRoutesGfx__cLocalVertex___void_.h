#pragma once
#include "SP/cSeaTradeRoutesGfx.h"
// Generated from App1.pdb TPI stream - type_index=0x2cc04, size=0x4
// Pre-release build (cm4-build312) authentic layout - NOT retail/GA ModAPI data.

namespace eastl {
    class generic_iterator_SP__cSeaTradeRoutesGfx__cLocalVertex___void_
    {
    protected:
        SP::cSeaTradeRoutesGfx::cLocalVertex * mIterator;  // 0x0
    public:
        generic_iterator_SP__cSeaTradeRoutesGfx__cLocalVertex___void_(const eastl::generic_iterator_SP__cSeaTradeRoutesGfx__cLocalVertex___void_ *);
        generic_iterator_SP__cSeaTradeRoutesGfx__cLocalVertex___void_(SP::cSeaTradeRoutesGfx::cLocalVertex * *);
        generic_iterator_SP__cSeaTradeRoutesGfx__cLocalVertex___void_();
        SP::cSeaTradeRoutesGfx::cLocalVertex * operator*();
        SP::cSeaTradeRoutesGfx::cLocalVertex * operator->();
        eastl::generic_iterator_SP__cSeaTradeRoutesGfx__cLocalVertex___void_ operator++(int);
        eastl::generic_iterator_SP__cSeaTradeRoutesGfx__cLocalVertex___void_ * operator++();
        eastl::generic_iterator_SP__cSeaTradeRoutesGfx__cLocalVertex___void_ operator--(int);
        eastl::generic_iterator_SP__cSeaTradeRoutesGfx__cLocalVertex___void_ * operator--();
        SP::cSeaTradeRoutesGfx::cLocalVertex * operator[](const int *);
        eastl::generic_iterator_SP__cSeaTradeRoutesGfx__cLocalVertex___void_ * operator+=(const int *);
        eastl::generic_iterator_SP__cSeaTradeRoutesGfx__cLocalVertex___void_ operator+(const int *);
        eastl::generic_iterator_SP__cSeaTradeRoutesGfx__cLocalVertex___void_ * operator-=(const int *);
        eastl::generic_iterator_SP__cSeaTradeRoutesGfx__cLocalVertex___void_ operator-(const int *);
        SP::cSeaTradeRoutesGfx::cLocalVertex * * base();
    };

    static_assert(sizeof(generic_iterator_SP__cSeaTradeRoutesGfx__cLocalVertex___void_) == 0x4, "eastl::generic_iterator_SP__cSeaTradeRoutesGfx__cLocalVertex___void_ size mismatch vs pre-release PDB");
}
