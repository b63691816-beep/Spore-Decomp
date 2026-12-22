#pragma once
#include "cSPVector3.h"
// Generated from App1.pdb TPI stream - type_index=0x20864, size=0x18
// Pre-release build (cm4-build312) authentic layout - NOT retail/GA ModAPI data.

class cSPVector3;

namespace eastl {
    class pair_unsigned___int64_cSPVector3_
    {
    public:
        uint64 first;  // 0x0
        cSPVector3 second;  // 0x8
        pair_unsigned___int64_cSPVector3_(const eastl::pair_unsigned___int64_cSPVector3_ *);
        pair_unsigned___int64_cSPVector3_(const uint64 *, const cSPVector3 *);
        pair_unsigned___int64_cSPVector3_();
    };

    static_assert(sizeof(pair_unsigned___int64_cSPVector3_) == 0x18, "eastl::pair_unsigned___int64_cSPVector3_ size mismatch vs pre-release PDB");
}
