#pragma once
#include "eastl/bitset_3_.h"
// Extracted from SP::cGameTimeManager (nested class) to break circular include.
// SP/cGameTimeManager.h includes an eastl container of this type before cGameTimeManager is fully parsed.
// The `using tPauseGate = SP::cGameTimeManager_tPauseGate;` alias in SP/cGameTimeManager.h preserves the original nested-name spelling.
namespace SP {
    class cGameTimeManager_tPauseGate
    {
    public:
        int PauseCount;  // 0x0
        eastl::bitset_3_ ElementsToPause;  // 0x4
        unsigned int GateID;  // 0x8
        const char * GateName;  // 0xc
        cGameTimeManager_tPauseGate();
    };
}
