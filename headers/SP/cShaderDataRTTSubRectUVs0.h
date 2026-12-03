#pragma once
#include "cSPVector4.h"
// Generated from App1.pdb TPI stream - type_index=0x4a8b6, size=0x10
// Pre-release build (cm4-build312) authentic layout - NOT retail/GA ModAPI data.

class cSPVector4;

namespace SP {
    class cShaderDataRTTSubRectUVs0
    {
    public:
        enum __unnamed {
            kID = 556,
        };
        cSPVector4 mUVOffsets;  // 0x0
        cShaderDataRTTSubRectUVs0(const SP::cShaderDataRTTSubRectUVs0 *);
        cShaderDataRTTSubRectUVs0();
    };

    static_assert(sizeof(cShaderDataRTTSubRectUVs0) == 0x10, "SP::cShaderDataRTTSubRectUVs0 size mismatch vs pre-release PDB");
}
