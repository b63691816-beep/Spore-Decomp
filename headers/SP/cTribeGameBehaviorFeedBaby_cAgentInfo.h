#pragma once
#include "SP/cTribeGameBehaviorFeedBaby_InteractionState.h"
// Extracted from SP::cTribeGameBehaviorFeedBaby (nested class) to break circular include.
// SP/cTribeGameBehaviorFeedBaby.h includes an eastl container of this type before cTribeGameBehaviorFeedBaby is fully parsed.
// The `using cAgentInfo = SP::cTribeGameBehaviorFeedBaby_cAgentInfo;` alias in SP/cTribeGameBehaviorFeedBaby.h preserves the original nested-name spelling.
namespace SP {
    class cTribeGameBehaviorFeedBaby_cAgentInfo
    {
    public:
        SP::cTribeGameBehaviorFeedBaby_InteractionState_Scope::InteractionState mState;  // 0x0
    };
}
