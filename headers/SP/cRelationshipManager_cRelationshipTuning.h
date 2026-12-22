#pragma once
// Extracted from SP::cRelationshipManager::cRelationshipTuning (nested class) to break circular include.
// SP/cRelationshipManager.h includes an eastl container of this type before cRelationshipManager is fully parsed.
// The `using cRelationshipTuning = SP::cRelationshipManager_cRelationshipTuning;` alias in SP/cRelationshipManager.h preserves the original nested-name spelling.
namespace SP {
    class cRelationshipManager_cRelationshipTuning
    {
    public:
        float mBase;  // 0x0
        float mModifier;  // 0x4
        float mMin;  // 0x8
        float mMax;  // 0xc
        float mDecay;  // 0x10
        float mSizeModifier;  // 0x14
    };
}
