#pragma once
#include "cSPVector3.h"
// Extracted from SP::cCity_tLinkInfo (nested class) to break circular include.
// SP/cCity.h includes an eastl container of this type before cCity is fully parsed.
// The `using tLinkInfo = SP::cCity_tLinkInfo;` alias in SP/cCity.h preserves
// the original nested-name spelling.
// Generated from App1.pdb - pre-release cm4-build312 layout.

namespace SP {
    class cCity_tLinkInfo {
        public:
            int mBuilding1;  // 0x0
            int mBuilding2;  // 0x4
            float mMoney1;  // 0x8
            float mHappy1;  // 0xc
            float mUnhappy1;  // 0x10
            float mMoney2;  // 0x14
            float mHappy2;  // 0x18
            float mUnhappy2;  // 0x1c
            cSPVector3 mDoor1;  // 0x20
            cSPVector3 mDoor2;  // 0x2c
            cSPVector3 mDoor1Facing;  // 0x38
            cSPVector3 mDoor2Facing;  // 0x44
            cCity_tLinkInfo(const SP::cCity_tLinkInfo *);
            cCity_tLinkInfo();
        };
}
