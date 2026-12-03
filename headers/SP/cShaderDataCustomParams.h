#pragma once
#include "cSPVector4.h"
// Generated from App1.pdb TPI stream - type_index=0x1221f, size=0x100
// Pre-release build (cm4-build312) authentic layout - NOT retail/GA ModAPI data.

class cSPVector4;

namespace SP {
    class cShaderDataCustomParams
    {
    public:
        enum __unnamed {
            kID = 518,
        };
        cSPVector4 mParams[16];  // 0x0  (was [256] in PDB dump: dim was bytes, sizeof(cSPVector4)=16)
        cShaderDataCustomParams(const SP::cShaderDataCustomParams *);
        cShaderDataCustomParams();
    };

    static_assert(sizeof(cShaderDataCustomParams) == 0x100, "SP::cShaderDataCustomParams size mismatch vs pre-release PDB");
}
