#pragma once
// Generated from App1.pdb TPI stream - type_index=0x4168f, size=0x30
// Pre-release build (cm4-build312) authentic layout - NOT retail/GA ModAPI data.

namespace SP {
    class cShaderDataTerrainBrushFilterKernel
    {
    public:
        enum __unnamed {
            kID = 572,
        };
        float mFilterKernel[12];  // 0x0  (was [48] in PDB dump: dim was bytes, sizeof(float)=4)
    };

    static_assert(sizeof(cShaderDataTerrainBrushFilterKernel) == 0x30, "SP::cShaderDataTerrainBrushFilterKernel size mismatch vs pre-release PDB");
}
