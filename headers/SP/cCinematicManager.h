#pragma once
#include "EA/Swarm/cICameraManager.h"
namespace EA { namespace COM { class IUnknown32; }}
#include "SP/eGameMode.h"
#include "EA/Messaging/AutoHandler.h"
namespace EA { namespace ArgScript { class cICommand; }}
namespace EA { namespace ResourceMan { class Key; }}
namespace EA { namespace Swarm { class cIVisualEffect; }}
namespace EA { namespace Swarm { class cTransform; }}
namespace SP { class cCinematicObjectData; }
namespace SP { class cGameData; }
namespace SP { class cICinematicGameContext; }
namespace SP { class cIObjectDatabaseIStream; }
namespace SP { class cIObjectDatabaseOStream; }
namespace SP { class cSpatialObject; }
#include "EA/Messaging/IHandlerRC.h"
#include "SP/cGonzagoSubsystem.h"
#include "EA/AutoRefCount_EA__Swarm__cIVisualEffect_.h"
#include "EA/AutoRefCount_SP__cAppStateManager_.h"
#include "EA/AutoRefCount_SP__cCameraData_.h"
#include "EA/AutoRefCount_SP__cGameCinematicsCameraController_.h"
#include "EA/AutoRefCount_SP__cICameraManager_.h"
#include "EA/AutoRefCount_SP__cICinematicGameContext_.h"
#include "EA/AutoRefCount_SP__cSPTutorialText_.h"
#include "EA/AutoRefCount_SP__cSpatialObject_.h"
#include "eastl/basic_string_char_eastl__allocator_.h"
#include "eastl/equal_to_unsigned_int_.h"
#include "eastl/hash_map_unsigned_int_EA__AutoRefCount_SP__cICinematicGameContext__eastl__hash_unsigned_in_9855bb53.h"
#include "eastl/hash_unsigned_int_.h"
#include "cSPVector3.h"
#include "SP/cCinematicManager_eStopType.h"
// Generated from App1.pdb TPI stream - type_index=0x8564, size=0x398
// Pre-release build (cm4-build312) authentic layout - NOT retail/GA ModAPI data.

namespace EA {
    namespace Messaging {
        class AutoHandler;
    }
}
namespace SP {
    class cViewer;
}

#include "EA/AutoRefCount_SP__cCinematicManager__cActionData_.h"
#include "eastl/deque_SP__cCinematicManager__tQueueData_eastl__allocator_32_.h"
#include "eastl/hash_map_unsigned_int_SP__cCinematicManager__cEffectData_eastl__hash_unsigned_int__eastl___7abd15b2.h"
#include "eastl/hash_multimap_unsigned_int_SP__cCinematicManager__tSoundData_eastl__hash_unsigned_int__eas_55f1609d.h"
#include "eastl/queue_SP__cCinematicManager__tQueueData_eastl__deque_SP__cCinematicManager__tQueueData_eas_58a28c25.h"
#include "eastl/vector_EA__AutoRefCount_SP__cCinematicManager__cActionData__eastl__sp_vector_allocator_.h"
#include "SP/cCinematicManager_cEffectData.h"
namespace SP {
    #include "SP/cCinematicManager_cActionData.h"
#include "SP/cCinematicManager_tSoundData.h"
#include "SP/cCinematicManager_tQueueData.h"
class cCinematicManager : public EA::Messaging::IHandlerRC, public SP::cGonzagoSubsystem
    {
    public:
        enum tStatus {
            kStopped = 0,
            kStarted = 1,
            kRunning = 2,
        };
            typedef SP::cCinematicManager_tSoundData tSoundData;

            typedef SP::cCinematicManager_tQueueData tQueueData;

        enum tActionState {
            kFlagActionRunning = 0,
            kFlagActionDone = 1,
            kMaxFlags = 2,
        };
        typedef SP::cCinematicManager_eStopType eStopType;
        static const eStopType kNaturalStop = SP::kNaturalStop;
        static const eStopType kInterruptStop = SP::kInterruptStop;
        static const eStopType kNoStop = SP::kNoStop;
        enum ePauseStatus {
            kUnpaused = 0,
            kSimulationPaused = 1,
            kSimAndGraphicsPause = 2,
        };
        typedef SP::cCinematicManager_cEffectData cEffectData;
        typedef SP::cCinematicManager_cActionData cActionData;
        enum __unnamed {
            kWaitSeconds = 0,
            kWaitMessage = 1,
            kWaitButton = 2,
        };
        cCinematicManager(const SP::cCinematicManager *);
        cCinematicManager();
        virtual ~cCinematicManager();
        virtual int AddRef();
        virtual int Release();
        virtual bool8 HandleMessage(unsigned int, void *);
        virtual bool8 Write(SP::cIObjectDatabaseOStream *);
        virtual bool8 Read(SP::cIObjectDatabaseIStream *);
        virtual void InitGonzagoSubsystem();
        virtual void ShutdownGonzagoSubsystem();
        virtual bool8 CheckGonzagoSubsystemInitState(SP::eGameMode);
        virtual const wchar_t * GetGonzagoSubsystemName();
        virtual void PreUpdateTick(unsigned int, unsigned int);
        virtual void PostUpdateTick(unsigned int, unsigned int);
        void UpdateStateManager();
        void LoadConfigFile();
        bool8 Run(const char *, bool8, bool8, char *, bool8);
        void StopCurrent();
        void SwitchToExitState();
        void SetLetterboxVisibility(bool8);
        void SetBlackScreenVisibility(bool8);
        void SetEnabled(bool8);
        void KillPersistingEffects();
        void StopCurrentInternal();
        void SwitchToExitStateInternal();
        SP::cCinematicManager::tStatus GetStatus();
        bool8 LetAIRun();
        bool8 LetAvatarAIRun();
        bool8 IsEscExitDisabled();
        bool8 CameraActive();
        unsigned int StateIDFromName(const char *);
        bool8 FindEffectByLabelID(unsigned int, EA::Swarm::cIVisualEffect * *);
        virtual void RegisterCommand(const char *, EA::ArgScript::cICommand *);
        void AddGameContext(unsigned int, SP::cICinematicGameContext *);
        SP::cICinematicGameContext * GetGameContext(unsigned int);
        void ClearGameContexts();
        bool8 GetReferencedObjectData(unsigned int, SP::cCinematicObjectData *);
        void AddReferencedObjectData(unsigned int, const SP::cCinematicObjectData *);
        bool8 HasReferencedObject(SP::cSpatialObject *);
        void AddOwnedData(SP::cGameData *);
        bool8 GetReferencedStringData(unsigned int, EA::ResourceMan::Key *);
        void AddReferencedStringData(unsigned int, const EA::ResourceMan::Key *);
        bool8 (__near_c *mGetReferencedObjectDataCallback)(unsigned int, SP::cCinematicObjectData *);  // 0x20
        unsigned int GetFirstScriptID();
        unsigned int GetFourCC();
        bool8 IsGamePaused();
        bool8 IsGraphicsPaused();
    protected:
        float mTimer;  // 0x24
        bool8 mLetAIRun;  // 0x28
        bool8 mLetAvatarAIRun;  // 0x29
        bool8 mCameraInited;  // 0x2a
        bool8 mEscExitDisabled;  // 0x2b
        SP::cCinematicManager::tStatus mStatus;  // 0x2c
        float mDuration;  // 0x30
        float mWaitSecs;  // 0x34
        bool8 mWaiting;  // 0x38
        bool8 mUseRealTime;  // 0x39
        bool8 mWaitingForContinue;  // 0x3a
        bool8 mWaitingForButton;  // 0x3b
        bool8 mForceStateSwitch;  // 0x3c
        SP::cViewer * mViewerCopy;  // 0x40
        EA::AutoRefCount_SP__cSPTutorialText_ mTextPanel;  // 0x44
        EA::Messaging::AutoHandler mAutoMessages;  // 0x48
        eastl::hash_map_unsigned_int_EA__AutoRefCount_SP__cICinematicGameContext__eastl__hash_unsigned_int__eastl__equal_to_unsigned_int__eastl__allocator_0_ mContextMap;  // 0x5c
        eastl::vector_EA__AutoRefCount_SP__cCinematicManager__cActionData__eastl__sp_vector_allocator_ mActionDataList;  // 0x7c
        eastl::hash_map_unsigned_int_SP__cCinematicManager__cEffectData_eastl__hash_unsigned_int__eastl__equal_to_unsigned_int__eastl__allocator_0_ mWaitEffects;  // 0x8c
        eastl::hash_map_unsigned_int_SP__cCinematicManager__cEffectData_eastl__hash_unsigned_int__eastl__equal_to_unsigned_int__eastl__allocator_0_ mNoWaitEffects;  // 0xac
        eastl::hash_map_unsigned_int_SP__cCinematicManager__cEffectData_eastl__hash_unsigned_int__eastl__equal_to_unsigned_int__eastl__allocator_0_ mPersistingEffects;  // 0xcc
        eastl::hash_multimap_unsigned_int_SP__cCinematicManager__tSoundData_eastl__hash_unsigned_int__eastl__equal_to_unsigned_int__eastl__allocator_0_ mSounds;  // 0xec
        eastl::queue_SP__cCinematicManager__tQueueData_eastl__deque_SP__cCinematicManager__tQueueData_eastl__allocator_32___ mCinematicQueue;  // 0x10c
        EA::AutoRefCount_SP__cICameraManager_ mCameraManager;  // 0x138
        EA::AutoRefCount_SP__cAppStateManager_ mStateManager;  // 0x13c
        unsigned int mOrigCameraControllerID;  // 0x140
        unsigned int mFirstScriptID;  // 0x144
        unsigned int mOrigState;  // 0x148
        unsigned int mNextState;  // 0x14c
        unsigned int mExitState;  // 0x150
        unsigned int mCurrentModeID;  // 0x154
        bool8 mInDemoMode;  // 0x158
        bool8 mHasNextState;  // 0x159
        bool8 mModal;  // 0x15a
        bool8 mEnabled;  // 0x15b
        SP::cCinematicManager::ePauseStatus mGamePausedStatus;  // 0x15c
        EA::AutoRefCount_EA__Swarm__cIVisualEffect_ mPauseEffect;  // 0x160
        EA::AutoRefCount_SP__cGameCinematicsCameraController_ mController;  // 0x164
        EA::AutoRefCount_SP__cCameraData_ mCameraData;  // 0x168
        bool8 mbSavedEventLogVisibility;  // 0x16c
        bool8 mbSavedPauseKeyDisable;  // 0x16d
        bool8 mbPreserveCinematicCamView;  // 0x16e
        unsigned int mFourCC;  // 0x170
        spstl::sp_fixed_vector<EA::AutoRefCount_SP__cSpatialObject_,128> mObjectVector;  // 0x174
        eastl::basic_string_char_eastl__allocator_ mCurrentStateDesc;  // 0x388
        void SetupCinematic(bool8);
        void CleanUpCinematic();
        void StopSounds(SP::cCinematicManager::eStopType);
        void StartPauseEffect(unsigned int);
        void StopPauseEffect();
        void MoveToNextState();
        void SetMainUIVisibility(bool8);
        void UpdateCameraView(const EA::Swarm::cTransform *, EA::Swarm::cICameraManager::tViewFlags);
        bool8 CheckDuration(float);
        void CheckWait(float);
        SP::cCinematicManager::tActionState CheckCamera();
        SP::cCinematicManager::tActionState CheckEffects();
        void CheckPersistingEffects();
        bool8 RunByID(unsigned int, bool8, bool8, bool8);
    public:
        // __local_vftable_ctor_closure: compiler-generated in MSVC, not declared
        // __vecDelDtor: compiler-generated in MSVC, not declared
    };


    static_assert(sizeof(cCinematicManager) == 0x398, "SP::cCinematicManager size mismatch vs pre-release PDB");
}
