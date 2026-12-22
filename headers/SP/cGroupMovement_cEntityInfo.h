#pragma once
// Extracted from SP::SP::cGroupMovement (nested class) to break circular include.
// SP/cGroupMovement.h includes an eastl container of this type before cGroupMovement is fully parsed.
// The `using cEntityInfo = SP::cGroupMovement_cEntityInfo;` alias in SP/cGroupMovement.h preserves the original nested-name spelling.
namespace SP {
    class cGroupMovement_cEntityInfo
    {
    public:
        cGroupMovement_cEntityInfo();
        float mDoneTime;  // 0x0
        float mDistanceFromSlot2;  // 0x4
        int mSlotIdx;  // 0x8
    };
}
