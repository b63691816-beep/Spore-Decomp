#pragma once
// Extracted from SP/Audio/cMixModeManager.h (Fix#41: nested class dumped
// inline, but eastl hash_map wrapper for it is #included before the owner
// class body AND was misplaced inside `namespace SP {` before `namespace
// Audio {` reopened - Fix#41b shape combined with Fix#41).

namespace SP {
    namespace Audio {
        class cMixModeManager_cMixSound
        {
        public:
            unsigned int instanceId;  // 0x0
            unsigned int refCount;  // 0x4
            float fSecsSinceStop;  // 0x8
        };
    }
}
