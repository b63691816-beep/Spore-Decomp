#pragma once
// Generated from App1.pdb TPI stream - type_index=0x4c5f, size=0xc
// Pre-release build (cm4-build312) authentic layout - NOT retail/GA ModAPI data.

namespace SP {
    class cCubeMapCoord
    {
    public:
        float mU;  // 0x0
        float mV;  // 0x4
        int mFace;  // 0x8
        cCubeMapCoord();
        cCubeMapCoord(int, float, float);
        bool8 operator==(const SP::cCubeMapCoord *);
    };

    static_assert(sizeof(cCubeMapCoord) == 0xc, "SP::cCubeMapCoord size mismatch vs pre-release PDB");
}
