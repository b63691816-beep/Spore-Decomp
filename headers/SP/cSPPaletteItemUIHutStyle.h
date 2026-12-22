#pragma once
#include "EA/COM/InterfaceId.h"
#include "EA/Messaging/AutoHandler.h"
namespace EA { namespace UTFWin { class IWindow; }}
namespace SP { class cSPPaletteInfo; }
namespace SP { class cSPPaletteItem; }
#include "SP/cSPPaletteItemUISelectable.h"
#include "EA/AutoRefCount_EA__UTFWin__IWindow_.h"
#include "EA/AutoRefCount_SP__cSPPaletteInfo_.h"
// Generated from App1.pdb TPI stream - type_index=0x27bc8, size=0x54
// Pre-release build (cm4-build312) authentic layout - NOT retail/GA ModAPI data.

namespace EA {
    namespace Messaging {
        class AutoHandler;
    }
}
namespace EA {
    namespace ResourceMan {
        class Key;
    }
}

namespace SP {
    class cSPPaletteItemUIHutStyle : public SP::cSPPaletteItemUISelectable
    {
    public:
        static const EA::COM::InterfaceId kIID;  // static const/member (value not captured)
        static const unsigned int kMessagePlannerHutStyleUpdate;  // static const/member (value not captured)
        cSPPaletteItemUIHutStyle(const SP::cSPPaletteItemUIHutStyle *);
        cSPPaletteItemUIHutStyle();
        virtual ~cSPPaletteItemUIHutStyle();
        virtual void Init(SP::cSPPaletteItem *, EA::UTFWin::IWindow *, EA::UTFWin::IWindow *, SP::cSPPaletteInfo *);
        virtual void Shutdown();
        virtual void Update(unsigned int);
        virtual void * AsInterface(EA::COM::InterfaceId);
    protected:
        virtual bool8 HandleMessage(unsigned int, void *);
        virtual void OnSelected();
        virtual void OnDeselected();
        virtual void OnRollover();
        virtual void OffRollover();
        virtual void OnLeftMouseDown();
    private:
        EA::AutoRefCount_SP__cSPPaletteInfo_ mInfo;  // 0x2c
        EA::AutoRefCount_EA__UTFWin__IWindow_ mWinSelecter;  // 0x30
        EA::AutoRefCount_EA__UTFWin__IWindow_ mWinThumbnail;  // 0x34
        EA::ResourceMan::Key * mHutLevelKeys;  // 0x38
        int mNumHutLevels;  // 0x3c
        EA::Messaging::AutoHandler mAutoMsgHandler;  // 0x40
    public:
        // __local_vftable_ctor_closure: compiler-generated in MSVC, not declared
        // __vecDelDtor: compiler-generated in MSVC, not declared
    };

    static_assert(sizeof(cSPPaletteItemUIHutStyle) == 0x54, "SP::cSPPaletteItemUIHutStyle size mismatch vs pre-release PDB");
}
