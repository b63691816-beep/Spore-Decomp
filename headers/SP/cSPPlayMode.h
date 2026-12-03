#pragma once
#include "SP/cSPPlayModePhotoBrowser.h"
#include "SP/cCreatureCameraBase.h"
#include "SP/tMWAnimAction.h"
#include "SP/tMWWorldType.h"
#include "SP/PlayMode_ItemType_t.h"
#include "EA/Stopwatch.h"
#include "SP/PlayMode_Mode_t.h"
#include "SP/SubModeParams_t.h"
#include "SP/cSPPlayModeAnimation.h"
#include "SP/cSPPlayModeBGMgr.h"
#include "SP/cSPPlayModeSubModeAction.h"
#include "SP/cSPPlayModeSubModeDance.h"
#include "SP/cSPPlayModeSubModeMovie.h"
#include "SP/cSPPlayModeSubModePhoto.h"
namespace SP { class cAnimatingCreature; }
namespace SP { class cMWModel; }
namespace eastl { class basic_string_wchar_t_eastl__allocator_; }
#include "EA/Messaging/IHandler.h"
#include "EA/AutoRefCount_EA__Swarm__cIVisualEffect_.h"
#include "EA/AutoRefCount_SP__cMWModel_.h"
#include "EA/AutoRefCount_SP__cPropertyList_.h"
#include "EA/AutoRefCount_SP__cSPCasual_Path_.h"
#include "EA/AutoRefCount_SP__cSPPlayModeUI_.h"
#include "EA/AutoRefCount_SP__cTexturePreload_.h"
#include "EA/RefCountVTemplate_int_.h"
#include "eastl/basic_string_wchar_t_eastl__allocator_.h"
#include "eastl/vector_EA__AutoRefCount_SP__cMWModel__eastl__sp_vector_allocator_.h"
#include "eastl/vector_hkRigidBody___eastl__sp_vector_allocator_.h"
#include "eastl/vector_unsigned_int_eastl__sp_vector_allocator_.h"
#include "cSPVector3.h"
// Generated from App1.pdb TPI stream - type_index=0x1dea3, size=0x14a0
// Pre-release build (cm4-build312) authentic layout - NOT retail/GA ModAPI data.

namespace EA {
    class Stopwatch;
}
namespace SP {
    enum PlayMode_Mode_t;
}
namespace SP {
    class SubModeParams_t;
}
namespace SP {
    class cAppModeEditorBase;
}
namespace SP {
    class cIModelWorld;
}
namespace SP {
    class cSPPlayModeAnimation;
}
namespace SP {
    class cSPPlayModeBGMgr;
}
namespace SP {
    class cSPPlayModeSubModeAction;
}
namespace SP {
    class cSPPlayModeSubModeBase;
}
namespace SP {
    class cSPPlayModeSubModeDance;
}
namespace SP {
    class cSPPlayModeSubModeMovie;
}
namespace SP {
    class cSPPlayModeSubModePhoto;
}
class cSPVector3;

#include "eastl/vector_EA__AutoRefCount_SP__cSPPlayMode_Creature__eastl__sp_vector_allocator_.h"
namespace SP {
    #include "EA/AutoRefCount_SP__cSPPlayMode_Creature_.h"
class cSPPlayMode : public EA::RefCountVTemplate_int_, public EA::Messaging::IHandler
    {
    public:
        static const unsigned int MAX_ITEMS;  // static const/member (value not captured)
        static const unsigned int MAX_BABIES;  // static const/member (value not captured)
        static const unsigned int MAX_QUICK_POSES;  // static const/member (value not captured)
        cSPPlayMode(const SP::cSPPlayMode *);
        cSPPlayMode();
        virtual ~cSPPlayMode();
        virtual int AddRef();
        virtual int Release();
        virtual bool8 HandleMessage(unsigned int, void *);
        void Init(SP::cAppModeEditorBase *);
        void Shutdown();
        void PreloadResources();
        void Start(unsigned int);
        void Stop();
        void Update(unsigned int);
        void UpdateBabyButtonEventState(unsigned int);
        void SetCurrentMode(SP::PlayMode_Mode_t);
        SP::PlayMode_Mode_t GetCurrentMode();
        void ToggleBaby(int);
        void AddBaby(int);
        void SubtractBaby(int);
        void SetupFromConfigFile();
        void PostSnapShotSetup();
        void AddPickupableItems(SP::PlayMode_ItemType_t, cSPVector3);
        void UnloadPickupableItems();
        bool8 IsPlayItem(SP::cMWModel *);
        void CreateHavokEntityForObject(SP::cMWModel *);
        void CreateHavokEntityForCreature(SP::cMWModel *);
        void UpdateRigidBodyFromObject(SP::cMWModel *, hkRigidBody *);
        void UpdateObjectFromRigidBody(SP::cMWModel *, hkRigidBody *);
        void ApplyForceToObject(SP::cMWModel *, cSPVector3, cSPVector3 *);
        unsigned int GetMouthPartIdx();
        void WakeupCreature();
        virtual bool8 OnMouseDown(unsigned int, float, float, unsigned int);
        virtual bool8 OnMouseUp(unsigned int, float, float, unsigned int);
        virtual bool8 OnMouseMove(float, float, unsigned int);
        virtual bool8 OnKeyDown(unsigned int, unsigned int);
        virtual bool8 OnKeyUp(unsigned int, unsigned int);
        virtual bool8 HandleButton(int);
        bool8 OverrideCursor();
        bool8 IsBabyCelebrationAnim(unsigned int);
        bool8 IsDancingAnim(unsigned int, bool8);
        bool8 IsIdleAnim(unsigned int);
        bool8 IsWalkTypeAnim(unsigned int);
        unsigned int GetRandomEnvironmentReactionAnim();
        float SetMomCelebrationAnim(bool8 *);
        float SetMomNoBabyAnim();
        float SetBabyCelebrationAnim();
        float SetMomCrouchAnimation();
        float SetBabyCrouchAnimation(unsigned int);
        bool8 SwitchToCrouchAnim();
        unsigned int GetLatestBabyID();
        unsigned int GetBabyID(unsigned int);
        unsigned int GetLatestBabyIndex();
        unsigned int GetAnimatedBabyIndex(unsigned int);
        void SetMomToFaceBaby(unsigned int);
        void ClearMomStates();
        void ForceBabiesToIdle(unsigned int);
        void SetAllOtherBabiesToIdle(unsigned int);
        void SetBabyIdleAnim(unsigned int);
        void SetBabyWalkAnim(unsigned int);
        void SetBabyInAnimEvent(unsigned int, bool8);
        void SetBabySpawned(unsigned int, bool8);
        void SetBabyWalking(unsigned int, bool8);
        void SetBabySitState(unsigned int, unsigned int, float);
        void SetAllBabySitUp();
        void SetBabySocialCallState(unsigned int, unsigned int, float);
        void BabyStartSocialCallEffect(unsigned int, unsigned int);
        void RemoveBabySocialCallEffect(unsigned int);
        void RemoveAllBabySocialCallEffects();
        void SetBabyPhotoMode(unsigned int, bool8);
        void SetAllBabyPhotoModes(bool8);
        void SetAllBabyRotateSpeeds(float);
        void ToggleBabyPhotoMode(unsigned int);
        bool8 IsPhotoModeOnForBaby(unsigned int);
        void MakeCreaturesFaceCamera();
        bool8 BabiesReachedTargetAngle();
        void ResetTurningToFaceCamera();
        void InitCreatureName();
        void ResetCreatureName();
        void SendPhoto();
        bool8 IsSendPhotoWinVisible();
        SP::cSPPlayModeSubModePhoto * GetPhotoMode();
        void SwitchToNextSetAnims(bool8);
        void ResetExpansionAnimWindow();
        bool8 IsActivated();
        void ShowDragAndDropFailedDialog();
        float GetHeightOffset();
        void RemoveAnimEffect(SP::cAnimatingCreature *, unsigned int);
        void CloseSendEmailWindow();
        bool8 IsPhotoWritingDone();
        void SetCapturingGIF(bool8);
        bool8 IsCapturingGIF();
        void CollisionUpdate();
        void AddCollisionCreature(unsigned int, bool8);
        void AddCollisionCreatureUpdate();
        void RemoveCollisionCreature(unsigned int);
        void RemoveAllCollisionCreatures();
        void StartWalk(SP::cAnimatingCreature *, unsigned int);
        void StopWalk(SP::cAnimatingCreature *, unsigned int);
        void SetBabyPath(unsigned int, cSPVector3);
        bool8 IsBabyMovingOutofTheWay(unsigned int);
        void CheckBabySpawnPosition(cSPVector3 *, unsigned int, unsigned int, float, cSPVector3);
        float GetCollisionRadius(SP::cAnimatingCreature *, bool8);
        void AddDebugAnimInfo(eastl::basic_string_wchar_t_eastl__allocator_ *);
        bool8 mShowAnimInfo;  // 0xc
        bool8 mShowMomAnimInfo;  // 0xd
        EA::AutoRefCount_SP__cSPPlayModeUI_ mUI;  // 0x10
        EA::AutoRefCount_EA__Swarm__cIVisualEffect_ mSleepEffect;  // 0x14
        float mIdleTime;  // 0x18
        float mSleepAnimChangeTime;  // 0x1c
        bool8 mSleeping;  // 0x20
        unsigned char mSitting;  // 0x21
        unsigned char mCalling;  // 0x22
        unsigned char mMomCelebrating;  // 0x23
        unsigned char mMomCrouching;  // 0x24
        unsigned int mCrouchingBabyID;  // 0x28
        float mSitAnimChangeTime;  // 0x2c
        float mCallAnimChangeTime;  // 0x30
        float mCallEffectStartTime;  // 0x34
        float mMomCelebratingChangeTime;  // 0x38
        float mMomCrouchChangeTime;  // 0x3c
        float mMomTargetAngle;  // 0x40
        float mBabyCelebratingChangeTime[3];  // 0x44  (was [12] in PDB dump: dim was bytes, sizeof(float)=4)
        bool8 mOverrideDefaultCursor;  // 0x50
        bool8 mBabyPhotoMode;  // 0x51
        bool8 mBabyPhotoModes[3];  // 0x52
        bool8 mIsTurningToFaceCamera;  // 0x55
        cSPVector3 mPrevCameraPos;  // 0x58
        SP::cCreatureCameraBase::eCameraInputState mPrevCameraState;  // 0x64
        eastl::vector_unsigned_int_eastl__sp_vector_allocator_ mModelLoading;  // 0x68
        EA::AutoRefCount_SP__cSPCasual_Path_ mPath;  // 0x78
        eastl::vector_EA__AutoRefCount_SP__cSPPlayMode_Creature__eastl__sp_vector_allocator_ mPlayModeCreatures;  // 0x7c
    private:
        EA::AutoRefCount_SP__cPropertyList_ mPlayModeConfigProperties;  // 0x8c
        EA::AutoRefCount_SP__cTexturePreload_ mPreloadList;  // 0x90
        SP::SubModeParams_t mPlayModeParams;  // 0x94
        SP::PlayMode_Mode_t mCurrentMode;  // 0xb0
        bool8 mEnteringPlayMode;  // 0xb4
        SP::cSPPlayModeSubModeBase * mSubModes[4];  // 0xb8  (was [16] in PDB dump: dim was bytes, sizeof(SP::cSPPlayModeSubModeBase *)=4)
        SP::cSPPlayModeSubModeAction mActionMode;  // 0xc8
        SP::cSPPlayModeSubModePhoto mPhotoMode;  // 0x1c0
        SP::cSPPlayModeSubModeDance mDanceMode;  // 0xfd8
        SP::cSPPlayModeSubModeMovie mMovieMode;  // 0x1048
        SP::cSPPlayModeAnimation mAnimation;  // 0x132c
        SP::cAppModeEditorBase * mEditorBaseMode;  // 0x13b4
        SP::cSPPlayModeBGMgr mBackGroundMgr;  // 0x13b8
        EA::AutoRefCount_SP__cMWModel_ mCollisionEnvironment;  // 0x13fc
        unsigned int mCollisionBG_GUID;  // 0x1400
        float mTransitionScale;  // 0x1404
        eastl::vector_EA__AutoRefCount_SP__cMWModel__eastl__sp_vector_allocator_ mFlowerList;  // 0x1408
        eastl::vector_EA__AutoRefCount_SP__cMWModel__eastl__sp_vector_allocator_ mStickList;  // 0x1418
        eastl::vector_hkRigidBody___eastl__sp_vector_allocator_ mHavokRigidBodyList;  // 0x1428
        eastl::vector_hkRigidBody___eastl__sp_vector_allocator_ mHavokRigidBodyList_Creatures;  // 0x1438
        SP::cIModelWorld * mModelWorld;  // 0x1448
        unsigned int mBeachBGEffectID;  // 0x144c
        unsigned int mPlayModeEntryEffectID;  // 0x1450
        unsigned int mPlayModeDefaultEffectID;  // 0x1454
        unsigned int mCrossFadeEffectID;  // 0x1458
        unsigned char mCurrentNumberOfBabies;  // 0x145c
        unsigned int mLastEnvReactAnimID;  // 0x1460
        unsigned int mBabyIDs[3];  // 0x1464  (was [12] in PDB dump: dim was bytes, sizeof(unsigned int)=4)
        unsigned int mBabyTurnWinIDs[12];  // 0x1470
        EA::Stopwatch mAnimationTrayTimer;  // 0x1480
        bool8 mbWaitToOpenAnimationTray;  // 0x1498
        bool8 mbCapturingGIF;  // 0x1499
    public:
        // __local_vftable_ctor_closure: compiler-generated in MSVC, not declared
        // __vecDelDtor: compiler-generated in MSVC, not declared
    };


    static_assert(sizeof(cSPPlayMode) == 0x14a0, "SP::cSPPlayMode size mismatch vs pre-release PDB");
}
