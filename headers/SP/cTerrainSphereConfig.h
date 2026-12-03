#pragma once
// Generated from App1.pdb TPI stream - type_index=0x652f, size=0xc
// Pre-release build (cm4-build312) authentic layout - NOT retail/GA ModAPI data.

namespace SP {
    class cTerrainSphereConfig
    {
    public:
        unsigned int mLODChunkRes;  // 0x0
        float mUnderwaterCullRadius;  // 0x4
        float mUnderwaterCullRadiusMultiplier;  // 0x8
        cTerrainSphereConfig();
    };

    static_assert(sizeof(cTerrainSphereConfig) == 0xc, "SP::cTerrainSphereConfig size mismatch vs pre-release PDB");
}
