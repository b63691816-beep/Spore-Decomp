#pragma once
class cSPUITooltipWinProc;
#include "EA/COM/InterfaceId.h"
#include "EA/Stopwatch.h"
namespace EA { class Point2DT_float_; }
namespace EA { namespace UTFWin { class IWindow; }}
namespace EA { namespace UTFWin { class Message; }}
namespace eastl { class basic_string_char_eastl__allocator_; }
namespace eastl { class basic_string_wchar_t_eastl__allocator_; }
#include "EA/UTFWin/IWinProc.h"
#include "EA/Point2DT_float_.h"
#include "EA/RefCountVTemplate_int_.h"
#include "eastl/basic_string_char_eastl__allocator_.h"
#include "eastl/basic_string_wchar_t_eastl__allocator_.h"
// Generated from App1.pdb TPI stream - type_index=0x1de43, size=0x50
// Pre-release build (cm4-build312) authentic layout - NOT retail/GA ModAPI data.

namespace EA {
    class Stopwatch;
}
namespace SP {
    class cAppModeEditorBase;
}
namespace SP {
    class cSPPlayMode;
}
#include "cSPUILayout.h"

namespace SP {
    class cSPPlayModeUI : public EA::UTFWin::IWinProc, public EA::RefCountVTemplate_int_
    {
    public:
        enum ePlayModeDialogBoxes {
            kDialogConfirmation = 0,
            kDialogPhotoAction = 1,
            kDialogAreYouSure = 2,
            kDialogPhotoWriteExitCancel = 3,
            kDialogPhotoWriteExitDone = 4,
        };
        enum eControlIDs {
            kWinRoot = -1,
            kPlayModeBtnGroup = 65274444,
            kPlayModeBtnAction = 65274948,
            kPlayModeBtnPhoto = 65274920,
            kPlayModeBtnDance = 65281568,
            kPlayModePhotoWndScreenShot0 = 65712736,
            kPlayModePhotoWndScreenShot1 = 66150056,
            kPlayModePhotoWndScreenShot2 = 66150136,
            kPlayModePhotoWndScreenShot3 = 66502888,
            kPlayModePhotoWndScreenShot4 = 66503048,
            kPlayModePhotoWndScreenShot5 = 66503092,
            kPlayModePhotoWndSendMainScrn = 67090636,
            kPlayModePhotoBtnPhotoRight = 66332548,
            kPlayModePhotoBtnPhotoLeft = 66332676,
            kPlayModePhotoWndSendEmail = 66483744,
            kPlayModePhotoTedYourEmail = 66483864,
            kPlayModePhotoTedRecipientsEmail = 66483916,
            kPlayModePhotoTedYourMessage = 66483964,
            kPlayModePhotoBtnSendEmail = 66484000,
            kPlayModePhotoBtnSendEmailVideoURL = 90958176,
            kPlayModePhotoBtnSendPicture = 66484972,
            kPlayModePhotoWndMessageSent = 66490296,
            kPlayModePhotoTxtMessageSent = 72915160,
            kPlayModePhotoBtnSendEmailOK = 66491068,
            kPlayModePhotoSendEmailDialog = 96062896,
            kPlayModePhotoSendMailCancel = 95272616,
            kPlayModePhotoTextMessage = 69691064,
            kPlayModePhotoSendEmailTitle = 73064392,
            kPlayModePhotoYourEmailTitle = 73064568,
            kPlayModePhotoRecipientsEmailTitle = 73064592,
            kPlayModePhotoYourMessageTitle = 73064640,
            kPlayModePhotoDeleteBtn = 68210432,
            kPlayModePhotoDeleteErase = 68211520,
            kPlayModePhotoDeleteAll = 68211544,
            kPlayModePhotoDeleteNone = 68211560,
            kPlayModePhotoDeleteExit = 68211568,
            kPlayModePhotoMoveBtn = 68825280,
            kPlayModePhotoMoveMove = 68828112,
            kPlayModePhotoMoveAll = 68828088,
            kPlayModePhotoMoveNone = 68828072,
            kPlayModePhotoMoveExit = 68828136,
            kPlayModeDanceBtnDance1 = 65548532,
            kPlayModeDanceBtnDance2 = 65548540,
            kPlayModeDanceBtnDance3 = 65548548,
            kPlayModeDanceBtnDance4 = 65548604,
            kPlayModeDanceBtnDance5 = 65548628,
            kPlayModeDanceBtnDance6 = 65548656,
            kPlayModeDanceBtnChgBkg = 65548740,
            kPlayModeActionDetailedMenu = 66399148,
            kPlayModeActionBtn_Jump = 65641864,
            kPlayModeActionBtn_Roar = 65641868,
            kPlayModeActionBtn_Button6 = 65641872,
            kPlayModeActionBtn_SocialCall = 65641956,
            kPlayModeActionBtn_Flip = 65641876,
            kPlayModeActionBtn_Sit = 65642136,
            kPlayModePoseDetailedMenu = 66414576,
            kPlayModePoseBtn1 = 66863924,
            kPlayModePoseBtn2 = 66863932,
            kPlayModePoseBtn3 = 66863940,
            kPlayModePoseBtn4 = 66863952,
            kPlayModePoseBtn5 = 66863960,
            kPlayModePoseBtn6 = 66863964,
            kPlayModeEmotionDetailedMenu = 66415756,
            kPlayModeEmotionBtn1 = 66863844,
            kPlayModeEmotionBtn2 = 66863872,
            kPlayModeEmotionBtn3 = 66863876,
            kPlayModeEmotionBtn4 = 66863888,
            kPlayModeEmotionBtn5 = 66863892,
            kPlayModeEmotionBtn6 = 66863900,
            kPlayModeFrame = 66845276,
            kPlayModeBabyAdd = 67528312,
            kPlayModeBabySubtract = 67528376,
            kPlayModeMovieWindow = 66852680,
            kPlayModeMovieMsg = 70036920,
            kPlayModeRecording = 70045352,
            kPlayModeWndREC = 96120080,
            kPlayModePuck = 71592600,
            kPlayModePuckPanels = 71592672,
            kPlayModePuckPanelAnim = 65548772,
            kPlayModePuckPanelBkgd = 71668952,
            kPlayModePuckPanelEgg = 71672936,
            kPlayModePuckPanelPhoto = 71690776,
            kPlayModePuckPanelGroupAnim = 95187416,
            kPlayModePuckPanelGroupBkgd = 95187417,
            kPlayModePuckPanelGroupEgg = 95187418,
            kPlayModePuckPanelGroupPhoto = 95187419,
            kPlayModeAnimPanelMoveGroup = 75554912,
            kPlayModeAnimPanelDanceGroup = 75555152,
            kPlayModeAnimPanelPoseGroup = 75555168,
            kPlayModeAnimPanelFightGroup = 75555184,
            kPlayModeAnimPageText = 96641256,
            kPlayModePuckBtn_Anim = 66336820,
            kPlayModePuckBtn_Bkgd = 71668688,
            kPlayModePuckBtn_Egg = 71672856,
            kPlayModePuckBtn_Photo = 71690832,
            kPlayModePuckBtn_TakeMovie = 66852672,
            kPlayModePuckBtn_TakeMovieOn = 66335916,
            kPlayModePuckBtn_TakePicture = 61402596,
            kPlayModePhotoTxtPagination = 71813656,
            kPlayModePuckTabOff = 74299480,
            kPlayModePuckAnimTabOn = 74299248,
            kPlayModePuckBkgdTabOn = 74299736,
            kPlayModePuckEggTabOn = 74299776,
            kPlayModePhotoBtn_CounterText = 71710752,
            kPlayModePhotoBtn_Counter = 71712376,
            kPlayModePhotoPic0 = 68072704,
            kPlayModePhotoPic1 = 68072728,
            kPlayModePhotoPic2 = 68073448,
            kPlayModePhotoPic3 = 68073464,
            kPlayModePhotoPic4 = 68073496,
            kPlayModePhotoBtn_ViewerCounter = 71779232,
            kPlayModePhotoBtn_ViewerCounterText = 71779344,
            kPlayModePhotoBtn_ViewerRight = 71809384,
            kPlayModePhotoBtn_ViewerLeft = 71809408,
            kPlayModePhotoBtn_Garbage = 71811136,
            kPlayModePhotoBtn_MoveIcon = 71812328,
            kPlayModePhotoTxtPhotoCount = 66505104,
            kPlayModePuckBtn_Bkgd1 = 71675928,
            kPlayModePuckBtn_Bkgd2 = 71676696,
            kPlayModePuckBtn_Bkgd3 = 71676736,
            kPlayModePuckBtn_Bkgd4 = 71676808,
            kPlayModePuckBtn_BkgHilite1 = 72986864,
            kPlayModePuckBtn_BkgHilite2 = 72987288,
            kPlayModePuckBtn_BkgHilite3 = 72987352,
            kPlayModePuckBtn_BkgHilite4 = 72987464,
            kPlayModePanel_BkgArrowsGroup = 75420864,
            kPlayModePanel_BkgArrowLeft = 75421112,
            kPlayModePanel_BkgArrowRight = 75421248,
            kPlayModePanel_BkgPageText = 75421320,
            kPlayModePuckBtn_Baby1 = 65294076,
            kPlayModePuckBtn_Baby2 = 71684992,
            kPlayModePuckBtn_Baby3 = 71685056,
            kPlayModeBtn_BabyTurn1 = 72281088,
            kPlayModeBtn_BabyTurn2 = 72281304,
            kPlayModeBtn_BabyTurn3 = 72281328,
            kPlayModeNameAndDescribe = 71789672,
            kPlayModeBottomFrame = 71790880,
            kPlayModeName = 71794768,
            kPlayModeBtnDone = 71795368,
            kPlayModeBtnCancel = 72207304,
            kPlayModeSendMailMyEmailText = 72883536,
            kPlayModeSendMailDestEmailText = 72883576,
            kPlayModeSendMailMessageText = 72883600,
            kPlayModeBtnTutorial = 73487744,
            kPlayModePhotoWritingNotify = 73740488,
            kPlayModeBottomRight = 74952240,
            kBtnZoomIn = 80393584,
            kBtnZoomOut = 80393585,
            kBtnRotateLeft = 80393583,
            kBtnRotateRight = 80393582,
            kPlayModeAnimPanelLeft = 75910784,
            kPlayModeAnimPanelRight = 75910792,
            kPlayModeAnimExtraPanelLeft = 75928160,
            kPlayModeAnimExtraPanelRight = 75928216,
            kAnimExtraGroup = 75916912,
            kAnimExtraBtnGroup1 = 75916984,
            kAnimExtraBtnGroup2 = 75917224,
            kAnimExtraBtnGroup3 = 75917256,
            kAnimExtraBtnGroup4 = 75917280,
            kAnimExtraG1B1Btn = 75917736,
            kAnimExtraG1B2Btn = 75917768,
            kAnimExtraG1B3Btn = 75917769,
            kAnimExtraG1B4Btn = 75917770,
            kAnimExtraG1B5Btn = 75917771,
            kAnimExtraG1B6Btn = 75917772,
            kAnimExtraG2B1Btn = 75917976,
            kAnimExtraG2B2Btn = 75917977,
            kAnimExtraG2B3Btn = 75917978,
            kAnimExtraG2B4Btn = 75917979,
            kAnimExtraG2B5Btn = 75917980,
            kAnimExtraG2B6Btn = 75917981,
            kAnimExtraG3B1Btn = 75918096,
            kAnimExtraG3B2Btn = 75918097,
            kAnimExtraG3B3Btn = 75918098,
            kAnimExtraG3B4Btn = 75918099,
            kAnimExtraG3B5Btn = 75918100,
            kAnimExtraG3B6Btn = 75918101,
            kAnimExtraG4B1Btn = 75918184,
            kAnimExtraG4B2Btn = 75918185,
            kAnimExtraG4B3Btn = 75918186,
            kAnimExtraG4B4Btn = 75918187,
            kAnimExtraG4B5Btn = 75918188,
            kAnimExtraG4B6Btn = 75918189,
            kAnimPanelIcon1_1 = 96815056,
            kAnimPanelIcon1_2 = 96815057,
            kAnimPanelIcon2_1 = 96815058,
            kAnimPanelIcon2_2 = 96815059,
            kAnimPanelIcon3_1 = 96815060,
            kAnimPanelIcon3_2 = 96815061,
            kAnimPanelIcon4_1 = 96815062,
            kAnimPanelIcon4_2 = 96815063,
            kYTLoginDialogBkgd = 90506800,
            kYTLoginDialogWnd = 90506600,
            kYTUserNameTxtEdit = 90506392,
            kYTPasswordTxtEdit = 90506496,
            kYTLoginBtn = 90514248,
            kYTStartUpPromptBtn = 90595160,
            kYTLoginCancelBtn = 95796608,
            kYTUploadVideoDialogBkgd = 95814976,
            kYTUploadVideoDialogRoot = 95809360,
            kYTUploadVideoUploadBtn = 95809361,
            kYTUploadVideoCancelBtn = 95809362,
            kYTUploadVideoTOSBtn = 95809363,
            kYTUploadVideoMovieSavedTxt = 95811016,
            kYTUploadVideoUploadTxt = 95811080,
            kYTLoginRegisterBtn = 96137160,
            kYTUploadVideoTitleText = 98215520,
            kPlayModeBtn_CaptureGIF = 93025512,
            kPlayModeBtn_MayaExport = 95429000,
            kPlayModeUIContainer = 75591456,
            kPlayModeDebugMessage = 71617140,
        };
        enum __unnamed {
            kDialogOkBtn = 73152016,
            kDialogYesBtn = 73152080,
            kDialogNoBtn = 73152128,
            kDialogMoveAllBtn = 73152184,
            kDialogDelAllBtn = 73152200,
            kDialogCancelBtn = 73152208,
        };
        static const EA::COM::InterfaceId kIID;  // static const/member (value not captured)
        static const unsigned int kDefaultGroupID;  // static const/member (value not captured)
        static const unsigned int kMaxScreenCaptureWindowRows;  // static const/member (value not captured)
        static const unsigned int kMaxScreenCaptureWindowCols;  // static const/member (value not captured)
        static const unsigned int kMaxScreenCaptureWindows;  // static const/member (value not captured)
        cSPPlayModeUI(const SP::cSPPlayModeUI *);
        cSPPlayModeUI();
        virtual ~cSPPlayModeUI();
        virtual int AddRef();
        virtual int Release();
        virtual void * AsInterface(EA::COM::InterfaceId);
        virtual int GetPriority();
        virtual unsigned int GetEventMask();
        virtual bool8 DoMessage(EA::UTFWin::IWindow *, const EA::UTFWin::Message *);
        bool8 Init(SP::cAppModeEditorBase *, SP::cSPPlayMode *);
        bool8 Shutdown();
        bool8 DoMessageInternal(EA::UTFWin::IWindow *, const EA::UTFWin::Message *);
        void Update(unsigned int);
        bool8 IsVisible();
        void Hide();
        void Show();
        EA::UTFWin::IWindow * FindPlayModeUIWindow(unsigned int);
        EA::UTFWin::IWindow * FindEditorUIWindow(unsigned int);
        void SetUIGroupVisible(unsigned int, bool8);
        void SetEditorUIGroupVisible(unsigned int, bool8);
        void ToggleUIGroup(unsigned int, bool8);
        void ToggleArrow(unsigned int, unsigned int);
        bool8 IsUIGroupEnabled(unsigned int);
        void SetCheckButton(unsigned int, bool8);
        bool8 IsCheckButtonSelected(unsigned int);
        void ShowDebugMessage(const wchar_t *);
        void HideDebugMessage();
        void SetCreatureNameParent(EA::UTFWin::IWindow *);
        void ResetCreatureNameParent();
        const wchar_t * GetCreatureName();
        void SetMessageText(unsigned int, const wchar_t *);
        bool8 GetItemVisible(unsigned int);
        void SetMessageBoxText(unsigned int);
        void SetHighlight(unsigned int, bool8);
        void SetSelected(unsigned int, bool8);
        void SetEnabled(unsigned int, bool8);
        void SetEditorUIEnabled(unsigned int, bool8);
        void SetTabIndentOn(unsigned int);
        void SetTabIndentOff();
        void SetAnimButtonsEnabled(bool8);
        void SetExpansionAnimButtonsEnabled(bool8);
        void SlideOut(unsigned int, bool8);
        void GetText(unsigned int, eastl::basic_string_char_eastl__allocator_ *);
        void SetText(unsigned int, const eastl::basic_string_wchar_t_eastl__allocator_ *);
        void GetEditorText(unsigned int, eastl::basic_string_char_eastl__allocator_ *);
        void SetEditorText(unsigned int, const eastl::basic_string_wchar_t_eastl__allocator_ *);
        bool8 IsLayoutInit();
        void SetPlayModeDialog(bool8);
        bool8 GetPlayModeDialog();
        void AddToolTip(unsigned int, unsigned int, wchar_t *, cSPUITooltipWinProc *, EA::Point2DT_float_ *);
        void AddEditorUIToolTip(unsigned int, unsigned int, wchar_t *, cSPUITooltipWinProc *, EA::Point2DT_float_ *);
        void RemoveTooltip(unsigned int, cSPUITooltipWinProc *);
        void ShowLoginDialog(unsigned int);
        void DoEditorCancelButton();
        void DoEditorDoneButton();
        void ShowYouTubeLoginDialog();
        void HideYouTubeLoginDialog();
        void GetYTUsername(eastl::basic_string_char_eastl__allocator_ *);
        void GetYTPassword(eastl::basic_string_char_eastl__allocator_ *);
        void SetYTUsername(const eastl::basic_string_char_eastl__allocator_ *);
        void SetYTPassword(const eastl::basic_string_char_eastl__allocator_ *);
        void SetYTPrompt(bool8);
        void ShowSendVideoURLDialog(eastl::basic_string_wchar_t_eastl__allocator_ *);
        bool8 SendVideoURLInfoToServer();
        void ShowMovieSavedDialogCustom();
        void HideMovieSavedDialogCustom();
        void EnableEditorButtons(bool8);
        bool8 IsValidEmailAddressFormat(eastl::basic_string_char_eastl__allocator_);
        void ToggleNameAndDescribe(bool8);
        void EnableNameAndDescribe(bool8);
        void EnableBackgroundButton(bool8);
        void EnablePhotoViewerButton(bool8);
        void CloseSendEmailWindow();
        void SetSendEmailDialogVisibility(bool8);
        bool8 IsSendPhotoWinVisible();
        void SetEnableNewCreatureButton(bool8);
        void SetEnableTakePictureButton(bool8);
        void SetEnableRecordMovieButton(bool8);
    private:
        void SetUpSendEmailWindow();
        void ResetSendEmailWindow();
        SP::cAppModeEditorBase * mApp;  // 0xc
        SP::cSPPlayMode * mPlayMode;  // 0x10
        cSPUILayout mLayout;  // 0x14
        cSPUILayout mCameraControlsLayout;  // 0x20
        bool8 bIsLayoutInit;  // 0x2c
        bool8 mbPlayModeDialog;  // 0x2d
        EA::Stopwatch mUI_Init_Timer;  // 0x30
        bool8 mbWaitForUI_Init_Timer;  // 0x48
    public:
        // __local_vftable_ctor_closure: compiler-generated in MSVC, not declared
        // __vecDelDtor: compiler-generated in MSVC, not declared
    };

    static_assert(sizeof(cSPPlayModeUI) == 0x50, "SP::cSPPlayModeUI size mismatch vs pre-release PDB");
}
