#pragma once
#include "SP/cAnimationData.h"
#include "SP/cDataEvent.h"
namespace EA { namespace COM { class IUnknown32; }}
namespace nSPCreatureAnim { class anim_command; }
namespace nSPCreatureAnim { class context_target; }
namespace nSPCreatureAnim { class creature_static_data; }
#include "EA/AutoRefCount_SP__cAnimatingCreature_.h"
#include "EA/AutoRefCount_nSPCreatureAnim__creature_instance_data_.h"
#include "cSPVector3.h"
#include "cSPVector4.h"
#include "cSPMatrix3.h"
// Generated from App1.pdb TPI stream - type_index=0x14a50, size=0x184
// Pre-release build (cm4-build312) authentic layout - NOT retail/GA ModAPI data.

namespace SP {
    class cDataEvent;
}
namespace SP {
    class cMWModel;
}
namespace SP {
    class cSPCreatureAnimWorld;
}
class cSPMatrix3;
class cSPVector3;
class cSPVector4;
namespace nSPCreatureAnim {
    class anim_handle_t;
}
namespace nSPCreatureAnim {
    class queued_blender;
}

namespace SP {
    class cAnimatingCreature
    {
        // vtable pointer at offset 0x0 (implicit)
    public:
        enum flags {
            kDrawNone = 0,
            kDrawMesh = 1,
            kDrawBodies = 2,
            kDrawTarget = 4,
            kNumDrawModes = 3,
        };
        enum eTargetMode {
            kTargetCreature = 0,
            kTargetPositionLocal = 1,
            kTargetPositionGlobal = 2,
        };
        enum eTargetContextMode {
            kTargetContextCapsQuery = 0,
            kTargetContextRootBody = 1,
            kTargetContextBodyIndex = 2,
        };
        enum eLODType {
            kLowLOD = 0,
            kMediumLOD = 1,
            kHighLOD = 2,
            kNumLODs = 3,
            kUseAutoLOD = 4,
        };
        enum eBlenderPriority {
            kPriorityQueued = 0,
            kPriorityImmediatePrimary = 1,
            kPriorityImmediateOverlay = 2,
        };
        enum __unnamed {
            MAX_NUM_DATA_EVENTS = 16,
        };
        cSPVector3 mPosition;  // 0x4
        cSPMatrix3 mRotation;  // 0x10
        float mRequestedScale;  // 0x34
        void Teleport();
        const cSPVector3 * GetActualPosition();
        cSPMatrix3 GetActualRotation();
        SP::cAnimatingCreature::eLODType mLODAutomatic;  // 0x38
        SP::cAnimatingCreature::eLODType mLODForced;  // 0x3c
        SP::cAnimatingCreature::eLODType mLODPrev;  // 0x40
        SP::cAnimatingCreature::eLODType GetLOD();
        bool8 mInFrustum;  // 0x44
        float mScreenFactor;  // 0x48
        bool8 mDoUpdate;  // 0x4c
        unsigned int mLODMasks[3];  // 0x50  (was [12] in PDB dump: dim was bytes, sizeof(unsigned int)=4)
        bool8 IsGeometryLoaded();
        cSPVector4 mColorRGBA;  // 0x5c
        bool8 mColorIsIdentity;  // 0x6c
        void SetAttachments(EA::COM::IUnknown32 *);
        virtual void SetModelGroup(int, bool8);
        unsigned int mDrawFlags;  // 0x70
        SP::cDataEvent mDataEvents[16];  // 0x74  (was [192] in PDB dump: dim was bytes, sizeof(SP::cDataEvent)=12)
        unsigned int mNumDataEvents;  // 0x134
        void SetBrainLevel(int);
        void SetIsAdult(bool8);
        void SetIsEpic(bool8);
        void SetCellType(int);
        void SetCellSize(int);
        bool8 mDoFootstepEffects;  // 0x138
        bool8 mIsAvatar;  // 0x139
        SP::cAnimatingCreature::eTargetMode mTargetMode;  // 0x13c
        SP::cAnimatingCreature::eTargetContextMode mTargetContextMode;  // 0x140
        EA::AutoRefCount_SP__cAnimatingCreature_ mTargetCreature;  // 0x144
        unsigned int mTargetContextValue;  // 0x148
        cSPVector3 mTargetPosition;  // 0x14c
        void SetTargetAsPosition(const cSPVector3 *, bool8);
        void SetTargetAsCreatureCapsQuery(SP::cAnimatingCreature *, unsigned int);
        void SetTargetAsCreatureRoot(SP::cAnimatingCreature *);
        void SetTargetAsCreatureBody(SP::cAnimatingCreature *, unsigned int);
        unsigned int mAnimationEventConditionFOURCC;  // 0x158
        unsigned int mAnimationEventFilterBidx;  // 0x15c
        virtual nSPCreatureAnim::anim_handle_t * PlayAnimation(unsigned int, float, bool8, SP::cAnimationData::eEndMode, SP::cAnimatingCreature::eBlenderPriority, float, int, float, float, float, float, float, unsigned int);
        virtual nSPCreatureAnim::anim_handle_t * PlayAnimation(unsigned int, SP::cAnimatingCreature::eBlenderPriority, float, int, float, float, float, float, float, unsigned int);
        bool8 StopAnimation(bool8);
        bool8 HasAnimationPlayed();
        virtual bool8 IsStopped(bool8);
        bool8 IsPlayingDefault(nSPCreatureAnim::anim_handle_t *);
        bool8 IsBlendingOut(nSPCreatureAnim::anim_handle_t *);
        bool8 IsPlayingInfinite(nSPCreatureAnim::anim_handle_t *);
        bool8 IsAnimationInBlender(unsigned int);
        bool8 IsAnimationInBlenderByHandle(nSPCreatureAnim::anim_handle_t *);
        int GetAnimationQueueCount();
        void ClearAnimationQueue();
        void ClearAnimationBlender();
        virtual void ClearAnimationState(bool8);
        unsigned int mAnimationStateClearSequence;  // 0x160
        virtual void GetCurrentAnimation(unsigned int *, float *, int *);
        virtual float GetAnimDuration(unsigned int);
        virtual unsigned int GetMatchingVariants(unsigned int, const unsigned int *, unsigned int, uint64 *);
        bool8 GetWalkingEnabled();
        void SetWalkingEnabled(bool8);
        void SetSpeedState(int);
        void SetGroundProjectionEnabled(bool8);
        void SetJigglesDeadZoneEnabled(bool8);
        bool8 ClosestBodyPosition(const cSPVector3 *, cSPVector3 *);
        unsigned int GetFootType();
        EA::AutoRefCount_nSPCreatureAnim__creature_instance_data_ mCreature;  // 0x164
        SP::cMWModel * mCurrentModel;  // 0x168
        nSPCreatureAnim::queued_blender * mBlender;  // 0x16c
        bool8 IsRestIdleAnim(unsigned int);
        bool8 IsOrientStartAnim(unsigned int);
        bool8 IsOrientIdleAnim(unsigned int);
        bool8 IsOrientStopAnim(unsigned int);
        bool8 IsMoveIdleAnim(unsigned int);
        nSPCreatureAnim::anim_handle_t * mRestIdleAnimHandle;  // 0x170
        nSPCreatureAnim::anim_handle_t * mMoveIdleAnimHandle;  // 0x174
        virtual void SyncUpperLowerBodyAnimation();
        void SetRestIdleAnimHandle();
        int AddRef();
        int Release();
        SP::cSPCreatureAnimWorld * mAnimWorld;  // 0x178
        void SetPrevPosRot();
        virtual float GetAnimDurationInternal(const wchar_t *, unsigned int);
        virtual nSPCreatureAnim::anim_handle_t * PlayAnimationInternal(const wchar_t *, unsigned int, float, float, bool8, SP::cAnimationData::eEndMode, unsigned int, SP::cAnimatingCreature::eBlenderPriority, float, int, float, float, float, float, unsigned int);
        virtual unsigned int CA_EvaluateContextTargetQueryWrapper(unsigned int *, unsigned int, const nSPCreatureAnim::creature_static_data *, const nSPCreatureAnim::context_target *, unsigned int);
        virtual nSPCreatureAnim::anim_command * CA_GetPrimaryWrapper(nSPCreatureAnim::queued_blender *);
    private:
        unsigned int mIndex;  // 0x17c
        int mRefCount;  // 0x180
        cAnimatingCreature(const SP::cAnimatingCreature *);
        cAnimatingCreature(const cSPVector3 *, const cSPMatrix3 *);
        virtual ~cAnimatingCreature();
        // __vecDelDtor: compiler-generated in MSVC, not declared
    };

    static_assert(sizeof(cAnimatingCreature) == 0x184, "SP::cAnimatingCreature size mismatch vs pre-release PDB");
}
