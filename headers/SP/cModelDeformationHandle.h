#pragma once
#include "cSPVector3.h"
#include "cSPTransform.h"
// Generated from App1.pdb TPI stream - type_index=0x173f8, size=0x5c
// Pre-release build (cm4-build312) authentic layout - NOT retail/GA ModAPI data.

class cSPTransform;
class cSPVector3;

namespace SP {
    class cModelDeformationHandle
    {
    public:
        enum tHandleType {
            kTranslate1D = 0,
            kMaxHandleTypes = 1,
        };
        SP::cModelDeformationHandle::tHandleType mHandleType;  // 0x0
        cSPTransform mTransform;  // 0x4
        unsigned int mAnimationID;  // 0x3c
        cSPVector3 mStartPt;  // 0x40
        cSPVector3 mEndPt;  // 0x4c
        float mRestVal;  // 0x58
        cModelDeformationHandle(const SP::cModelDeformationHandle *);
        cModelDeformationHandle();
    };

    static_assert(sizeof(cModelDeformationHandle) == 0x5c, "SP::cModelDeformationHandle size mismatch vs pre-release PDB");
}
