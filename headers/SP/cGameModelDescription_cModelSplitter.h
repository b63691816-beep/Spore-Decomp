#pragma once
// Extracted from SP::SP::cGameModelDescription (nested class) to break circular include.
// SP/cGameModelDescription.h includes an eastl container of this type before cGameModelDescription is fully parsed.
// The `using cModelSplitter = SP::cGameModelDescription_cModelSplitter;` alias in SP/cGameModelDescription.h preserves the original nested-name spelling.
namespace SP {
    class cGameModelDescription_cModelSplitter
    {
    public:
        int mAuxDescID;  // 0x0
        char mSplitterType;  // 0x4
        char mFuzzyMode;  // 0x5
    };
}
