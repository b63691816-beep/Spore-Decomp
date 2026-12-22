#pragma once
#include "EA/Messaging/AutoHandler.h"
#include "EA/Stopwatch.h"
#include "SP/tGonzagoInputControllerStateMachine.h"
namespace EA { namespace COM { class IUnknown32; }}
namespace EA { class Variant; }
namespace SP { class cCommunityEditor; }
namespace SP { class cGameData; }
namespace SP { class cSPCreatureCitizen; }
namespace SP { class cTribe; }
namespace SP { class cTransientCreatureGroup; }
namespace SP { class cTribeTool; }
namespace eastl { class vector_EA__AutoRefCount_SP__cSpatialObject__eastl__sp_vector_allocator_; }
#include "EA/Messaging/IHandler.h"
#include "SP/cInputStrategy.h"
#include "EA/AutoRefCount_SP__cCommunityEditor_.h"
#include "EA/AutoRefCount_SP__cGameData_.h"
#include "EA/AutoRefCount_SP__cSPCreatureCitizen_.h"
#include "EA/AutoRefCount_SP__cSpatialObject_.h"
#include "EA/AutoRefCount_SP__cTribeTool_.h"
#include "EA/AutoRefCount_SP__cTribe_.h"
#include "EA/AutoRefCount_cSPUITCCCursorStrategy_.h"
#include "eastl/vector_EA__AutoRefCount_SP__cSpatialObject__eastl__sp_vector_allocator_.h"
#include "cSPVector3.h"
// Generated from App1.pdb TPI stream - type_index=0x1d2aa, size=0xf0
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
    class cSPPieMenu;
}
namespace SP {
    class cTribeModeStrategy;
}
namespace SP {
    class tGonzagoInputControllerStateMachine;
}

namespace SP {
    class cTribeInputStrategy : public SP::cInputStrategy, public EA::Messaging::IHandler
    {
    public:
        enum eTribeInputModes {
            kTribeInputModeDefault = 0,
            kTribeInputModeBanContent = 1,
        };
        enum eCameraMode {
            kCameraModeGame = 0,
            kCameraModeFree = 1,
            kNumCameraModes = 2,
        };
        cTribeInputStrategy(const SP::cTribeInputStrategy *);
        cTribeInputStrategy(SP::cTribeModeStrategy *);
        virtual ~cTribeInputStrategy();
        virtual bool8 HandleMessage(unsigned int, void *);
        virtual void Init();
        virtual void Shutdown();
        SP::cCommunityEditor * GetCommunityEditor();
        SP::cCommunityEditor * GetSetupCommunityEditor();
        void ToggleBanningContent();
        int GetInputMode();
        float GetCamSkipDistSqr();
        void RestorePlanner(int, bool8);
        void SetGlobalUIVisibility(bool8);
    private:
        SP::cTribeModeStrategy * mpModeStrategy;  // 0x40
        EA::Messaging::AutoHandler mAutoHandler;  // 0x44
        float mSkipDistanceSqr;  // 0x58
        bool8 mbWASD;  // 0x5c
        bool8 mbAllowKeyboardMovement;  // 0x5d
        SP::cSPPieMenu * mpHutPieMenu;  // 0x60
        SP::cSPPieMenu * mpMemberMenu;  // 0x64
        SP::cSPPieMenu * mpNPCHutPieMenu;  // 0x68
        SP::cSPPieMenu * mpNPCCreaturePieMenu;  // 0x6c
        SP::cSPPieMenu * mpToolMenu;  // 0x70
        EA::AutoRefCount_SP__cCommunityEditor_ mpCommunityEditor;  // 0x74
        EA::AutoRefCount_SP__cCommunityEditor_ mpSetupCommunityEditor;  // 0x78
        SP::tGonzagoInputControllerStateMachine mEditorMachine;  // 0x7c
        EA::AutoRefCount_SP__cTribe_ mpTargetTribe;  // 0xb4
        EA::AutoRefCount_SP__cSPCreatureCitizen_ mpCreatureClicked;  // 0xb8
        EA::AutoRefCount_SP__cTribeTool_ mpCurrentTribeTool;  // 0xbc
        SP::cTribeInputStrategy::eTribeInputModes mInputMode;  // 0xc0
        EA::Stopwatch mTrackingTimer;  // 0xc8
        EA::AutoRefCount_SP__cGameData_ mObjectToCenterCameraOn;  // 0xe0
        SP::cTribeInputStrategy::eCameraMode mCameraMode;  // 0xe4
        void PrepareHutMenu(SP::cTribe *);
        void PrepareNPCHutMenu(SP::cTribe *);
        void PrepareNPCMemberMenu(SP::cSPCreatureCitizen *);
        void PrepareToolMenu(SP::cTribeTool *);
        SP::cTransientCreatureGroup * MakeSelectedCreatureGroup();
        void IssueCommand(unsigned int, EA::COM::IUnknown32 *, unsigned int, cSPVector3, float);
        void IssueCommand(const eastl::vector_EA__AutoRefCount_SP__cSpatialObject__eastl__sp_vector_allocator_ *, unsigned int, EA::COM::IUnknown32 *, unsigned int, cSPVector3, float);
        int IssueToolCommand(SP::cTribeTool *);
        int GiveGroupOrder(unsigned int, EA::COM::IUnknown32 *, EA::Variant *);
        int GiveGroupOrder(const eastl::vector_EA__AutoRefCount_SP__cSpatialObject__eastl__sp_vector_allocator_ *, unsigned int, EA::COM::IUnknown32 *, EA::Variant *);
        void CallSelectedGroupVocal(unsigned int);
        bool8 HandleMenuItem(int);
        int CameraTrackMouse(SP::cGameData *, int);
        int EndSelection(SP::cGameData *, int, const cSPVector3 *);
        int UpdateSelection(SP::cGameData *, int, const cSPVector3 *);
        int StartSelection(SP::cGameData *, int, const cSPVector3 *);
        int TribeMenuItem(SP::cGameData *, int, const cSPVector3 *);
        void SignalCameraTrackMouse(SP::cGameData *, bool8);
        void DoToolTutorial();
        EA::AutoRefCount_cSPUITCCCursorStrategy_ mCursorStrategy;  // 0xe8
    public:
        // __vecDelDtor: compiler-generated in MSVC, not declared
    };

    static_assert(sizeof(cTribeInputStrategy) == 0xf0, "SP::cTribeInputStrategy size mismatch vs pre-release PDB");
}
