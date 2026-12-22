#pragma once
#include "EA/COM/InterfaceId.h"
namespace EA { namespace UTFWin { class IWindow; }}
namespace SP { class cSPPaletteInfo; }
namespace SP { class cSPPaletteItem; }
#include "EA/AutoRefCount_SP__cSPPaletteItem_.h"
// Generated from App1.pdb TPI stream - type_index=0x27ab7, size=0xc
// Pre-release build (cm4-build312) authentic layout - NOT retail/GA ModAPI data.

namespace SP {
    class cISPPaletteItemUI
    {
        // vtable pointer at offset 0x0 (implicit)
    public:
        enum eItemUIInterfaceID {
            kItemUIOneClickPaint = -322161065,
            kItemUIDrag = 1912241471,
            kItemUIShoppingEntry = 1146952027,
            kItemUIPlannerEdit = -1260063077,
            kItemUITribeTool = 1551910169,
            kItemUIHutStyle = 1496082379,
            kItemUIUnknown = -1,
        };
        static const EA::COM::InterfaceId kIID;  // static const/member (value not captured)
        cISPPaletteItemUI(const SP::cISPPaletteItemUI *);
        cISPPaletteItemUI();
        virtual ~cISPPaletteItemUI();
        virtual void Init(SP::cSPPaletteItem *, EA::UTFWin::IWindow *, EA::UTFWin::IWindow *, SP::cSPPaletteInfo *) = 0;
        virtual void Shutdown() = 0;
        virtual void SetPaletteItem(SP::cSPPaletteItem *) = 0;
        virtual SP::cSPPaletteItem * GetPaletteItem();
        virtual void Trigger() = 0;
        virtual void Update(unsigned int) = 0;
        virtual void OnRollover() = 0;
        virtual void OffRollover() = 0;
        virtual void OnLeftMouseDown() = 0;
        virtual void OnLeftMouseUp() = 0;
    protected:
        EA::AutoRefCount_SP__cSPPaletteItem_ mPaletteItem;  // 0x4
        SP::cISPPaletteItemUI::eItemUIInterfaceID mInterfaceID;  // 0x8
    public:
        // __local_vftable_ctor_closure: compiler-generated in MSVC, not declared
        // __vecDelDtor: compiler-generated in MSVC, not declared
    };

    static_assert(sizeof(cISPPaletteItemUI) == 0xc, "SP::cISPPaletteItemUI size mismatch vs pre-release PDB");
}
