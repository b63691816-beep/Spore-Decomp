#pragma once
#include "cSPVector4.h"
// Generated from App1.pdb TPI stream - type_index=0x4a8de, size=0x10
// Pre-release build (cm4-build312) authentic layout - NOT retail/GA ModAPI data.

class cSPVector4;

namespace SP {
    class cShaderDataRTTSubRectUVs4
    {
    public:
        enum __unnamed {
            kID = 579,
        };
        cSPVector4 mUVOffsets;  // 0x0
        cShaderDataRTTSubRectUVs4(const SP::cShaderDataRTTSubRectUVs4 *);
        cShaderDataRTTSubRectUVs4();
    };

    static_assert(sizeof(cShaderDataRTTSubRectUVs4) == 0x10, "SP::cShaderDataRTTSubRectUVs4 size mismatch vs pre-release PDB");
}
