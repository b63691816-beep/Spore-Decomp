#pragma once
#include "cSPVector2.h"
namespace eastl { class vector_unsigned_int_eastl__sp_vector_allocator_; }
#include "eastl/vector_unsigned_int_eastl__sp_vector_allocator_.h"
#include "cSPVector3.h"
// Generated from App1.pdb TPI stream - type_index=0x38eb5, size=0xa8
// Pre-release build (cm4-build312) authentic layout - NOT retail/GA ModAPI data.

class cSPVector2;
class cSPVector3;

namespace nSPSkinner {
    class cBrushParams
    {
    public:
        enum eCTBScale {
            kTextureBasisUnit = 0,
            kTextureBasisScale = 1,
            kTextureBasisInvScale = 2,
        };
        unsigned int mIndex;  // 0x0
        bool8 mIsCycling;  // 0x4
        unsigned int mCycleIndex;  // 0x8
        eastl::vector_unsigned_int_eastl__sp_vector_allocator_ * mpCycleList;  // 0xc
        float mDiameter;  // 0x10
        cSPVector2 mTexOffset;  // 0x14
        int mSpacingMode;  // 0x1c
        float mDistancePerStroke;  // 0x20
        float mDistanceRemaining;  // 0x24
        float mTimePerStroke;  // 0x28
        double mTimeRemaining;  // 0x30
        int mAngleMode;  // 0x38
        float mAngle;  // 0x3c
        float mAspect;  // 0x40
        int mRandomMode;  // 0x44
        float mRandomRange;  // 0x48
        float mFadeCosStart;  // 0x4c
        float mFadeCosEnd;  // 0x50
        bool8 mHitBackface;  // 0x54
        float mTilt;  // 0x58
        float mAlpha;  // 0x5c
        cSPVector3 mDiffuseColor;  // 0x60
        float mDiffuseAlpha;  // 0x6c
        float mEmissiveAlpha;  // 0x70
        float mGlossScale;  // 0x74
        float mExponentScale;  // 0x78
        float mSpecularAlpha;  // 0x7c
        float mBumpScale;  // 0x80
        float mBumpAlpha;  // 0x84
        unsigned char mIdentityMode;  // 0x88
        bool8 mIsHair;  // 0x89
        cSPVector3 mHairCombVector;  // 0x8c
        float mHairMult;  // 0x98
        int mDiffuseBlendMode;  // 0x9c
        int mSpecularBlendMode;  // 0xa0
        int mBumpBlendMode;  // 0xa4
        cBrushParams(const nSPSkinner::cBrushParams *);
        cBrushParams(eastl::vector_unsigned_int_eastl__sp_vector_allocator_ *);
        void Interpolate(const nSPSkinner::cBrushParams *, const nSPSkinner::cBrushParams *, float);
        void CheckCycle();
        void IncrementCycle(unsigned int);
        void ComputeTextureBasis(const cSPVector3 *, const cSPVector3 *, const cSPVector3 *, nSPSkinner::cBrushParams::eCTBScale, cSPVector3 *, cSPVector3 *, bool8);
        void __dflt_ctor_closure();
    };

    static_assert(sizeof(cBrushParams) == 0xa8, "nSPSkinner::cBrushParams size mismatch vs pre-release PDB");
}
