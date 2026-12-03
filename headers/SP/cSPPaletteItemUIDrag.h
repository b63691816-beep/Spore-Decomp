#pragma once
#include "EA/COM/InterfaceId.h"
namespace EA { namespace UTFWin { class IWindow; }}
namespace SP { class cSPPaletteInfo; }
namespace SP { class cSPPaletteItem; }
#include "SP/cSPPaletteItemUI.h"
#include "EA/AutoRefCount_SP__cSPSwatch_.h"
// Generated from App1.pdb TPI stream - type_index=0x3bcbf, size=0x24
// Pre-release build (cm4-build312) authentic layout - NOT retail/GA ModAPI data.

namespace SP {
    class cSPPaletteItemUIDrag : public SP::cSPPaletteItemUI
    {
    public:
        static const EA::COM::InterfaceId kIID;  // static const/member (value not captured)
        cSPPaletteItemUIDrag(const SP::cSPPaletteItemUIDrag *);
        cSPPaletteItemUIDrag();
        virtual ~cSPPaletteItemUIDrag();
        virtual void Init(SP::cSPPaletteItem *, EA::UTFWin::IWindow *, EA::UTFWin::IWindow *, SP::cSPPaletteInfo *);
        virtual void Shutdown();
        virtual void Update(unsigned int);
        virtual void * AsInterface(EA::COM::InterfaceId);
    protected:
        virtual void OnSelected();
        virtual void OnDeselected();
        virtual void OnRollover();
        virtual void OffRollover();
        virtual void OnLeftMouseDown();
        virtual void OnLeftMouseUp();
    private:
        EA::AutoRefCount_SP__cSPSwatch_ mSwatch;  // 0x20
    public:
        // __local_vftable_ctor_closure: compiler-generated in MSVC, not declared
        // __vecDelDtor: compiler-generated in MSVC, not declared
    };

    static_assert(sizeof(cSPPaletteItemUIDrag) == 0x24, "SP::cSPPaletteItemUIDrag size mismatch vs pre-release PDB");
}
