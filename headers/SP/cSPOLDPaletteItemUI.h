#pragma once
#include "EA/COM/InterfaceId.h"
namespace EA { class RectT_float_; }
namespace EA { namespace UTFWin { class IWindow; }}
namespace SP { class cSPPaletteInfo; }
namespace SP { class cSPPaletteItem; }
namespace SP { class cSPSwatch; }
#include "EA/COM/IUnknown32.h"
#include "EA/AutoRefCount_SP__cSPPaletteItem_.h"
#include "EA/AutoRefCount_SP__cSPSwatch_.h"
#include "EA/RectT_float_.h"
#include "EA/RefCountVTemplate_int_.h"
// Generated from App1.pdb TPI stream - type_index=0x27af0, size=0x14
// Pre-release build (cm4-build312) authentic layout - NOT retail/GA ModAPI data.

namespace SP {
    class cSPOLDPaletteItemUI : public EA::COM::IUnknown32, private EA::RefCountVTemplate_int_
    {
    public:
        static const EA::COM::InterfaceId kIID;  // static const/member (value not captured)
        static const unsigned int kMessagePaletteTrigger;  // static const/member (value not captured)
        cSPOLDPaletteItemUI(const SP::cSPOLDPaletteItemUI *);
        cSPOLDPaletteItemUI();
        virtual ~cSPOLDPaletteItemUI();
        virtual int AddRef();
        virtual int Release();
        virtual void * AsInterface(EA::COM::InterfaceId);
        void Init(SP::cSPPaletteItem *, EA::UTFWin::IWindow *, const EA::RectT_float_ *, SP::cSPPaletteInfo *);
        void Shutdown();
        SP::cSPSwatch * GetSwatch();
        SP::cSPPaletteItem * GetData();
    private:
        EA::AutoRefCount_SP__cSPPaletteItem_ mData;  // 0xc
        EA::AutoRefCount_SP__cSPSwatch_ mSwatch;  // 0x10
    public:
        // __local_vftable_ctor_closure: compiler-generated in MSVC, not declared
        // __vecDelDtor: compiler-generated in MSVC, not declared
    };

    static_assert(sizeof(cSPOLDPaletteItemUI) == 0x14, "SP::cSPOLDPaletteItemUI size mismatch vs pre-release PDB");
}
