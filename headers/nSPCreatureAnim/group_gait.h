#pragma once
#include "nSPCreatureAnim/eTaxon.h"
namespace nSPCreatureAnim { class group_foot; }
#include "eastl/vector_nSPCreatureAnim__group_foot_eastl__sp_vector_allocator_.h"
// Generated from App1.pdb TPI stream - type_index=0x14f88, size=0x80
// Pre-release build (cm4-build312) authentic layout - NOT retail/GA ModAPI data.

namespace nSPCreatureAnim {
    enum eTaxon;
}

namespace nSPCreatureAnim {
    class group_gait
    {
    public:
        enum modificationBits {
            MOD_STEPHEIGHT = 1,
            MOD_FEET = 2,
            MOD_STEPGALLOP = 4,
            MOD_STEPPHASEBIASH = 8,
            MOD_STEPPHASEBIASV = 16,
            MOD_STEPSKEW = 32,
            MOD_FOOTTILT = 64,
            MOD_TILTPOINT = 128,
            MOD_TOECURLMAX = 256,
            MOD_TOECURLBEGIN = 512,
            MOD_TOECURLEND = 1024,
            MOD_SWAYAMPLITUDE = 2048,
            MOD_SWAYPHASE = 4096,
            MOD_VERTICALPHASEOFFSET = 8192,
            MOD_SAGITTALPHASEOFFSET = 16384,
            MOD_LATERALPHASEOFFSET = 32768,
            MOD_MAXVERTICALOFFSET = 65536,
            MOD_MAXSAGITTALOFFSET = 131072,
            MOD_MAXLATERALOFFSET = 262144,
            MOD_YAWPHASEOFFSET = 524288,
            MOD_PITCHPHASEOFFSET = 1048576,
            MOD_ROLLPHASEOFFSET = 2097152,
            MOD_MAXYAWANGLE = 4194304,
            MOD_MAXPITCHANGLE = 8388608,
            MOD_MAXROLLANGLE = 16777216,
            MOD_TRACKWIDTHREDUCTION = 33554432,
        };
        group_gait(const nSPCreatureAnim::group_gait *, unsigned long);
        group_gait(const nSPCreatureAnim::group_gait *);
        group_gait(nSPCreatureAnim::eTaxon, unsigned long);
        group_gait();
        ~group_gait();
        void CopyNumFeet(const nSPCreatureAnim::group_gait *, unsigned long);
        void CopyMembers(const nSPCreatureAnim::group_gait *, unsigned long);
        void CopyFeet(const nSPCreatureAnim::group_gait *, unsigned long);
        void CopyNonModified(const nSPCreatureAnim::group_gait *, unsigned long);
        void SetFoot(nSPCreatureAnim::group_foot *, unsigned long, nSPCreatureAnim::group_gait *, float, nSPCreatureAnim::group_gait *);
        void InterpolateFeet(nSPCreatureAnim::group_gait *, float, nSPCreatureAnim::group_gait *);
        void Interpolate(nSPCreatureAnim::group_gait *, float, nSPCreatureAnim::group_gait *);
        unsigned long mModifiedMembers;  // 0x0
        float mStepHeight;  // 0x4
        nSPCreatureAnim::eTaxon mTaxon;  // 0x8
        eastl::vector_nSPCreatureAnim__group_foot_eastl__sp_vector_allocator_ mFeet;  // 0xc
        float mStepGallop;  // 0x1c
        float mStepPhaseBiasH;  // 0x20
        float mStepPhaseBiasV;  // 0x24
        float mStepSkew;  // 0x28
        float mFootTilt;  // 0x2c
        float mTiltPoint;  // 0x30
        float mToeCurlMax;  // 0x34
        float mToeCurlBegin;  // 0x38
        float mToeCurlEnd;  // 0x3c
        float mSwayAmplitude;  // 0x40
        float mSwayPhase;  // 0x44
        float mTrackWidthReduction;  // 0x48
        float mVerticalPhaseOffset;  // 0x4c
        float mSagittalPhaseOffset;  // 0x50
        float mLateralPhaseOffset;  // 0x54
        float mMaxVerticalOffset;  // 0x58
        float mMaxSagittalOffset;  // 0x5c
        float mMaxLateralOffset;  // 0x60
        float mYawPhaseOffset;  // 0x64
        float mPitchPhaseOffset;  // 0x68
        float mRollPhaseOffset;  // 0x6c
        float mMaxYawAngle;  // 0x70
        float mMaxPitchAngle;  // 0x74
        float mMaxRollAngle;  // 0x78
        bool8 mAtKey;  // 0x7c
        // __vecDelDtor: compiler-generated in MSVC, not declared
    };

    static_assert(sizeof(group_gait) == 0x80, "nSPCreatureAnim::group_gait size mismatch vs pre-release PDB");
}
