#pragma once
#include "SP/eGameMode.h"
#include "EA/COM/InterfaceId.h"
#include "EA/Stopwatch.h"
#include "SP/cLoadingState.h"
namespace EA { namespace UTFWin { class IWindow; }}
namespace EA { namespace UTFWin { class Message; }}
namespace SP { class cCity; }
namespace SP { class cGameData; }
namespace SP { class cIApp; }
namespace SP { class cIObjectDatabaseIStream; }
namespace SP { class cIObjectDatabaseOStream; }
namespace SP { class cLocomotiveObject; }
namespace SP { class cMWModel; }
namespace SP { class cSpatialObject; }
namespace SP { class cVehicle; }
#include "EA/Messaging/IHandlerRC.h"
#include "EA/UTFWin/IWinProc.h"
#include "SP/cGonzagoSubsystem.h"
#include "SP/cIModeStrategy.h"
#include "EA/AutoRefCount_SP__Editor__cEditorResultData_.h"
#include "EA/AutoRefCount_SP__cCivModeStrategy_.h"
#include "EA/AutoRefCount_SP__cLocomotiveObject_.h"
#include "EA/AutoRefCount_SP__cMWModel_.h"
#include "EA/AutoRefCount_SP__cSPCivMissionManager_.h"
#include "EA/AutoRefCount_SP__cTexturePreload_.h"
#include "eastl/vector_EA__ResourceMan__Key_eastl__sp_vector_allocator_.h"
#include "eastl/vector_bool_eastl__sp_vector_allocator_.h"
#include "cSPVector3.h"
// Generated from App1.pdb TPI stream - type_index=0x124ef, size=0xb8
// Pre-release build (cm4-build312) authentic layout - NOT retail/GA ModAPI data.

namespace EA {
    class Stopwatch;
}
namespace SP {
    class cCityDisplayStrategy;
}
namespace SP {
    class cCityInputStrategy;
}
namespace SP {
    class cLoadingState;
}

namespace SP {
    class cCivModeStrategy : public SP::cIModeStrategy, public SP::cGonzagoSubsystem, public EA::UTFWin::IWinProc, public EA::Messaging::IHandlerRC
    {
    private:
        static SP::cCivModeStrategy * sInstance;  // static const/member (value not captured)
    public:
        virtual void PreGameModeTransition(SP::eGameMode, SP::eGameMode);
        virtual void PostGameModeTransition(SP::eGameMode, SP::eGameMode);
        virtual void InitGonzagoSubsystem();
        virtual void ShutdownGonzagoSubsystem();
        virtual bool8 CheckGonzagoSubsystemInitState(SP::eGameMode);
        virtual bool8 PreInit();
        virtual bool8 Init(SP::cIApp *);
        virtual bool8 Shutdown();
        cCivModeStrategy(const SP::cCivModeStrategy *);
        cCivModeStrategy();
        static SP::cCivModeStrategy * Instance();
        void PosseSelectionChange();
        void SendVehicleSelectMessage(SP::cVehicle *, unsigned int);
        void SetVehicleTask(SP::cVehicle *);
        void SetVehicleDistress(SP::cVehicle *);
        static const EA::COM::InterfaceId kIID;  // static const/member (value not captured)
        virtual void * AsInterface(EA::COM::InterfaceId);
        virtual int AddRef();
        virtual int Release();
        virtual const wchar_t * GetGonzagoSubsystemName();
        virtual bool8 Write(SP::cIObjectDatabaseOStream *);
        virtual bool8 Read(SP::cIObjectDatabaseIStream *);
        virtual void OnFocusChange(bool8);
        virtual bool8 OnKeyDown(unsigned int, unsigned int);
        virtual bool8 OnKeyUp(unsigned int, unsigned int);
        virtual bool8 OnMouseDown(unsigned int, float, float, unsigned int);
        virtual bool8 OnMouseUp(unsigned int, float, float, unsigned int);
        virtual bool8 OnMouseMove(float, float, unsigned int);
        virtual bool8 OnMouseWheel(int, float, float, unsigned int);
        virtual void HandleSimulationUpdate(float, float);
        virtual bool8 HandleMessage(unsigned int, void *);
        virtual bool8 DoMessage(EA::UTFWin::IWindow *, const EA::UTFWin::Message *);
        virtual unsigned int GetEventMask();
        virtual int GetPriority();
        void NotifyDataCreated(SP::cGameData *);
        void NotifyDataDestroyed(SP::cGameData *);
        virtual void Update(unsigned int);
        SP::cCity * GetNumberedCity(int);
        SP::cCityInputStrategy * GetInputStrategy();
        SP::cCityDisplayStrategy * GetDisplayStrategy();
        void CloseMenuForObject(SP::cSpatialObject *);
        void SetUseCivModeUI(bool8);
        bool8 GetUseCivModeUI();
        bool8 InCivMode();
        void LoadGameSnapshot();
        void SaveGameSnapshot();
        void ChooseNeutrals(cSPVector3 *);
        void ChooseNPCSpecialties(int);
        void SetupCitizenBehavior();
        void SetCameraTrackObject(SP::cLocomotiveObject *);
        SP::cSpatialObject * GetCameraTrackObject();
        SP::cVehicle * FirstPlayerLandVehicle(bool8);
        void TriggerUFOTechLevelUpgradeHint();
        void TriggerTechLevelUpgradeHint();
        void StartTechLevelUpgradeHintIfAppropriate();
        bool8 CanTransitionToSpace();
        bool8 CanBuildSeaVehicles();
        bool8 CanBuildAirVehicles();
        float PlayerOwnedCityPercentage();
        void OnTechLevelUpgradeButtonPress();
        void SetFakeCityHallModel(SP::cMWModel *);
        EA::AutoRefCount_SP__cMWModel_ GetFakeCityHallModel();
        bool8 mbInUFOEditorDuringTransitionFlow;  // 0x28
        bool8 mbPlayerTransitionedFromTribe;  // 0x29
        bool8 mbDisplayingBrainUpgrade;  // 0x2a
        void CreateCivMissionManager();
        void SignalCivEvent(unsigned int, bool8);
        bool8 HasCivTutorialOccurred(unsigned int);
        void DoNextCivTutorial();
        void DoCVGCompletionAchievements();
        void BringToMaxLoad();
        void StartShowMenuTimer(void *);
        void StopShowMenuTimer();
    protected:
        void ContinueLoading(unsigned int);
        void FinishMaxLoad();
        void EnterBakingMode();
        void ExitBakingMode();
        bool8 mbInBakingMode;  // 0x2b
        eastl::vector_bool_eastl__sp_vector_allocator_ mLayerEnabled;  // 0x2c
        eastl::vector_EA__ResourceMan__Key_eastl__sp_vector_allocator_ mMandatoryBakedItems;  // 0x3c
    private:
        bool8 mActivated;  // 0x4c
        SP::cLoadingState mLoadingState;  // 0x50
        cSPVector3 FindPlaceForTribe(SP::cCity *);
        void RegisterSimulators();
        void UnregisterSimulators();
        void UpdateCivDistances();
        void InitCityCivModeFromLaunchScreen();
        void ActivateCityCivModeSystems(SP::eGameMode);
        bool8 mSimulatorsRegistered;  // 0x60
        int mPreviousInputState;  // 0x64
        SP::cCityInputStrategy * mpInputStrategy;  // 0x68
        SP::cCityDisplayStrategy * mpDisplayStrategy;  // 0x6c
        static EA::AutoRefCount_SP__cCivModeStrategy_ spInstance;  // static const/member (value not captured)
        bool8 mUseCivModeUI;  // 0x70
        bool8 mShouldUpdateCameraFromMouse;  // 0x71
        EA::AutoRefCount_SP__cLocomotiveObject_ mpCameraTrackObject;  // 0x74
        int mLastCommunityPlannerActiveCategory;  // 0x78
        bool8 mbUpdateCivDistances;  // 0x7c
        EA::AutoRefCount_SP__Editor__cEditorResultData_ mEditorResult;  // 0x80
        EA::AutoRefCount_SP__cMWModel_ mpFakeCityHallModelFromTribe;  // 0x84
        EA::Stopwatch mRightClickTimer;  // 0x88
        bool8 mRotatedCamera;  // 0xa0
        EA::AutoRefCount_SP__cSPCivMissionManager_ mCivMissionManager;  // 0xa4
        EA::AutoRefCount_SP__cTexturePreload_ mTexturePreload;  // 0xa8
        void * mpShowMenuMessage;  // 0xac
        int miShowMenuTimer;  // 0xb0
    public:
        virtual ~cCivModeStrategy();
        // __local_vftable_ctor_closure: compiler-generated in MSVC, not declared
        // __vecDelDtor: compiler-generated in MSVC, not declared
    };

    static_assert(sizeof(cCivModeStrategy) == 0xb8, "SP::cCivModeStrategy size mismatch vs pre-release PDB");
}
