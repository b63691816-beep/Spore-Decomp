#pragma once
#include "EA/COM/InterfaceId.h"
#include "EA/UTFWinExtras/cXHTMLFrameSet.h"
namespace EA { namespace UTFWin { class IWindow; }}
namespace EA { namespace UTFWin { class Message; }}
#include "EA/UTFWin/IWinProc.h"
#include "EA/COM/AutoRefCount_EA__UTFWin__IWindow_.h"
#include "EA/RefCountVTemplate_int_.h"
// Generated from App1.pdb TPI stream - type_index=0x40666, size=0x5c
// Pre-release build (cm4-build312) authentic layout - NOT retail/GA ModAPI data.

namespace EA {
    namespace UTFWinExtras {
        class cXHTMLFrameSet;
    }
}

namespace SP {
    class cSPUIAssetComments : public EA::UTFWin::IWinProc, private EA::RefCountVTemplate_int_
    {
    public:
        static const EA::COM::InterfaceId kIID;  // static const/member (value not captured)
        cSPUIAssetComments(const SP::cSPUIAssetComments *);
        cSPUIAssetComments();
        virtual ~cSPUIAssetComments();
        virtual int GetPriority();
        virtual unsigned int GetEventMask();
        virtual bool8 DoMessage(EA::UTFWin::IWindow *, const EA::UTFWin::Message *);
        virtual int AddRef();
        virtual int Release();
        virtual void * AsInterface(EA::COM::InterfaceId);
        bool8 Init(EA::UTFWin::IWindow *);
        bool8 Shutdown();
        bool8 LoadAssetComments(uint64);
        void SetVisibility(bool8);
    private:
        EA::UTFWinExtras::cXHTMLFrameSet mFrameSet;  // 0xc
        EA::COM::AutoRefCount_EA__UTFWin__IWindow_ mpContentWin;  // 0x54
        EA::COM::AutoRefCount_EA__UTFWin__IWindow_ mpXHTMLWin;  // 0x58
    public:
        // __local_vftable_ctor_closure: compiler-generated in MSVC, not declared
        // __vecDelDtor: compiler-generated in MSVC, not declared
    };

    static_assert(sizeof(cSPUIAssetComments) == 0x5c, "SP::cSPUIAssetComments size mismatch vs pre-release PDB");
}
