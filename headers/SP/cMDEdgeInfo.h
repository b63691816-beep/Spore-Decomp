#pragma once
// Generated from App1.pdb TPI stream - type_index=0x12575, size=0x8
// Pre-release build (cm4-build312) authentic layout - NOT retail/GA ModAPI data.

namespace SP {
    class cMDEdgeInfo
    {
    public:
        int mPrimIndex;  // 0x0
        int mEdgeIndex;  // 0x4
        cMDEdgeInfo();
        cMDEdgeInfo(int, int);
    };

    static_assert(sizeof(cMDEdgeInfo) == 0x8, "SP::cMDEdgeInfo size mismatch vs pre-release PDB");
}
