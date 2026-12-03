#pragma once
#include "EA/AutoRefCount_SP__cCity_.h"
#include "EA/AutoRefCount_SP__cInterCityRoad_.h"
#include "SP/eRouteType.h"
// Extracted from SP::cCity_tRouteInfo (nested class) to break circular include.
// SP/cCity.h includes an eastl container of this type before cCity is fully parsed.
// The `using tRouteInfo = SP::cCity_tRouteInfo;` alias in SP/cCity.h preserves
// the original nested-name spelling.
// Generated from App1.pdb - pre-release cm4-build312 layout.

namespace SP {
    class cCity_tRouteInfo {
        public:
            EA::AutoRefCount_SP__cCity_ tradePartner;  // 0x0
            EA::AutoRefCount_SP__cInterCityRoad_ road;  // 0x4
            SP::eRouteType type;  // 0x8
            cCity_tRouteInfo(const SP::cCity_tRouteInfo *);
            cCity_tRouteInfo();
            ~cCity_tRouteInfo();
            // __vecDelDtor: compiler-generated in MSVC, not declared
        };
}
