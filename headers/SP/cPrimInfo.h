#pragma once
// Generated from App1.pdb TPI stream - type_index=0x36c74, size=0x18
// Pre-release build (cm4-build312) authentic layout - NOT retail/GA ModAPI data.

namespace SP {
    class cMDEdgeInfo;
}

namespace SP {
    class cPrimInfo
    {
    public:
        const int * mIndices;  // 0x0
        SP::cMDEdgeInfo * mEdges;  // 0x4
        int * mWedgeIndices;  // 0x8
        void * mInfo;  // 0xc
        int mSize;  // 0x10
        int mStride;  // 0x14
        cPrimInfo();
    };

    static_assert(sizeof(cPrimInfo) == 0x18, "SP::cPrimInfo size mismatch vs pre-release PDB");
}
