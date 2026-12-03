#pragma once
#include "cSPVector2.h"
#include "SP/eGameMode.h"
#include "EA/COM/InterfaceId.h"
#include "SP/cDataSerializerGeneric.h"
#include "EA/Messaging/AutoHandler.h"
#include "EA/Stopwatch.h"
#include "SP/cSPCivTransitionData.h"
namespace EA { namespace ResourceMan { class Key; }}
namespace SP { class cBakeInfo; }
namespace SP { class cEmpireGrowthSim; }
namespace SP { class cIApp; }
namespace SP { class cIObjectDatabaseIStream; }
namespace SP { class cIObjectDatabaseOStream; }
namespace SP { class cStarRecord; }
#include "EA/Messaging/IHandlerRC.h"
#include "SP/cGonzagoSubsystem.h"
#include "SP/cIModeStrategy.h"
#include "EA/AutoRefCount_SP__cEmpireGrowthSim_.h"
#include "EA/AutoRefCount_SP__cMWModel_.h"
#include "EA/AutoRefCount_SP__cPropertyList_.h"
#include "EA/AutoRefCount_SP__cSPSimulatorSpaceGame_.h"
#include "eastl/list_EA__ResourceMan__Key_eastl__allocator_.h"
#include "eastl/list_bool_eastl__allocator_.h"
#include "cSPVector3.h"
// Generated from App1.pdb TPI stream - type_index=0x12e8f, size=0x130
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
    class cSPCivTransitionData;
}
class cSPVector2;

namespace SP {
    class cAppModeSpace : public SP::cIModeStrategy, public EA::Messaging::IHandlerRC, public SP::cGonzagoSubsystem
    {
    public:
        static SP::cDataSerializerGeneric smDataSerializerListcAppModeSpace_ReadWrite[0];  // static const/member (value not captured)
        cAppModeSpace(const SP::cAppModeSpace *);
        cAppModeSpace();
        virtual ~cAppModeSpace();
        virtual int AddRef();
        virtual int Release();
        static const EA::COM::InterfaceId kIID;  // static const/member (value not captured)
        virtual void * AsInterface(EA::COM::InterfaceId);
        virtual bool8 HandleMessage(unsigned int, void *);
        virtual void PreGameModeTransition(SP::eGameMode, SP::eGameMode);
        virtual void PostGameModeTransition(SP::eGameMode, SP::eGameMode);
        virtual void InitGonzagoSubsystem();
        virtual void ShutdownGonzagoSubsystem();
        virtual const wchar_t * GetGonzagoSubsystemName();
        virtual bool8 Write(SP::cIObjectDatabaseOStream *);
        virtual bool8 Read(SP::cIObjectDatabaseIStream *);
        virtual bool8 PreInit();
        virtual bool8 Init(SP::cIApp *);
        virtual bool8 Shutdown();
        virtual bool8 Activate();
        virtual void Deactivate();
        void LoadStateMachine();
        void SetDefaultPickPriority();
        void SetBanModePickPriority();
        void PreSave();
        void PostSave();
        virtual void OnFocusChange(bool8);
        virtual bool8 OnKeyDown(unsigned int, unsigned int);
        virtual bool8 OnKeyUp(unsigned int, unsigned int);
        virtual bool8 OnMouseDown(unsigned int, float, float, unsigned int);
        virtual bool8 OnMouseUp(unsigned int, float, float, unsigned int);
        virtual bool8 OnMouseMove(float, float, unsigned int);
        virtual bool8 OnMouseWheel(int, float, float, unsigned int);
        virtual void HandleSimulationUpdate(float, float);
        static SP::cAppModeSpace * Instance();
        SP::cSPCivTransitionData mTransitionData;  // 0x24
        bool8 InBanMode();
        float GetPlumpDistance();
        float GetPlumpSize();
        void TransitionFromPlanetToSolar();
        void TransitionFromSolarToPlanet();
        void CompleteTransitionFromSolarToPlanet();
        void TransitionFromSolarToGalaxy();
        void TransitionFromGalaxyToSolar();
        void TransitionFromSolarToSolar(SP::cStarRecord *);
        void TransitionThroughWormhole();
        void TransitionFromCivToSpace();
        void TransitionFromEntryToNewGame();
        void CompleteTransitionFromEntryToNewGame();
        void TransitionFromLoadToPlanet();
        void TransitionFromLoadToSolar();
        void TransitionFromLoadToGalaxy();
        void TransitionFromPlanetToEditor();
        void TransitionFromEditorToPlanet();
        void TransitionToLoad();
        void TransitionToEntry();
        void TransitionToDesktop();
        SP::cEmpireGrowthSim * GetEmpireGrowthSim();
    protected:
        static SP::cAppModeSpace * sInstance;  // static const/member (value not captured)
        EA::Messaging::AutoHandler mAutoHandler;  // 0x84
        void InitSPG();
        void ShutdownSPG();
        void PostLoadSPG();
        void ShutdownContext();
        void TransitionFromLoadShared();
        void LoadPlanet(bool8, bool8);
        void LoadNewGamePlanet();
        void InitHighLODSim();
        void SetPlanetTimeOnFirstEntry();
        bool8 PlanetOnMouseDownOverTerrain(const cSPVector3 *);
        bool8 PlanetOnMouseDown(unsigned int, float, float);
        void HandleGonzagoInputEvent(unsigned int, void *);
    private:
        void UpdateCachedPlayerModel();
        bool8 mMMBDown;  // 0x98
        bool8 mRMBDown;  // 0x99
        bool8 mCameraRotate;  // 0x9a
        cSPVector2 mMMBDragLastMousePosition;  // 0x9c
        cSPVector2 mRMBDragLastMousePosition;  // 0xa4
        cSPVector2 mCameraRotateDownPosition;  // 0xac
        EA::Stopwatch mMMBPlanetTimer;  // 0xb8
        EA::Stopwatch mRMBPlanetTimer;  // 0xd0
        unsigned int mRotateButton;  // 0xe8
        EA::AutoRefCount_SP__cPropertyList_ mPropertyList;  // 0xec
        float mPlumpDistance;  // 0xf0
        float mPlumpSize;  // 0xf4
        EA::AutoRefCount_SP__cMWModel_ highLODCreatureModel;  // 0xf8
        EA::AutoRefCount_SP__cMWModel_ lowLODCreatureModel;  // 0xfc
        bool8 mSPGInitialized;  // 0x100
        EA::AutoRefCount_SP__cSPSimulatorSpaceGame_ mSimulatorSpaceGame;  // 0x104
        unsigned int mElapsedBakeTimeForTransitionMS;  // 0x108
        bool8 mBackgroundMapGenerationEnded;  // 0x10c
        bool8 mBakingForPlanetEntryEnded;  // 0x10d
        bool8 mDisabledRenderLayersForBaking;  // 0x10e
        unsigned int mLastBakedTag;  // 0x110
        eastl::list_EA__ResourceMan__Key_eastl__allocator_ mNeedsBakingForTransition;  // 0x114
        eastl::list_bool_eastl__allocator_ mOldRenderLayerStates;  // 0x120
        EA::AutoRefCount_SP__cEmpireGrowthSim_ mEmpireGrowthSim;  // 0x12c
        void TryAddKeyForBaking(SP::cBakeInfo *, const EA::ResourceMan::Key *);
    public:
        // __local_vftable_ctor_closure: compiler-generated in MSVC, not declared
        // __vecDelDtor: compiler-generated in MSVC, not declared
    };

    static_assert(sizeof(cAppModeSpace) == 0x130, "SP::cAppModeSpace size mismatch vs pre-release PDB");
}
