#pragma once
#include "eastl/basic_string_char_eastl__allocator_.h"
#include "EA/AutoRefCount_SP__cIAppMode_.h"
// Extracted from SP::cApp::cAppModeInfo (nested class) to break circular include.
// SP/cApp.h includes an eastl container of this type before cApp is fully parsed.
// The `using cAppModeInfo = SP::cApp_cAppModeInfo;` alias in SP/cApp.h preserves the original nested-name spelling.
namespace SP {
    class cApp_cAppModeInfo
    {
    public:
        EA::AutoRefCount_SP__cIAppMode_ mMode;  // 0x0
        unsigned int mID;  // 0x4
        eastl::basic_string_char_eastl__allocator_ mName;  // 0x8
        cApp_cAppModeInfo(const SP::cApp_cAppModeInfo *);
        cApp_cAppModeInfo();
        ~cApp_cAppModeInfo();
        // __vecDelDtor: compiler-generated in MSVC, not declared
    };
}
