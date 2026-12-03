#pragma once
// Extracted from SP::cCinematicManager_tQueueData (nested class) to break circular include.
// SP/cCinematicManager.h includes an eastl container of this type before cCinematicManager is fully parsed.
// The `using tQueueData = SP::cCinematicManager_tQueueData;` alias in SP/cCinematicManager.h preserves
// the original nested-name spelling.
// Generated from App1.pdb - pre-release cm4-build312 layout.

namespace SP {
    class cCinematicManager_tQueueData {
        public:
            unsigned int mStateID;  // 0x0
            bool8 mbModal;  // 0x4
            cCinematicManager_tQueueData(unsigned int, bool8);
        };
}
