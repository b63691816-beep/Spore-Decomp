#pragma once
#include "cSPVector3.h"
// Generated from App1.pdb TPI stream - type_index=0x47c3a, size=0x10
// Pre-release build (cm4-build312) authentic layout - NOT retail/GA ModAPI data.

class cSPVector3;

namespace eastl {
    class pair_cSPVector3_const__unsigned_int_
    {
    public:
        const cSPVector3 first;  // 0x0
        unsigned int second;  // 0xc
        pair_cSPVector3_const__unsigned_int_(const eastl::pair_cSPVector3_const__unsigned_int_ *);
        pair_cSPVector3_const__unsigned_int_(const cSPVector3 *, const unsigned int *);
        pair_cSPVector3_const__unsigned_int_();
    };

    static_assert(sizeof(pair_cSPVector3_const__unsigned_int_) == 0x10, "eastl::pair_cSPVector3_const__unsigned_int_ size mismatch vs pre-release PDB");
}
