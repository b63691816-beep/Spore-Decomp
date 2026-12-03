#pragma once
#include "EA/AutoRefCount_nSPCreatureAnim__animation_instance_data_.h"
#include "EA/AutoRefCount_nSPCreatureAnim__baked_animation_.h"
// Generated from App1.pdb TPI stream - type_index=0x2a3ef, size=0x80
// Pre-release build (cm4-build312) authentic layout - NOT retail/GA ModAPI data.

namespace nSPCreatureAnim {
    class anim_handle_t;
}

namespace nSPCreatureAnim {
    class anim_command
    {
    public:
        enum ePlayingStatus {
            PLAYING_INACTIVE = 0,
            PLAYING_IN = 1,
            PLAYING_REGULAR = 2,
            PLAYING_OUT = 3,
        };
        enum __unnamed {
            NUM_DEFERRED_IDS = 8,
        };
        EA::AutoRefCount_nSPCreatureAnim__animation_instance_data_ mAnim;  // 0x0
        EA::AutoRefCount_nSPCreatureAnim__baked_animation_ mAnimBaked;  // 0x4
        unsigned long mDeferredAnimIDs[8];  // 0x8  (was [32] in PDB dump: dim was bytes, sizeof(unsigned long)=4)
        unsigned long mDeferredIdx;  // 0x28
        nSPCreatureAnim::anim_handle_t * mLinkedAnimHandle;  // 0x2c
        float mStartTime;  // 0x30
        float mBlendInTime;  // 0x34
        float mEndTime;  // 0x38
        float mBlendOutTime;  // 0x3c
        float mWeightBase;  // 0x40
        float mWeightRelative;  // 0x44
        float mWeightProc;  // 0x48
        float mWeightBaked;  // 0x4c
        float mNumPlays;  // 0x50
        unsigned long mSeq;  // 0x54
        float mAnimCursor;  // 0x58
        unsigned long mVariantIndex;  // 0x5c
        nSPCreatureAnim::anim_command::ePlayingStatus mStatus;  // 0x60
        float mTransitionTime;  // 0x64
        bool8 mIsDefault;  // 0x68
        float mDelayTime;  // 0x6c
        float mDurationOverride;  // 0x70
        float mDurationScale;  // 0x74
        bool8 mLooping;  // 0x78
        unsigned long mUserData;  // 0x7c
        void Clear();
        void Reset();
        void SyncToAnimCommand(nSPCreatureAnim::anim_command *);
        float GetWeightRelative();
        void SetWeightRelative(float);
        void SetAnimationTime(float);
        void StopAnimation(bool8, bool8);
        bool8 HasContent();
        anim_command(const nSPCreatureAnim::anim_command *);
        anim_command();
        ~anim_command();
        // __vecDelDtor: compiler-generated in MSVC, not declared
    };

    static_assert(sizeof(anim_command) == 0x80, "nSPCreatureAnim::anim_command size mismatch vs pre-release PDB");
}
