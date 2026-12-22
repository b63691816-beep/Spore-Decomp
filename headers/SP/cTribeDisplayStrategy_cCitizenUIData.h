#pragma once
namespace SP { class cSPCreatureCitizen; }
// Extracted from SP::SP::cTribeDisplayStrategy (nested class) to break circular include.
// SP/cTribeDisplayStrategy.h includes an eastl container of this type before cTribeDisplayStrategy is fully parsed.
// The `using cCitizenUIData = SP::cTribeDisplayStrategy_cCitizenUIData;` alias in SP/cTribeDisplayStrategy.h preserves the original nested-name spelling.
namespace SP {
    class cTribeDisplayStrategy_cCitizenUIData
    {
    public:
        SP::cSPCreatureCitizen * posseObject;  // 0x0
        unsigned int uiState;  // 0x4
    };
}
