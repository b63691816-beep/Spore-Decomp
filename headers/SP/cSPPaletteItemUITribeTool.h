#pragma once
#include "EA/COM/InterfaceId.h"
#include "EA/Messaging/AutoHandler.h"
#include "EA/ResourceMan/Key.h"
namespace EA { namespace UTFWin { class IWindow; }}
namespace EA { namespace UTFWin { class Message; }}
namespace SP { class cSPPaletteInfo; }
namespace SP { class cSPPaletteItem; }
#include "EA/Messaging/IHandlerRC.h"
#include "SP/cSPPaletteItemUI.h"
#include "EA/AutoRefCount_EA__UTFWin__IWindow_.h"
#include "EA/AutoRefCount_SP__cSPPaletteInfo_.h"
#include "EA/AutoRefCount_SP__cSPSwatch_.h"
#include "EA/AutoRefCount_cSPUILayout_.h"
// Generated from App1.pdb TPI stream - type_index=0x27bad, size=0xa4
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

namespace SP {
    class cSPPaletteItemUITribeTool : public SP::cSPPaletteItemUI, public EA::Messaging::IHandlerRC
    {
    public:
        enum eControlIDs {
            kWinRoot = -1,
            kWinIcon = -746233398,
            kWinSwatch = 1401223094,
            kWinSwatchBackground = 1401223095,
            kBtnUpgrade = 1401223093,
            kWinStarHolder = 82474002,
            kWinStar1 = 82204018,
            kWinStar2 = 82204019,
            kWinStar3 = 82204020,
        };
        static const EA::COM::InterfaceId kIID;  // static const/member (value not captured)
        static const unsigned int kMessagePlannerTribeToolUpdate;  // static const/member (value not captured)
        cSPPaletteItemUITribeTool(const SP::cSPPaletteItemUITribeTool *);
        cSPPaletteItemUITribeTool();
        virtual ~cSPPaletteItemUITribeTool();
        bool8 IsPlaceable();
        virtual void Init(SP::cSPPaletteItem *, EA::UTFWin::IWindow *, EA::UTFWin::IWindow *, SP::cSPPaletteInfo *);
        virtual void Update(unsigned int);
        virtual void Shutdown();
        virtual bool8 DoMessage(EA::UTFWin::IWindow *, const EA::UTFWin::Message *);
        virtual bool8 HandleMessage(unsigned int, void *);
        virtual int AddRef();
        virtual int Release();
        virtual void * AsInterface(EA::COM::InterfaceId);
    protected:
        virtual void OnRollover();
        virtual void OffRollover();
        virtual void OnLeftMouseDown();
        virtual void OnLeftMouseUp();
        virtual unsigned int GetEventMask();
    private:
        void SetState();
        EA::AutoRefCount_EA__UTFWin__IWindow_ mWinRoot;  // 0x24
        EA::AutoRefCount_EA__UTFWin__IWindow_ mWinIcon;  // 0x28
        EA::AutoRefCount_EA__UTFWin__IWindow_ mWinSwatch;  // 0x2c
        EA::AutoRefCount_EA__UTFWin__IWindow_ mWinSwatchBackground;  // 0x30
        EA::AutoRefCount_EA__UTFWin__IWindow_ mWinUpgradeButton;  // 0x34
        EA::AutoRefCount_EA__UTFWin__IWindow_ mWinStarHolder;  // 0x38
        EA::AutoRefCount_EA__UTFWin__IWindow_ mWinStars[3];  // 0x3c  (was [12] in PDB dump: dim was bytes, sizeof(EA::AutoRefCount_EA__UTFWin__IWindow_)=4)
        EA::AutoRefCount_cSPUILayout_ mLayout;  // 0x48
        EA::AutoRefCount_SP__cSPSwatch_ mSwatch;  // 0x4c
        EA::Messaging::AutoHandler mAutoMsgHandler;  // 0x50
        EA::ResourceMan::Key mRolloverKey;  // 0x64
        EA::AutoRefCount_SP__cSPPaletteInfo_ mInfo;  // 0x70
        EA::ResourceMan::Key * mToolUpgradeList;  // 0x74
        EA::ResourceMan::Key mToolLockedImageKey;  // 0x78
        EA::ResourceMan::Key mToolUnpurchasableImageKey;  // 0x84
        EA::ResourceMan::Key mToolCompleteImageKey;  // 0x90
        unsigned int mToolType;  // 0x9c
        bool8 mHaveTool;  // 0xa0
        bool8 mIsLocked;  // 0xa1
    public:
        // __local_vftable_ctor_closure: compiler-generated in MSVC, not declared
        // __vecDelDtor: compiler-generated in MSVC, not declared
    };

    static_assert(sizeof(cSPPaletteItemUITribeTool) == 0xa4, "SP::cSPPaletteItemUITribeTool size mismatch vs pre-release PDB");
}
