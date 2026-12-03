#pragma once
#include "cSPVector2.h"
// Generated from App1.pdb TPI stream - type_index=0x3be82, size=0xc
// Pre-release build (cm4-build312) authentic layout - NOT retail/GA ModAPI data.

class cSPVector2;

namespace SP {
    class cCircle
    {
    public:
        cSPVector2 center;  // 0x0
        float radius;  // 0x8
        int GetIntersections(SP::cCircle *, cSPVector2 *);
        cCircle(const SP::cCircle *);
        cCircle();
    };

    static_assert(sizeof(cCircle) == 0xc, "SP::cCircle size mismatch vs pre-release PDB");
}
