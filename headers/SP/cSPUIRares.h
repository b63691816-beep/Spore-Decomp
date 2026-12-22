#pragma once
#include "EA/COM/InterfaceId.h"
namespace EA { namespace UTFWin { class IWindow; }}
namespace EA { namespace UTFWin { class Message; }}
#include "EA/UTFWin/IWinProc.h"
#include "EA/AutoRefCount_EA__UTFWin__IWindow_.h"
#include "EA/AutoRefCount_cSPUILayout_.h"
#include "EA/RefCountVTemplate_int_.h"
// Generated from App1.pdb TPI stream - type_index=0x1bfc5, size=0x28
// Pre-release build (cm4-build312) authentic layout - NOT retail/GA ModAPI data.

namespace SP {
    class cSPUIRares : public EA::UTFWin::IWinProc, public EA::RefCountVTemplate_int_
    {
    public:
        static const EA::COM::InterfaceId kIID;  // static const/member (value not captured)
        cSPUIRares(const SP::cSPUIRares *);
        cSPUIRares();
        virtual ~cSPUIRares();
        virtual int AddRef();
        virtual int Release();
        virtual void * AsInterface(EA::COM::InterfaceId);
        virtual int GetPriority();
        virtual unsigned int GetEventMask();
        virtual bool8 DoMessage(EA::UTFWin::IWindow *, const EA::UTFWin::Message *);
        void Init();
        void Shutdown();
        void Activate(bool8);
        void Deactivate();
        bool8 IsRaresUIOpen();
    private:
        EA::AutoRefCount_cSPUILayout_ mLayout;  // 0xc
        bool8 mOpen;  // 0x10
        bool8 mbShowAll;  // 0x11
        int mActiveSetIndex;  // 0x14
        int mActiveItem;  // 0x18
        EA::AutoRefCount_EA__UTFWin__IWindow_ mLeftPanelHolder;  // 0x1c
        EA::AutoRefCount_EA__UTFWin__IWindow_ mScrollRoot;  // 0x20
        EA::AutoRefCount_EA__UTFWin__IWindow_ mClientFrame;  // 0x24
        void PopulateLeft();
        void PopulateRight();
        void PopulateSelected();
        void UpdateSelectionCursor();
        void DefineLeftScroll();
    public:
        // __local_vftable_ctor_closure: compiler-generated in MSVC, not declared
        // __vecDelDtor: compiler-generated in MSVC, not declared
    };

    static_assert(sizeof(cSPUIRares) == 0x28, "SP::cSPUIRares size mismatch vs pre-release PDB");
}
