#pragma once
#include "EA/COM/InterfaceId.h"
#include "EA/Messaging/AutoHandler.h"
namespace EA { namespace UTFWin { class IWindow; }}
namespace EA { namespace UTFWin { class Message; }}
namespace SP { class cSPAssetData; }
#include "EA/Messaging/IHandlerRC.h"
#include "EA/UTFWin/IWinProc.h"
#include "SP/cISPLargeAssetView.h"
#include "EA/AutoRefCount_EA__UTFWin__IWindow_.h"
#include "EA/AutoRefCount_SP__cSPAssetData_.h"
#include "EA/AutoRefCount_SP__cSPEditorVerbTrayCollection_.h"
#include "EA/AutoRefCount_SP__cSPSwatch_.h"
#include "EA/AutoRefCount_SP__cSPUIAssetComments_.h"
#include "EA/AutoRefCount_SP__cSPUIAssetVerbs_.h"
#include "EA/AutoRefCount_SP__cSPUIMissingExpansionPackPage_.h"
#include "EA/AutoRefCount_cSPUILayout_.h"
#include "EA/RefCountVTemplate_int_.h"
// Generated from App1.pdb TPI stream - type_index=0x403e4, size=0x78
// Pre-release build (cm4-build312) authentic layout - NOT retail/GA ModAPI data.

namespace EA {
    namespace Messaging {
        class AutoHandler;
    }
}

namespace SP {
    class cSPUILargeAssetView : public EA::UTFWin::IWinProc, public EA::Messaging::IHandlerRC, public SP::cISPLargeAssetView, private EA::RefCountVTemplate_int_
    {
    public:
        enum eControlIDs {
            kWinRoot = -205071335,
            kWinRenderWindow = -205072359,
            kTxtName = 1406598697,
            kTxtAuthor = 1406598698,
            kTxtTags = -1269390214,
            kTxtDescription = -1269390205,
            kWinStatsContainer = 66828930,
            kWinBakingIndicator = 875674910,
            kWinBakingForeground = 882939802,
            kBtnClose = 1947683929,
            kWinAssetVerbs = 883887247,
            kWinPublished = 91111320,
        };
        static const EA::COM::InterfaceId kIID;  // static const/member (value not captured)
        cSPUILargeAssetView(const SP::cSPUILargeAssetView *);
        cSPUILargeAssetView();
        virtual ~cSPUILargeAssetView();
        virtual int AddRef();
        virtual int Release();
        virtual void * AsInterface(EA::COM::InterfaceId);
        virtual bool8 HandleMessage(unsigned int, void *);
        virtual int GetPriority();
        virtual unsigned int GetEventMask();
        virtual bool8 DoMessage(EA::UTFWin::IWindow *, const EA::UTFWin::Message *);
        virtual bool8 Show(EA::UTFWin::IWindow *, SP::cSPAssetData *, unsigned int, bool8);
        virtual void Hide();
        virtual bool8 IsVisible();
        virtual void Update(unsigned int);
        void InitLayout();
        void UnloadLayout();
        bool8 GetIsLoaded();
    private:
        void LoadLayout();
        static void ReloadCallback(void *, cSPUILayout *, bool8);
        EA::AutoRefCount_cSPUILayout_ mLayout;  // 0x14
        EA::AutoRefCount_EA__UTFWin__IWindow_ mWinParent;  // 0x18
        EA::AutoRefCount_EA__UTFWin__IWindow_ mWinRoot;  // 0x1c
        EA::AutoRefCount_EA__UTFWin__IWindow_ mWinRenderWindow;  // 0x20
        EA::AutoRefCount_EA__UTFWin__IWindow_ mWinBakingIndicator;  // 0x24
        EA::AutoRefCount_EA__UTFWin__IWindow_ mWinName;  // 0x28
        EA::AutoRefCount_EA__UTFWin__IWindow_ mWinAuthor;  // 0x2c
        EA::AutoRefCount_EA__UTFWin__IWindow_ mWinDescription;  // 0x30
        EA::AutoRefCount_EA__UTFWin__IWindow_ mWinTags;  // 0x34
        EA::AutoRefCount_EA__UTFWin__IWindow_ mWinStatsContainer;  // 0x38
        EA::AutoRefCount_EA__UTFWin__IWindow_ mWinBakingForeground;  // 0x3c
        EA::AutoRefCount_EA__UTFWin__IWindow_ mWinPublished;  // 0x40
        EA::AutoRefCount_SP__cSPUIAssetComments_ mCommentsBrowser;  // 0x44
        EA::AutoRefCount_SP__cSPUIMissingExpansionPackPage_ mExpansionPackBrowser;  // 0x48
        EA::AutoRefCount_SP__cSPEditorVerbTrayCollection_ mVerbIcons;  // 0x4c
        EA::AutoRefCount_EA__UTFWin__IWindow_ mWinAssetVerbs;  // 0x50
        EA::AutoRefCount_SP__cSPUIAssetVerbs_ mAssetVerbs;  // 0x54
        EA::AutoRefCount_SP__cSPAssetData_ mAssetData;  // 0x58
        EA::AutoRefCount_SP__cSPSwatch_ mSwatchPreview;  // 0x5c
        bool8 mIsLoaded;  // 0x60
        bool8 mIsPlayable;  // 0x61
        bool8 mIsVisible;  // 0x62
        EA::Messaging::AutoHandler mAutoMsgHandler;  // 0x64
    public:
        // __local_vftable_ctor_closure: compiler-generated in MSVC, not declared
        // __vecDelDtor: compiler-generated in MSVC, not declared
    };

    static_assert(sizeof(cSPUILargeAssetView) == 0x78, "SP::cSPUILargeAssetView size mismatch vs pre-release PDB");
}
