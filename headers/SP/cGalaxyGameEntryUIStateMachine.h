#pragma once
#include "EA/COM/InterfaceId.h"
#include "SP/cPlanetImpostorModel.h"
#include "SP/eModelType.h"
#include "EA/Messaging/AutoHandler.h"
#include "EA/ResourceMan/Key.h"
#include "EA/Stopwatch.h"
#include "SP/Editor/eEditorConfig.h"
#include "SP/tNewGameFlow.h"
namespace EA { namespace UTFWin { class IWindow; }}
namespace EA { namespace UTFWin { class Message; }}
namespace EA { namespace UTFWinControls { class IWinComboBox; }}
namespace eastl { class basic_string_wchar_t_eastl__allocator_; }
namespace eastl { class vector_EA__ResourceMan__Key_eastl__sp_vector_allocator_; }
#include "EA/Messaging/IHandlerRC.h"
#include "EA/UTFWin/IWinProc.h"
#include "SP/cSPUIAssetBrowserCallback.h"
#include "EA/AutoRefCount_EA__Swarm__cIVisualEffect_.h"
#include "EA/AutoRefCount_EA__UTFWin__Image_.h"
#include "EA/AutoRefCount_SP__cGGECameraController_.h"
#include "EA/AutoRefCount_SP__cSPEditorColorPicker_.h"
#include "EA/AutoRefCount_cSPUILayeredObject_.h"
#include "EA/RefCountTemplate_int_.h"
#include "eastl/basic_string_wchar_t_eastl__allocator_.h"
#include "eastl/less_enum_SP__cGameInfo__eLevel_.h"
#include "eastl/less_unsigned_int_.h"
#include "eastl/map_enum_SP__cGameInfo__eLevel_unsigned_int_eastl__less_enum_SP__cGameInfo__eLevel__eastl__3877a4d4.h"
#include "eastl/map_unsigned_int_bool_eastl__less_unsigned_int__eastl__allocator_.h"
#include "eastl/vector_EA__AutoRefCount_EA__Swarm__cIVisualEffect__eastl__sp_vector_allocator_.h"
#include "eastl/vector_EA__ResourceMan__Key_eastl__sp_vector_allocator_.h"
#include "eastl/vector_cSPColorRGB_eastl__sp_vector_allocator_.h"
// Generated from App1.pdb TPI stream - type_index=0x1f340, size=0x360
// Pre-release build (cm4-build312) authentic layout - NOT retail/GA ModAPI data.

namespace EA {
    namespace Messaging {
        class AutoHandler;
    }
}
namespace EA {
    namespace ResourceMan {
        class Key;
    }
}
namespace EA {
    class Stopwatch;
}
namespace EA {
    namespace Swarm {
        class cIEffectsWorld;
    }
}
namespace SP {
    namespace Editor {
        enum eEditorConfig;
    }
}
namespace SP {
    class cGameInfo;
}
namespace SP {
    class cViewer;
}
namespace SP {
    class tNewGameFlow;
}
#include "cSPUILayout.h"

namespace SP {
    class cGalaxyGameEntryUIStateMachine : public EA::UTFWin::IWinProc, public EA::Messaging::IHandlerRC, public SP::cSPUIAssetBrowserCallback, public EA::RefCountTemplate_int_
    {
    public:
        enum eUIState {
            kNeutral = 0,
            kChooseLevel = 1,
            kChooseName = 2,
            kChooseTheme = 3,
            kChooseSpecialty = 4,
            kChooseAssets = 5,
            kStartGame = 6,
            kZooming = 7,
            kEditorToGamePickStar = 8,
        };
        enum eRolloverEvent {
            kRollIn = 0,
            kRollOut = 1,
        };
        EA::Messaging::AutoHandler mAutoHandler;  // 0x14
        cSPUILayout mLayout;  // 0x28
        bool8 mShowingEditorMenu;  // 0x34
        eastl::map_unsigned_int_bool_eastl__less_unsigned_int__eastl__allocator_ mMouseRolloverMap;  // 0x38
        cGalaxyGameEntryUIStateMachine(const SP::cGalaxyGameEntryUIStateMachine *);
        cGalaxyGameEntryUIStateMachine();
        virtual ~cGalaxyGameEntryUIStateMachine();
        void Init();
        virtual int AddRef();
        virtual int Release();
        virtual void * AsInterface(EA::COM::InterfaceId);
        void StartEditorToGameFlow(SP::cGameInfo::eLevel, const EA::ResourceMan::Key *);
        void SelectDefaultStarterWorld(EA::UTFWinControls::IWinComboBox *, unsigned int);
        bool8 FillStarterWorldCombo(EA::UTFWinControls::IWinComboBox *);
        void ShowOnReturnFromEditor();
        virtual bool8 HandleMessage(unsigned int, void *);
        virtual void OnAssetBrowserSelection(const EA::ResourceMan::Key *);
        SP::cGalaxyGameEntryUIStateMachine::eUIState GetCurrentState();
        virtual int GetPriority();
        virtual unsigned int GetEventMask();
        void ShowPanel(unsigned int);
        void SetLevel(SP::cGameInfo::eLevel);
        virtual bool8 DoMessage(EA::UTFWin::IWindow *, const EA::UTFWin::Message *);
        void SetCurrentState(SP::cGalaxyGameEntryUIStateMachine::eUIState);
        void BeginNewGameFlow(SP::cGameInfo *);
        void PickStarForEditorToGameFlow(SP::cGameInfo *);
        void HandleNextButton();
        void HandlePreviousButton();
        void HandleEvent(unsigned int);
        bool8 SetLayout(const wchar_t *);
        bool8 CanEnterState(SP::cGalaxyGameEntryUIStateMachine::eUIState);
        void Update(unsigned int);
        void UpdateButtonStdDrawable(unsigned int, const EA::ResourceMan::Key *);
        void UpdateButtonSPUIDrawable(unsigned int, const EA::ResourceMan::Key *);
        void QueueStartNewGame();
        void DoStartNewGame();
        void SetupStartState();
        void SelectTheme(unsigned int);
        void ShowAssetButtonsForLevel(SP::cGameInfo::eLevel);
        bool8 FillComboBoxes();
        void MakeRandomName();
        void ToggleAssetLock(unsigned int);
        void QueueGalaxyBlur();
        void OnMouseMove(float, float);
        SP::cGameInfo * mpGameToEnter;  // 0x54
        EA::Swarm::cIEffectsWorld * mpEffectsWorld;  // 0x58
        EA::AutoRefCount_SP__cGGECameraController_ mController;  // 0x5c
        EA::AutoRefCount_EA__Swarm__cIVisualEffect_ mpDummyStarEffect;  // 0x60
        EA::AutoRefCount_EA__Swarm__cIVisualEffect_ mpSkyboxEffect;  // 0x64
        EA::AutoRefCount_EA__Swarm__cIVisualEffect_ mpZoomBlurEffect;  // 0x68
        EA::AutoRefCount_EA__Swarm__cIVisualEffect_ mpZoomEffect;  // 0x6c
        SP::cViewer * mpViewer;  // 0x70
        eastl::vector_EA__AutoRefCount_EA__Swarm__cIVisualEffect__eastl__sp_vector_allocator_ mRolloverStarEffectList;  // 0x74
        EA::AutoRefCount_EA__Swarm__cIVisualEffect_ mpBlurScreenEffect;  // 0x84
    private:
        void ShowPlanetModel();
        bool8 GotAllRequiredKeys();
        void UpdateNavigationControls();
        void PickRandomColor();
        void PickRandomCreature();
        void PickRandomVehicle();
        void PickRandomBuilding();
        void PickRandomAssets();
        void PickRandomAsset(unsigned int, SP::eModelType, const EA::ResourceMan::Key *);
        bool8 AssetLocked(unsigned int);
        void UpdateSpecialitySummaryText();
        void ResetPanelAccessButtons();
        SP::cGalaxyGameEntryUIStateMachine::eUIState GetStateForAccessButton(unsigned int);
        unsigned int GetAccessButtonForState(SP::cGalaxyGameEntryUIStateMachine::eUIState);
        void SetStateSummaryText(SP::cGalaxyGameEntryUIStateMachine::eUIState, unsigned int, const wchar_t *);
        void SetStateSummaryText(SP::cGalaxyGameEntryUIStateMachine::eUIState, const wchar_t *);
        void ClearSummary();
        void HighlightPanelButton(unsigned int);
        void ResetAssetButtons();
        void UpdateSummaryCreatureName();
        void LaunchShopperForLevel(SP::cGameInfo::eLevel);
        void UpdateLocks();
        void ResetThemeIcons();
        void StartNewGameZoom();
        void ApplyThemeFilter(eastl::vector_EA__ResourceMan__Key_eastl__sp_vector_allocator_ *);
        void EditExistingAsset(unsigned int);
        void MakeNewAsset(unsigned int);
        void LoadAsset(unsigned int);
        void ShowSkin(unsigned int);
        void QueueEditorLaunch(SP::Editor::eEditorConfig, const EA::ResourceMan::Key *);
        bool8 CheckFileName(eastl::basic_string_wchar_t_eastl__allocator_ *);
        bool8 MakeFileNameValid(eastl::basic_string_wchar_t_eastl__allocator_ *);
        void ShowTransitionToNewGameMode();
        void OnRollover(unsigned int, SP::cGalaxyGameEntryUIStateMachine::eRolloverEvent);
        SP::cGalaxyGameEntryUIStateMachine::eUIState mState;  // 0x88
        eastl::vector_cSPColorRGB_eastl__sp_vector_allocator_ mColors;  // 0x8c
        SP::tNewGameFlow mNewGameFlow[6];  // 0x9c  (was [576] in PDB dump: dim was bytes, sizeof(SP::tNewGameFlow)=96)
        SP::Editor::eEditorConfig mEditorToLaunchConfig;  // 0x2dc
        EA::ResourceMan::Key mEditorToLaunchKey;  // 0x2e0
        EA::ResourceMan::Key mEditorToNewGameCreature;  // 0x2ec
        SP::cGameInfo::eLevel mEditorToGameLevel;  // 0x2f8
        unsigned int mCloseCountdown;  // 0x2fc
        unsigned int mAssetButtonClicked;  // 0x300
        unsigned int mActivePanel;  // 0x304
        EA::Stopwatch mZoomTimer;  // 0x308
        cPlanetImpostorModel mPlanetImpostorModel;  // 0x320
        EA::AutoRefCount_SP__cSPEditorColorPicker_ mColorPicker;  // 0x328
        EA::AutoRefCount_cSPUILayeredObject_ mpPlanetModelUIObject;  // 0x32c
        EA::AutoRefCount_EA__UTFWin__Image_ mAssetIconCreature;  // 0x330
        EA::AutoRefCount_EA__UTFWin__Image_ mAssetIconVehicle;  // 0x334
        EA::AutoRefCount_EA__UTFWin__Image_ mAssetIconBuilding;  // 0x338
        EA::AutoRefCount_EA__UTFWin__Image_ mThemeIconBlank;  // 0x33c
    public:
        SP::cGameInfo * mGameInfo;  // 0x340
        eastl::map_enum_SP__cGameInfo__eLevel_unsigned_int_eastl__less_enum_SP__cGameInfo__eLevel__eastl__allocator_ mShopperMap;  // 0x344
        // __local_vftable_ctor_closure: compiler-generated in MSVC, not declared
        // __vecDelDtor: compiler-generated in MSVC, not declared
    };

    static_assert(sizeof(cGalaxyGameEntryUIStateMachine) == 0x360, "SP::cGalaxyGameEntryUIStateMachine size mismatch vs pre-release PDB");
}
