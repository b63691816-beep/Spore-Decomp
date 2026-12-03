#pragma once
#include "cSPVector3.h"
// Generated from App1.pdb TPI stream - type_index=0x4fd7, size=0x38
// Pre-release build (cm4-build312) authentic layout - NOT retail/GA ModAPI data.

class cSPVector3;

namespace SP {
    class tSLerpVector3
    {
    public:
        cSPVector3 mCurrent;  // 0x0
        cSPVector3 mTarget;  // 0xc
        cSPVector3 mOrig;  // 0x18
        bool8 mOnSphere;  // 0x24
        float mCurrentTime;  // 0x28
        cSPVector3 mVelocity;  // 0x2c
        void Reset();
        void Update(unsigned int, float, bool8);
        tSLerpVector3(const SP::tSLerpVector3 *);
        tSLerpVector3();
    };

    static_assert(sizeof(tSLerpVector3) == 0x38, "SP::tSLerpVector3 size mismatch vs pre-release PDB");
}
