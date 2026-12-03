#pragma once
// Generated from App1.pdb TPI stream - type_index=0x3444e, size=0x14
// Pre-release build (cm4-build312) authentic layout - NOT retail/GA ModAPI data.

namespace SP {
    class tPathPerformance
    {
    public:
        unsigned int time;  // 0x0
        unsigned int iterations;  // 0x4
        unsigned int openNodes;  // 0x8
        unsigned int pathLength;  // 0xc
        bool8 success;  // 0x10
    };

    static_assert(sizeof(tPathPerformance) == 0x14, "SP::tPathPerformance size mismatch vs pre-release PDB");
}
