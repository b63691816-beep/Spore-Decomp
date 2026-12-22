#pragma once
#include "cSPVector4.h"
// Generated from App1.pdb TPI stream - type_index=0x6824, size=0x10
// Pre-release build (cm4-build312) authentic layout - NOT retail/GA ModAPI data.

class cSPVector4;

namespace SP {
    class cShaderDataTerrainPixelState
    {
    public:
        cSPVector4 mInnerParms;  // 0x0
        cShaderDataTerrainPixelState(const SP::cShaderDataTerrainPixelState *);
        cShaderDataTerrainPixelState();
    };

    static_assert(sizeof(cShaderDataTerrainPixelState) == 0x10, "SP::cShaderDataTerrainPixelState size mismatch vs pre-release PDB");
}
