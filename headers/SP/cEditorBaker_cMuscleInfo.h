#pragma once
// Extracted from SP::SP::cEditorBaker (nested class) to break circular include.
// SP/cEditorBaker.h includes an eastl container of this type before cEditorBaker is fully parsed.
// The `using cMuscleInfo = SP::cEditorBaker_cMuscleInfo;` alias in SP/cEditorBaker.h preserves the original nested-name spelling.
namespace SP {
    class cEditorBaker_cMuscleInfo
    {
    public:
        unsigned int mMuscleID;  // 0x0
        int mNodeCount;  // 0x4
        int mStartIdx;  // 0x8
        bool8 operator<(unsigned int);
        bool8 operator<(const SP::cEditorBaker_cMuscleInfo *);
    };
}
