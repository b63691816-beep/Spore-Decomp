#pragma once
namespace eastl { class pair_unsigned_long_nSPCreatureAnim__creature_effect___; }
#include "eastl/pair_unsigned_long_nSPCreatureAnim__creature_effect___.h"
// Generated from App1.pdb TPI stream - type_index=0x59562, size=0x8
// Pre-release build (cm4-build312) authentic layout - NOT retail/GA ModAPI data.

namespace nSPCreatureAnim {
    class creature_effect;
}

namespace eastl {
    class pair_unsigned_int_const__nSPCreatureAnim__creature_effect___
    {
    public:
        const unsigned int first;  // 0x0
        nSPCreatureAnim::creature_effect * second;  // 0x4
        pair_unsigned_int_const__nSPCreatureAnim__creature_effect___(const eastl::pair_unsigned_long_nSPCreatureAnim__creature_effect___ *);
        pair_unsigned_int_const__nSPCreatureAnim__creature_effect___(const unsigned int *, nSPCreatureAnim::creature_effect * *);
        pair_unsigned_int_const__nSPCreatureAnim__creature_effect___();
    };

    static_assert(sizeof(pair_unsigned_int_const__nSPCreatureAnim__creature_effect___) == 0x8, "eastl::pair_unsigned_int_const__nSPCreatureAnim__creature_effect___ size mismatch vs pre-release PDB");
}
