#pragma once
#include "EA/ResourceMan/Key.h"
namespace SP {
    class cUnlockedCardUI_cUnlockedItem
    {
    public:
        unsigned int mType;  // 0x0
        int mCount;  // 0x4
        int mTotal;  // 0x8
        EA::ResourceMan::Key mKey;  // 0xc
        cUnlockedCardUI_cUnlockedItem();
    };
}
