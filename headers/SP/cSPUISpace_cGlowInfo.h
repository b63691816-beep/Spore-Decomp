#pragma once
// Extracted from SP::SP::cSPUISpace (nested class) to break circular include.
// SP/cSPUISpace.h includes an eastl container of this type before cSPUISpace is fully parsed.
// The `using cGlowInfo = SP::cSPUISpace_cGlowInfo;` alias in SP/cSPUISpace.h preserves the original nested-name spelling.
namespace SP {
    class cSPUISpace_cGlowInfo
    {
    public:
        bool8 mIsGlowing;  // 0x0
        unsigned int mGlowTimeMS;  // 0x4
    };
}
