#pragma once
#include "nSPCreatureAnim/anim_command.h"
namespace EA { namespace Swarm { class cIEffectsWorld; }}
namespace nSPCreatureAnim { class creature_instance_data; }
#include "EA/AutoRefCount_nSPCreatureAnim__creature_instance_data_.h"
// Generated from App1.pdb TPI stream - type_index=0x2a3de, size=0x8c0
// Pre-release build (cm4-build312) authentic layout - NOT retail/GA ModAPI data.

namespace nSPCreatureAnim {
    class anim_command;
}
namespace nSPCreatureAnim {
    class baked_anim_manager;
}

namespace nSPCreatureAnim {
    class queued_blender
    {
    public:
        enum ePriority {
            PRIORITY_QUEUED = 0,
            PRIORITY_IMMEDIATE_PRIMARY = 1,
            PRIORITY_IMMEDIATE_OVERLAY = 2,
        };
        enum __unnamed {
            MAX_COMMANDS = 16,
        };
        unsigned long mSeq;  // 0x0
        nSPCreatureAnim::anim_command mAnimCommands[16];  // 0x4  (was [2048] in PDB dump: dim was bytes, sizeof(nSPCreatureAnim::anim_command)=128)
        unsigned long mCommandsTail;  // 0x804
        unsigned long mActive[16];  // 0x808  (was [64] in PDB dump: dim was bytes, sizeof(unsigned long)=4)
        unsigned long mQueued[16];  // 0x848  (was [64] in PDB dump: dim was bytes, sizeof(unsigned long)=4)
        bool8 mNewlyActivated[16];  // 0x888
        unsigned long mQueueTail;  // 0x898
        unsigned long mQueueHead;  // 0x89c
        unsigned long mPrimary;  // 0x8a0
        unsigned long mDefault;  // 0x8a4
        void SetDefaultAnimation(nSPCreatureAnim::anim_handle_t *);
        void SetPrimary(unsigned long);
        void SetDefault(unsigned long);
        void SetActive(unsigned long, unsigned long);
        float mTotalProcWeight;  // 0x8a8
        float mTotalBakedWeight;  // 0x8ac
        EA::AutoRefCount_nSPCreatureAnim__creature_instance_data_ mCreature;  // 0x8b0
        nSPCreatureAnim::baked_anim_manager * mBakedAnimManager;  // 0x8b4
        float mEaseTimeToBake;  // 0x8b8
        float mEaseTimeToGait;  // 0x8bc
        void Init(nSPCreatureAnim::creature_instance_data *, nSPCreatureAnim::baked_anim_manager *);
        void UpdateGoals(EA::Swarm::cIEffectsWorld *, float, bool8, bool8, bool8, unsigned long, float);
        void UpdateCreatureBodies(EA::Swarm::cIEffectsWorld *, float, float, bool8, bool8, unsigned long, float);
        void UpdateBackgroundLoading(nSPCreatureAnim::anim_handle_t *);
        void ActivateAnimation(unsigned long, bool8);
        void CleanupActiveAnimation(unsigned long);
        void StopAnimation(nSPCreatureAnim::anim_handle_t *);
        void StopAnimationCommand(nSPCreatureAnim::anim_command *);
        bool8 SetUserData(nSPCreatureAnim::anim_handle_t *, unsigned long);
        void TransitionToNextAnimation();
        unsigned long QueuedToActive();
        unsigned long DefaultToActive();
        void ClearQueue();
        int QueueSize();
        void Clear(bool8);
        void ClearDefault();
        void PrintHead();
        void PrintLists();
        void PrintNewCmd(nSPCreatureAnim::queued_blender::ePriority, int, nSPCreatureAnim::anim_command *);
        void PrintTail();
        bool8 ValidLists();
        bool8 ValidAnimCommandsList();
        bool8 ValidActiveList();
        bool8 ValidDefault();
        bool8 ValidPrimary();
        queued_blender(const nSPCreatureAnim::queued_blender *);
        queued_blender();
        ~queued_blender();
        // __vecDelDtor: compiler-generated in MSVC, not declared
    };

    static_assert(sizeof(queued_blender) == 0x8c0, "nSPCreatureAnim::queued_blender size mismatch vs pre-release PDB");
}
