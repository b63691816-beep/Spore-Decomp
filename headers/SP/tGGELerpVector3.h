#pragma once
#include "cSPVector3.h"
// Generated from App1.pdb TPI stream - type_index=0x1f2b0, size=0x24
// Pre-release build (cm4-build312) authentic layout - NOT retail/GA ModAPI data.

class cSPVector3;

namespace SP {
    class tGGELerpVector3
    {
    public:
        cSPVector3 mOrig;  // 0x0
        cSPVector3 mCurrent;  // 0xc
        cSPVector3 mTarget;  // 0x18
        void Update(unsigned int, float);
        tGGELerpVector3(const SP::tGGELerpVector3 *);
        tGGELerpVector3();
    };

    static_assert(sizeof(tGGELerpVector3) == 0x24, "SP::tGGELerpVector3 size mismatch vs pre-release PDB");
}
