#pragma once
#include "SP/cGonzagoTimer.h"
#include "cSPVector3.h"
#include "SP/cTribeGameBehaviorFish_InteractionState.h"
// Extracted from SP::cTribeGameBehaviorFish (nested class) to break circular include.
// SP/cTribeGameBehaviorFish.h includes an eastl container of this type before cTribeGameBehaviorFish is fully parsed.
// The `using cAgentInfo = SP::cTribeGameBehaviorFish_cAgentInfo;` alias in SP/cTribeGameBehaviorFish.h preserves the original nested-name spelling.
namespace SP {
    class cTribeGameBehaviorFish_cAgentInfo
    {
    public:
        cTribeGameBehaviorFish_cAgentInfo(const SP::cTribeGameBehaviorFish_cAgentInfo *);
        cTribeGameBehaviorFish_cAgentInfo();
        SP::cTribeGameBehaviorFish_InteractionState_Scope::InteractionState mState;  // 0x0
        SP::cGonzagoTimer mTimer;  // 0x8
        unsigned int mRLandCoord;  // 0x28
        unsigned int mRWaterCoord;  // 0x2c
        unsigned int mHotSpotKey;  // 0x30
        cSPVector3 mWaterPos;  // 0x34
        cSPVector3 mHotSpotPos;  // 0x40
        uint64 mLastTime;  // 0x50
        float mFishAccum;  // 0x58
        float mFishRate;  // 0x5c
        bool8 mbScheduled;  // 0x60
        bool8 mbMindTheBundle;  // 0x61
        ~cTribeGameBehaviorFish_cAgentInfo();
        // __vecDelDtor: compiler-generated in MSVC, not declared
    };
}
