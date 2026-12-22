#pragma once
#include "SP/cTribeGameBehaviorBabyRetrieve_InteractionState.h"
// Extracted from SP::cTribeGameBehaviorBabyRetrieve (nested class) to break circular include.
// SP/cTribeGameBehaviorBabyRetrieve.h includes an eastl container of this type before cTribeGameBehaviorBabyRetrieve is fully parsed.
// The `using cAgentInfo = SP::cTribeGameBehaviorBabyRetrieve_cAgentInfo;` alias in SP/cTribeGameBehaviorBabyRetrieve.h preserves the original nested-name spelling.
namespace SP {
    class cTribeGameBehaviorBabyRetrieve_cAgentInfo
    {
    public:
        SP::cTribeGameBehaviorBabyRetrieve_InteractionState_Scope::InteractionState mState;  // 0x0
    };
}
