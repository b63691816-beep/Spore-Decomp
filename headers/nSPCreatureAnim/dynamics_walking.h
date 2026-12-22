#pragma once
#include "checkerlib/vector_3.h"
#include "nSPCreatureAnim/eMotionState.h"
namespace checkerlib { class vector_4; }
namespace eastl { class vector_nSPCreatureAnim__dynamics_foot_eastl__sp_vector_allocator_; }
namespace eastl { class vector_nSPCreatureAnim__dynamics_phasegroup_eastl__sp_vector_allocator_; }
namespace eastl { class vector_nSPCreatureAnim__dynamics_vertebra_eastl__sp_vector_allocator_; }
namespace nSPCreatureAnim { class creature_instance_data; }
namespace nSPCreatureAnim { class dynamics_foot; }
namespace nSPCreatureAnim { class dynamics_phasegroup; }
namespace nSPCreatureAnim { class dynamics_vertebra; }
namespace nSPCreatureAnim { class gait_record; }
#include "eastl/vector_nSPCreatureAnim__dynamics_foot_eastl__sp_vector_allocator_.h"
#include "eastl/vector_nSPCreatureAnim__dynamics_phasegroup_eastl__sp_vector_allocator_.h"
#include "eastl/vector_nSPCreatureAnim__dynamics_vertebra_eastl__sp_vector_allocator_.h"
// Generated from App1.pdb TPI stream - type_index=0x151b6, size=0x80
// Pre-release build (cm4-build312) authentic layout - NOT retail/GA ModAPI data.

namespace checkerlib {
    class vector_3;
}
namespace nSPCreatureAnim {
    enum eMotionState;
}

namespace nSPCreatureAnim {
    class dynamics_walking
    {
    public:
        void Clear();
        unsigned long AddFoot(nSPCreatureAnim::creature_instance_data *, const checkerlib::vector_3 *, const checkerlib::vector_4 *);
        void Init();
        void RootFeet(nSPCreatureAnim::creature_instance_data *);
        void Classify();
        void GetVelocities(checkerlib::vector_3 *, float *);
        void GetPreviousVelocities(checkerlib::vector_3 *, float *);
        void UpdateVelocities(const checkerlib::vector_3 *, float);
        void RestoreVelocities(const checkerlib::vector_3 *, float);
        void Update(float);
        void InitFeet();
        void RestoreFeet();
        void InitForEval();
        void DisableEdgeTrigger();
        void Eval(float);
        eastl::vector_nSPCreatureAnim__dynamics_foot_eastl__sp_vector_allocator_ * GetFeet();
        eastl::vector_nSPCreatureAnim__dynamics_vertebra_eastl__sp_vector_allocator_ * GetVertebrae();
        eastl::vector_nSPCreatureAnim__dynamics_phasegroup_eastl__sp_vector_allocator_ * GetGroups();
        void SetGaitGroups(nSPCreatureAnim::gait_record *);
        nSPCreatureAnim::dynamics_phasegroup * FindGroupToBeSplit(float);
        void SplitGroup(nSPCreatureAnim::dynamics_phasegroup *, int);
        void InitGroups(float);
        int AddSegment(nSPCreatureAnim::dynamics_vertebra *, nSPCreatureAnim::dynamics_vertebra *, unsigned long);
        nSPCreatureAnim::dynamics_vertebra * FindLowestVertebra(nSPCreatureAnim::dynamics_vertebra *, nSPCreatureAnim::dynamics_vertebra *);
        int InitCrawlingSegment(nSPCreatureAnim::creature_instance_data *, nSPCreatureAnim::dynamics_vertebra *, nSPCreatureAnim::dynamics_vertebra *, unsigned long);
        void InitPseudoGroups(float, nSPCreatureAnim::creature_instance_data *);
        void HarmonizeGroups();
        float GetSpeed();
        float CalcScaleForStepHeight(float);
        float CalcCurStepAngle(float);
        float CalcAccelScaleForAngPhaseVelocity(float);
        float CalcAngPhaseVelocity(float, float);
        float CalcCurStepLength(float);
        float CalcAccelScaleForPosPhaseVelocity(checkerlib::vector_3 *);
        float CalcPosPhaseVelocity(float, checkerlib::vector_3 *);
        float CalcPhaseVelocity(float, checkerlib::vector_3 *, float);
        void SetPhaseVelocity(float);
        void RestorePhaseVelocity();
        nSPCreatureAnim::eMotionState mMotionState;  // 0x0
        nSPCreatureAnim::eMotionState mPrevMotionState;  // 0x4
        void GetMotionState(nSPCreatureAnim::eMotionState *, nSPCreatureAnim::eMotionState *);
        void SetMotionState(nSPCreatureAnim::eMotionState, nSPCreatureAnim::eMotionState);
        void UpdateMotionState(nSPCreatureAnim::creature_instance_data *);
        void AdjustGroupPhaseOnStart(nSPCreatureAnim::creature_instance_data *);
        void WidenTrackWidth();
        float mFilteredLenPosVel;  // 0x8
        float mFilteredAngVel;  // 0xc
        void SetPhaseVelocityMultiplier(float);
        int mNumGroundVertebrae;  // 0x10
    private:
        nSPCreatureAnim::dynamics_phasegroup * AddGroup();
        float CalcZeroSpeed(float, nSPCreatureAnim::dynamics_phasegroup *);
        bool8 IsAnimControlled(nSPCreatureAnim::dynamics_foot *);
        eastl::vector_nSPCreatureAnim__dynamics_phasegroup_eastl__sp_vector_allocator_ mGroups;  // 0x14
        eastl::vector_nSPCreatureAnim__dynamics_foot_eastl__sp_vector_allocator_ mFeet;  // 0x24
        eastl::vector_nSPCreatureAnim__dynamics_vertebra_eastl__sp_vector_allocator_ mVertebrae;  // 0x34
        checkerlib::vector_3 mPositionVelocity;  // 0x44
        checkerlib::vector_3 mPrevPositionVelocity;  // 0x50
        float mAngleVelocity;  // 0x5c
        float mPrevAngleVelocity;  // 0x60
        float mFiltVelo;  // 0x64
        float mVeloDecay;  // 0x68
        float mBiasDecay;  // 0x6c
        float mPhaseVelocity;  // 0x70
        float mPrevPhaseVelocity;  // 0x74
        float mPhaseVelocityMultiplier;  // 0x78
        float mGaitStepLength;  // 0x7c
    public:
        dynamics_walking(const nSPCreatureAnim::dynamics_walking *);
        dynamics_walking();
        ~dynamics_walking();
        // __vecDelDtor: compiler-generated in MSVC, not declared
    };

    static_assert(sizeof(dynamics_walking) == 0x80, "nSPCreatureAnim::dynamics_walking size mismatch vs pre-release PDB");
}
