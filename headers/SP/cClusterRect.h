#pragma once
#include "cSPVector2.h"
// Generated from App1.pdb TPI stream - type_index=0x453e2, size=0x34
// Pre-release build (cm4-build312) authentic layout - NOT retail/GA ModAPI data.

class cSPVector2;

namespace SP {
    class cClusterRect
    {
    public:
        unsigned int mStartIndices;  // 0x0
        unsigned int mEndIndices;  // 0x4
        float mArea;  // 0x8
        unsigned int mMeshIndex;  // 0xc
        cSPVector2 mMinUV;  // 0x10
        cSPVector2 mMaxUV;  // 0x18
        cSPVector2 mTexBound;  // 0x20
        float mAreaWeight;  // 0x28
        int mRectID;  // 0x2c
        float mLinearScale;  // 0x30
        cClusterRect(const SP::cClusterRect *);
        cClusterRect();
    };

    static_assert(sizeof(cClusterRect) == 0x34, "SP::cClusterRect size mismatch vs pre-release PDB");
}
