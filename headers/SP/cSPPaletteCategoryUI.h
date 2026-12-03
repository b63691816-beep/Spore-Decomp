#pragma once
#include "SP/tSPEditorPaint.h"
#include "EA/COM/InterfaceId.h"
#include "EA/Messaging/AutoHandler.h"
namespace EA { namespace UTFWin { class IWindow; }}
namespace EA { namespace UTFWin { class Message; }}
namespace SP { class cSPPaletteCategory; }
namespace SP { class cSPPaletteInfo; }
namespace SP { class cSPPalettePageUI; }
namespace SP { class tSPEditorPaint; }
namespace eastl { class vector_EA__UTFWin__IWindow___eastl__sp_vector_allocator_; }
#include "EA/Messaging/IHandlerRC.h"
#include "EA/UTFWin/IWinProc.h"
#include "EA/AutoRefCount_EA__UTFWinControls__IWinButton_.h"
#include "EA/AutoRefCount_EA__UTFWin__IWindow_.h"
#include "EA/AutoRefCount_SP__cSPEditorColorPicker_.h"
#include "EA/AutoRefCount_SP__cSPEditorPageControls_.h"
#include "EA/AutoRefCount_SP__cSPEditorPaintLikeThis_.h"
#include "EA/AutoRefCount_SP__cSPPaletteCategory_.h"
#include "EA/AutoRefCount_SP__cSPPalettePageUI_.h"
#include "EA/AutoRefCount_SP__cSPPaletteSubCategoryUI_.h"
#include "EA/AutoRefCount_SP__cSPSwatch_.h"
#include "EA/AutoRefCount_cSPUILayout_.h"
#include "EA/RectT_float_.h"
#include "EA/RefCountVTemplate_int_.h"
#include "eastl/vector_EA__AutoRefCount_EA__UTFWinControls__IWinButton__eastl__sp_vector_allocator_.h"
#include "eastl/vector_EA__AutoRefCount_SP__cSPEditorPaintLikeThis__eastl__sp_vector_allocator_.h"
#include "eastl/vector_EA__AutoRefCount_SP__cSPPalettePageUI__eastl__sp_vector_allocator_.h"
#include "eastl/vector_EA__UTFWin__IWindow___eastl__sp_vector_allocator_.h"
#include "cSPColorRGB.h"
// Generated from App1.pdb TPI stream - type_index=0x27dd7, size=0xf0
// Pre-release build (cm4-build312) authentic layout - NOT retail/GA ModAPI data.

namespace EA {
    namespace Messaging {
        class AutoHandler;
    }
}
class cSPColorRGB;

namespace SP {
    class cSPPaletteCategoryUI : public EA::Messaging::IHandlerRC, public EA::UTFWin::IWinProc, private EA::RefCountVTemplate_int_
    {
    public:
        enum eControlIDs {
            kWinRoot = -1,
            kWinCategory = 1390372783,
            kWinPageButtons = -1830850600,
            kBtnNextPage = -1830850602,
            kBtnPrevPage = -1830850601,
            kWinColorPicker1 = 855908891,
            kWinColorPicker2 = 855908892,
            kWinSubCategories = 324530370,
            kWinPreviewSwatch = 1393305532,
            kWinPaintLikeThis = 91742638,
            kWinPalettePage = 97613131,
            kWinFullPage = 97613126,
            kWinEPUIHolder = 97592000,
            kWinNextEPArrow = 97627455,
            kWinPreviousEPArrow = 97627460,
            kWinEPButtons = 97627466,
            kWinRootEP = 97687384,
            kWinColorPickerContainer = 97777003,
            kBtnEP = 98564679,
        };
        static const EA::COM::InterfaceId kIID;  // static const/member (value not captured)
        cSPPaletteCategoryUI(const SP::cSPPaletteCategoryUI *);
        cSPPaletteCategoryUI();
        virtual ~cSPPaletteCategoryUI();
        virtual int AddRef();
        virtual int Release();
        virtual void * AsInterface(EA::COM::InterfaceId);
        virtual bool8 HandleMessage(unsigned int, void *);
        virtual int GetPriority();
        virtual unsigned int GetEventMask();
        virtual bool8 DoMessage(EA::UTFWin::IWindow *, const EA::UTFWin::Message *);
        void Init(SP::cSPPaletteCategory *, EA::UTFWin::IWindow *, SP::cSPPaletteInfo *);
        void Shutdown();
        void Update(unsigned int);
        void LoadData(SP::cSPPaletteCategory *, SP::cSPPaletteInfo *);
        void UnloadData();
        bool8 CyclePage(int);
        bool8 SetPageIndex(int);
        void SetVisibility(bool8);
        void SetSelectedPack(unsigned int);
        bool8 IsPaintByNumber();
        SP::tSPEditorPaint GetSelectedPaint();
        bool8 IsColor1Default();
        bool8 IsColor2Default();
        void SetSelectedPaint(SP::tSPEditorPaint *);
        int GetSkinPaintIndex();
        int GetCurrentSelectedPack();
        unsigned int GetRegionFilterID();
        int GetNumPages();
        int GetCurrentPage();
        SP::cSPPalettePageUI * GetPageUI(int);
        SP::cSPPaletteCategory * GetPaletteCategoryData();
    private:
        void UpdatePreviewSwatch();
        void GetWindowsWithMatchingID(EA::UTFWin::IWindow *, unsigned int, eastl::vector_EA__UTFWin__IWindow___eastl__sp_vector_allocator_ *);
        void PopulateExpansionPackPane(SP::cSPPaletteCategory *);
        void SetButtonPositions();
        void SetWindowPositions();
        int GetChunkIndexForPageIndex(int);
        int GetPageIndexForPackID(unsigned int);
        void SetVisibleChunk(int);
        EA::AutoRefCount_cSPUILayout_ mLayout;  // 0x10
        EA::AutoRefCount_cSPUILayout_ mExpansionPackLayout;  // 0x14
        EA::AutoRefCount_EA__UTFWin__IWindow_ mWinCategory;  // 0x18
        EA::AutoRefCount_EA__UTFWin__IWindow_ mWinPageButtons;  // 0x1c
        EA::AutoRefCount_EA__UTFWin__IWindow_ mWinEPUIHolder;  // 0x20
        EA::AutoRefCount_EA__UTFWin__IWindow_ mWinColorPickerHolder;  // 0x24
        EA::AutoRefCount_EA__UTFWin__IWindow_ mWinPalettePage;  // 0x28
        EA::AutoRefCount_EA__UTFWin__IWindow_ mWinFullPalettePage;  // 0x2c
        EA::AutoRefCount_SP__cSPEditorColorPicker_ mColorPicker1;  // 0x30
        EA::AutoRefCount_SP__cSPEditorColorPicker_ mColorPicker2;  // 0x34
        EA::RectT_float_ mOriginalColorPickerArea1;  // 0x38
        EA::RectT_float_ mOriginalColorPickerArea2;  // 0x48
        EA::RectT_float_ mOriginalColorPickerAreaUnion;  // 0x58
        EA::AutoRefCount_SP__cSPSwatch_ mPreviewSwatch;  // 0x68
        EA::AutoRefCount_SP__cSPPaletteCategory_ mData;  // 0x6c
        eastl::vector_EA__AutoRefCount_SP__cSPPalettePageUI__eastl__sp_vector_allocator_ mPageUIs;  // 0x70
        EA::AutoRefCount_SP__cSPEditorPageControls_ mPageControls;  // 0x80
        eastl::vector_EA__AutoRefCount_EA__UTFWinControls__IWinButton__eastl__sp_vector_allocator_ mPackButtons;  // 0x84
        EA::AutoRefCount_SP__cSPPaletteSubCategoryUI_ mSubCategoryUI;  // 0x94
        int mCurrentPageIndex;  // 0x98
        int mFilterSetId;  // 0x9c
        int mExpansionPackChunkIndex;  // 0xa0
        unsigned int mCurrentPackID;  // 0xa4
        int mExpansionPacksPerPage;  // 0xa8
        EA::Messaging::AutoHandler mAutoMsgHandler;  // 0xac
        unsigned int mSelectedItemID;  // 0xc0
        cSPColorRGB mSelectedColor1;  // 0xc4
        cSPColorRGB mSelectedColor2;  // 0xd0
        bool8 mIsColor1Default;  // 0xdc
        bool8 mIsColor2Default;  // 0xdd
        eastl::vector_EA__AutoRefCount_SP__cSPEditorPaintLikeThis__eastl__sp_vector_allocator_ mPaintLikeThisWidgets;  // 0xe0
    public:
        // __local_vftable_ctor_closure: compiler-generated in MSVC, not declared
        // __vecDelDtor: compiler-generated in MSVC, not declared
    };

    static_assert(sizeof(cSPPaletteCategoryUI) == 0xf0, "SP::cSPPaletteCategoryUI size mismatch vs pre-release PDB");
}
