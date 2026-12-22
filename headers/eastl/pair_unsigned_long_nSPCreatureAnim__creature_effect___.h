#pragma once
// Generated from App1.pdb TPI stream - type_index=0x5956a, size=0x8
// Pre-release build (cm4-build312) authentic layout - NOT retail/GA ModAPI data.

namespace nSPCreatureAnim {
    class creature_effect;
}

namespace eastl {
    class pair_unsigned_long_nSPCreatureAnim__creature_effect___
    {
    public:
        unsigned long first;  // 0x0
        nSPCreatureAnim::creature_effect * second;  // 0x4
        pair_unsigned_long_nSPCreatureAnim__creature_effect___(const eastl::pair_unsigned_long_nSPCreatureAnim__creature_effect___ *);
        pair_unsigned_long_nSPCreatureAnim__creature_effect___(const unsigned long *, nSPCreatureAnim::creature_effect * *);
        pair_unsigned_long_nSPCreatureAnim__creature_effect___();
    };

    static_assert(sizeof(pair_unsigned_long_nSPCreatureAnim__creature_effect___) == 0x8, "eastl::pair_unsigned_long_nSPCreatureAnim__creature_effect___ size mismatch vs pre-release PDB");
}
