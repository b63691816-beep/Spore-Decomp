#pragma once
// Generated from App1.pdb TPI stream - type_index=0x193c7, size=0x8
// Pre-release build (cm4-build312) authentic layout - NOT retail/GA ModAPI data.

namespace SP {
    class cBackgroundMapEntry;
}

namespace SP {
    class cBackgroundMap
    {
    public:
        int numEntries;  // 0x0
        SP::cBackgroundMapEntry * entries;  // 0x4
    };

    static_assert(sizeof(cBackgroundMap) == 0x8, "SP::cBackgroundMap size mismatch vs pre-release PDB");
}
