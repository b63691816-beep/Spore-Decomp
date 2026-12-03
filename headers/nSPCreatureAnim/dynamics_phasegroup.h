#pragma once
#include "checkerlib/vector_3.h"
#include "nSPCreatureAnim/eTaxon.h"
namespace eastl { class vector_nSPCreatureAnim__dynamics_foot___eastl__sp_vector_allocator_; }
namespace eastl { class vector_nSPCreatureAnim__dynamics_foot_eastl__sp_vector_allocator_; }
namespace eastl { class vector_nSPCreatureAnim__dynamics_root_eastl__sp_vector_allocator_; }
namespace eastl { class vector_nSPCreatureAnim__dynamics_vertebra_eastl__sp_vector_allocator_; }
namespace eastl { class vector_unsigned_long_eastl__sp_vector_allocator_; }
namespace nSPCreatureAnim { class creature_instance_data; }
namespace nSPCreatureAnim { class dynamics_vertebra; }
namespace nSPCreatureAnim { class gait_record_instance_data; }
namespace nSPCreatureAnim { class group_gait; }
#include "eastl/vector_nSPCreatureAnim__dynamics_foot___eastl__sp_vector_allocator_.h"
#include "eastl/vector_nSPCreatureAnim__dynamics_foot_eastl__sp_vector_allocator_.h"
#include "eastl/vector_nSPCreatureAnim__dynamics_root_eastl__sp_vector_allocator_.h"
#include "eastl/vector_nSPCreatureAnim__dynamics_vertebra_eastl__sp_vector_allocator_.h"
#include "eastl/vector_unsigned_long_eastl__sp_vector_allocator_.h"
// Generated from App1.pdb TPI stream - type_index=0x15027, size=0xd8
// Pre-release build (cm4-build312) authentic layout - NOT retail/GA ModAPI data.

namespace checkerlib {
    class vector_3;
}
namespace nSPCreatureAnim {
    class dynamics_walking;
}
namespace nSPCreatureAnim {
    enum eTaxon;
}

namespace nSPCreatureAnim {
    class dynamics_phasegroup
    {
    public:
        dynamics_phasegroup(const nSPCreatureAnim::dynamics_phasegroup *);
        dynamics_phasegroup();
        unsigned long GetIdx();
        unsigned long GetNumFeet();
        void SetPhaseVelocity(float);
        eastl::vector_unsigned_long_eastl__sp_vector_allocator_ * GetFeetIdcs();
        float GetPhase();
        float GetPhaseVelocity();
        float GetStepHeight();
        float GetDownRatio();
        checkerlib::vector_3 * GetAvgPosition();
        float GetMaxStepLength();
        float GetMinStepLength();
        int CalcSplitIdx();
        void FindUniqueRoots(nSPCreatureAnim::creature_instance_data *);
        void OrderRoots(nSPCreatureAnim::creature_instance_data *);
        eastl::vector_nSPCreatureAnim__dynamics_root_eastl__sp_vector_allocator_ * GetRoots();
        void OrderTwoFeet(eastl::vector_nSPCreatureAnim__dynamics_foot___eastl__sp_vector_allocator_ *, float, float);
        void OrderThreeFeet(eastl::vector_nSPCreatureAnim__dynamics_foot___eastl__sp_vector_allocator_ *, float, float);
        void OrderFourFeet(eastl::vector_nSPCreatureAnim__dynamics_foot___eastl__sp_vector_allocator_ *, float, float, float, float, float, float);
        void OrderManyFeet(eastl::vector_nSPCreatureAnim__dynamics_foot___eastl__sp_vector_allocator_ *);
        void OrderFeet();
        void CalcAvgPosition(eastl::vector_nSPCreatureAnim__dynamics_foot_eastl__sp_vector_allocator_ *);
        void CalcModFeetExtents(eastl::vector_nSPCreatureAnim__dynamics_foot_eastl__sp_vector_allocator_ *, float *, float *, float *, float *, float *, float *);
        float CalcModTrackWidth(float, float, checkerlib::vector_3);
        void WidenTrackWidth(float, checkerlib::vector_3);
        void UpdateParams(float, float);
        void UpdatePhase();
        void InitGroupGait(nSPCreatureAnim::group_gait *);
        void AddGroupGait(float, nSPCreatureAnim::group_gait *);
        void FiniGroupGait(nSPCreatureAnim::group_gait *);
        void CopyGroupGait(nSPCreatureAnim::group_gait *);
        void SetGroupGait(int, float *, float *, nSPCreatureAnim::gait_record_instance_data *, int *);
        void Classify();
        float GetCurMinStepLength(checkerlib::vector_3);
        float GetCurMinStepAngle(float);
        nSPCreatureAnim::eTaxon mTaxon;  // 0x0
        unsigned long mHeadVertebra;  // 0x4
        unsigned long mTailVertebra;  // 0x8
        float CalcSpineSegmentLength(eastl::vector_nSPCreatureAnim__dynamics_vertebra_eastl__sp_vector_allocator_ *, nSPCreatureAnim::dynamics_vertebra *, nSPCreatureAnim::dynamics_vertebra *);
        float CalcPseudoFootStepLength(eastl::vector_nSPCreatureAnim__dynamics_vertebra_eastl__sp_vector_allocator_ *, nSPCreatureAnim::dynamics_vertebra *);
        void CalcRelPositionsOnSpineSegment(eastl::vector_nSPCreatureAnim__dynamics_vertebra_eastl__sp_vector_allocator_ *, nSPCreatureAnim::dynamics_vertebra *, nSPCreatureAnim::dynamics_vertebra *);
        void InitSpineSegment(eastl::vector_nSPCreatureAnim__dynamics_vertebra_eastl__sp_vector_allocator_ *, nSPCreatureAnim::dynamics_vertebra *, nSPCreatureAnim::dynamics_vertebra *);
        void UpdateIntermediateVertebrae(float);
        void SetGoalsForIntermediateVertebrae(float);
        float mVerticalPhaseOffset;  // 0xc
        float mSagittalPhaseOffset;  // 0x10
        float mLateralPhaseOffset;  // 0x14
        float mMaxVerticalOffset;  // 0x18
        float mMaxSagittalOffset;  // 0x1c
        float mMaxLateralOffset;  // 0x20
        float mYawPhaseOffset;  // 0x24
        float mPitchPhaseOffset;  // 0x28
        float mRollPhaseOffset;  // 0x2c
        float mMaxYawAngle;  // 0x30
        float mMaxPitchAngle;  // 0x34
        float mMaxRollAngle;  // 0x38
        nSPCreatureAnim::dynamics_walking * mWalking;  // 0x3c
    private:
        eastl::vector_nSPCreatureAnim__dynamics_root_eastl__sp_vector_allocator_ mRoots;  // 0x40
        float mStepHeight;  // 0x50
        float mDownRatio;  // 0x54
        float mFootTilt;  // 0x58
        float mTiltPoint;  // 0x5c
        float mToeCurlMax;  // 0x60
        float mToeCurlBegin;  // 0x64
        float mToeCurlEnd;  // 0x68
        float mSwayAmplitude;  // 0x6c
        float mSwayPhase;  // 0x70
        float mTrackWidth;  // 0x74
        float mGallop;  // 0x78
        float mGalfact;  // 0x7c
        float mFiltPhaseBiash;  // 0x80
        float mFiltPhaseBiasv;  // 0x84
        float mSkew;  // 0x88
        float mPhase;  // 0x8c
        float mDeltaPhase;  // 0x90
        float mPhaseVelocity;  // 0x94
        checkerlib::vector_3 mPhaseDistance;  // 0x98
        float mPhaseTurn;  // 0xa4
        unsigned long mIdx;  // 0xa8
        eastl::vector_unsigned_long_eastl__sp_vector_allocator_ mFeetIdcs;  // 0xac
        float mHarmonic;  // 0xbc
        float mWalkPhaseBiash;  // 0xc0
        float mWalkPhaseBiasv;  // 0xc4
        float mZeroSpeed;  // 0xc8
        checkerlib::vector_3 mAvgPosition;  // 0xcc
    public:
        ~dynamics_phasegroup();
        // __vecDelDtor: compiler-generated in MSVC, not declared
    };

    static_assert(sizeof(dynamics_phasegroup) == 0xd8, "nSPCreatureAnim::dynamics_phasegroup size mismatch vs pre-release PDB");
}
