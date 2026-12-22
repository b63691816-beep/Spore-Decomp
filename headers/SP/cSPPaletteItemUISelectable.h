#pragma once
#include "EA/COM/InterfaceId.h"
namespace EA { namespace UTFWin { class IWindow; }}
namespace SP { class cSPPaletteInfo; }
namespace SP { class cSPPaletteItem; }
#include "EA/Messaging/IHandlerRC.h"
#include "SP/cSPPaletteItemUI.h"
// Generated from App1.pdb TPI stream - type_index=0x27adf, size=0x2c
// Pre-release build (cm4-build312) authentic layout - NOT retail/GA ModAPI data.

namespace SP {
    class cSPPaletteItemUISelectable : public SP::cSPPaletteItemUI, public EA::Messaging::IHandlerRC
    {
    public:
        static const EA::COM::InterfaceId kIID;  // static const/member (value not captured)
        cSPPaletteItemUISelectable(const SP::cSPPaletteItemUISelectable *);
        cSPPaletteItemUISelectable();
        virtual ~cSPPaletteItemUISelectable();
        virtual int AddRef();
        virtual int Release();
        virtual void * AsInterface(EA::COM::InterfaceId);
        virtual void Init(SP::cSPPaletteItem *, EA::UTFWin::IWindow *, EA::UTFWin::IWindow *, SP::cSPPaletteInfo *, unsigned int);
        virtual void Shutdown();
        virtual void OnLeftMouseUp();
        virtual void SetIsSelected(bool8);
        virtual bool8 GetIsSelected();
    protected:
        static const unsigned int kMessagePaletteItemUISelected;  // static const/member (value not captured)
        virtual void OnSelected() = 0;
        virtual void OnDeselected() = 0;
        virtual bool8 HandleMessage(unsigned int, void *);
        bool8 mSelected;  // 0x24
        unsigned int mSelectionGroup;  // 0x28
    public:
        // __local_vftable_ctor_closure: compiler-generated in MSVC, not declared
        // __vecDelDtor: compiler-generated in MSVC, not declared
    };

    static_assert(sizeof(cSPPaletteItemUISelectable) == 0x2c, "SP::cSPPaletteItemUISelectable size mismatch vs pre-release PDB");
}
