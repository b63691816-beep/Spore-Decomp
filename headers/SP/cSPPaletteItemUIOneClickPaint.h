#pragma once
#include "EA/COM/InterfaceId.h"
#include "EA/Messaging/AutoHandler.h"
#include "EA/Stopwatch.h"
namespace EA { namespace UTFWin { class IWindow; }}
namespace SP { class cSPPaletteInfo; }
namespace SP { class cSPPaletteItem; }
#include "SP/cSPPaletteItemUISelectable.h"
#include "EA/AutoRefCount_EA__UTFWin__IWindow_.h"
#include "EA/AutoRefCount_cSPUILayout_.h"
// Generated from App1.pdb TPI stream - type_index=0x27d8e, size=0x78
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
    class cSPPaletteItemUIOneClickPaint : public SP::cSPPaletteItemUISelectable
    {
    public:
        enum eControlIDs {
            kWinThumbnail = 97171274,
            kWinEffectRoot = 97181141,
            kWinBackground = 97201281,
        };
        static const EA::COM::InterfaceId kIID;  // static const/member (value not captured)
        static const unsigned int kMessagePaintSelected;  // static const/member (value not captured)
        cSPPaletteItemUIOneClickPaint(const SP::cSPPaletteItemUIOneClickPaint *);
        cSPPaletteItemUIOneClickPaint();
        cSPPaletteItemUIOneClickPaint(unsigned int);
        virtual ~cSPPaletteItemUIOneClickPaint();
        virtual void Init(SP::cSPPaletteItem *, EA::UTFWin::IWindow *, EA::UTFWin::IWindow *, SP::cSPPaletteInfo *);
        virtual void Shutdown();
        virtual void Update(unsigned int);
        virtual bool8 HandleMessage(unsigned int, void *);
        virtual void * AsInterface(EA::COM::InterfaceId);
    protected:
        virtual void OnSelected();
        virtual void OnDeselected();
        virtual void SetIsSelected(bool8);
        virtual void OnPaintThemeSelected(unsigned int, unsigned int, unsigned int);
        virtual void OnRollover();
        virtual void OffRollover();
        virtual void OnLeftMouseDown();
        virtual void Trigger();
        virtual void SendPaintMessage();
        virtual void SendPaletteItemMessage();
        void ShowRollover();
        void HideRollover();
        void ShowSelected();
        void HideSelected();
        unsigned int mPaintGroupId;  // 0x2c
    private:
        EA::AutoRefCount_EA__UTFWin__IWindow_ mWinThumbnail;  // 0x30
        EA::AutoRefCount_EA__UTFWin__IWindow_ mWinNewItem;  // 0x34
        EA::AutoRefCount_cSPUILayout_ mSelectedLayout;  // 0x38
        EA::AutoRefCount_cSPUILayout_ mRolloverLayout;  // 0x3c
        EA::AutoRefCount_EA__UTFWin__IWindow_ mWinBase;  // 0x40
        EA::Messaging::AutoHandler mAutoHandler;  // 0x44
        bool8 mLocked;  // 0x58
        bool8 mNewItem;  // 0x59
        EA::Stopwatch mUnlockTimer;  // 0x60
    public:
        // __local_vftable_ctor_closure: compiler-generated in MSVC, not declared
        // __vecDelDtor: compiler-generated in MSVC, not declared
    };

    static_assert(sizeof(cSPPaletteItemUIOneClickPaint) == 0x78, "SP::cSPPaletteItemUIOneClickPaint size mismatch vs pre-release PDB");
}
