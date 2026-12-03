#pragma once
#include "eastl/basic_string_char_eastl__allocator_.h"
// Generated from App1.pdb TPI stream - type_index=0x466ac, size=0x1c
// Pre-release build (cm4-build312) authentic layout - NOT retail/GA ModAPI data.

namespace SP {
    class cFragmentDecl
    {
    public:
        eastl::basic_string_char_eastl__allocator_ mDeclaration;  // 0x0
        unsigned short mDataID;  // 0x10
        unsigned short mSourceDataID;  // 0x12
        unsigned short mNumConstants;  // 0x14
        unsigned short mOffset;  // 0x16
        unsigned int mUpdateFlags;  // 0x18
        cFragmentDecl(const SP::cFragmentDecl *);
        cFragmentDecl();
        ~cFragmentDecl();
        // __vecDelDtor: compiler-generated in MSVC, not declared
    };

    static_assert(sizeof(cFragmentDecl) == 0x1c, "SP::cFragmentDecl size mismatch vs pre-release PDB");
}
