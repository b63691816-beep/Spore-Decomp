#pragma once
#include "EA/COM/InterfaceId.h"
namespace EA { namespace UTFWin { class IWindow; }}
namespace EA { namespace UTFWin { class Message; }}
namespace SP { class cSPPaletteInfo; }
namespace SP { class cSPPaletteItem; }
#include "EA/UTFWin/IWinProc.h"
#include "SP/cISPPaletteItemUI.h"
#include "EA/AutoRefCount_EA__UTFWin__IWindow_.h"
#include "EA/RefCountVTemplate_int_.h"
// Generated from App1.pdb TPI stream - type_index=0x27acd, size=0x20
// Pre-release build (cm4-build312) authentic layout - NOT retail/GA ModAPI data.

namespace SP {
    class cSPPaletteItemUI : public SP::cISPPaletteItemUI, public EA::UTFWin::IWinProc, public EA::RefCountVTemplate_int_
    {
    public:
        static const EA::COM::InterfaceId kIID;  // static const/member (value not captured)
        cSPPaletteItemUI(const SP::cSPPaletteItemUI *);
        cSPPaletteItemUI();
        virtual ~cSPPaletteItemUI();
        virtual int AddRef();
        virtual int Release();
        virtual void * AsInterface(EA::COM::InterfaceId);
        virtual void Init(SP::cSPPaletteItem *, EA::UTFWin::IWindow *, EA::UTFWin::IWindow *, SP::cSPPaletteInfo *);
        virtual void Shutdown();
        virtual void Update(unsigned int) = 0;
        virtual void SetVisibility(bool8);
        virtual void SetPaletteItem(SP::cSPPaletteItem *);
        virtual void OnRollover();
        virtual void OffRollover();
        virtual void OnLeftMouseDown() = 0;
        virtual void OnLeftMouseUp() = 0;
        virtual void AddTooltip();
        EA::UTFWin::IWindow * GetRootWindow();
    protected:
        virtual void Trigger();
        virtual int GetPriority();
        virtual unsigned int GetEventMask();
        virtual bool8 DoMessage(EA::UTFWin::IWindow *, const EA::UTFWin::Message *);
        bool8 mIsRolledOver;  // 0x18
    private:
        EA::AutoRefCount_EA__UTFWin__IWindow_ mWinRoot;  // 0x1c
    public:
        // __local_vftable_ctor_closure: compiler-generated in MSVC, not declared
        // __vecDelDtor: compiler-generated in MSVC, not declared
    };

    static_assert(sizeof(cSPPaletteItemUI) == 0x20, "SP::cSPPaletteItemUI size mismatch vs pre-release PDB");
}
