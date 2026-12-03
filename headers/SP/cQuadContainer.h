#pragma once
// Generated from App1.pdb TPI stream - type_index=0x6614, size=0xc
// Pre-release build (cm4-build312) authentic layout - NOT retail/GA ModAPI data.

namespace SP {
    class cTerrainSphereQuad;
}

namespace SP {
    class cQuadContainer
    {
    public:
        SP::cTerrainSphereQuad * mpQuad;  // 0x0
        float mMorphValue;  // 0x4
        unsigned int mCameraSort;  // 0x8
    };

    static_assert(sizeof(cQuadContainer) == 0xc, "SP::cQuadContainer size mismatch vs pre-release PDB");
}
