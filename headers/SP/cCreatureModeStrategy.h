#pragma once
#include "SP/eGameMode.h"
#include "EA/COM/InterfaceId.h"
#include "EA/Random/RandomLinearCongruential.h"
#include "SP/cDataSerializerGeneric.h"
#include "EA/Messaging/AutoHandler.h"
#include "EA/Stopwatch.h"
#include "SP/cGonzagoTimer.h"
#include "SP/cLoadingState.h"
namespace SP { class cCRGEventInfo; }
namespace SP { class cCreatureModeInputStrategy; }
namespace SP { class cIApp; }
namespace SP { class cIObjectDatabaseIStream; }
namespace SP { class cIObjectDatabaseOStream; }
namespace SP { class cTelemetryItem; }
#include "EA/Messaging/IHandlerRC.h"
#include "SP/cGonzagoSubsystem.h"
#include "SP/cIModeStrategy.h"
#include "EA/AutoRefCount_SP__Editor__cEditorResultData_.h"
#include "EA/AutoRefCount_SP__cCreatureDisplayStrategy_.h"
#include "EA/AutoRefCount_SP__cCreatureModeInputStrategy_.h"
#include "EA/AutoRefCount_SP__cCreatureModeScenario_.h"
#include "EA/AutoRefCount_SP__cPropertyList_.h"
#include "EA/AutoRefCount_SP__cSPCreatureMissionManager_.h"
#include "EA/AutoRefCount_SP__cTexturePreload_.h"
#include "eastl/vector_EA__AutoRefCount_SP__cCreatureModeScenario__eastl__sp_vector_allocator_.h"
#include "eastl/vector_cSPVector3_eastl__sp_vector_allocator_.h"
#include "eastl/vector_eastl__vector_cSPVector3_eastl__sp_vector_allocator__eastl__sp_vector_allocator_.h"
#include "cSPVector3.h"
// Generated from App1.pdb TPI stream - type_index=0x145bf, size=0xe0
// Pre-release build (cm4-build312) authentic layout - NOT retail/GA ModAPI data.

namespace EA {
    namespace Messaging {
        class AutoHandler;
    }
}
namespace EA {
    class Stopwatch;
}
namespace SP {
    class cGonzagoTimer;
}
namespace SP {
    class cLoadingState;
}

namespace SP {
    class cCreatureModeStrategy : public SP::cIModeStrategy, public EA::Messaging::IHandlerRC, public SP::cGonzagoSubsystem
    {
    public:
        enum game_mode {
            kMODE_PLAYING = 0,
            kMODE_ENDING = 1,
            kNUM_PLAYING_MODES = 2,
            kMODE_EDITOR = 3,
            kMODE_DEFAULT = 4,
        };
        static EA::Random::RandomLinearCongruential random;  // static const/member (value not captured)
        static SP::cCreatureModeStrategy * Instance();
        cCreatureModeStrategy(const SP::cCreatureModeStrategy *);
        cCreatureModeStrategy();
        virtual ~cCreatureModeStrategy();
        virtual int AddRef();
        virtual int Release();
        virtual bool8 PreInit();
        virtual bool8 Init(SP::cIApp *);
        virtual bool8 Shutdown();
        virtual void PreGameModeTransition(SP::eGameMode, SP::eGameMode);
        virtual void PostGameModeTransition(SP::eGameMode, SP::eGameMode);
        virtual void InitGonzagoSubsystem();
        virtual void ShutdownGonzagoSubsystem();
        virtual const wchar_t * GetGonzagoSubsystemName();
        virtual bool8 Write(SP::cIObjectDatabaseOStream *);
        virtual bool8 Read(SP::cIObjectDatabaseIStream *);
        static SP::cDataSerializerGeneric smDataSerializerList1[0];  // static const/member (value not captured)
        static const EA::COM::InterfaceId kIID;  // static const/member (value not captured)
        virtual void * AsInterface(EA::COM::InterfaceId);
        virtual bool8 Activate();
        virtual void Deactivate();
        virtual void HandleSimulationUpdate(float, float);
        virtual void OnFocusChange(bool8);
        virtual bool8 OnKeyUp(unsigned int, unsigned int);
        virtual bool8 OnKeyDown(unsigned int, unsigned int);
        virtual bool8 OnMouseUp(unsigned int, float, float, unsigned int);
        virtual bool8 OnMouseDown(unsigned int, float, float, unsigned int);
        virtual bool8 OnMouseMove(float, float, unsigned int);
        virtual bool8 OnMouseWheel(int, float, float, unsigned int);
        virtual bool8 HandleMessage(unsigned int, void *);
        bool8 CanAdvanceToTribe();
        void NotifyWantToGoToEditor(bool8);
        SP::cCreatureModeInputStrategy * GetInputStrategy();
        void NotifyEvent(unsigned int, const SP::cCRGEventInfo *);
        SP::cTelemetryItem * AddStat(unsigned int, int);
        void ClearTutorialEvent(unsigned int);
        void SignalCreatureEvent(unsigned int);
        bool8 HasCreatureTutorialOccurred(unsigned int);
        void PostEventTutorialIfNotOccurred(unsigned int);
        void RunCinematicIfNotOccurred(const char *, unsigned int, bool8);
        void PostEventTutorial(unsigned int);
        void RunCinematic(const char *, unsigned int);
        void CreateCreatureMissionManager();
        void PrepareForLoadGame(SP::eGameMode);
        void LoadCreatureAiTuning(SP::eGameMode);
        void ShowTransitionWarningMessage();
        void ReloadTuning();
        void DrawDebugInfo();
        unsigned int mNumAvatarAttackers;  // 0x24
        SP::cGonzagoTimer mEnterEditorSafetyTimer;  // 0x28
        static SP::cCreatureModeStrategy * spInstance;  // static const/member (value not captured)
        bool8 mbGainedEvoPoints;  // 0x48
        float mEvoPointsEarned;  // 0x4c
        bool8 mbCheckEvolution;  // 0x50
        bool8 mbDelayedTransitionFromCLG;  // 0x51
        eastl::vector_eastl__vector_cSPVector3_eastl__sp_vector_allocator__eastl__sp_vector_allocator_ mCreaturePaths;  // 0x54
        EA::AutoRefCount_SP__Editor__cEditorResultData_ mEditorResult;  // 0x64
        EA::AutoRefCount_SP__cCreatureModeInputStrategy_ mpInputStrategy;  // 0x68
        EA::AutoRefCount_SP__cCreatureDisplayStrategy_ mpDisplayStrategy;  // 0x6c
        bool8 mbRegisteredForMessages;  // 0x70
        EA::Messaging::AutoHandler mMessageRegistration;  // 0x74
        EA::Stopwatch mReloadStopwatch;  // 0x88
        SP::cLoadingState mLoadingState;  // 0xa0
        SP::cCreatureModeStrategy::game_mode mGameMode;  // 0xb0
        void SwitchToMode(SP::cCreatureModeStrategy::game_mode);
        EA::AutoRefCount_SP__cPropertyList_ mpCreaturePropList;  // 0xb4
        EA::AutoRefCount_SP__cPropertyList_ mpCreatureVerbPropList;  // 0xb8
        eastl::vector_EA__AutoRefCount_SP__cCreatureModeScenario__eastl__sp_vector_allocator_ mPossibleScenarios;  // 0xbc
        cSPVector3 CalcVisiblePosition(const cSPVector3 *, float);
        bool8 mbCreatureNameNeedsString;  // 0xcc
        EA::AutoRefCount_SP__cSPCreatureMissionManager_ mCreatureMissionManager;  // 0xd0
        EA::AutoRefCount_SP__cTexturePreload_ mTexturePreload;  // 0xd4
        bool8 mbDisplayingEvolutionButton;  // 0xd8
        bool8 mbTransitioningToTRG;  // 0xd9
    private:
        void ContinueLoading(unsigned int);
    public:
        // __local_vftable_ctor_closure: compiler-generated in MSVC, not declared
        // __vecDelDtor: compiler-generated in MSVC, not declared
    };

    static_assert(sizeof(cCreatureModeStrategy) == 0xe0, "SP::cCreatureModeStrategy size mismatch vs pre-release PDB");
}
