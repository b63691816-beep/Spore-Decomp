#pragma once
#include "cSPVector3.h"
// Generated from App1.pdb TPI stream - type_index=0x37ca0, size=0x10
// Pre-release build (cm4-build312) authentic layout - NOT retail/GA ModAPI data.

class cSPVector3;

namespace eastl {
    class pair_float_cSPVector3_
    {
    public:
        float first;  // 0x0
        cSPVector3 second;  // 0x4
        pair_float_cSPVector3_(const eastl::pair_float_cSPVector3_ *);
        pair_float_cSPVector3_(const float *, const cSPVector3 *);
        pair_float_cSPVector3_();
    };

    static_assert(sizeof(pair_float_cSPVector3_) == 0x10, "eastl::pair_float_cSPVector3_ size mismatch vs pre-release PDB");
}
