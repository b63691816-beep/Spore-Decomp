#pragma once
#include "EA/COM/InterfaceId.h"
#include "EA/Messaging/AutoHandler.h"
#include "SP/Editor/eEditorConfig.h"
namespace EA { namespace COM { class IUnknown32; }}
namespace EA { namespace ResourceMan { class Key; }}
namespace EA { namespace UTFWin { class IWindow; }}
namespace EA { namespace UTFWin { class Message; }}
namespace SP { class cISPLargeAssetView; }
namespace SP { class cPropertyList; }
namespace SP { class cSPAssetData; }
namespace SP { class cSPAssetDataList; }
namespace SP { class cSPUIAssetBrowserLaunch; }
namespace SP { class cSPUIAssetView; }
#include "EA/Messaging/IHandlerRC.h"
#include "EA/UTFWin/IModalWindowCallback.h"
#include "EA/UTFWin/IWinProc.h"
#include "EA/AutoRefCount_EA__COM__IUnknown32_.h"
#include "EA/AutoRefCount_EA__UTFWin__IWindow_.h"
#include "EA/AutoRefCount_SP__cISPLargeAssetView_.h"
#include "EA/AutoRefCount_SP__cPropertyList_.h"
#include "EA/AutoRefCount_SP__cSPAssetDataList_.h"
#include "EA/AutoRefCount_SP__cSPUIAssetGrid_.h"
#include "EA/AutoRefCount_SP__cSPUIAssetVerbs_.h"
#include "EA/AutoRefCount_SP__cSPUIAssetView_.h"
#include "EA/AutoRefCount_SP__cSPUIAssetWebBrowser_.h"
#include "EA/AutoRefCount_SP__cSPUIFeedEdit_.h"
#include "EA/AutoRefCount_SP__cSPUIFeedListItem_.h"
#include "EA/AutoRefCount_SP__cSPUIFeedList_.h"
#include "EA/AutoRefCount_SP__cSPUISporeGuidePage_.h"
#include "EA/AutoRefCount_SP__cTexturePreload_.h"
#include "EA/AutoRefCount_cSPUILayout_.h"
#include "EA/RefCountVTemplate_int_.h"
#include "eastl/equal_to_unsigned_int_.h"
#include "eastl/hash_map_unsigned_int_EA__AutoRefCount_SP__cISPLargeAssetView__eastl__hash_unsigned_int__e_4adece69.h"
#include "eastl/hash_unsigned_int_.h"
// Generated from App1.pdb TPI stream - type_index=0xfa32, size=0x100
// Pre-release build (cm4-build312) authentic layout - NOT retail/GA ModAPI data.

namespace EA {
    namespace Messaging {
        class AutoHandler;
    }
}
namespace SP {
    namespace Editor {
        enum eEditorConfig;
    }
}
namespace SP {
    class cSPUIAssetBrowserCallback;
}
class cSPUIAnimator;

namespace SP {
    class cSPUIAssetBrowser : public EA::Messaging::IHandlerRC, public EA::UTFWin::IModalWindowCallback, public EA::UTFWin::IWinProc, private EA::RefCountVTemplate_int_
    {
    public:
        enum eGameMode {
            kNoActiveGameMode = -1,
            kEditorMode = 14408609,
            kCellMode = 23415808,
            kCreatureMode = 23415809,
            kTribeMode = 23415810,
            kCivMode = 23415812,
            kSpaceMode = 23415813,
            kLevelEditMode = 23415814,
            kLoadGameMode = 23415816,
            kMainMenuMode = 46977490,
            kArcadeMode = 85664432,
            kPreviousGameMode = -2,
        };
        enum eDialogType {
            eDialogNone = 0,
            eDialogBanConfirm = 1,
            eDialogBanReconfirm = 2,
            eDialogPublish = 3,
            eDialogPollinationConfirmed = 4,
            eDialogLogin = 5,
            eDialogUnsubscribeConfirm = 6,
            eDialogDeleteSporecastConfirm = 7,
        };
        enum eControlIDs {
            kWinRoot = 1405541504,
            kWinFeeds = 1405465488,
            kWinAssets = 1405465489,
            kWinFilters = 1405465490,
            kWinInputBlocker = -737175112,
            kWinLargeCardInputBlocker = 883700325,
            kButtonClose = -14,
            kWinBottomTile = 95177008,
            kWinOffline = 90300584,
            kWinWebBrowserParent = -727583248,
            kWinSporeGuideParent = 93094072,
            kWinSelectedAsset = -1810413452,
            kWinLargeCard = -1810399670,
            kWinVerbContainer = 92318544,
            kWinVerbRoot = 97342539,
            kTxtCallToAction = -1269906469,
            kButtonHelp = 71763466,
        };
        enum eBanType {
            eBan = 0,
            eDelete = 1,
        };
        static const EA::COM::InterfaceId kIID;  // static const/member (value not captured)
        static const unsigned int kMessageAssetBrowserShown;  // static const/member (value not captured)
        static const unsigned int kMessageAssetBrowserHidden;  // static const/member (value not captured)
        static const unsigned int kMessageAssetBrowserLoadWebpage;  // static const/member (value not captured)
        static const unsigned int kMessageAssetBrowserConfig;  // static const/member (value not captured)
        static const unsigned int kMessageLargeAssetViewShown;  // static const/member (value not captured)
        static const unsigned int kMessageLargeAssetViewHidden;  // static const/member (value not captured)
        cSPUIAssetBrowser(const SP::cSPUIAssetBrowser *);
        cSPUIAssetBrowser();
        virtual ~cSPUIAssetBrowser();
        virtual int AddRef();
        virtual int Release();
        virtual void * AsInterface(EA::COM::InterfaceId);
        virtual bool8 HandleMessage(unsigned int, void *);
        virtual int GetPriority();
        virtual unsigned int GetEventMask();
        virtual bool8 DoMessage(EA::UTFWin::IWindow *, const EA::UTFWin::Message *);
        virtual void OnModalWindowStart(EA::UTFWin::IWindow *);
        virtual void OnModalWindowEnd(EA::UTFWin::IWindow *, unsigned int);
        void Init(EA::UTFWin::IWindow *, bool8);
        void Shutdown();
        void Update(unsigned int);
        void SetVisibility(bool8, bool8, bool8);
        bool8 GetVisibility();
        void BlockInputs(bool8);
        void Hide();
        void SetCallToActionMessage(const wchar_t *);
        void SetSporeGuideVisibility(bool8, unsigned int);
        void SetWebBrowserVisibility(bool8, unsigned int);
        void SetLargeCardVisibililty(bool8);
        bool8 GetSporeGuideVisibility();
        bool8 GetWebBrowserVisibility();
        bool8 CanSporepediaShowSporeGuide();
        void ShowSporeGuide();
        bool8 GetHiddenBySporeGuide();
        void SetVerbVisibility(bool8);
        SP::cSPAssetDataList * GetAssetDataList();
        cSPUIAnimator * Animator();
        SP::cPropertyList * Tuning();
        void LoadConfigFile(const SP::cSPUIAssetBrowserLaunch *, bool8 *);
        unsigned int GetCallerID();
        EA::COM::IUnknown32 * GetCallerData();
        unsigned int GetEditorTypeOverride();
        bool8 IsForGameplay();
        SP::Editor::eEditorConfig GetEditorForMakeNew();
        static void Launch(unsigned int, SP::cSPUIAssetBrowserCallback *, unsigned int);
        static void AdvancedLaunch(const SP::cSPUIAssetBrowserLaunch *);
        static void LaunchSporeGuide(unsigned int);
        void DoPublishFlow();
        void ShowLoginDialog();
        void ShowPublishDialog();
        bool8 ShouldRestart();
        void ShowConfirmBanDialog();
        void ShowReConfirmBanDialog();
        void ShowConfirmUnsubscribeDialog();
        void ShowConfirmDeleteSporecastDialog();
        void LaunchEditorStart();
        void LaunchEditorEnd();
        void BanItem(const EA::ResourceMan::Key *);
        bool8 RegisterLargeAssetView(unsigned int, SP::cISPLargeAssetView *);
        bool8 UnregisterLargeAssetView(unsigned int, SP::cISPLargeAssetView *);
    private:
        void InitLargeAssetViewMap();
        SP::cSPUIAssetView * GetSelectedAssetView();
        SP::cSPAssetData * GetSelectedAssetData();
        void SetSelectedAsset(SP::cSPUIAssetView *, bool8);
        void TriggerUserCallback();
        void SetButtonVisibility(bool8, unsigned int);
        void EnableCloseButton(bool8);
        void EnableMakeNewButton(bool8);
        void UnPreloadTextures();
        void PreloadTextures();
        static void ReloadCallback(void *, cSPUILayout *, bool8);
        cSPUIAnimator * mAnimator;  // 0x14
        EA::AutoRefCount_SP__cPropertyList_ mTuning;  // 0x18
        bool8 mIsVisible;  // 0x1c
        bool8 mHasEverBeenVisible;  // 0x1d
        bool8 mEnableEdit;  // 0x1e
        bool8 mEnableClose;  // 0x1f
        bool8 mNewFeedList;  // 0x20
        bool8 mForceRepopulate;  // 0x21
        bool8 mHiddenBySporeGuide;  // 0x22
        EA::AutoRefCount_cSPUILayout_ mLayout;  // 0x24
        EA::AutoRefCount_EA__UTFWin__IWindow_ mWinParent;  // 0x28
        EA::AutoRefCount_EA__UTFWin__IWindow_ mWinRoot;  // 0x2c
        EA::AutoRefCount_EA__UTFWin__IWindow_ mWinFeeds;  // 0x30
        EA::AutoRefCount_EA__UTFWin__IWindow_ mWinAssets;  // 0x34
        EA::AutoRefCount_EA__UTFWin__IWindow_ mWinFilters;  // 0x38
        EA::AutoRefCount_EA__UTFWin__IWindow_ mWinInputBlocker;  // 0x3c
        EA::AutoRefCount_EA__UTFWin__IWindow_ mWinLargeCardInputBlocker;  // 0x40
        EA::AutoRefCount_EA__UTFWin__IWindow_ mWinBottomTile;  // 0x44
        EA::AutoRefCount_EA__UTFWin__IWindow_ mWinWebBrowserParent;  // 0x48
        EA::AutoRefCount_EA__UTFWin__IWindow_ mWinSporeGuideParent;  // 0x4c
        EA::AutoRefCount_EA__UTFWin__IWindow_ mWinSelectedAsset;  // 0x50
        EA::AutoRefCount_EA__UTFWin__IWindow_ mWinLargeCard;  // 0x54
        EA::AutoRefCount_EA__UTFWin__IWindow_ mWinAssetVerbs;  // 0x58
        EA::AutoRefCount_EA__UTFWin__IWindow_ mWinVerbRoot;  // 0x5c
        EA::AutoRefCount_EA__UTFWin__IWindow_ mWinCallToAction;  // 0x60
        EA::AutoRefCount_SP__cSPAssetDataList_ mAssetListData;  // 0x64
        EA::AutoRefCount_SP__cSPUIAssetGrid_ mAssetGrid;  // 0x68
        EA::AutoRefCount_SP__cSPUIFeedList_ mFeedList;  // 0x6c
        EA::AutoRefCount_SP__cSPUIFeedEdit_ mFeedEditor;  // 0x70
        EA::AutoRefCount_SP__cSPUIAssetVerbs_ mAssetVerbs;  // 0x74
        EA::AutoRefCount_SP__cSPUIAssetView_ mSelectedAssetView;  // 0x78
        eastl::hash_map_unsigned_int_EA__AutoRefCount_SP__cISPLargeAssetView__eastl__hash_unsigned_int__eastl__equal_to_unsigned_int__eastl__allocator_0_ mLargeAssetViews;  // 0x7c
        EA::AutoRefCount_SP__cISPLargeAssetView_ mCurrentLargeAssetView;  // 0x9c
        EA::Messaging::AutoHandler mAutoMsgHandler;  // 0xa0
        EA::AutoRefCount_SP__cPropertyList_ mBrowserConfig;  // 0xb4
        unsigned int mSporeGuideConfigID;  // 0xb8
        SP::cSPUIAssetBrowserCallback * mpUserCallback;  // 0xbc
        unsigned int mUserCallbackButtonID;  // 0xc0
        unsigned int mCallerID;  // 0xc4
        EA::AutoRefCount_EA__COM__IUnknown32_ mCallerData;  // 0xc8
        unsigned int mEditorTypeOverride;  // 0xcc
        bool8 mIsForGameplay;  // 0xd0
        SP::Editor::eEditorConfig mEditorForMakeNew;  // 0xd4
        unsigned int mFeedListID;  // 0xd8
        unsigned int mLastWebpageID;  // 0xdc
        EA::AutoRefCount_SP__cTexturePreload_ mTexturePreloadList;  // 0xe0
        EA::AutoRefCount_SP__cSPUIAssetWebBrowser_ mWebBrowser;  // 0xe4
        EA::AutoRefCount_SP__cSPUISporeGuidePage_ mSporeGuide;  // 0xe8
        EA::AutoRefCount_SP__cSPUIFeedListItem_ mCurrentFeedListItem;  // 0xec
        SP::cSPUIAssetBrowser::eBanType mBanType;  // 0xf0
        SP::cSPUIAssetBrowser::eDialogType mDialogInProgress;  // 0xf4
        bool8 mbIsTransitioningToEditor;  // 0xf8
        bool8 mLaunchEditorForMakeNew;  // 0xf9
        bool8 mbCanMakeNew;  // 0xfa
        bool8 mUserCallbackButtonClicked;  // 0xfb
        bool8 mPublishPending;  // 0xfc
        bool8 mRegistrationDialogOpen;  // 0xfd
    public:
        // __local_vftable_ctor_closure: compiler-generated in MSVC, not declared
        // __vecDelDtor: compiler-generated in MSVC, not declared
    };

    static_assert(sizeof(cSPUIAssetBrowser) == 0x100, "SP::cSPUIAssetBrowser size mismatch vs pre-release PDB");
}
