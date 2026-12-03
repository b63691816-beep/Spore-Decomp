#pragma once
#include "SP/cTribeGameBehaviorParty_InteractionState.h"
// Extracted from SP::cTribeGameBehaviorParty::cAgentInfo (nested class) to break circular include.
// SP/cTribeGameBehaviorParty.h includes an eastl container of this type before cTribeGameBehaviorParty is fully parsed.
// The `using cAgentInfo = SP::cTribeGameBehaviorParty_cAgentInfo;` alias in SP/cTribeGameBehaviorParty.h preserves
// the original nested-name spelling.
namespace SP {
    class cTribeGameBehaviorParty_cAgentInfo
    {
    public:
        cTribeGameBehaviorParty_cAgentInfo();
        SP::cTribeGameBehaviorParty_InteractionState_Scope::InteractionState mState;  // 0x0
        unsigned int mDanceIndex;  // 0x4
        bool8 mbSuccess;  // 0x8
        unsigned int mDanceSetIndex;  // 0xc
    };
}
