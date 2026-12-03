#pragma once
#include "cSPVector3.h"
// Generated from App1.pdb TPI stream - type_index=0x4fe2, size=0x34
// Pre-release build (cm4-build312) authentic layout - NOT retail/GA ModAPI data.

class cSPVector3;

namespace SP {
    class tELerpVector3
    {
    public:
        cSPVector3 mOrig;  // 0x0
        cSPVector3 mCurrent;  // 0xc
        cSPVector3 mTarget;  // 0x18
        float mCurrentTime;  // 0x24
        cSPVector3 mVelocity;  // 0x28
        void Reset();
        void Update(unsigned int, float, bool8);
        tELerpVector3(const SP::tELerpVector3 *);
        tELerpVector3();
    };

    static_assert(sizeof(tELerpVector3) == 0x34, "SP::tELerpVector3 size mismatch vs pre-release PDB");
}
