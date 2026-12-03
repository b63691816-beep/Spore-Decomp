#pragma once
#include "checkerlib/matrix_3x3.h"
#include "checkerlib/vector_2.h"
#include "checkerlib/vector_3.h"
#include "checkerlib/vector_4.h"
#include "nSPCreatureAnim/context_target.h"
#include "nSPCreatureAnim/creature_body_wiggle_instance_data.h"
#include "nSPCreatureAnim/creature_body_wiggle_static_data.h"
#include "nSPCreatureAnim/dynamics_walking.h"
#include "nSPCreatureAnim/gait_record.h"
#include "nSPCreatureAnim/goal_pos_rot.h"
namespace eastl { class hashtable_iterator_eastl__pair_unsigned_int_const__nSPCreatureAnim__creature_effect____0_0_; }
namespace nSPCreatureAnim { class creature_effect; }
namespace nSPCreatureAnim { class dynamics_phasegroup; }
namespace nSPCreatureAnim { class dynamics_root; }
namespace nSPCreatureAnim { class dynamics_vertebra; }
#include "EA/AutoRefCount_nSPCreatureAnim__creature_static_data_const__.h"
#include "eastl/equal_to_unsigned_int_.h"
#include "eastl/fixed_hash_multimap_unsigned_int_nSPCreatureAnim__creature_effect___16_17_1_eastl__hash_un_cdf30f9a.h"
#include "eastl/hash_unsigned_int_.h"
#include "eastl/hashtable_iterator_eastl__pair_unsigned_int_const__nSPCreatureAnim__creature_effect____0_0_.h"
#include "eastl/pair_unsigned_int_const__nSPCreatureAnim__creature_effect___.h"
#include "eastl/vector_nSPCreatureAnim__creature_body_instance_data_eastl__sp_vector_allocator_.h"
#include "eastl/vector_nSPCreatureAnim__creature_body_wiggle_instance_data_eastl__sp_vector_allocator_.h"
#include "eastl/vector_nSPCreatureAnim__ik_constraint_eastl__sp_vector_allocator_.h"
// Generated from App1.pdb TPI stream - type_index=0x14e0b, size=0x3018
// Pre-release build (cm4-build312) authentic layout - NOT retail/GA ModAPI data.

namespace checkerlib {
    class matrix_3x3;
}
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
    class context_target;
}
namespace nSPCreatureAnim {
    class creature_body_instance_data;
}
namespace nSPCreatureAnim {
    class creature_body_wiggle_instance_data;
}
namespace nSPCreatureAnim {
    class creature_body_wiggle_static_data;
}
namespace nSPCreatureAnim {
    class creature_ground_sampler_data;
}
namespace nSPCreatureAnim {
    class creature_mesh_instance_data;
}
namespace nSPCreatureAnim {
    class data_event;
}
namespace nSPCreatureAnim {
    class dynamics_walking;
}
namespace nSPCreatureAnim {
    class gait_record;
}
namespace nSPCreatureAnim {
    class goal_pos_rot;
}

#include "EA/AutoRefCount_nSPCreatureAnim__creature_instance_data_.h"
namespace nSPCreatureAnim {
class creature_instance_data
    {
    public:
        enum target_mode {
            TARGET_POSROT_LOCAL = 0,
            TARGET_POSROT_GLOBAL = 1,
            TARGET_CREATURE = 2,
        };
        EA::AutoRefCount_nSPCreatureAnim__creature_static_data_const__ static_data;  // 0x0
        nSPCreatureAnim::creature_body_instance_data * root;  // 0x4
        bool8 is_active;  // 0x8
        long RefCount;  // 0xc
        long AddRef();
        long Release();
        const checkerlib::vector_3 requested_pos;  // 0x10
        const checkerlib::vector_3 previous_requested_pos;  // 0x1c
        const checkerlib::matrix_3x3 requested_rot;  // 0x28
        const checkerlib::matrix_3x3 previous_requested_rot;  // 0x4c
        const float requested_scale;  // 0x70
        const float previous_requested_scale;  // 0x74
        void SetRequestedState(const checkerlib::vector_3 *, const checkerlib::matrix_3x3 *, const float *);
        const checkerlib::vector_3 actual_pos;  // 0x78
        const checkerlib::vector_3 previous_actual_pos;  // 0x84
        const checkerlib::vector_3 actual_vel;  // 0x90
        const checkerlib::vector_3 previous_actual_vel;  // 0x9c
        const checkerlib::matrix_3x3 actual_rot;  // 0xa8
        const checkerlib::matrix_3x3 previous_actual_rot;  // 0xcc
        const float actual_scale;  // 0xf0
        const float previous_actual_scale;  // 0xf4
        checkerlib::vector_3 ground_pos;  // 0xf8
        checkerlib::vector_3 ground_normal;  // 0x104
        checkerlib::vector_3 ground_up;  // 0x110
        float ground_height;  // 0x11c
        nSPCreatureAnim::goal_pos_rot goal;  // 0x120
        float goal_scale;  // 0x144
        float goal_scale_weight;  // 0x148
        nSPCreatureAnim::goal_pos_rot walk_goal_delta;  // 0x14c
        checkerlib::vector_3 init_pos;  // 0x170
        checkerlib::matrix_3x3 init_rot;  // 0x17c
        int ik_update_count;  // 0x1a0
        eastl::vector_nSPCreatureAnim__ik_constraint_eastl__sp_vector_allocator_ ik_constraints;  // 0x1a4
        float ik_spine_rest_alpha;  // 0x1b4
        float ik_buckle_metric;  // 0x1b8
        bool8 WalkingEnabled;  // 0x1bc
        bool8 IsWalking;  // 0x1bd
        bool8 WalkInPlace;  // 0x1be
        checkerlib::vector_2 walk_linear_vel;  // 0x1c0
        float walk_angular_vel;  // 0x1c8
        bool8 do_footstep_effects;  // 0x1cc
        float baked_walking_scalar;  // 0x1d0
        nSPCreatureAnim::creature_instance_data::target_mode TargetMode;  // 0x1d4
        checkerlib::vector_3 TargetPos;  // 0x1d8
        checkerlib::matrix_3x3 TargetRot;  // 0x1e4
        EA::AutoRefCount_nSPCreatureAnim__creature_instance_data_ TargetCreature;  // 0x208
        nSPCreatureAnim::context_target TargetContext;  // 0x20c
        unsigned long EventCondition4CC;  // 0x21c
        unsigned long EventFilterBidx;  // 0x220
        nSPCreatureAnim::data_event * DataEvents;  // 0x224
        unsigned long DataEventsStrideBytes;  // 0x228
        unsigned long * NumDataEvents;  // 0x22c
        unsigned long MaxNumDataEvents;  // 0x230
        nSPCreatureAnim::creature_mesh_instance_data * mesh_data;  // 0x234
        checkerlib::vector_3 mIDColor;  // 0x238
        int mBrainLevel;  // 0x244
        bool8 mIsAdult;  // 0x248
        bool8 mIsEpic;  // 0x249
        bool8 mIsAvatar;  // 0x24a
        int mCellType;  // 0x24c
        int mCellSize;  // 0x250
        bool8 mCanPlayFootstep;  // 0x254
        eastl::vector_nSPCreatureAnim__creature_body_instance_data_eastl__sp_vector_allocator_ Bodies;  // 0x258
        nSPCreatureAnim::gait_record mGaitRecord;  // 0x268
        nSPCreatureAnim::dynamics_walking mWalk;  // 0x2ca8
        unsigned long mNumWalkingFeet;  // 0x2d28
        unsigned long mNumFeet;  // 0x2d2c
        checkerlib::vector_3 mPreviousPosition;  // 0x2d30
        checkerlib::vector_4 mPreviousOrientation;  // 0x2d3c
        checkerlib::vector_3 mPositionVelocity;  // 0x2d4c
        float mAngleVelocity;  // 0x2d58
        checkerlib::vector_3 mPositionAcceleration;  // 0x2d5c
        float mAngleAcceleration;  // 0x2d68
        bool8 mMoveRoots;  // 0x2d6c
        int mSpeedState;  // 0x2d70
        const char * GetTaxonName(nSPCreatureAnim::dynamics_phasegroup *);
        const char * GetGearName();
        const char * GetStyleName(int);
        bool8 ComposeGaitFileName(char *, const char *, const char *, const char *);
        bool8 LoadGaitRecord(const char *, int);
        void SetGaitGroups(nSPCreatureAnim::gait_record *);
        void SetStyleWeightForAllGroups(const char *, int, float);
        unsigned long NumGaitGroups();
        void FindVertebrae();
        void OrderVertebrae();
        void FindGroundVertebrae();
        void InitCrawlingVertebrae(nSPCreatureAnim::dynamics_vertebra *, nSPCreatureAnim::dynamics_vertebra *);
        void FindCrawlingVertebrae();
        void SetVertebraPosOri(nSPCreatureAnim::dynamics_vertebra *);
        void AddPseudoFoot(nSPCreatureAnim::dynamics_vertebra *);
        void InitPseudoFeet();
        void GroupPseudoFeet();
        void InitFeet();
        void GroupFeet();
        void DetectInitialFeet();
        void SetPrevPosRot(const checkerlib::vector_3 *, const checkerlib::vector_4 *);
        void SetAccelerations(float, const checkerlib::vector_3 *, float);
        void UpdateGaitOwnership(float);
        void ComputeWalkState(float);
        void UpdateWalk(float);
        void EvalWalk(float, float);
        float CalcCycleDuration(float);
        void UpdateFeet(float);
        checkerlib::vector_3 CalcRootGoalPosDelta(nSPCreatureAnim::dynamics_root *, nSPCreatureAnim::dynamics_phasegroup *, float);
        void UpdateRootPosition(nSPCreatureAnim::dynamics_root *, nSPCreatureAnim::dynamics_phasegroup *, float, float);
        checkerlib::vector_4 CalcRootGoalRotDelta(nSPCreatureAnim::dynamics_root *, nSPCreatureAnim::dynamics_phasegroup *);
        void UpdateRootRotation(nSPCreatureAnim::dynamics_root *, nSPCreatureAnim::dynamics_phasegroup *, float);
        void UpdateRoots(float);
        void UpdateVelocities(float);
        nSPCreatureAnim::creature_ground_sampler_data * mGroundSamplerData;  // 0x2d74
        checkerlib::vector_3 GetUpDirection(const checkerlib::vector_3 *);
        checkerlib::vector_3 GetSurfaceNormal(const checkerlib::vector_3 *);
        float HeightAtPoint(const checkerlib::vector_3 *, checkerlib::vector_3 *);
        void AdjustBodyHeights();
        void PostIKSnapFeetToGround();
        bool8 mHeightAdjustmentEnabled;  // 0x2d78
        bool8 mGroundProjectionEnabled;  // 0x2d79
        bool8 mWigglesEnabled;  // 0x2d7a
        float mWigglesLapseTime;  // 0x2d7c
        eastl::vector_nSPCreatureAnim__creature_body_wiggle_instance_data_eastl__sp_vector_allocator_ mWiggles;  // 0x2d80
        void InitWiggles();
        void UpdateWiggles(float, float);
        void UpdateAndApplyWiggle(nSPCreatureAnim::creature_body_wiggle_instance_data *, int, float, float, float);
        void UpdateHitWiggles(int, float, float, float);
        void HitBody(unsigned long, const checkerlib::vector_3 *);
        float mHitWiggleRemainingTime;  // 0x2d90
        float mHitWiggleRootResponseStartTime;  // 0x2d94
        float mHitWiggleRootResponseRemainingTime;  // 0x2d98
        checkerlib::vector_3 mHitDirectionWorld;  // 0x2d9c
        float mHitStrength;  // 0x2da8
        nSPCreatureAnim::creature_body_wiggle_static_data mHitWiggleStatic;  // 0x2dac
        nSPCreatureAnim::creature_body_wiggle_instance_data mHitWiggle;  // 0x2de8
        nSPCreatureAnim::creature_body_wiggle_static_data mRootWiggleStatic;  // 0x2e14
        nSPCreatureAnim::creature_body_wiggle_instance_data mRootWiggle;  // 0x2e50
        bool8 mJigglesEnabled;  // 0x2e7c
        float mJigglesLapseTime;  // 0x2e80
        bool8 mJigglesSpringDeadZoneEnabled;  // 0x2e84
        eastl::fixed_hash_multimap_unsigned_int_nSPCreatureAnim__creature_effect___16_17_1_eastl__hash_unsigned_int__eastl__equal_to_unsigned_int__0_ Effects;  // 0x2e88
        nSPCreatureAnim::creature_effect * AllocateEffect(unsigned long, bool8, eastl::hashtable_iterator_eastl__pair_unsigned_int_const__nSPCreatureAnim__creature_effect____0_0_ *);
        nSPCreatureAnim::creature_effect * FindFirstEffect(unsigned long);
        void DeleteEffects(unsigned long, bool8);
        void DeleteEffectsWithId(unsigned long, unsigned long);
        void StopEffectsWithId(unsigned long, unsigned long);
        eastl::hashtable_iterator_eastl__pair_unsigned_int_const__nSPCreatureAnim__creature_effect____0_0_ DeleteEffect(eastl::hashtable_iterator_eastl__pair_unsigned_int_const__nSPCreatureAnim__creature_effect____0_0_);
        void DeleteEffect(nSPCreatureAnim::creature_effect *);
        void DeleteAllEffects();
        eastl::hashtable_iterator_eastl__pair_unsigned_int_const__nSPCreatureAnim__creature_effect____0_0_ TransferEffect(nSPCreatureAnim::creature_instance_data *, eastl::hashtable_iterator_eastl__pair_unsigned_int_const__nSPCreatureAnim__creature_effect____0_0_, unsigned long, eastl::hashtable_iterator_eastl__pair_unsigned_int_const__nSPCreatureAnim__creature_effect____0_0_ *);
        bool8 UpdateEffect(nSPCreatureAnim::creature_effect *);
        void Clear(bool8);
        creature_instance_data(const nSPCreatureAnim::creature_instance_data *);
        creature_instance_data();
        ~creature_instance_data();
        void SetWalkingEnabled(bool8);
        void UpdateIKDamping();
        checkerlib::vector_3 get_workspace_origin(unsigned long);
        // __vecDelDtor: compiler-generated in MSVC, not declared
    };


    static_assert(sizeof(creature_instance_data) == 0x3018, "nSPCreatureAnim::creature_instance_data size mismatch vs pre-release PDB");
}
