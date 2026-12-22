#pragma once
#include "SP/eMouseOverItem.h"
#include "EA/Stopwatch.h"
#include "SP/eSpeedState.h"
namespace SP { class SubModeParams_t; }
#include "SP/cSPPlayModeSubModeBase.h"
#include "EA/AutoRefCount_EA__Swarm__cIVisualEffect_.h"
#include "eastl/vector_unsigned_int_eastl__sp_vector_allocator_.h"
#include "cSPVector3.h"
// Generated from App1.pdb TPI stream - type_index=0x1eba5, size=0xf8
// Pre-release build (cm4-build312) authentic layout - NOT retail/GA ModAPI data.

namespace EA {
    class Stopwatch;
}
namespace SP {
    class cAnimatingCreature;
}
namespace SP {
    class cMWModel;
}
namespace SP {
    class cSPEditorAnimatedCreatureManager;
}
namespace SP {
    enum eSpeedState;
}
class cSPVector3;

namespace SP {
    class cSPPlayModeSubModeAction : public SP::cSPPlayModeSubModeBase
    {
    public:
        cSPPlayModeSubModeAction(const SP::cSPPlayModeSubModeAction *);
        cSPPlayModeSubModeAction();
        virtual ~cSPPlayModeSubModeAction();
        virtual void Init(SP::SubModeParams_t *);
        virtual void Shutdown();
        virtual void Update(unsigned int);
        virtual bool8 OnMouseDown(unsigned int, float, float, unsigned int);
        virtual bool8 OnMouseUp(unsigned int, float, float, unsigned int);
        virtual bool8 OnMouseMove(float, float, unsigned int);
        virtual bool8 OnKeyDown(unsigned int, unsigned int);
        virtual bool8 OnKeyUp(unsigned int, unsigned int);
        virtual bool8 HandleButton(int);
        bool8 ClickedOnCreature(float, float);
        SP::eMouseOverItem FindModelUnderCursor(float, float);
        void UpdateBabies(unsigned int);
        void UpdateBabyCelebrationTimes(unsigned int);
        bool8 HasRequiredPart(int);
        bool8 ReachedTargetPosition();
        float SetIdleAnimation(SP::cAnimatingCreature *, unsigned int, bool8, bool8);
        void SetSpeedState(SP::eSpeedState);
        int GetTurnDirection();
        void SetWalkAnimation(SP::cAnimatingCreature *, unsigned int);
        bool8 IsIdle();
        bool8 IsLookAroundIdle(unsigned int);
        void StartBoredAnimation(unsigned int);
        float StartMomCrouchAnimation();
        bool8 ReachedMomTargetAngle(unsigned int);
        void HandleKeyInputMovement();
        bool8 IsKeyInputKeyDown();
        void MarkKeyInputKeyDown(unsigned int);
        void MarkKeyInputKeyUp(unsigned int);
        void HandleExpansionAnim(unsigned int);
    private:
        void CaptureGIF();
        bool8 mIsMouseDown;  // 0x14
        bool8 mIsFirstClick;  // 0x15
        bool8 mIsPickingUp;  // 0x16
        bool8 mIsGoingToPickUp;  // 0x17
        bool8 mIsThrowing;  // 0x18
        bool8 mHoopsModeOn;  // 0x19
        bool8 mIsWalking;  // 0x1a
        unsigned char mHoopsMode_state;  // 0x1b
        SP::cMWModel * mCurrItemInAir;  // 0x1c
        float mHoopsStartPos;  // 0x20
        unsigned char mActionButtonAnimRotation;  // 0x24
        unsigned char mEmotionButtonAnimRotation;  // 0x25
        float mHoopsVelocity_X;  // 0x28
        float mHoopsVelocity_Z;  // 0x2c
        float mX;  // 0x30
        float mY;  // 0x34
        EA::AutoRefCount_EA__Swarm__cIVisualEffect_ mCursorEffect;  // 0x38
        float mClickTime;  // 0x3c
        float mKeyClickTime;  // 0x40
        EA::AutoRefCount_EA__Swarm__cIVisualEffect_ mHitEffect;  // 0x44
        SP::cSPEditorAnimatedCreatureManager * mAnimCreatureMgr;  // 0x48
        unsigned int mCreatureID;  // 0x4c
        SP::cAnimatingCreature * mAnimCreature;  // 0x50
        eastl::vector_unsigned_int_eastl__sp_vector_allocator_ mGrasperBidxList;  // 0x54
        SP::eSpeedState mSpeedState;  // 0x64
        unsigned int mCurrIdleAnimState;  // 0x68
        cSPVector3 mCurrTargetPosition;  // 0x6c
        bool8 mOverrideWalk;  // 0x78
        unsigned int mMouthBidx;  // 0x7c
        unsigned int mSocCallEffectID;  // 0x80
        unsigned int mLastLookAroundIdleID;  // 0x84
        unsigned int mLastBoredAnimID;  // 0x88
        float mIdleAnimTimer;  // 0x8c
        float mRandomIdleTimer;  // 0x90
        float mRandomIdleSwitchTimer;  // 0x94
        unsigned int mQueuedBoredAnimID;  // 0x98
        unsigned int mBabyActionEventIDs[7];  // 0x9c  (was [28] in PDB dump: dim was bytes, sizeof(unsigned int)=4)
        unsigned int mBabyEmotionEventIDS[6];  // 0xb8  (was [24] in PDB dump: dim was bytes, sizeof(unsigned int)=4)
        bool8 mKeyInputButtonState[6];  // 0xd0
        EA::Stopwatch mFaceUserTimer;  // 0xd8
        unsigned int mRandomID;  // 0xf0
    public:
        // __local_vftable_ctor_closure: compiler-generated in MSVC, not declared
        // __vecDelDtor: compiler-generated in MSVC, not declared
    };

    static_assert(sizeof(cSPPlayModeSubModeAction) == 0xf8, "SP::cSPPlayModeSubModeAction size mismatch vs pre-release PDB");
}
