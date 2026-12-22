#pragma once
#include "cSPVector2.h"
// Generated from App1.pdb TPI stream - type_index=0x2bace, size=0xc
// Pre-release build (cm4-build312) authentic layout - NOT retail/GA ModAPI data.

class cSPVector2;

namespace eastl {
    class pair_cSPVector2_int_
    {
    public:
        cSPVector2 first;  // 0x0
        int second;  // 0x8
        pair_cSPVector2_int_(const eastl::pair_cSPVector2_int_ *);
        pair_cSPVector2_int_(const cSPVector2 *, const int *);
        pair_cSPVector2_int_();
    };

    static_assert(sizeof(pair_cSPVector2_int_) == 0xc, "eastl::pair_cSPVector2_int_ size mismatch vs pre-release PDB");
}
