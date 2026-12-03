#pragma once
#include "SP/eRandomCreatureType.h"
// Generated from App1.pdb TPI stream - type_index=0x19587, size=0x1c
// Pre-release build (cm4-build312) authentic layout - NOT retail/GA ModAPI data.

namespace SP {
    enum eRandomCreatureType;
}

namespace SP {
    class cRandomCreatureEntry
    {
    public:
        SP::eRandomCreatureType type;  // 0x0
        int key;  // 0x4
        float weight;  // 0x8
        int speedMin;  // 0xc
        int speedMax;  // 0x10
        int dangerMin;  // 0x14
        int dangerMax;  // 0x18
    };

    static_assert(sizeof(cRandomCreatureEntry) == 0x1c, "SP::cRandomCreatureEntry size mismatch vs pre-release PDB");
}
