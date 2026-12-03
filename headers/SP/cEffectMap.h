#pragma once
// Generated from App1.pdb TPI stream - type_index=0x193d4, size=0x8
// Pre-release build (cm4-build312) authentic layout - NOT retail/GA ModAPI data.

namespace SP {
    class cEffectMapEntry;
}

namespace SP {
    class cEffectMap
    {
    public:
        int numEntries;  // 0x0
        SP::cEffectMapEntry * entries;  // 0x4
    };

    static_assert(sizeof(cEffectMap) == 0x8, "SP::cEffectMap size mismatch vs pre-release PDB");
}
