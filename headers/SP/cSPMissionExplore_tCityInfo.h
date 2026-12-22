#pragma once
// Extracted from SP/cSPMissionExplore.h (Fix#41: nested class dumped inline,
// but the eastl map wrapper for it is #included before the owner class body).

namespace SP {
    class cSPMissionExplore_tCityInfo
    {
    public:
        cSPMissionExplore_tCityInfo();
        bool8 mbVisited;  // 0x0
        float mEffectHeight;  // 0x4
    };
}
