#pragma once
#include "SP/cExplicitEffect.h"
// Generated from App1.pdb TPI stream - type_index=0x193de, size=0x24
// Pre-release build (cm4-build312) authentic layout - NOT retail/GA ModAPI data.

namespace SP {
    class cExplicitEffect;
}
namespace SP {
    class cLootTableEntry;
}

namespace SP {
    class cLootTable
    {
    public:
        SP::cLootTableEntry * entries;  // 0x0
        int numEntries;  // 0x4
        float minRadius;  // 0x8
        float maxRadius;  // 0xc
        float initialAlpha;  // 0x10
        float expelForce;  // 0x14
        SP::cExplicitEffect effect;  // 0x18
        bool8 mustHavePart;  // 0x1c
        float delay;  // 0x20
    };

    static_assert(sizeof(cLootTable) == 0x24, "SP::cLootTable size mismatch vs pre-release PDB");
}
