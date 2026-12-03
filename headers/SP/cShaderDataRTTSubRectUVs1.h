#pragma once
#include "cSPVector4.h"
// Generated from App1.pdb TPI stream - type_index=0x4a8c0, size=0x10
// Pre-release build (cm4-build312) authentic layout - NOT retail/GA ModAPI data.

class cSPVector4;

namespace SP {
    class cShaderDataRTTSubRectUVs1
    {
    public:
        enum __unnamed {
            kID = 576,
        };
        cSPVector4 mUVOffsets;  // 0x0
        cShaderDataRTTSubRectUVs1(const SP::cShaderDataRTTSubRectUVs1 *);
        cShaderDataRTTSubRectUVs1();
    };

    static_assert(sizeof(cShaderDataRTTSubRectUVs1) == 0x10, "SP::cShaderDataRTTSubRectUVs1 size mismatch vs pre-release PDB");
}
