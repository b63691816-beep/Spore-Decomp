#pragma once
#include "cSPVector3.h"
#include "cSPMatrix3.h"
// Generated from App1.pdb TPI stream - type_index=0x35042, size=0x40
// Pre-release build (cm4-build312) authentic layout - NOT retail/GA ModAPI data.

class cSPMatrix3;
class cSPVector3;

namespace nSPSkinner {
    class cCreatureBone
    {
    public:
        char mParent;  // 0x0
        char mSpine;  // 0x1
        char mNumChildren;  // 0x2
        char mEndType;  // 0x3
        cSPVector3 mPos;  // 0x4
        cSPMatrix3 mRot;  // 0x10
        float mLength;  // 0x34
        float mLimbPosBegin;  // 0x38
        float mLimbPosEnd;  // 0x3c
        cCreatureBone(const nSPSkinner::cCreatureBone *);
        cCreatureBone();
    };

    static_assert(sizeof(cCreatureBone) == 0x40, "nSPSkinner::cCreatureBone size mismatch vs pre-release PDB");
}
