#pragma once
#include "cSPVector3.h"
#include "cSPColorRGB.h"
#include "cSPMatrix3.h"
// Generated from App1.pdb TPI stream - type_index=0xf1ef, size=0x1d8
// Pre-release build (cm4-build312) authentic layout - NOT retail/GA ModAPI data.

class cSPColorRGB;
class cSPMatrix3;
class cSPVector3;

namespace SP {
    class cSerializedEditorBlock
    {
    public:
        enum __unnamed {
            kMaxPaintRegions = 8,
            kMaxDeformHandles = 8,
        };
        unsigned int mGroup;  // 0x0
        unsigned int mInstance;  // 0x4
        unsigned int mParentIndex;  // 0x8
        unsigned int mSymmetricIndex;  // 0xc
        float mUniformScale;  // 0x10
        cSPVector3 mPosition;  // 0x14
        cSPVector3 mPinningDirection;  // 0x20
        cSPVector3 mPinningOrigin;  // 0x2c
        cSPMatrix3 mBaseOrientation;  // 0x38
        cSPMatrix3 mUserOrientation;  // 0x5c
        unsigned char mIsSnapped;  // 0x80
        unsigned char m_RESERVED1;  // 0x81
        unsigned char m_RESERVED2;  // 0x82
        unsigned char m_RESERVED3;  // 0x83
        unsigned int mLimbType;  // 0x84
        float mMuscleScale;  // 0x88
        float mBaseJointScale;  // 0x8c
        unsigned int mNumHandles;  // 0x90
        float mHandlePositions[8];  // 0x94  (was [32] in PDB dump: dim was bytes, sizeof(float)=4)
        unsigned int mHandleAnimations[8];  // 0xb4  (was [32] in PDB dump: dim was bytes, sizeof(unsigned int)=4)
        unsigned int mNumPaintRegions;  // 0xd4
        int mPaintRegions[8];  // 0xd8  (was [32] in PDB dump: dim was bytes, sizeof(int)=4)
        unsigned int mPaintIDs[8];  // 0xf8  (was [32] in PDB dump: dim was bytes, sizeof(unsigned int)=4)
        cSPColorRGB mPaintColor1s[8];  // 0x118  (was [96] in PDB dump: dim was bytes, sizeof(cSPColorRGB)=12)
        cSPColorRGB mPaintColor2s[8];  // 0x178  (was [96] in PDB dump: dim was bytes, sizeof(cSPColorRGB)=12)
        cSerializedEditorBlock(const SP::cSerializedEditorBlock *);
        cSerializedEditorBlock();
    };

    static_assert(sizeof(cSerializedEditorBlock) == 0x1d8, "SP::cSerializedEditorBlock size mismatch vs pre-release PDB");
}
