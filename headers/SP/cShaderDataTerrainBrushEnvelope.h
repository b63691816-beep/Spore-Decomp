#pragma once
#include "cSPVector4.h"
// Generated from App1.pdb TPI stream - type_index=0x23e9c, size=0x30
// Pre-release build (cm4-build312) authentic layout - NOT retail/GA ModAPI data.

class cSPVector4;

namespace SP {
    class cShaderDataTerrainBrushEnvelope
    {
    public:
        enum __unnamed {
            kID = 586,
        };
        cSPVector4 mEnvelope;  // 0x0
        cSPVector4 mValues2;  // 0x10
        cSPVector4 mValues3;  // 0x20
        cShaderDataTerrainBrushEnvelope(const SP::cShaderDataTerrainBrushEnvelope *);
        cShaderDataTerrainBrushEnvelope();
    };

    static_assert(sizeof(cShaderDataTerrainBrushEnvelope) == 0x30, "SP::cShaderDataTerrainBrushEnvelope size mismatch vs pre-release PDB");
}
