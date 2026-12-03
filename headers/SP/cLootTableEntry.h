#pragma once
#include "SP/eLootType.h"
// Generated from App1.pdb TPI stream - type_index=0x193e0, size=0x1c
// Pre-release build (cm4-build312) authentic layout - NOT retail/GA ModAPI data.

namespace SP {
    class cResourceHandle;
}
namespace SP {
    enum eLootType;
}

namespace SP {
    class cLootTableEntry
    {
    public:
        SP::eLootType type;  // 0x0
        SP::cResourceHandle * keyCell;  // 0x4
        SP::cResourceHandle * keyTable;  // 0x8
        float weight;  // 0xc
        int countMin;  // 0x10
        int countDelta;  // 0x14
        int levelOffset;  // 0x18
    };

    static_assert(sizeof(cLootTableEntry) == 0x1c, "SP::cLootTableEntry size mismatch vs pre-release PDB");
}
