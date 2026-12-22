#pragma once
#include "cSPVector4.h"
// Generated from App1.pdb TPI stream - type_index=0x4a8d4, size=0x10
// Pre-release build (cm4-build312) authentic layout - NOT retail/GA ModAPI data.

class cSPVector4;

namespace SP {
    class cShaderDataRTTSubRectUVs3
    {
    public:
        enum __unnamed {
            kID = 578,
        };
        cSPVector4 mUVOffsets;  // 0x0
        cShaderDataRTTSubRectUVs3(const SP::cShaderDataRTTSubRectUVs3 *);
        cShaderDataRTTSubRectUVs3();
    };

    static_assert(sizeof(cShaderDataRTTSubRectUVs3) == 0x10, "SP::cShaderDataRTTSubRectUVs3 size mismatch vs pre-release PDB");
}
