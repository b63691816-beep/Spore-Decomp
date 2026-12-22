#pragma once
#include "cSPVector4.h"
// Generated from App1.pdb TPI stream - type_index=0x4a8ca, size=0x10
// Pre-release build (cm4-build312) authentic layout - NOT retail/GA ModAPI data.

class cSPVector4;

namespace SP {
    class cShaderDataRTTSubRectUVs2
    {
    public:
        enum __unnamed {
            kID = 577,
        };
        cSPVector4 mUVOffsets;  // 0x0
        cShaderDataRTTSubRectUVs2(const SP::cShaderDataRTTSubRectUVs2 *);
        cShaderDataRTTSubRectUVs2();
    };

    static_assert(sizeof(cShaderDataRTTSubRectUVs2) == 0x10, "SP::cShaderDataRTTSubRectUVs2 size mismatch vs pre-release PDB");
}
