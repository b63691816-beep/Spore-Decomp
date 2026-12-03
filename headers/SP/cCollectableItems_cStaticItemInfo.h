#pragma once
#include "eastl/basic_string_wchar_t_eastl__allocator_.h"
// Extracted from SP::cCollectableItems::cStaticItemInfo (nested class) to break circular include.
// SP/cCollectableItems.h includes an eastl container of this type before cCollectableItems is fully parsed.
// The `using cStaticItemInfo = SP::cCollectableItems_cStaticItemInfo;` alias in SP/cCollectableItems.h preserves the original nested-name spelling.
namespace SP {
    class cCollectableItems_cStaticItemInfo
    {
    public:
        cCollectableItems_cStaticItemInfo(const SP::cCollectableItems_cStaticItemInfo *);
        cCollectableItems_cStaticItemInfo();
        int mLevel;  // 0x0
        float mFindPercentage;  // 0x4
        unsigned int mSetId;  // 0x8
        int mColumn;  // 0xc
        int mRow;  // 0x10
        unsigned int mUnlockEffectID;  // 0x14
        eastl::basic_string_wchar_t_eastl__allocator_ mDebugName;  // 0x18
        ~cCollectableItems_cStaticItemInfo();
        // __vecDelDtor: compiler-generated in MSVC, not declared
    };
}
