#pragma once
// Extracted from SP::cAppStateManager::cAppFlagSetting (Fix#41: nested type whose
// eastl container wrapper was #included before the owner's own body).
namespace SP {
    class cAppStateManager_cAppFlagSetting
    {
    public:
        int mFlag;  // 0x0
        bool8 mSetting;  // 0x4
    };
}
