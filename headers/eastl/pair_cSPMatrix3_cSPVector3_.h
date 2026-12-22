#pragma once
#include "cSPVector3.h"
#include "cSPMatrix3.h"
// Generated from App1.pdb TPI stream - type_index=0x37b74, size=0x30
// Pre-release build (cm4-build312) authentic layout - NOT retail/GA ModAPI data.

class cSPMatrix3;
class cSPVector3;

namespace eastl {
    class pair_cSPMatrix3_cSPVector3_
    {
    public:
        cSPMatrix3 first;  // 0x0
        cSPVector3 second;  // 0x24
        pair_cSPMatrix3_cSPVector3_(const eastl::pair_cSPMatrix3_cSPVector3_ *);
        pair_cSPMatrix3_cSPVector3_(const cSPMatrix3 *, const cSPVector3 *);
        pair_cSPMatrix3_cSPVector3_();
    };

    static_assert(sizeof(pair_cSPMatrix3_cSPVector3_) == 0x30, "eastl::pair_cSPMatrix3_cSPVector3_ size mismatch vs pre-release PDB");
}
