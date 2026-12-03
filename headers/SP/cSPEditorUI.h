#pragma once
#include "cSPVector2.h"
#include "EA/COM/InterfaceId.h"
#include "EA/Messaging/AutoHandler.h"
#include "EA/ResourceMan/Key.h"
#include "SP/cSPEditorUIDialogResultCallback.h"
namespace EA { namespace UTFWin { class Message; }}
#include "EA/Messaging/IHandlerRC.h"
#include "EA/UTFWin/IWinProc.h"
#include "SP/cSPUIAssetBrowserCallback.h"
#include "EA/AutoRefCount_EA__UTFWin__IWindow_.h"
#include "EA/AutoRefCount_SP__cSPEditorManipulatorUIBlockWinProc_.h"
#include "EA/AutoRefCount_SP__cSPEditorUiBlockerWinProc_.h"
#include "EA/RefCountVTemplate_int_.h"
#include "eastl/bitset_128_.h"
#include "cSPColorRGB.h"
// Generated from App1.pdb TPI stream - type_index=0x3764c, size=0xe4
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
    namespace UTFWin {
        class IWindow;
    }
}
namespace EA {
    namespace UTFWinControls {
        class IWinButton;
    }
}
namespace EA {
    namespace UTFWinControls {
        class IWinGrid;
    }
}
namespace SP {
    class cAppModeEditorBase;
}
namespace SP {
    class cSPEditorUIDialogResultCallback;
}
#include "cSPUILayout.h"

namespace SP {
    class cSPEditorUI : public SP::cSPUIAssetBrowserCallback, public EA::UTFWin::IWinProc, public EA::Messaging::IHandlerRC, public EA::RefCountVTemplate_int_
    {
    public:
        enum eDialogResults {
            kDialogNo = 84966169,
            kDialogYes = 84966170,
        };
        enum eControlIDs {
            kWinRoot = -1,
            kWinClickCatcher = 86879245,
            kWinSharedRoot = -1,
            kHairDialogWindow = 24156398,
            kWinUndoRedo = 91810896,
            kBtnUndo = -1341722770,
            kBtnRedo = -267980891,
            kBtnDone = 92943184,
            kBtnDoneWarningRed = 92943185,
            kBtnDoneWarningYellow = 92943186,
            kBtnCancel = -1874616964,
            kWinBottomFrame = 74613384,
            kWinTopFrame = 868584589,
            kWinModeSwitchButtons = -742027709,
            kWinModeSwitchButtonsBG = 1405456566,
            kWinVerbIcons = 1915722347,
            kBtnDevUI = 289411741,
            kWinLeftPanelFrame = 1358999926,
            kWinPartPaletteRoot = -267980024,
            kWinPaintPaletteRoot = -267980023,
            kBtnPartsCategory = -804852479,
            kBtnPaintCategory = -1862735706,
            kBtnModeParts = -266747161,
            kBtnModePaint = -266747149,
            kBtnModeTest = 1881245250,
            kWinGeneralMessage = 814257467,
            kWinBudget = -1870098009,
            kWinComplexityMeter = -209467011,
            kWinNaming = 657372814,
            kWinNamingContainer = 94842928,
            kGroupBottomRight = 71785784,
            kGroupBottomLeft = 71786080,
            kWinDoneCancelBacking = 85072760,
            kGridTypes = 1345656752,
            kWinTypeBrowser = -801818848,
            kDialogRoot = 71771829,
            kDialogMainText = 71850406,
            kDialogBtn1 = -15,
            kDialogBtn2 = 71922854,
            kDialogNoSave = 71922765,
            kDialogCancel = -14,
            kBtnEditorLoad = 95872156,
            kBtnEditorOptionLoad = 74870752,
            kBtnEditorSave = 95872132,
            kBtnEditorSaveRed = 97578857,
            kBtnEditorSaveYellow = 97578856,
            kBtnEditorNew = 74870768,
            kWinCameraParts = 83674496,
            kWinCameraPaint = 83674497,
            kWinCameraPlay = 83674498,
            kBtnZoomIn = 80393584,
            kBtnZoomOut = 80393585,
            kBtnRotateLeft = 80393583,
            kBtnRotateRight = 80393582,
            kBtnRegBottomRightBtns = 74885560,
            kWinSettingsGroup = 75221456,
            kBtnSettingsThreeDots = 75221208,
            kWinSettingsWindow = 75221280,
            kBtnSettingsQuit = 75221336,
            kBtnSettingsOptions = 75221368,
            kBtnSettingsTutorial = 75221400,
            kBtnSettingsBuySpore = 75221416,
            kBtnSettingExitToCSAGGE = 90168488,
            kWinBasePanel = 95460952,
        };
        enum eCommandID {
            kCommandNone = 0,
            kCommandLoad = 256,
            kCommandSave = 257,
            kCommandSaveAndQuit = 258,
            kCommandQuit = 259,
            kCommandNew = 260,
            kCommandNews = 261,
            kCommandOptions = 262,
            kCommandExitGame = 263,
            kCommandShowTutorial = 264,
            kCommandShowValidityWarning = 265,
            kCommandPublish = 266,
            kCommandSendPhoto = 267,
        };
        enum __unnamed {
            kAssetBrowser_BuySpore = 90928264,
            kAssetBrowser_MyCreations = 90928271,
        };
        static const EA::COM::InterfaceId kIID;  // static const/member (value not captured)
        static const unsigned int kDefaultGroupID;  // static const/member (value not captured)
        static const unsigned int kEditorAlreadyPublishedDialogID;  // static const/member (value not captured)
        static const unsigned int kEditorPublishDialogID;  // static const/member (value not captured)
        static const unsigned int kEditorWarningDialogGeneral;  // static const/member (value not captured)
        static const unsigned int kEditorWarningDialogNotPollinatable;  // static const/member (value not captured)
        static const unsigned int kEditorWarningDialogNotPlayable;  // static const/member (value not captured)
        static const unsigned int kEditorWarningDialogNotPlayableOrPollinatable;  // static const/member (value not captured)
        static const unsigned int kEditorQuitWhileSavingDialogID;  // static const/member (value not captured)
        static const unsigned int kSaveAsOrOverDialogID;  // static const/member (value not captured)
        static const unsigned int kSaveCompleteDialogID;  // static const/member (value not captured)
        static const unsigned int kSaveAsOrOverAndContinueDialogID;  // static const/member (value not captured)
        static const unsigned int kSaveNewAndContinueDialogID_ForceSaveAs;  // static const/member (value not captured)
        static const unsigned int kSaveNewAndContinueDialogID_ForceSaveOver;  // static const/member (value not captured)
        static const unsigned int kNoSaveAndContinueDialogID;  // static const/member (value not captured)
        static const unsigned int kQuitAndHaveNotSavedDialogID;  // static const/member (value not captured)
        static const unsigned int kSaveAsOrOverAndContinueLoadDialogID;  // static const/member (value not captured)
        static const unsigned int kSaveNewAndContinueLoadDialogID_ForceSaveAs;  // static const/member (value not captured)
        static const unsigned int kSaveNewAndContinueLoadDialogID_ForceSaveOver;  // static const/member (value not captured)
        static const unsigned int kNoSaveAndContinueLoadDialogID;  // static const/member (value not captured)
        static const unsigned int kSaveAsOrOverAndContinueMakeNewDialogID;  // static const/member (value not captured)
        static const unsigned int kSaveNewAndContinueMakeNewDialogID_ForceSaveAs;  // static const/member (value not captured)
        static const unsigned int kSaveNewAndContinueMakeNewDialogID_ForceSaveOver;  // static const/member (value not captured)
        static const unsigned int kNoSaveAndContinueMakeNewDialogID;  // static const/member (value not captured)
        static const unsigned int kSaveAsOrOverAndContinueExitDialogID;  // static const/member (value not captured)
        static const unsigned int kSaveNewAndContinueExitDialogID_ForceSaveAs;  // static const/member (value not captured)
        static const unsigned int kSaveNewAndContinueExitDialogID_ForceSaveOver;  // static const/member (value not captured)
        static const unsigned int kNoSaveAndContinueExitDialogID;  // static const/member (value not captured)
        cSPEditorUI(const SP::cSPEditorUI *);
        cSPEditorUI();
        virtual ~cSPEditorUI();
        virtual int AddRef();
        virtual int Release();
        virtual void * AsInterface(EA::COM::InterfaceId);
        virtual int GetPriority();
        virtual unsigned int GetEventMask();
        virtual bool8 DoMessage(EA::UTFWin::IWindow *, const EA::UTFWin::Message *);
        virtual bool8 HandleMessage(unsigned int, void *);
        bool8 Init(SP::cAppModeEditorBase *, unsigned int, int, bool8);
        bool8 Shutdown();
        void Update(unsigned int);
        bool8 IsVisible();
        void Hide();
        void Show();
        void SetBackgroundColor(unsigned int);
        void ToggleDoneCancelButtons(bool8);
        void DoNoSaveAndExit();
        void DoSaveAndExit();
        void GetWindowCenterPosition(unsigned int, cSPVector2 *);
        void EnableUndoButton(bool8);
        void EnableRedoButton(bool8);
        void EnablePlayModeButton(bool8);
        void EnableDoneButton(bool8);
        void EnableBasicEditorButtons(bool8);
        void SetSelected(unsigned int, bool8, bool8);
        void SetMode(int);
        void ShowGeneralMessage(const wchar_t *);
        void InitTypeGrid();
        void SetSelectedColors(cSPColorRGB *, cSPColorRGB *);
        EA::UTFWin::IWindow * FindWindowByID(unsigned int);
        void SetWindowVisibility(unsigned int, bool8);
        void CreateNewCreature();
        virtual void OnAssetBrowserSelection(const EA::ResourceMan::Key *);
        void StartShoppingUI(const unsigned int);
        void ShowLoginDialog(SP::cSPEditorUI::eCommandID);
        void ShowPublishDialog();
        void HandleLoginCompleted(void *);
        void DoPublishFlow();
        void DoDialogEnd(unsigned int);
        void SetUIEnabled(bool8);
        bool8 GetUIEnabled();
        void SetIgnoreUI(bool8);
        bool8 GetIgnoreUI();
        void UpdateUIBasedOnModelSaveability();
        bool8 IsButtonDepressed();
        void EnableUIButton(unsigned int, bool8);
        EA::UTFWin::IWindow * GetManipulationUICaptureWin();
        void StartListeningToMessages();
        void StopListeningToMessages();
        void SetShowLoad(bool8);
        void SetShowNew(bool8);
        void SetShowSave(bool8);
        bool8 GetShowLoad();
        bool8 GetShowNew();
        bool8 GetShowSave();
        bool8 DoCommand(SP::cSPEditorUI::eCommandID);
        void CheckForSaveAndThenDoCommand(SP::cSPEditorUI::eCommandID, bool8);
        void StartSaveAndThenDoCommand(SP::cSPEditorUI::eCommandID, bool8);
        void DoFinalCommand(SP::cSPEditorUI::eCommandID);
        void ShowInvalidModelHint(eastl::bitset_128_);
        unsigned int ShowWarningDialog(eastl::bitset_128_);
        bool8 ShowDialogWithValidityReason(eastl::bitset_128_, eastl::bitset_128_, EA::ResourceMan::Key);
        void LoadModel(EA::ResourceMan::Key);
        void ShowConfirmQuitDuringSaveDialog();
        void SetCommand(SP::cSPEditorUI::eCommandID);
    private:
        bool8 ShouldTryToSave(SP::cSPEditorUI::eCommandID);
        bool8 WillCommandExit(SP::cSPEditorUI::eCommandID);
        void SetPaintUIVisibility(bool8);
        cSPUILayout mLayout;  // 0x14
        cSPUILayout mSharedLayout;  // 0x20
        cSPUILayout mCameraControlsLayout;  // 0x2c
        SP::cAppModeEditorBase * mApp;  // 0x38
        int mUIEditorMode;  // 0x3c
        EA::UTFWin::IWindow * mWinLeftPanelFrame;  // 0x40
        EA::UTFWin::IWindow * mWinPartPaletteRoot;  // 0x44
        EA::UTFWin::IWindow * mWinPaintPaletteRoot;  // 0x48
        EA::UTFWin::IWindow * mWindowTypeBrowser;  // 0x4c
        EA::UTFWinControls::IWinGrid * mGridTypes;  // 0x50
        EA::AutoRefCount_EA__UTFWin__IWindow_ mClickCatcher;  // 0x54
        EA::AutoRefCount_SP__cSPEditorUiBlockerWinProc_ mInputBlockerProc;  // 0x58
        EA::UTFWin::IWindow * mOriginalKeyboardCaptureTarget;  // 0x5c
        EA::UTFWin::IWindow * mOriginalMouseCaptureTarget;  // 0x60
        EA::UTFWin::IWindow * mWinBudget;  // 0x64
        EA::UTFWin::IWindow * mWinComplexityMeter;  // 0x68
        EA::UTFWinControls::IWinButton * mHighlightedButton;  // 0x6c
        EA::AutoRefCount_EA__UTFWin__IWindow_ mManipulationUICaptureWin;  // 0x70
        EA::AutoRefCount_SP__cSPEditorManipulatorUIBlockWinProc_ mManipulatorUIBlockerProc;  // 0x74
        unsigned int mResourceTypeID;  // 0x78
        int mGeneralMessageFadeTimer;  // 0x7c
        int mCurrentLoadDialogSource;  // 0x80
        bool8 mConfirmExit;  // 0x84
        bool8 mPublishOverwrite;  // 0x85
        bool8 mUIEnabled;  // 0x86
        bool8 mIgnoreUI;  // 0x87
        unsigned char mCurDialogID;  // 0x88
        unsigned char mLoginPostAction;  // 0x89
        EA::ResourceMan::Key mArcadeKey;  // 0x8c
        SP::cSPEditorUIDialogResultCallback mDialogResultCallback;  // 0x98
        EA::ResourceMan::Key mKeyToLoad;  // 0xa0
        unsigned int mCurrentDialogID;  // 0xac
        SP::cSPEditorUI::eCommandID mCurrentCommand;  // 0xb0
        bool8 mButtonDepressed;  // 0xb4
        eastl::bitset_128_ mWarningValidity;  // 0xb8
        bool8 mShouldWarn;  // 0xc8
        bool8 mShouldSaveOverAfterWarning;  // 0xc9
        bool8 mShowLoad;  // 0xca
        bool8 mShowNew;  // 0xcb
        bool8 mShowSave;  // 0xcc
        bool8 mHandlerInstalled;  // 0xcd
        EA::Messaging::AutoHandler mAutoMsgHandler;  // 0xd0
    public:
        // __local_vftable_ctor_closure: compiler-generated in MSVC, not declared
        // __vecDelDtor: compiler-generated in MSVC, not declared
    };

    static_assert(sizeof(cSPEditorUI) == 0xe4, "SP::cSPEditorUI size mismatch vs pre-release PDB");
}
