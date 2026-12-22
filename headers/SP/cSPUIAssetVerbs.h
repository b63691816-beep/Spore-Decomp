#pragma once
#include "EA/COM/InterfaceId.h"
#include "EA/Messaging/AutoHandler.h"
namespace EA { namespace UTFWin { class IWindow; }}
namespace EA { namespace UTFWin { class Message; }}
namespace SP { class cSPAssetData; }
#include "EA/Messaging/IHandlerRC.h"
#include "EA/UTFWin/IWinProc.h"
#include "EA/AutoRefCount_EA__UTFWin__IWindow_.h"
#include "EA/AutoRefCount_cSPUILayout_.h"
#include "EA/RefCountVTemplate_int_.h"
// Generated from App1.pdb TPI stream - type_index=0xfa8a, size=0x38
// Pre-release build (cm4-build312) authentic layout - NOT retail/GA ModAPI data.

namespace EA {
    namespace Messaging {
        class AutoHandler;
    }
}

namespace SP {
    class cSPUIAssetVerbs : public EA::UTFWin::IWinProc, public EA::Messaging::IHandlerRC, private EA::RefCountVTemplate_int_
    {
    public:
        enum eControlIDs {
            kWinRoot = 345207236,
            kBtnBan = 1420605936,
            kBtnEdit = 1420605937,
            kBtnAccessorize = 1420605938,
            kBtnPaintLike = 1420605939,
            kBtnPlay = 1420605940,
            kBtnShare = 1420605941,
            kBtnDelete = 1420605942,
            kBtnDone = 11341394,
        };
        static const EA::COM::InterfaceId kIID;  // static const/member (value not captured)
        cSPUIAssetVerbs(const SP::cSPUIAssetVerbs *);
        cSPUIAssetVerbs();
        virtual ~cSPUIAssetVerbs();
        virtual int GetPriority();
        virtual unsigned int GetEventMask();
        virtual bool8 DoMessage(EA::UTFWin::IWindow *, const EA::UTFWin::Message *);
        virtual bool8 HandleMessage(unsigned int, void *);
        virtual int AddRef();
        virtual int Release();
        virtual void * AsInterface(EA::COM::InterfaceId);
        void Init(EA::UTFWin::IWindow *, EA::UTFWin::IWindow *);
        void Shutdown();
        void Update(unsigned int);
        void SetVisibility(bool8, SP::cSPAssetData *, unsigned int, bool8);
        void SetVerbButtonEnabled(unsigned int, bool8);
        void SetShareButtonHitEnabled(bool8);
    private:
        void HideAllVerbButtons();
        void ShowVerbButton(unsigned int);
        static void ReloadCallback(void *, cSPUILayout *, bool8);
        bool8 mIsVisible;  // 0x10
        EA::AutoRefCount_cSPUILayout_ mLayout;  // 0x14
        EA::AutoRefCount_EA__UTFWin__IWindow_ mWinParent;  // 0x18
        EA::AutoRefCount_EA__UTFWin__IWindow_ mWinRoot;  // 0x1c
        EA::AutoRefCount_EA__UTFWin__IWindow_ mWinMessageHandler;  // 0x20
        EA::Messaging::AutoHandler mAutoMsgHandler;  // 0x24
    public:
        // __local_vftable_ctor_closure: compiler-generated in MSVC, not declared
        // __vecDelDtor: compiler-generated in MSVC, not declared
    };

    static_assert(sizeof(cSPUIAssetVerbs) == 0x38, "SP::cSPUIAssetVerbs size mismatch vs pre-release PDB");
}
