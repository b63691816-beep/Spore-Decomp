#pragma once
#include "cSPVector4.h"
// Generated from App1.pdb TPI stream - type_index=0x48fac, size=0x10
// Pre-release build (cm4-build312) authentic layout - NOT retail/GA ModAPI data.

class cSPVector4;

namespace SP {
    class cShaderDataHighlightColor
    {
    public:
        enum __unnamed {
            kID = 583,
        };
        cSPVector4 mRGBA;  // 0x0
        cShaderDataHighlightColor(const SP::cShaderDataHighlightColor *);
        cShaderDataHighlightColor();
    };

    static_assert(sizeof(cShaderDataHighlightColor) == 0x10, "SP::cShaderDataHighlightColor size mismatch vs pre-release PDB");
}
