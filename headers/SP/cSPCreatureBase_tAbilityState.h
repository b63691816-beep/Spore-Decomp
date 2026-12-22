#pragma once
// Extracted from SP::cSPCreatureBase_tAbilityState (nested class) to break circular include.
// SP/cSPCreatureBase.h includes an eastl container of this type before cSPCreatureBase is fully parsed.
// The `using tAbilityState = SP::cSPCreatureBase_tAbilityState;` alias in SP/cSPCreatureBase.h preserves
// the original nested-name spelling.
// Generated from App1.pdb - pre-release cm4-build312 layout.

namespace SP {
    class cSPCreatureBase_tAbilityState {
        public:
            bool8 applied;  // 0x0
            bool8 in_range;  // 0x1
            float charge_level;  // 0x4
            double refresh;  // 0x8
        };
}
