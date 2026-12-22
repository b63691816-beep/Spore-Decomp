#pragma once
#include "SP/cGonzagoSimulator.h"
namespace SP { class cSpeciesArchetype; }
namespace SP { class cSpeciesProfile; }
#include "SP/eGameMode.h"
#include "SP/tTribeGoalType.h"
#include "EA/COM/InterfaceId.h"
#include "SP/cDataSerializerGeneric.h"
#include "EA/Stopwatch.h"
#include "SP/cLoadingState.h"
#include "SP/cLocalInputState.h"
#include "SP/cReservationGrid.h"
namespace EA { namespace ResourceMan { class Key; }}
namespace EA { namespace UTFWin { class IWindow; }}
namespace EA { namespace UTFWin { class Message; }}
namespace SP { class cGameData; }
namespace SP { class cIApp; }
namespace SP { class cIObjectDatabaseIStream; }
namespace SP { class cIObjectDatabaseOStream; }
namespace SP { class cSPCreatureAnimal; }
namespace SP { class cSPCreatureCitizen; }
namespace SP { class cTelemetryItem; }
namespace SP { class cTribe; }
namespace SP { class cTribeHut; }
namespace SP { class cTribePlanner; }
namespace eastl { class vector_EA__AutoRefCount_SP__cSPCreatureAnimal__eastl__sp_vector_allocator_; }
#include "EA/Messaging/IHandlerRC.h"
#include "EA/UTFWin/IWinProc.h"
#include "SP/cGonzagoSubsystem.h"
#include "SP/cIModeStrategy.h"
#include "EA/AutoRefCount_SP__Editor__cEditorResultData_.h"
#include "EA/AutoRefCount_SP__cSPCreatureAnimal_.h"
#include "EA/AutoRefCount_SP__cSPCreatureCitizen_.h"
#include "EA/AutoRefCount_SP__cSPTribeMissionManager_.h"
#include "eastl/basic_string_wchar_t_eastl__allocator_.h"
#include "eastl/less_EA__AutoRefCount_SP__cSPCreatureCitizen___.h"
#include "eastl/set_EA__AutoRefCount_SP__cSPCreatureCitizen__eastl__less_EA__AutoRefCount_SP__cSPCreatureC_d9251f23.h"
#include "eastl/vector_EA__AutoRefCount_SP__cSPCreatureAnimal__eastl__sp_vector_allocator_.h"
#include "eastl/vector_cSPVector3_eastl__sp_vector_allocator_.h"
#include "eastl/vector_eastl__vector_cSPVector3_eastl__sp_vector_allocator__eastl__sp_vector_allocator_.h"
#include "eastl/vector_enum_SP__tTribeGoalType_eastl__sp_vector_allocator_.h"
#include "cSPVector3.h"
#include "cSPColorRGB.h"
// Generated from App1.pdb TPI stream - type_index=0x161fe, size=0x1490
// Pre-release build (cm4-build312) authentic layout - NOT retail/GA ModAPI data.

namespace EA {
    class Stopwatch;
}
namespace SP {
    class cLoadingState;
}
namespace SP {
    class cLocalInputState;
}
namespace SP {
    class cReservationGrid;
}
namespace SP {
    class cTribeDisplayStrategy;
}
namespace SP {
    class cTribeInputStrategy;
}

namespace SP {
    class cTribeModeStrategy : public SP::cIModeStrategy, public EA::UTFWin::IWinProc, public EA::Messaging::IHandlerRC, public SP::cGonzagoSubsystem
    {
    public:
        enum eTribeModeMessages {
            kMsgTribeFailureState = 69264169,
            kMsgRestoreTribe = 69264170,
            kMsgTimelineButton = 72265541,
        };
        class cPosseInfo
        {
        public:
            cPosseInfo(const SP::cTribeModeStrategy::cPosseInfo *);
            cPosseInfo();
            ~cPosseInfo();
            eastl::basic_string_wchar_t_eastl__allocator_ name;  // 0x0
            const SP::cSpeciesArchetype * pArchetype;  // 0x10
            const SP::cSpeciesProfile * pProfile;  // 0x14
            // __vecDelDtor: compiler-generated in MSVC, not declared
        };
        static SP::cTribeModeStrategy * Instance();
        cTribeModeStrategy(const SP::cTribeModeStrategy *);
        cTribeModeStrategy();
        virtual ~cTribeModeStrategy();
        virtual void PreGameModeTransition(SP::eGameMode, SP::eGameMode);
        virtual void PostGameModeTransition(SP::eGameMode, SP::eGameMode);
        virtual void InitGonzagoSubsystem();
        virtual void ShutdownGonzagoSubsystem();
        virtual const wchar_t * GetGonzagoSubsystemName();
        virtual bool8 Write(SP::cIObjectDatabaseOStream *);
        virtual bool8 Read(SP::cIObjectDatabaseIStream *);
        static SP::cDataSerializerGeneric smDataSerializerList1[0];  // static const/member (value not captured)
        virtual bool8 PreInit();
        virtual bool8 Init(SP::cIApp *);
        virtual void InitFromCreatureMode();
        virtual bool8 Shutdown();
        virtual bool8 Activate();
        virtual void Deactivate();
        static const EA::COM::InterfaceId kIID;  // static const/member (value not captured)
        virtual void * AsInterface(EA::COM::InterfaceId);
        virtual int AddRef();
        virtual int Release();
        virtual void RegisterSimulatorsAndObjects();
        virtual void UnregisterTribeSimulators();
        virtual const wchar_t * GetStatString(SP::cGonzagoSimulator::eStatStringType);
        virtual void RegisterTribe(SP::cTribe *);
        void RegisterCityHallAndStartCinematic(const EA::ResourceMan::Key *);
        SP::cTelemetryItem * TribeTelemetry_Add(unsigned int);
        virtual void HandleSimulationUpdate(float, float);
        bool8 GetTrackTribeMember();
        void SetTrackTribeMember(bool8);
        bool8 GetTrackHut();
        void SetTrackHut(bool8);
        unsigned int GetTribeMemberCamIndex();
        void SetTribeMemberCamIndex(unsigned int);
        void TrackTribeMember(SP::cSPCreatureCitizen *, bool8);
        virtual bool8 HandleMessage(unsigned int, void *);
        void NotifyDataCreated(SP::cGameData *);
        void NotifyDataDestroyed(SP::cGameData *);
        virtual bool8 DoMessage(EA::UTFWin::IWindow *, const EA::UTFWin::Message *);
        virtual unsigned int GetEventMask();
        virtual int GetPriority();
        virtual void OnFocusChange(bool8);
        virtual bool8 OnKeyDown(unsigned int, unsigned int);
        virtual bool8 OnKeyUp(unsigned int, unsigned int);
        virtual bool8 OnMouseDown(unsigned int, float, float, unsigned int);
        virtual bool8 OnMouseUp(unsigned int, float, float, unsigned int);
        virtual bool8 OnMouseMove(float, float, unsigned int);
        virtual bool8 OnMouseWheel(int, float, float, unsigned int);
        virtual void SetSelectedCreature(SP::cSPCreatureCitizen *);
        virtual bool8 IsSelected(SP::cSPCreatureCitizen *);
        virtual void ClearSelectedCreatures();
        virtual eastl::set_EA__AutoRefCount_SP__cSPCreatureCitizen__eastl__less_EA__AutoRefCount_SP__cSPCreatureCitizen____eastl__allocator_ GetSelectedCreatureSet();
        virtual int GetSelectedCreatureCount();
        virtual SP::cTribeDisplayStrategy * GetDisplayStrategy();
        virtual SP::cTribeInputStrategy * GetInputStrategy();
        SP::cTribePlanner * GetTribePlanner(SP::cTribe *);
        int GetInitialTribeMembers();
        void SetupFromPosseInfo(SP::cSPCreatureAnimal *, const eastl::vector_EA__AutoRefCount_SP__cSPCreatureAnimal__eastl__sp_vector_allocator_ *);
        void SetToolSpecializationOutfitForEdit(int);
        virtual SP::cTribeHut * FindClosestNPCHut(const cSPVector3 *);
        int GetTension();
        void SetTension(int);
        void AdjustTension(int);
        SP::cReservationGrid * GetFishingGrid();
        void CreateTribeMissionManager();
        unsigned int GetRotateMouseButton();
        unsigned int GetTranslateMouseButton();
        void SetRotateMouseButton(unsigned int);
        void SetTranslateMouseButton(unsigned int);
        void SetAbilityMode(unsigned int);
        unsigned int GetAbilityMode();
        SP::cLocalInputState * GetLocalInputState();
        bool8 CanPlayerTribeUpgrade();
        void UpgradePlayerTribe();
        void IncrementGoalProgress(SP::tTribeGoalType, SP::cTribe *);
        void UpdatePlayerTribeIdentityColorTuning();
        static cSPColorRGB sComputeAutomaticIdentityColor(cSPColorRGB, float, float);
        void SignalTribeEvent(unsigned int);
        bool8 HasTribeTutorialOccurred(unsigned int);
        void DoNextTribeTutorial();
        bool8 mbInCityHallEditorDuringTransitionFlow;  // 0x28
        bool8 mbInAccessoryEditorDuringTransitionFlow;  // 0x29
        eastl::vector_eastl__vector_cSPVector3_eastl__sp_vector_allocator__eastl__sp_vector_allocator_ mTribePaths;  // 0x2c
        eastl::vector_enum_SP__tTribeGoalType_eastl__sp_vector_allocator_ mGoalProgressHistory;  // 0x3c
        void SaveGameSnapshot();
    protected:
        void DeselectCreature(SP::cSPCreatureCitizen *);
        void LoadGameSnapshot();
        void ContinueLoading(unsigned int);
        void StartCvgTransitionCinematic();
    private:
        SP::cLocalInputState mLocalInputState;  // 0x4c
        EA::Stopwatch mRightClickTimer;  // 0x98
        bool8 mActivated;  // 0xb0
        SP::cLoadingState mLoadingState;  // 0xb4
        SP::cTribeInputStrategy * mpInputStrategy;  // 0xc4
        SP::cTribeDisplayStrategy * mpDisplayStrategy;  // 0xc8
        int mMusicTension;  // 0xcc
        bool8 mShouldUpdateCameraFromMouse;  // 0xd0
        bool8 mTrackHut;  // 0xd1
        bool8 mTrackTribeMember;  // 0xd2
        int mEditorToolSpecializationOutfit;  // 0xd4
        bool8 mRotatedCamera;  // 0xd8
        EA::AutoRefCount_SP__Editor__cEditorResultData_ mEditorResult;  // 0xdc
        int mTribeMemberCamIndex;  // 0xe0
        int mInitialTribeMemberCount;  // 0xe4
        spstl::sp_fixed_vector<SP::cTribeModeStrategy::cPosseInfo,4> mPosseInfos;  // 0xe8
        eastl::basic_string_wchar_t_eastl__allocator_ mSnapshotSaveName;  // 0x15c
        SP::cReservationGrid mFishingGrid;  // 0x16c
        float mFishingSquareSize;  // 0x1470
        static SP::cTribeModeStrategy * spInstance;  // static const/member (value not captured)
        int mLastCommunityPlannerActiveCategory;  // 0x1474
        unsigned int mAbilityMode;  // 0x1478
        unsigned int mRotateMouseButton;  // 0x147c
        unsigned int mTranslateMouseButton;  // 0x1480
        EA::AutoRefCount_SP__cSPTribeMissionManager_ mTribeMissionManager;  // 0x1484
        unsigned int mLastSaveVersion;  // 0x1488
        bool8 mbWaitingForCityHallBake;  // 0x148c
    public:
        // __local_vftable_ctor_closure: compiler-generated in MSVC, not declared
        // __vecDelDtor: compiler-generated in MSVC, not declared
    };

    static_assert(sizeof(cTribeModeStrategy) == 0x1490, "SP::cTribeModeStrategy size mismatch vs pre-release PDB");
}
