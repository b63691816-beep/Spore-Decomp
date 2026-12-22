#pragma once
#include "cSPVector3.h"
// Generated from App1.pdb TPI stream - type_index=0x4fb9, size=0x20
// Pre-release build (cm4-build312) authentic layout - NOT retail/GA ModAPI data.

class cSPVector3;

namespace SP {
    class tLerpVector3
    {
    public:
        cSPVector3 mCurrent;  // 0x0
        cSPVector3 mTarget;  // 0xc
        unsigned int mSteps;  // 0x18
        float mMinChange;  // 0x1c
        void Update(unsigned int, float);
        tLerpVector3(const SP::tLerpVector3 *);
        tLerpVector3();
    };

    static_assert(sizeof(tLerpVector3) == 0x20, "SP::tLerpVector3 size mismatch vs pre-release PDB");
}
