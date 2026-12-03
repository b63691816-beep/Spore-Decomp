#pragma once
// Generated from App1.pdb TPI stream - type_index=0x213df, size=0x10
// Pre-release build (cm4-build312) authentic layout - NOT retail/GA ModAPI data.

namespace SP {
    class cCombatant;
}
namespace SP {
    class cSPCreatureBase;
}

namespace SP {
    class cMatchGroupContext
    {
    public:
        SP::cCombatant * pTarget;  // 0x0
        SP::cSPCreatureBase * pCreature;  // 0x4
        float perceptionMultiplier;  // 0x8
        float sightMultiplier;  // 0xc
    };

    static_assert(sizeof(cMatchGroupContext) == 0x10, "SP::cMatchGroupContext size mismatch vs pre-release PDB");
}
