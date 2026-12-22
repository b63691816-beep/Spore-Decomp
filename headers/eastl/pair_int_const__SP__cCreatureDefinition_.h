#pragma once
#include "SP/cCreatureDefinition.h"
// Generated from App1.pdb TPI stream - type_index=0x1905d, size=0xf8c
// Pre-release build (cm4-build312) authentic layout - NOT retail/GA ModAPI data.

namespace SP {
    class cCreatureDefinition;
}

namespace eastl {
    class pair_int_const__SP__cCreatureDefinition_
    {
    public:
        const int first;  // 0x0
        SP::cCreatureDefinition second;  // 0x4
        pair_int_const__SP__cCreatureDefinition_(const eastl::pair_int_const__SP__cCreatureDefinition_ *);
        pair_int_const__SP__cCreatureDefinition_(const int *, const SP::cCreatureDefinition *);
        pair_int_const__SP__cCreatureDefinition_();
    };

    static_assert(sizeof(pair_int_const__SP__cCreatureDefinition_) == 0xf8c, "eastl::pair_int_const__SP__cCreatureDefinition_ size mismatch vs pre-release PDB");
}
