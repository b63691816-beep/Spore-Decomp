#pragma once
#include "EA/AutoRefCount_SP__cTextureInstance_.h"
#include "SP/cRectAllocator.h"
// Extracted from SP::cRTTManager::cPageInfo (nested class) to break circular include.
// SP/cRTTManager.h includes an eastl container of this type before cRTTManager is fully parsed.
// The `using cPageInfo = SP::cRTTManager_cPageInfo;` alias in SP/cRTTManager.h preserves the original nested-name spelling.
namespace SP {
    class cRTTManager_cPageInfo
    {
    public:
        SP::cRectAllocator mPageAlloc;  // 0x0
        int mPageType;  // 0x20
        int mWidth;  // 0x24
        int mHeight;  // 0x28
        int mNumAllocations;  // 0x2c
        EA::AutoRefCount_SP__cTextureInstance_ mTexture;  // 0x30
        const char * mDebugName;  // 0x34
        cRTTManager_cPageInfo(const SP::cRTTManager_cPageInfo *);
        cRTTManager_cPageInfo();
        ~cRTTManager_cPageInfo();
        // __vecDelDtor: compiler-generated in MSVC, not declared
    };
}
