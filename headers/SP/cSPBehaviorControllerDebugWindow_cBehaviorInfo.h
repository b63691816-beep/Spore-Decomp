#pragma once
// Extracted from SP::SP::cSPBehaviorControllerDebugWindow (nested class) to break circular include.
// SP/cSPBehaviorControllerDebugWindow.h includes an eastl container of this type before cSPBehaviorControllerDebugWindow is fully parsed.
// The `using cBehaviorInfo = SP::cSPBehaviorControllerDebugWindow_cBehaviorInfo;` alias in SP/cSPBehaviorControllerDebugWindow.h preserves the original nested-name spelling.
namespace SP {
    class cSPBehaviorControllerDebugWindow_cBehaviorInfo
    {
    public:
        cSPBehaviorControllerDebugWindow_cBehaviorInfo();
        unsigned int mActive;  // 0x0
        unsigned int mPrimary;  // 0x4
    };
}
