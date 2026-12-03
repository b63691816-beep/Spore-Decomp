#pragma once
#include "cSPVector4.h"
// Generated from App1.pdb TPI stream - type_index=0x371d8, size=0x10
// Pre-release build (cm4-build312) authentic layout - NOT retail/GA ModAPI data.

class cSPVector4;

namespace SP {
    class cShaderDataUVSubRect
    {
    public:
        enum __unnamed {
            kID = 542,
        };
        cSPVector4 mScaleOffset;  // 0x0
        cShaderDataUVSubRect(const SP::cShaderDataUVSubRect *);
        cShaderDataUVSubRect();
    };

    static_assert(sizeof(cShaderDataUVSubRect) == 0x10, "SP::cShaderDataUVSubRect size mismatch vs pre-release PDB");
}
