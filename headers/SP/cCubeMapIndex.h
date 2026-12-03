#pragma once
// Generated from App1.pdb TPI stream - type_index=0x4c6a, size=0xc
// Pre-release build (cm4-build312) authentic layout - NOT retail/GA ModAPI data.

namespace SP {
    class cCubeMapIndex
    {
    public:
        int mCol;  // 0x0
        int mRow;  // 0x4
        int mFace;  // 0x8
        cCubeMapIndex();
        cCubeMapIndex(int, int, int);
        bool8 operator==(const SP::cCubeMapIndex *);
    };

    static_assert(sizeof(cCubeMapIndex) == 0xc, "SP::cCubeMapIndex size mismatch vs pre-release PDB");
}
