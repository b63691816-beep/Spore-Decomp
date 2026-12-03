#pragma once
#include "EA/COM/InterfaceId.h"
namespace EA { namespace UTFWin { class IWindow; }}
namespace EA { namespace UTFWin { class Message; }}
namespace SP { class cSPPaletteCategory; }
namespace SP { class cSPPaletteCategoryUI; }
namespace SP { class cSPPaletteInfo; }
#include "EA/Messaging/IHandler.h"
#include "EA/UTFWin/IWinProc.h"
#include "EA/AutoRefCount_EA__UTFWin__IWindow_.h"
#include "EA/AutoRefCount_SP__cSPPaletteCategoryUI_.h"
#include "EA/Point2DT_float_.h"
#include "EA/RectT_float_.h"
#include "EA/RefCountVTemplate_int_.h"
#include "eastl/vector_EA__AutoRefCount_SP__cSPPaletteCategoryUI__eastl__sp_vector_allocator_.h"
#include "eastl/vector_EA__UTFWinControls__IWinButton___eastl__sp_vector_allocator_.h"
#include "eastl/vector_EA__UTFWin__IWindow___eastl__sp_vector_allocator_.h"
#include "eastl/vector_float_eastl__sp_vector_allocator_.h"
// Generated from App1.pdb TPI stream - type_index=0x3bbc7, size=0x80
// Pre-release build (cm4-build312) authentic layout - NOT retail/GA ModAPI data.

namespace SP {
    class cSPPaletteSubCategoryUI : public EA::UTFWin::IWinProc, public EA::Messaging::IHandler, private EA::RefCountVTemplate_int_
    {
    public:
        static const EA::COM::InterfaceId kIID;  // static const/member (value not captured)
        cSPPaletteSubCategoryUI(const SP::cSPPaletteSubCategoryUI *);
        cSPPaletteSubCategoryUI();
        virtual ~cSPPaletteSubCategoryUI();
        virtual int AddRef();
        virtual int Release();
        virtual void * AsInterface(EA::COM::InterfaceId);
        virtual int GetPriority();
        virtual unsigned int GetEventMask();
        virtual bool8 DoMessage(EA::UTFWin::IWindow *, const EA::UTFWin::Message *);
        virtual bool8 HandleMessage(unsigned int, void *);
        void Init(EA::UTFWin::IWindow *, SP::cSPPaletteCategory *, SP::cSPPaletteInfo *);
        void Shutdown();
        void Update(unsigned int);
        void SetVisibility(bool8);
        SP::cSPPaletteCategoryUI * GetCurrentCategoryUI();
    private:
        EA::Point2DT_float_ GetTargetButtonPosition(int);
        EA::RectT_float_ GetSubCategoryWindowArea(int);
        EA::AutoRefCount_EA__UTFWin__IWindow_ mWinRoot;  // 0x10
        int mCurrentOpenCategory;  // 0x14
        float mButtonHeight;  // 0x18
        float mSubCategoryHeight;  // 0x1c
        EA::RectT_float_ mRootArea;  // 0x20
        eastl::vector_EA__UTFWinControls__IWinButton___eastl__sp_vector_allocator_ mButtons;  // 0x30
        eastl::vector_EA__UTFWin__IWindow___eastl__sp_vector_allocator_ mArrows;  // 0x40
        eastl::vector_EA__UTFWin__IWindow___eastl__sp_vector_allocator_ mSubWindows;  // 0x50
        eastl::vector_EA__AutoRefCount_SP__cSPPaletteCategoryUI__eastl__sp_vector_allocator_ mCategoryUIs;  // 0x60
        eastl::vector_float_eastl__sp_vector_allocator_ mTargetAlphas;  // 0x70
    public:
        // __local_vftable_ctor_closure: compiler-generated in MSVC, not declared
        // __vecDelDtor: compiler-generated in MSVC, not declared
    };

    static_assert(sizeof(cSPPaletteSubCategoryUI) == 0x80, "SP::cSPPaletteSubCategoryUI size mismatch vs pre-release PDB");
}
