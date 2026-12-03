#pragma once
// Generated from App1.pdb TPI stream - type_index=0x194a1, size=0x8
// Pre-release build (cm4-build312) authentic layout - NOT retail/GA ModAPI data.

namespace SP {
    class cLookAlgorithmEntry;
}

namespace SP {
    class cLookAlgorithm
    {
    public:
        SP::cLookAlgorithmEntry * entries;  // 0x0
        int numEntries;  // 0x4
    };

    static_assert(sizeof(cLookAlgorithm) == 0x8, "SP::cLookAlgorithm size mismatch vs pre-release PDB");
}
