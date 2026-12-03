#pragma once
#include "nSPCreatureAnim/eTaxon.h"
#include "nSPCreatureAnim/foot_entry.h"
// Generated from App1.pdb TPI stream - type_index=0x59725, size=0x78
// Pre-release build (cm4-build312) authentic layout - NOT retail/GA ModAPI data.

namespace nSPCreatureAnim {
    enum eTaxon;
}
namespace nSPCreatureAnim {
    class foot_entry;
}

namespace nSPCreatureAnim {
    class group_gait_entry
    {
    public:
        float mKey;  // 0x0
        float mStepHeight;  // 0x4
        nSPCreatureAnim::eTaxon mTaxon;  // 0x8
        float mStepGallop;  // 0xc
        float mStepPhaseBiasH;  // 0x10
        float mStepPhaseBiasV;  // 0x14
        float mStepSkew;  // 0x18
        float mFootTilt;  // 0x1c
        float mTiltPoint;  // 0x20
        float mToeCurlMax;  // 0x24
        float mToeCurlBegin;  // 0x28
        float mToeCurlEnd;  // 0x2c
        float mSwayAmplitude;  // 0x30
        float mSwayPhase;  // 0x34
        float mTrackWidthReduction;  // 0x38
        float mVerticalPhaseOffset;  // 0x3c
        float mSagittalPhaseOffset;  // 0x40
        float mLateralPhaseOffset;  // 0x44
        float mMaxVerticalOffset;  // 0x48
        float mMaxSagittalOffset;  // 0x4c
        float mMaxLateralOffset;  // 0x50
        float mYawPhaseOffset;  // 0x54
        float mPitchPhaseOffset;  // 0x58
        float mRollPhaseOffset;  // 0x5c
        float mMaxYawAngle;  // 0x60
        float mMaxPitchAngle;  // 0x64
        float mMaxRollAngle;  // 0x68
        unsigned long mNumFeet;  // 0x6c
        nSPCreatureAnim::foot_entry mFeet[1];  // 0x70  (was [8] in PDB dump: dim was bytes, sizeof(nSPCreatureAnim::foot_entry)=8)
    };

    static_assert(sizeof(group_gait_entry) == 0x78, "nSPCreatureAnim::group_gait_entry size mismatch vs pre-release PDB");
}
