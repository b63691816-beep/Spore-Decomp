#pragma once
// Extracted from SP::SP::cLocalLightInfo (nested class) to break circular include.
// SP/cLocalLightInfo.h includes an eastl container of this type before cLocalLightInfo is fully parsed.
// The `using cCellInfo = SP::cLocalLightInfo_cCellInfo;` alias in SP/cLocalLightInfo.h preserves the original nested-name spelling.
namespace SP {
    class cLocalLightInfo_cCellInfo
    {
    public:
        int mCellID;  // 0x0
        int mIndex;  // 0x4
    };
}
