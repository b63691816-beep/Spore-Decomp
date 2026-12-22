#pragma once
#include "cSPVector3.h"
// Generated from App1.pdb TPI stream - type_index=0x58480, size=0x18
// Pre-release build (cm4-build312) authentic layout - NOT retail/GA ModAPI data.

class cSPVector3;

namespace eastl {
    class pair_cSPVector3_cSPVector3_
    {
    public:
        cSPVector3 first;  // 0x0
        cSPVector3 second;  // 0xc
        pair_cSPVector3_cSPVector3_(const eastl::pair_cSPVector3_cSPVector3_ *);
        pair_cSPVector3_cSPVector3_(const cSPVector3 *, const cSPVector3 *);
        pair_cSPVector3_cSPVector3_();
    };

    static_assert(sizeof(pair_cSPVector3_cSPVector3_) == 0x18, "eastl::pair_cSPVector3_cSPVector3_ size mismatch vs pre-release PDB");
}
