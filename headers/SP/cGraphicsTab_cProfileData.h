#pragma once
// Extracted from SP::SP::cGraphicsTab (nested class) to break circular include.
// SP/cGraphicsTab.h includes an eastl container of this type before cGraphicsTab is fully parsed.
// The `using cProfileData = SP::cGraphicsTab_cProfileData;` alias in SP/cGraphicsTab.h preserves the original nested-name spelling.
namespace SP {
    class cGraphicsTab_cProfileData
    {
    public:
        unsigned int mListId;  // 0x0
        unsigned int mNameId;  // 0x4
    };
}
