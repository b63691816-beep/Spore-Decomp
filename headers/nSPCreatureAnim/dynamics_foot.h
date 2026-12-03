#pragma once
#include "nSPCreatureAnim/deforms.h"
#include "checkerlib/vector_2.h"
#include "checkerlib/vector_3.h"
#include "checkerlib/vector_4.h"
#include "nSPCreatureAnim/eMotionState.h"
namespace nSPCreatureAnim { class dynamics_phasegroup; }
namespace nSPCreatureAnim { class dynamics_root; }
// Generated from App1.pdb TPI stream - type_index=0x14eea, size=0xf0
// Pre-release build (cm4-build312) authentic layout - NOT retail/GA ModAPI data.

namespace checkerlib {
    class vector_2;
}
namespace checkerlib {
    class vector_3;
}
namespace checkerlib {
    class vector_4;
}
namespace nSPCreatureAnim {
    class creature_instance_data;
}
namespace nSPCreatureAnim {
    enum eMotionState;
}

namespace nSPCreatureAnim {
    class dynamics_foot
    {
    public:
        void Init(nSPCreatureAnim::creature_instance_data *, checkerlib::vector_3, checkerlib::vector_4);
        void InitUpStage(nSPCreatureAnim::dynamics_phasegroup *);
        void UpdateDownPosition(nSPCreatureAnim::dynamics_phasegroup *, float, float, checkerlib::vector_3);
        void UpdateUpPosition(nSPCreatureAnim::dynamics_phasegroup *, float, float);
        void InitDownStage(nSPCreatureAnim::dynamics_phasegroup *);
        void UpdateDownOrientation();
        void UpdateUpOrientation(nSPCreatureAnim::dynamics_phasegroup *, float);
        void BendToes(nSPCreatureAnim::dynamics_phasegroup *, float, float);
        void SetStageLimits(nSPCreatureAnim::dynamics_phasegroup *);
        void CalcStageMarkers(bool8 *, bool8 *, bool8 *, float);
        float CalcDeltaPhase(float, float);
        float CalcDistToRestPos();
        void UpdateMotionState(float);
        void Update(nSPCreatureAnim::dynamics_phasegroup *, float, checkerlib::vector_3);
        void CalcStepLength();
        float CalcPhaseInStage(float, bool8, bool8);
        float CalcPhaseLengthOfStage(bool8);
        float GetDeltaCoordinate(int, nSPCreatureAnim::dynamics_root *, checkerlib::vector_3);
        checkerlib::vector_3 CalcDeltaRootPosition(nSPCreatureAnim::dynamics_root *, checkerlib::vector_3);
        float GetRestAngle(int);
        float GetCurAngle(int, nSPCreatureAnim::dynamics_root *, checkerlib::vector_3);
        checkerlib::vector_3 CalcDeltaRootRotation(nSPCreatureAnim::dynamics_root *, checkerlib::vector_3);
        float GetDirectionalStepLength(checkerlib::vector_2);
        checkerlib::vector_3 mPosition;  // 0x0
        checkerlib::vector_3 mPrevPosition;  // 0xc
        checkerlib::vector_4 mOrientation;  // 0x18
        checkerlib::vector_4 mPrevOrientation;  // 0x28
        nSPCreatureAnim::deforms::deform_data mBendDeformData;  // 0x38
        unsigned long mBodyIdx;  // 0x44
        bool8 mFootDown;  // 0x48
        bool8 mEdgeTrigger;  // 0x49
        float mTrigger;  // 0x4c
        checkerlib::vector_2 mInterpolationTrigger;  // 0x50
        float mDutyFactor;  // 0x58
        checkerlib::vector_3 mRestPosition;  // 0x5c
        checkerlib::vector_4 mRestOrientation;  // 0x68
        float mPhase;  // 0x78
        checkerlib::vector_3 mRestAngle;  // 0x7c
        checkerlib::vector_2 mStepLength;  // 0x88
        nSPCreatureAnim::eMotionState mMotionState;  // 0x90
        checkerlib::vector_3 mTouchDownVel;  // 0x94
        checkerlib::vector_3 mPositionVelocity;  // 0xa0
    private:
        unsigned long mGroupIdx;  // 0xac
        nSPCreatureAnim::creature_instance_data * mCreature;  // 0xb0
        float mPhaseOffset;  // 0xb4
        checkerlib::vector_3 mBaseDistance;  // 0xb8
        checkerlib::vector_3 mDistance;  // 0xc4
        float mBaseTurn;  // 0xd0
        float mTurn;  // 0xd4
        float mAngle;  // 0xd8
        float mStepHeight;  // 0xdc
        float mPrevPosCosPhase;  // 0xe0
        float mPrevAngCosPhase;  // 0xe4
        float mPhl;  // 0xe8
        float mPhu;  // 0xec
    public:
        dynamics_foot(const nSPCreatureAnim::dynamics_foot *);
        dynamics_foot();
    };

    static_assert(sizeof(dynamics_foot) == 0xf0, "nSPCreatureAnim::dynamics_foot size mismatch vs pre-release PDB");
}
