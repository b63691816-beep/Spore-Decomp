#pragma once
#include "cSPQuaternion.h"
// Generated from App1.pdb TPI stream - type_index=0x4ffa, size=0x44
// Pre-release build (cm4-build312) authentic layout - NOT retail/GA ModAPI data.

class cSPQuaternion;

namespace SP {
    class tELerpQuaternion
    {
    public:
        cSPQuaternion mOrig;  // 0x0
        cSPQuaternion mCurrent;  // 0x10
        cSPQuaternion mTarget;  // 0x20
        float mCurrentTime;  // 0x30
        cSPQuaternion mVelocity;  // 0x34
        void Reset();
        void Update(unsigned int, float, bool8);
        tELerpQuaternion(const SP::tELerpQuaternion *);
        tELerpQuaternion();
    };

    static_assert(sizeof(tELerpQuaternion) == 0x44, "SP::tELerpQuaternion size mismatch vs pre-release PDB");
}
