#pragma once
// Extracted from SP::SP::cMaterialManager (nested class) to break circular include.
// SP/cMaterialManager.h includes an eastl container of this type before cMaterialManager is fully parsed.
// The `using cExternalRef = SP::cMaterialManager_cExternalRef;` alias in SP/cMaterialManager.h preserves the original nested-name spelling.
namespace SP {
    class cMaterialManager_cExternalRef
    {
    public:
        unsigned int mSourceID;  // 0x0
        unsigned short mIndex;  // 0x4
        unsigned int mGroup;  // 0x8
        unsigned int mInstance;  // 0xc
    };
}
