#pragma once
// Generated from App1.pdb TPI stream - type_index=0x19585, size=0x8
// Pre-release build (cm4-build312) authentic layout - NOT retail/GA ModAPI data.

namespace SP {
    class cRandomCreatureEntry;
}

namespace SP {
    class cRandomCreatureTable
    {
    public:
        int numEntries;  // 0x0
        SP::cRandomCreatureEntry * entries;  // 0x4
    };

    static_assert(sizeof(cRandomCreatureTable) == 0x8, "SP::cRandomCreatureTable size mismatch vs pre-release PDB");
}
