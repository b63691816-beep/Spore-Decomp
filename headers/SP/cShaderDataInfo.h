#pragma once
#include "eastl/basic_string_char_eastl__allocator_.h"
// Generated from App1.pdb TPI stream - type_index=0x33dcf, size=0x1c
// Pre-release build (cm4-build312) authentic layout - NOT retail/GA ModAPI data.

namespace SP {
    class cShaderDataInfo
    {
    public:
        int mSourceDataID;  // 0x0
        int mNumConstants;  // 0x4
        unsigned int mUpdateFlags;  // 0x8
        eastl::basic_string_char_eastl__allocator_ mDefaultDecl;  // 0xc
        cShaderDataInfo(const SP::cShaderDataInfo *);
        cShaderDataInfo();
        ~cShaderDataInfo();
        // __vecDelDtor: compiler-generated in MSVC, not declared
    };

    static_assert(sizeof(cShaderDataInfo) == 0x1c, "SP::cShaderDataInfo size mismatch vs pre-release PDB");
}
