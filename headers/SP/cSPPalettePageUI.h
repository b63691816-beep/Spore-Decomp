#pragma once
#include "EA/COM/InterfaceId.h"
namespace EA { namespace UTFWin { class Message; }}
namespace SP { class cSPOLDPaletteItemUI; }
namespace SP { class cSPPaletteInfo; }
namespace SP { class cSPPaletteItemUI; }
namespace SP { class cSPPalettePage; }
#include "EA/UTFWin/IWinProc.h"
#include "EA/AutoRefCount_SP__cSPOLDPaletteItemUI_.h"
#include "EA/AutoRefCount_SP__cSPPaletteItemUI_.h"
#include "EA/AutoRefCount_SP__cSPPalettePage_.h"
#include "EA/AutoRefCount_cSPUILayout_.h"
#include "EA/RectT_float_.h"
#include "EA/RefCountVTemplate_int_.h"
#include "eastl/vector_EA__AutoRefCount_SP__cSPOLDPaletteItemUI__eastl__sp_vector_allocator_.h"
#include "eastl/vector_EA__AutoRefCount_SP__cSPPaletteItemUI__eastl__sp_vector_allocator_.h"
// Generated from App1.pdb TPI stream - type_index=0x27cb2, size=0x40
// Pre-release build (cm4-build312) authentic layout - NOT retail/GA ModAPI data.

namespace EA {
    namespace UTFWin {
        class IWindow;
    }
}

namespace SP {
    class cSPPalettePageUI : public EA::UTFWin::IWinProc, private EA::RefCountVTemplate_int_
    {
    public:
        enum eControlIDs {
            kWinRoot = -1,
            kWinPage = 316634213,
        };
        static const EA::COM::InterfaceId kIID;  // static const/member (value not captured)
        cSPPalettePageUI(const SP::cSPPalettePageUI *);
        cSPPalettePageUI();
        virtual ~cSPPalettePageUI();
        virtual int AddRef();
        virtual int Release();
        virtual void * AsInterface(EA::COM::InterfaceId);
        virtual int GetPriority();
        virtual unsigned int GetEventMask();
        virtual bool8 DoMessage(EA::UTFWin::IWindow *, const EA::UTFWin::Message *);
        void Init(SP::cSPPalettePage *, EA::UTFWin::IWindow *, SP::cSPPaletteInfo *, int, bool8);
        void Shutdown();
        void Update(unsigned int);
        void SetVisibility(bool8);
        EA::RectT_float_ GetItemArea(int);
        int GetSetId();
        int GetNumRows();
        int GetNumItems();
        SP::cSPOLDPaletteItemUI * GetItemUI(int);
        SP::cSPPaletteItemUI * GetNewItemUI(int);
    private:
        EA::AutoRefCount_cSPUILayout_ mLayout;  // 0xc
        EA::UTFWin::IWindow * mWinPage;  // 0x10
        EA::AutoRefCount_SP__cSPPalettePage_ mData;  // 0x14
        float mScaleX;  // 0x18
        float mScaleY;  // 0x1c
        eastl::vector_EA__AutoRefCount_SP__cSPOLDPaletteItemUI__eastl__sp_vector_allocator_ mOldItemUIs;  // 0x20
        eastl::vector_EA__AutoRefCount_SP__cSPPaletteItemUI__eastl__sp_vector_allocator_ mItemUIs;  // 0x30
    public:
        // __local_vftable_ctor_closure: compiler-generated in MSVC, not declared
        // __vecDelDtor: compiler-generated in MSVC, not declared
    };

    static_assert(sizeof(cSPPalettePageUI) == 0x40, "SP::cSPPalettePageUI size mismatch vs pre-release PDB");
}
