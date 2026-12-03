#pragma once
#include "EA/ResourceMan/Key.h"
#include "EA/COM/InterfaceId.h"
namespace EA { namespace UTFWin { class Image; }}
namespace EA { namespace UTFWin { class Message; }}
#include "EA/UTFWin/IWinProc.h"
#include "EA/AutoRefCount_cSPUILayout_.h"
#include "EA/COM/AutoRefCount_EA__UTFWin__Image_.h"
#include "EA/RefCountVTemplate_int_.h"
// Generated from App1.pdb TPI stream - type_index=0x40315, size=0x50
// Pre-release build (cm4-build312) authentic layout - NOT retail/GA ModAPI data.

namespace EA {
    namespace UTFWin {
        class IWindow;
    }
}

namespace SP {
    class cSPUIFeedEditAssetView : public EA::UTFWin::IWinProc, private EA::RefCountVTemplate_int_
    {
    public:
        enum Mode {
            kModeEmpty = 0,
            kModeNormal = 1,
            kModeFlash = 2,
            kModeSelected = 3,
        };
        static const EA::COM::InterfaceId kIID;  // static const/member (value not captured)
        cSPUIFeedEditAssetView(const SP::cSPUIFeedEditAssetView *);
        cSPUIFeedEditAssetView();
        virtual ~cSPUIFeedEditAssetView();
        virtual int GetPriority();
        virtual unsigned int GetEventMask();
        virtual bool8 DoMessage(EA::UTFWin::IWindow *, const EA::UTFWin::Message *);
        virtual int AddRef();
        virtual int Release();
        virtual void * AsInterface(EA::COM::InterfaceId);
        virtual bool8 Init(EA::UTFWin::IWindow *, unsigned int);
        virtual void Shutdown();
        EA::UTFWin::IWindow * GetRootWindow();
        bool8 SetAsset(uint64, unsigned int, EA::UTFWin::Image *);
        uint64 GetAssetID();
        void SetMode(SP::cSPUIFeedEditAssetView::Mode);
        SP::cSPUIFeedEditAssetView::Mode GetMode();
        void ClearAsset();
    protected:
        static void ReloadCallback(void *, cSPUILayout *, bool8);
        void UpdateTickMask(bool8);
        EA::ResourceMan::Key GetThumbnailBackdrop(unsigned int);
        bool8 OnTick(EA::UTFWin::IWindow *);
    private:
        EA::AutoRefCount_cSPUILayout_ mpLayout;  // 0xc
        EA::UTFWin::IWindow * mpParentWin;  // 0x10
        EA::UTFWin::IWindow * mpRootWin;  // 0x14
        EA::UTFWin::IWindow * mpButtonWin;  // 0x18
        EA::UTFWin::IWindow * mpAssetWin;  // 0x1c
        EA::UTFWin::IWindow * mpBackdropWin;  // 0x20
        EA::UTFWin::IWindow * mpGlowWin;  // 0x24
        EA::UTFWin::IWindow * mpEmptyWin;  // 0x28
        EA::COM::AutoRefCount_EA__UTFWin__Image_ mpImage;  // 0x2c
        SP::cSPUIFeedEditAssetView::Mode mnMode;  // 0x30
        uint64 mnAssetID;  // 0x38
        unsigned int mnIndex;  // 0x40
        unsigned int mTickMask;  // 0x44
        float mfBlinkStart;  // 0x48
    public:
        // __local_vftable_ctor_closure: compiler-generated in MSVC, not declared
        // __vecDelDtor: compiler-generated in MSVC, not declared
    };

    static_assert(sizeof(cSPUIFeedEditAssetView) == 0x50, "SP::cSPUIFeedEditAssetView size mismatch vs pre-release PDB");
}
