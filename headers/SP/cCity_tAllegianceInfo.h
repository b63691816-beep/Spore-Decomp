#pragma once
// Extracted from SP::cCity_tAllegianceInfo (nested class) to break circular include.
// SP/cCity.h includes an eastl container of this type before cCity is fully parsed.
// The `using tAllegianceInfo = SP::cCity_tAllegianceInfo;` alias in SP/cCity.h preserves
// the original nested-name spelling.
// Generated from App1.pdb - pre-release cm4-build312 layout.

namespace SP {
    class cCity_tAllegianceInfo {
        public:
            unsigned int civId;  // 0x0
            unsigned int allegiancePoints;  // 0x4
        };
}
