#pragma once
#include "cSPVector4.h"
// Generated from App1.pdb TPI stream - type_index=0x3b492, size=0x10
// Pre-release build (cm4-build312) authentic layout - NOT retail/GA ModAPI data.

class cSPVector4;

namespace SP {
    class cShaderDataExpandModel
    {
    public:
        enum __unnamed {
            kID = 544,
        };
        cSPVector4 mParams;  // 0x0
        cShaderDataExpandModel(const SP::cShaderDataExpandModel *);
        cShaderDataExpandModel();
    };

    static_assert(sizeof(cShaderDataExpandModel) == 0x10, "SP::cShaderDataExpandModel size mismatch vs pre-release PDB");
}
