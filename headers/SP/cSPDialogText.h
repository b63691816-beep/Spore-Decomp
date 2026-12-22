#pragma once
#include "SP/cString.h"
#include "eastl/bitset_144_.h"
// Generated from App1.pdb TPI stream - type_index=0x1181d, size=0x50
// Pre-release build (cm4-build312) authentic layout - NOT retail/GA ModAPI data.

namespace SP {
    class cString;
}

namespace SP {
    class cSPDialogText
    {
    public:
        cSPDialogText(const SP::cSPDialogText *);
        cSPDialogText();
        eastl::bitset_144_ mRequiredMotives;  // 0x0
        eastl::bitset_144_ mExcludedMotives;  // 0x14
        SP::cString mText;  // 0x28
        unsigned int mTextKey;  // 0x44
        unsigned int mTextGuid;  // 0x48
        unsigned int mAnimationID;  // 0x4c
        ~cSPDialogText();
        // __vecDelDtor: compiler-generated in MSVC, not declared
    };

    static_assert(sizeof(cSPDialogText) == 0x50, "SP::cSPDialogText size mismatch vs pre-release PDB");
}
