#pragma once
#include "eastl/basic_string_wchar_t_eastl__allocator_.h"
// Generated from App1.pdb TPI stream (extracted nested type, see Fix#41)
// Pre-release build (cm4-build312) authentic layout - NOT retail/GA ModAPI data.

namespace SP { namespace Pollen {
    class cAssetDirectory_AuthorInfo
    {
    public:
        cAssetDirectory_AuthorInfo(const SP::Pollen::cAssetDirectory_AuthorInfo *);
        cAssetDirectory_AuthorInfo();
        eastl::basic_string_wchar_t_eastl__allocator_ mScreenName;  // 0x0
        uint64 mnServerID;  // 0x10
        unsigned int mnLocalID;  // 0x18
        unsigned int mnAssetCount;  // 0x1c
        ~cAssetDirectory_AuthorInfo();
        // __vecDelDtor: compiler-generated in MSVC, not declared
    };
} }
