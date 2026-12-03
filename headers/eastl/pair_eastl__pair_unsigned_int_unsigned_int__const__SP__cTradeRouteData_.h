#pragma once
#include "SP/cTradeRouteData.h"
namespace eastl { class pair_unsigned_int_unsigned_int_; }
#include "eastl/pair_unsigned_int_unsigned_int_.h"
// Generated from App1.pdb TPI stream - type_index=0xe13f, size=0x34
// Pre-release build (cm4-build312) authentic layout - NOT retail/GA ModAPI data.

namespace SP {
    class cTradeRouteData;
}

namespace eastl {
    class pair_eastl__pair_unsigned_int_unsigned_int__const__SP__cTradeRouteData_
    {
    public:
        const eastl::pair_unsigned_int_unsigned_int_ first;  // 0x0
        SP::cTradeRouteData second;  // 0x8
        pair_eastl__pair_unsigned_int_unsigned_int__const__SP__cTradeRouteData_(const eastl::pair_eastl__pair_unsigned_int_unsigned_int__const__SP__cTradeRouteData_ *);
        pair_eastl__pair_unsigned_int_unsigned_int__const__SP__cTradeRouteData_(const eastl::pair_unsigned_int_unsigned_int_ *, const SP::cTradeRouteData *);
        pair_eastl__pair_unsigned_int_unsigned_int__const__SP__cTradeRouteData_();
        ~pair_eastl__pair_unsigned_int_unsigned_int__const__SP__cTradeRouteData_();
        // __vecDelDtor: compiler-generated in MSVC, not declared
    };

    static_assert(sizeof(pair_eastl__pair_unsigned_int_unsigned_int__const__SP__cTradeRouteData_) == 0x34, "eastl::pair_eastl__pair_unsigned_int_unsigned_int__const__SP__cTradeRouteData_ size mismatch vs pre-release PDB");
}
