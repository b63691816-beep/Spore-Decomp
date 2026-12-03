#pragma once
// Extracted from SP::SP::cSPUISpace (nested class) to break circular include.
// SP/cSPUISpace.h includes an eastl container of this type before cSPUISpace is fully parsed.
// The `using cFlashData = SP::cSPUISpace_cFlashData;` alias in SP/cSPUISpace.h preserves the original nested-name spelling.
namespace SP {
    class cSPUISpace_cFlashData
    {
    public:
        unsigned int mWindowID;  // 0x0
        unsigned int mElapsedTime;  // 0x4
        bool8 mHideAfterFlash;  // 0x8
    };
}
