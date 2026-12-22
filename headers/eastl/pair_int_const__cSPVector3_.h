#pragma once
#include "cSPVector3.h"
// Generated from App1.pdb TPI stream - type_index=0x2270e, size=0x10
// Pre-release build (cm4-build312) authentic layout - NOT retail/GA ModAPI data.

class cSPVector3;

namespace eastl {
    class pair_int_const__cSPVector3_
    {
    public:
        const int first;  // 0x0
        cSPVector3 second;  // 0x4
        pair_int_const__cSPVector3_(const eastl::pair_int_const__cSPVector3_ *);
        pair_int_const__cSPVector3_(const int *, const cSPVector3 *);
        pair_int_const__cSPVector3_();
    };

    static_assert(sizeof(pair_int_const__cSPVector3_) == 0x10, "eastl::pair_int_const__cSPVector3_ size mismatch vs pre-release PDB");
}
