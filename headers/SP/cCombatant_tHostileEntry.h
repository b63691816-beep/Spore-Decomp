#pragma once
#include "SP/cGonzagoTimer.h"
// Extracted from SP::cCombatant_tHostileEntry (nested class) to break circular include.
// SP/cCombatant.h includes an eastl container of this type before cCombatant is fully parsed.
// The `using tHostileEntry = SP::cCombatant_tHostileEntry;` alias in SP/cCombatant.h preserves
// the original nested-name spelling.
// Generated from App1.pdb - pre-release cm4-build312 layout.

namespace SP {
    class cCombatant_tHostileEntry {
        public:
            SP::cGonzagoTimer mTimeSinceLastHostileAct;  // 0x0
            unsigned int mPoliticalEntity;  // 0x20
            cCombatant_tHostileEntry(const SP::cCombatant_tHostileEntry *);
            cCombatant_tHostileEntry();
            ~cCombatant_tHostileEntry();
            // __vecDelDtor: compiler-generated in MSVC, not declared
        };
}
