#pragma once
#include "EA/COM/InterfaceId.h"
#include "EA/Messaging/AutoHandler.h"
#include "EA/ResourceMan/Key.h"
namespace EA { namespace UTFWin { class Message; }}
namespace SP { class cSPPaletteInfo; }
namespace SP { class cSPPaletteItem; }
#include "SP/cSPPaletteItemUIOneClickPaint.h"
#include "SP/cSPUIAssetBrowserCallback.h"
#include "EA/AutoRefCount_SP__cPropertyList_.h"
#include "EA/AutoRefCount_SP__cSPPaletteInfo_.h"
#include "EA/AutoRefCount_SP__cSPPaletteItem_.h"
#include "EA/AutoRefCount_cSPUILayout_.h"
// Generated from App1.pdb TPI stream - type_index=0x27da7, size=0xe0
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

namespace SP {
    class cSPEditorPaintLikeThis : public SP::cSPPaletteItemUIOneClickPaint, public SP::cSPUIAssetBrowserCallback
    {
    public:
        enum eControlIDs {
            kWinRoot = 77712240,
            kWinSelectable = 77712238,
            kWinThumbnail = 97171274,
            kWinTrayLoadButton = 77712237,
            kWinMainLoadButton = 97157815,
            kWinRolloverCatcher = 97199322,
            kWinBackground = 97201281,
        };
        static const unsigned int kCommandLoad;  // static const/member (value not captured)
        static const EA::COM::InterfaceId kIID;  // static const/member (value not captured)
        cSPEditorPaintLikeThis(const SP::cSPEditorPaintLikeThis *);
        cSPEditorPaintLikeThis(unsigned int);
        virtual ~cSPEditorPaintLikeThis();
        virtual void Init(SP::cSPPaletteItem *, EA::UTFWin::IWindow *, EA::UTFWin::IWindow *, SP::cSPPaletteInfo *);
        virtual void Shutdown();
        virtual bool8 DoMessage(EA::UTFWin::IWindow *, const EA::UTFWin::Message *);
        virtual unsigned int GetEventMask();
        virtual void * AsInterface(EA::COM::InterfaceId);
        virtual bool8 HandleMessage(unsigned int, void *);
        virtual void OnAssetBrowserSelection(const EA::ResourceMan::Key *);
        void SetModel(const EA::ResourceMan::Key *);
        EA::ResourceMan::Key GetModelKey();
    protected:
        virtual void OnSelected();
        virtual void OnDeselected();
        virtual void OnPaintThemeSelected(unsigned int, unsigned int, unsigned int);
        virtual void OnRollover();
        virtual void OffRollover();
        virtual void OnLeftMouseUp();
        virtual void SendPaletteItemMessage();
        virtual void SendPaintMessage();
    private:
        void SetImage(EA::ResourceMan::Key);
        void LaunchSporepedia();
        EA::AutoRefCount_cSPUILayout_ mLayout;  // 0x7c
        bool8 mReadyForMessages;  // 0x80
        bool8 mModelChosen;  // 0x81
        unsigned int mModelType;  // 0x84
        EA::ResourceMan::Key mModelKey;  // 0x88
        EA::ResourceMan::Key mDefaultKey;  // 0x94
        EA::AutoRefCount_SP__cSPPaletteInfo_ mInfo;  // 0xa0
        EA::AutoRefCount_SP__cPropertyList_ mPropList;  // 0xa4
        EA::AutoRefCount_SP__cSPPaletteItem_ mModelToPaintLikePaletteItem;  // 0xa8
        unsigned int mPaletteItemID;  // 0xac
        EA::UTFWin::IWindow * mWinThumbnail;  // 0xb0
        EA::UTFWin::IWindow * mWinRoot;  // 0xb4
        EA::UTFWin::IWindow * mBtnLoadMain;  // 0xb8
        EA::UTFWin::IWindow * mBtnLoadTray;  // 0xbc
        EA::UTFWin::IWindow * mWinRolloverCatcher;  // 0xc0
        EA::UTFWin::IWindow * mWinBackground;  // 0xc4
        EA::Messaging::AutoHandler mAutoHandler;  // 0xc8
    public:
        // __vecDelDtor: compiler-generated in MSVC, not declared
    };

    static_assert(sizeof(cSPEditorPaintLikeThis) == 0xe0, "SP::cSPEditorPaintLikeThis size mismatch vs pre-release PDB");
}
