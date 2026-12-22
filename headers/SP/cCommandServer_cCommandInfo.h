#pragma once
#include "SP/cICommandServer.h"
// Extracted from SP::cCommandServer (nested class) to break circular include.
// SP/cCommandServer.h includes an eastl container of this type before cCommandServer is fully parsed.
// The `using cCommandInfo = SP::cCommandServer_cCommandInfo;` alias in SP/cCommandServer.h preserves the original nested-name spelling.
namespace SP {
    class cCommandServer_cCommandInfo
    {
    public:
        unsigned int mnID;  // 0x0
        eastl::basic_string_wchar_t_eastl__allocator_ msName;  // 0x4
        eastl::basic_string_wchar_t_eastl__allocator_ msParameterTypeInfo;  // 0x14
        cCommandServer_cCommandInfo(const SP::cCommandServer_cCommandInfo *);
        cCommandServer_cCommandInfo();
        ~cCommandServer_cCommandInfo();
        // __vecDelDtor: compiler-generated in MSVC, not declared
    };
}
