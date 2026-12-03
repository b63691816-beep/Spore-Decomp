#pragma once
#include "SP/cGameInfo.h"
#include "EA/RectT_float_.h"
#include "SP/Editor/eEditorConfig.h"
#include "EA/COM/InterfaceId.h"
#include "EA/Messaging/AutoHandler.h"
#include "SP/cGalaxyGameEntryQuery.h"
namespace EA { namespace ResourceMan { class Key; }}
namespace EA { namespace UTFWin { class Message; }}
namespace SP { class cStarRecord; }
#include "EA/Messaging/IHandlerRC.h"
#include "EA/UTFWin/IModalWindowCallback.h"
#include "EA/UTFWin/IWinProc.h"
#include "SP/cSPUIAssetBrowserCallback.h"
#include "EA/AutoRefCount_EA__Swarm__cIVisualEffect_.h"
#include "EA/AutoRefCount_SP__cGalaxyGameEntryUIStateMachine_.h"
#include "EA/AutoRefCount_SP__cIEffectsRenderer_.h"
#include "eastl/vector_EA__AutoRefCount_EA__Swarm__cIVisualEffect__eastl__sp_vector_allocator_.h"
#include "eastl/vector_SP__cGameInfo_eastl__sp_vector_allocator_.h"
// Generated from App1.pdb TPI stream - type_index=0x1dbf6, size=0xc0
// Pre-release build (cm4-build312) authentic layout - NOT retail/GA ModAPI data.

namespace EA {
    namespace Messaging {
        class AutoHandler;
    }
}
namespace EA {
    namespace Swarm {
        class cIEffectsWorld;
    }
}
namespace EA {
    namespace UTFWin {
        class IWindow;
    }
}
namespace SP {
    class cGalaxyGameEntryQuery;
}
namespace SP {
    class cGameInfo;
}
class cSPUIGlobalUI;

namespace SP {
    class cGalaxyGameEntryImpl : public SP::cSPUIAssetBrowserCallback, public EA::UTFWin::IModalWindowCallback, public EA::UTFWin::IWinProc, public EA::Messaging::IHandlerRC
    {
    public:
        enum eState {
            kStateInitial = 0,
            kStateGalaxy = 1,
            kStateWaitingForImpostors = 2,
            kStateInEditorForNewGame = 3,
            kStateAwaitingEditorToGameAsset = 4,
        };
        enum eDirectGameEntryPicker {
            kCellPicker = 0,
            kCreaturePicker = 1,
            kCityHallPicker = 2,
            kUFOPicker = 3,
            kVehiclePicker = 4,
            kNoPicker = -1,
        };
        virtual ~cGalaxyGameEntryImpl();
        cGalaxyGameEntryImpl(const SP::cGalaxyGameEntryImpl *);
        cGalaxyGameEntryImpl();
        static const EA::COM::InterfaceId kIID;  // static const/member (value not captured)
        virtual int GetPriority();
        virtual unsigned int GetEventMask();
        virtual bool8 DoMessage(EA::UTFWin::IWindow *, const EA::UTFWin::Message *);
        virtual void * AsInterface(EA::COM::InterfaceId);
        virtual int AddRef();
        virtual int Release();
        bool8 SetupRolloverStarEffects();
        void UpdateGameRollovers(float);
        void UpdateUIRollovers();
        void InitGamesUIData(SP::cGameInfo *, int);
        void UpdateGamesUILocations();
        bool8 UpdateGameUILocation(SP::cGameInfo *, float, float);
        void SetPendingGame(SP::cGameInfo *, bool8);
        void SetRolloverGame(SP::cGameInfo *);
        void SetGameToEnter(SP::cGameInfo *);
        void SetGameToDelete(SP::cGameInfo *);
        void UpdateGames();
        void ReleaseGames(SP::cGameInfo *, int);
        SP::cGameInfo * FindGameFromScreen(float, float, float);
        void DeleteGame();
        void AbortDeleteGame();
        void BlowSavedGameUpRealGood(SP::cGameInfo *);
        bool8 GetSavedGameNameExists(const wchar_t *);
        void ShowDeleteConfirmation(SP::cGameInfo *);
        void UpdateLoginButton();
        void ShowGalaxy(bool8);
        void PlayOpeningMovie();
        void UpdateViewer();
        void AnimateCamera(float);
        void AdjustCameraRotation(float);
        void LaunchEditor(SP::Editor::eEditorConfig, const EA::ResourceMan::Key *);
        void HandleEditorLaunchButton(unsigned int, const EA::ResourceMan::Key *);
        void TestEditorToGame(SP::cGameInfo::eLevel);
        bool8 CreatePlanetaryImpostors(SP::cStarRecord *);
        bool8 CreateHomeworldImpostor(SP::cStarRecord *);
        void PrioritizePlanetaryImpostors(SP::cStarRecord *);
        virtual void OnToolPanelButton();
        void OnDeactivate();
        bool8 OnActivate();
        void HandleSimulationUpdate(float, float);
        virtual void OnAssetBrowserSelection(const EA::ResourceMan::Key *);
        virtual void OnModalWindowStart(EA::UTFWin::IWindow *);
        virtual void OnModalWindowEnd(EA::UTFWin::IWindow *, unsigned int);
        virtual bool8 HandleMessage(unsigned int, void *);
        bool8 mStartingNewGame;  // 0x10
        bool8 mEnterFromTest;  // 0x11
        SP::cGalaxyGameEntryImpl::eState mState;  // 0x14
        SP::cGalaxyGameEntryImpl::eState mNextState;  // 0x18
        bool8 mActive;  // 0x1c
        SP::cGalaxyGameEntryImpl::eDirectGameEntryPicker mCurrentDirectGameEntryPicker;  // 0x20
        EA::Messaging::AutoHandler mAutoHandler;  // 0x24
        EA::Swarm::cIEffectsWorld * mpEffectsWorld;  // 0x38
        EA::AutoRefCount_SP__cIEffectsRenderer_ mpEffectsRenderer;  // 0x3c
        eastl::vector_EA__AutoRefCount_EA__Swarm__cIVisualEffect__eastl__sp_vector_allocator_ mGalaxyGridEffects;  // 0x40
        eastl::vector_EA__AutoRefCount_EA__Swarm__cIVisualEffect__eastl__sp_vector_allocator_ mGalaxyCellGridEffects;  // 0x50
        EA::AutoRefCount_EA__Swarm__cIVisualEffect_ mpGalaxyEffect;  // 0x60
        EA::AutoRefCount_EA__Swarm__cIVisualEffect_ mpMusicEffect;  // 0x64
        EA::AutoRefCount_EA__Swarm__cIVisualEffect_ mpBlackEffect;  // 0x68
        EA::AutoRefCount_EA__Swarm__cIVisualEffect_ mpFlashEffect;  // 0x6c
        float mLastMouseX;  // 0x70
        float mLastMouseY;  // 0x74
        EA::UTFWin::IWindow * mShowingDialog;  // 0x78
        SP::cGalaxyGameEntryQuery mQuery;  // 0x7c
        eastl::vector_SP__cGameInfo_eastl__sp_vector_allocator_ mGames;  // 0x80
        SP::cGameInfo * mpRolloverGame;  // 0x90
        SP::cGameInfo * mpPendingGame;  // 0x94
        SP::cGameInfo * mpGameToEnter;  // 0x98
        SP::cGameInfo * mpGameToDelete;  // 0x9c
        SP::cGameInfo::eLevel mEditorToGameMode;  // 0xa0
        bool8 mbMouseClicked;  // 0xa4
        bool8 mbRMouseDown;  // 0xa5
        unsigned int mEditorToLaunch;  // 0xa8
        unsigned int mLastEditorShopper;  // 0xac
        bool8 mbSentActiveAfterMovie;  // 0xb0
        cSPUIGlobalUI * mpGlobalUI;  // 0xb4
        EA::AutoRefCount_SP__cGalaxyGameEntryUIStateMachine_ mpGalaxyGameEntryUIStateMachine;  // 0xb8
        bool8 mZoomStarted;  // 0xbc
        bool8 mZoomFinished;  // 0xbd
        bool8 mbShowingGalaxy;  // 0xbe
        // __local_vftable_ctor_closure: compiler-generated in MSVC, not declared
        // __vecDelDtor: compiler-generated in MSVC, not declared
    };

    static_assert(sizeof(cGalaxyGameEntryImpl) == 0xc0, "SP::cGalaxyGameEntryImpl size mismatch vs pre-release PDB");
}
