#pragma once
#include "cSPVector4.h"
// Generated from App1.pdb TPI stream - type_index=0x45a16, size=0x10
// Pre-release build (cm4-build312) authentic layout - NOT retail/GA ModAPI data.

class cSPVector4;

namespace SP {
    class cShaderDataIdentityColor
    {
    public:
        enum __unnamed {
            kID = 558,
        };
        cSPVector4 mRGBA;  // 0x0
        cShaderDataIdentityColor(const SP::cShaderDataIdentityColor *);
        cShaderDataIdentityColor();
    };

    static_assert(sizeof(cShaderDataIdentityColor) == 0x10, "SP::cShaderDataIdentityColor size mismatch vs pre-release PDB");
}
