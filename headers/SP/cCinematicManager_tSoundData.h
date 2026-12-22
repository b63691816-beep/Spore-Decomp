#pragma once
namespace SP { class cCinematicManager; }
#include "SP/cCinematicManager_eStopType.h"
// Extracted from SP::cCinematicManager_tSoundData (nested class) to break circular include.
// SP/cCinematicManager.h includes an eastl container of this type before cCinematicManager is fully parsed.
// The `using tSoundData = SP::cCinematicManager_tSoundData;` alias in SP/cCinematicManager.h preserves
// the original nested-name spelling. eStopType is likewise extracted to its own file (see
// SP/cCinematicManager_eStopType.h) since it's used by-value before SP::cCinematicManager's own body
// defines its `using eStopType = ...;` alias.
// Generated from App1.pdb - pre-release cm4-build312 layout.

namespace SP {
    class cCinematicManager_tSoundData {
        public:
            cCinematicManager_tSoundData(unsigned int, SP::cCinematicManager_eStopType);
            unsigned int instanceId;  // 0x0
            SP::cCinematicManager_eStopType stopType;  // 0x4
        };
}
