#pragma once
// Generated from App1.pdb TPI stream - type_index=0x193aa, size=0x10
// Pre-release build (cm4-build312) authentic layout - NOT retail/GA ModAPI data.

namespace SP {
    class cAdvectEntry;
}
namespace SP {
    class cLevelEntry;
}

namespace SP {
    class cSPCellWorldData
    {
    public:
        int numLevels;  // 0x0
        SP::cLevelEntry * levels;  // 0x4
        int numAdvects;  // 0x8
        SP::cAdvectEntry * advects;  // 0xc
    };

    static_assert(sizeof(cSPCellWorldData) == 0x10, "SP::cSPCellWorldData size mismatch vs pre-release PDB");
}
