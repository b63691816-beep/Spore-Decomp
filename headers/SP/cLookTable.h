#pragma once
// Generated from App1.pdb TPI stream - type_index=0x194a7, size=0x8
// Pre-release build (cm4-build312) authentic layout - NOT retail/GA ModAPI data.

namespace SP {
    class cLookTableEntry;
}

namespace SP {
    class cLookTable
    {
    public:
        SP::cLookTableEntry * entries;  // 0x0
        int numEntries;  // 0x4
    };

    static_assert(sizeof(cLookTable) == 0x8, "SP::cLookTable size mismatch vs pre-release PDB");
}
