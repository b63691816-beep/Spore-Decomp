#pragma once
#include "cSPVector4.h"
// Generated from App1.pdb TPI stream - type_index=0x45a0c, size=0x10
// Pre-release build (cm4-build312) authentic layout - NOT retail/GA ModAPI data.

class cSPVector4;

namespace SP {
    class cShaderDataTintParams
    {
    public:
        enum __unnamed {
            kID = 524,
        };
        cSPVector4 mRGBA;  // 0x0
        cShaderDataTintParams(const SP::cShaderDataTintParams *);
        cShaderDataTintParams();
    };

    static_assert(sizeof(cShaderDataTintParams) == 0x10, "SP::cShaderDataTintParams size mismatch vs pre-release PDB");
}
