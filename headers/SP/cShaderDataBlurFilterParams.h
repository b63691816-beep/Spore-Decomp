#pragma once
#include "cSPVector2.h"
// Generated from App1.pdb TPI stream - type_index=0x4a845, size=0x60
// Pre-release build (cm4-build312) authentic layout - NOT retail/GA ModAPI data.

class cSPVector2;

namespace SP {
    class cShaderDataBlurFilterParams
    {
    public:
        enum __unnamed {
            kID = 571,
        };
        cSPVector2 mFilterOffsets[8];  // 0x0  (was [64] in PDB dump: dim was bytes, sizeof(cSPVector2)=8)
        float mFilterWeights[8];  // 0x40  (was [32] in PDB dump: dim was bytes, sizeof(float)=4)
        cShaderDataBlurFilterParams(const SP::cShaderDataBlurFilterParams *);
        cShaderDataBlurFilterParams();
    };

    static_assert(sizeof(cShaderDataBlurFilterParams) == 0x60, "SP::cShaderDataBlurFilterParams size mismatch vs pre-release PDB");
}
