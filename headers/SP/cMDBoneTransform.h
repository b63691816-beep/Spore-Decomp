#pragma once
#include "cSPVector4.h"
// Generated from App1.pdb TPI stream - type_index=0x1228e, size=0x30
// Pre-release build (cm4-build312) authentic layout - NOT retail/GA ModAPI data.

class cSPVector4;

namespace SP {
    class cMDBoneTransform
    {
    public:
        cSPVector4 m0;  // 0x0
        cSPVector4 m1;  // 0x10
        cSPVector4 m2;  // 0x20
        cMDBoneTransform(const SP::cMDBoneTransform *);
        cMDBoneTransform();
    };

    static_assert(sizeof(cMDBoneTransform) == 0x30, "SP::cMDBoneTransform size mismatch vs pre-release PDB");
}
