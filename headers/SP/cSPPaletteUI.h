#pragma once
#include "SP/tSPEditorPaint.h"
#include "EA/COM/InterfaceId.h"
namespace EA { namespace UTFWin { class Message; }}
namespace SP { class cSPPalette; }
namespace SP { class cSPPaletteInfo; }
namespace SP { class tSPEditorPaint; }
#include "EA/UTFWin/IWinProc.h"
#include "EA/AutoRefCount_EA__UTFWinControls__IWinButton_.h"
#include "EA/AutoRefCount_SP__cSPPaletteCategoryUI_.h"
#include "EA/AutoRefCount_SP__cSPPaletteInfo_.h"
#include "EA/AutoRefCount_SP__cSPPalette_.h"
#include "EA/AutoRefCount_cSPUILayout_.h"
#include "EA/RefCountVTemplate_int_.h"
#include "eastl/vector_EA__AutoRefCount_EA__UTFWinControls__IWinButton__eastl__sp_vector_allocator_.h"
#include "eastl/vector_EA__AutoRefCount_SP__cSPPaletteCategoryUI__eastl__sp_vector_allocator_.h"
// Generated from App1.pdb TPI stream - type_index=0x27f19, size=0x60
// Pre-release build (cm4-build312) authentic layout - NOT retail/GA ModAPI data.

namespace EA {
    namespace UTFWin {
        class IWindow;
    }
}
namespace SP {
    class cSPPaletteCategoryUI;
}
class cSPUIAnimatedIconWin;

namespace SP {
    class cSPPaletteUI : public EA::UTFWin::IWinProc, private EA::RefCountVTemplate_int_
    {
    public:
        enum eControlIDs {
            kWinRoot = -1,
            kWinCategoryIcons = 1927236846,
            kWinSelectedCategoryBackground = 1236264609,
            kWinLeftBackground = -1165769631,
            kWinRightBackground = -1865110820,
            kWinFullBackground = 95354751,
            kWinCategory = -1828610628,
            kBtnPrevChunk = 95339704,
            kBtnNextChunk = 95339705,
        };
        static const EA::COM::InterfaceId kIID;  // static const/member (value not captured)
        static const unsigned int kMessagePaletteUpdated;  // static const/member (value not captured)
        static const unsigned int kMessagePaletteCategoryChanged;  // static const/member (value not captured)
        cSPPaletteUI(const SP::cSPPaletteUI *);
        cSPPaletteUI();
        virtual ~cSPPaletteUI();
        virtual int AddRef();
        virtual int Release();
        virtual void * AsInterface(EA::COM::InterfaceId);
        virtual int GetPriority();
        virtual unsigned int GetEventMask();
        virtual bool8 DoMessage(EA::UTFWin::IWindow *, const EA::UTFWin::Message *);
        void Init(SP::cSPPalette *, EA::UTFWin::IWindow *, bool8, SP::cSPPaletteInfo *);
        void Shutdown();
        void Update(unsigned int);
        void SetVisibility(bool8);
        bool8 IsCategoryPaintByNumber();
        unsigned int GetCurrentCategoryRegionFilterID();
        int GetCurrentCategorySkinPaintIndex();
        SP::tSPEditorPaint GetSelectedPaint();
        void SetSelectedPaint(SP::tSPEditorPaint *);
        int GetCurrentCategoryIndex();
        void SetCurrentCategoryIndex(int);
        void SetVisibleChunk(int);
        int GetNumCategories();
        SP::cSPPaletteCategoryUI * GetCategoryUI(int);
    private:
        void UpdateNavigationVisiblity();
        void SetButtonPositions();
        void SendPaletteUpdatedMessage();
        EA::AutoRefCount_cSPUILayout_ mLayout;  // 0xc
        EA::UTFWin::IWindow * mWinCategoryIcons;  // 0x10
        EA::UTFWin::IWindow * mLeftBackground;  // 0x14
        EA::UTFWin::IWindow * mRightBackground;  // 0x18
        EA::UTFWin::IWindow * mFullBackground;  // 0x1c
        cSPUIAnimatedIconWin * mWinSelectedCategoryBackground;  // 0x20
        EA::UTFWin::IWindow * mWinCategory;  // 0x24
        EA::UTFWin::IWindow * mWinRoot;  // 0x28
        EA::AutoRefCount_SP__cSPPalette_ mData;  // 0x2c
        EA::AutoRefCount_SP__cSPPaletteInfo_ mInfo;  // 0x30
        eastl::vector_EA__AutoRefCount_SP__cSPPaletteCategoryUI__eastl__sp_vector_allocator_ mCategoryUIs;  // 0x34
        eastl::vector_EA__AutoRefCount_EA__UTFWinControls__IWinButton__eastl__sp_vector_allocator_ mCategoryButtons;  // 0x44
        int mSelectedSet;  // 0x54
        int mCurrentCategoryChunk;  // 0x58
        SP::cSPPaletteCategoryUI * mCurrentCategory;  // 0x5c
    public:
        // __local_vftable_ctor_closure: compiler-generated in MSVC, not declared
        // __vecDelDtor: compiler-generated in MSVC, not declared
    };

    static_assert(sizeof(cSPPaletteUI) == 0x60, "SP::cSPPaletteUI size mismatch vs pre-release PDB");
}
