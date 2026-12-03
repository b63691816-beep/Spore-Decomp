#pragma once
#include "EA/COM/InterfaceId.h"
#include "EA/UTFWinExtras/cXHTMLFrameSet.h"
namespace EA { namespace UTFWin { class IWindow; }}
namespace EA { namespace UTFWin { class Message; }}
#include "EA/Messaging/IHandler.h"
#include "EA/UTFWin/IModalWindowCallback.h"
#include "EA/UTFWin/IWinProc.h"
#include "EA/COM/AutoRefCount_EA__UTFWin__IWindow_.h"
#include "EA/RefCountVTemplate_int_.h"
#include "eastl/basic_string_char_eastl__allocator_.h"
// Generated from App1.pdb TPI stream - type_index=0x40349, size=0x7c
// Pre-release build (cm4-build312) authentic layout - NOT retail/GA ModAPI data.

namespace EA {
    namespace UTFWinExtras {
        class cXHTMLFrameSet;
    }
}

namespace SP {
    class cSPUIAssetWebBrowser : public EA::UTFWin::IWinProc, public EA::UTFWin::IModalWindowCallback, public EA::Messaging::IHandler, private EA::RefCountVTemplate_int_
    {
    public:
        static const EA::COM::InterfaceId kIID;  // static const/member (value not captured)
        cSPUIAssetWebBrowser(const SP::cSPUIAssetWebBrowser *);
        cSPUIAssetWebBrowser();
        virtual ~cSPUIAssetWebBrowser();
        virtual int GetPriority();
        virtual unsigned int GetEventMask();
        virtual bool8 DoMessage(EA::UTFWin::IWindow *, const EA::UTFWin::Message *);
        virtual int AddRef();
        virtual int Release();
        virtual void * AsInterface(EA::COM::InterfaceId);
        virtual void OnModalWindowStart(EA::UTFWin::IWindow *);
        virtual void OnModalWindowEnd(EA::UTFWin::IWindow *, unsigned int);
        virtual bool8 HandleMessage(unsigned int, void *);
        bool8 Init(EA::UTFWin::IWindow *);
        bool8 Shutdown();
        void SetActive(bool8);
        bool8 LoadPage(unsigned int);
    private:
        EA::UTFWinExtras::cXHTMLFrameSet mFrameSet;  // 0x14
        eastl::basic_string_char_eastl__allocator_ mSporecastURL;  // 0x5c
        bool8 mbActive;  // 0x6c
        EA::COM::AutoRefCount_EA__UTFWin__IWindow_ mpContentWin;  // 0x70
        EA::COM::AutoRefCount_EA__UTFWin__IWindow_ mpXHTMLWin;  // 0x74
        unsigned int mCurrentDialog;  // 0x78
    public:
        // __local_vftable_ctor_closure: compiler-generated in MSVC, not declared
        // __vecDelDtor: compiler-generated in MSVC, not declared
    };

    static_assert(sizeof(cSPUIAssetWebBrowser) == 0x7c, "SP::cSPUIAssetWebBrowser size mismatch vs pre-release PDB");
}
