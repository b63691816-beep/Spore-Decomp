#pragma once
#include "cSPQuaternion.h"
// Generated from App1.pdb TPI stream - type_index=0x4fcb, size=0x28
// Pre-release build (cm4-build312) authentic layout - NOT retail/GA ModAPI data.

class cSPQuaternion;

namespace SP {
    class tLerpQuaternion
    {
    public:
        cSPQuaternion mCurrent;  // 0x0
        cSPQuaternion mTarget;  // 0x10
        unsigned int mSteps;  // 0x20
        float mMinChange;  // 0x24
        void Update(unsigned int, float);
        tLerpQuaternion(const SP::tLerpQuaternion *);
        tLerpQuaternion();
    };

    static_assert(sizeof(tLerpQuaternion) == 0x28, "SP::tLerpQuaternion size mismatch vs pre-release PDB");
}
