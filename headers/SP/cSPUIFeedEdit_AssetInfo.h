#pragma once
#include "EA/COM/AutoRefCount_EA__UTFWin__Image_.h"
// Extracted from SP::SP::cSPUIFeedEdit (nested class) to break circular include.
// SP/cSPUIFeedEdit.h includes an eastl container of this type before cSPUIFeedEdit is fully parsed.
// The `using AssetInfo = SP::cSPUIFeedEdit_AssetInfo;` alias in SP/cSPUIFeedEdit.h preserves the original nested-name spelling.
namespace SP {
    class cSPUIFeedEdit_AssetInfo
    {
    public:
        uint64 mnAssetID;  // 0x0
        unsigned int mnType;  // 0x8
        EA::COM::AutoRefCount_EA__UTFWin__Image_ mpImage;  // 0xc
        cSPUIFeedEdit_AssetInfo(const SP::cSPUIFeedEdit_AssetInfo *);
        cSPUIFeedEdit_AssetInfo();
        ~cSPUIFeedEdit_AssetInfo();
        // __vecDelDtor: compiler-generated in MSVC, not declared
    };
}
