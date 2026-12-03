#pragma once
#include "EA/COM/InterfaceId.h"
#include "EA/ResourceMan/Key.h"
namespace SP { class cSPPaletteItem; }
#include "EA/COM/IUnknown32.h"
#include "EA/AutoRefCount_SP__cSPPaletteItem_.h"
#include "EA/RefCountVTemplate_int_.h"
#include "eastl/vector_EA__AutoRefCount_SP__cSPPaletteItem__eastl__sp_vector_allocator_.h"
// Generated from App1.pdb TPI stream - type_index=0x27c56, size=0x7c
// Pre-release build (cm4-build312) authentic layout - NOT retail/GA ModAPI data.

namespace EA {
    namespace ResourceMan {
        class Key;
    }
}

namespace SP {
    class cSPPalettePage : public EA::RefCountVTemplate_int_, public EA::COM::IUnknown32
    {
    public:
        static const EA::COM::InterfaceId kIID;  // static const/member (value not captured)
        cSPPalettePage(const SP::cSPPalettePage *);
        cSPPalettePage();
        virtual ~cSPPalettePage();
        virtual int AddRef();
        virtual int Release();
        virtual void * AsInterface(EA::COM::InterfaceId);
        bool8 Init(const EA::ResourceMan::Key *, unsigned int, unsigned int);
        void Shutdown();
        int GetNumItems();
        SP::cSPPaletteItem * GetItem(int);
        int GetNumRows();
        int GetNumColumns();
        float GetItemWidth();
        float GetItemHeight();
        float GetItemHorizontalSpacing();
        float GetItemVerticalSpacing();
        float GetItemHorizontalOffset();
        float GetItemVerticalOffset();
        bool8 UseRelativeLayout();
        float GetBorderTop();
        float GetBorderLeft();
        float GetBorderRight();
        float GetBorderBottom();
        float GetItemWidthPercent();
        float GetItemAspectRatio();
        float GetMaxHeightPercent();
        bool8 UseAbsoluteItemSize();
        bool8 UseAbsoluteBorderSizes();
        const EA::ResourceMan::Key * GetCategoryKey();
        unsigned int GetSequenceNumber();
        unsigned int GetLayoutInstanceID();
        int GetSetId();
        bool8 GetIgnoreResolutionScale();
        unsigned int GetPaintID();
        void SetPaintID(unsigned int);
    private:
        bool8 CommonInit(const EA::ResourceMan::Key *);
        void ProcessPagePart(const EA::ResourceMan::Key *, const EA::ResourceMan::Key *, unsigned int);
        unsigned int mLayoutInstanceID;  // 0xc
        float mItemHeight;  // 0x10
        float mItemWidth;  // 0x14
        float mItemHorizontalOffset;  // 0x18
        float mItemVerticalOffset;  // 0x1c
        float mItemHorizontalSpacing;  // 0x20
        float mItemVerticalSpacing;  // 0x24
        bool8 mIgnoreThumbnailGroupOverride;  // 0x28
        bool8 mIgnoreResolutionScale;  // 0x29
        float mPageBorderTop;  // 0x2c
        float mPageBorderBottom;  // 0x30
        float mPageBorderLeft;  // 0x34
        float mPageBorderRight;  // 0x38
        float mItemWidthPercent;  // 0x3c
        float mItemAspectRatio;  // 0x40
        bool8 mUseRelativeLayout;  // 0x44
        bool8 mUseAbsoluteItemSize;  // 0x45
        bool8 mUseAbsoluteBorderSizes;  // 0x46
        float mMaxHeightPercent;  // 0x48
        int mNumRows;  // 0x4c
        int mNumColumns;  // 0x50
        unsigned int mSequenceNumber;  // 0x54
        int mSetId;  // 0x58
        unsigned int mPaintId;  // 0x5c
        EA::ResourceMan::Key mCategoryKey;  // 0x60
        eastl::vector_EA__AutoRefCount_SP__cSPPaletteItem__eastl__sp_vector_allocator_ mItems;  // 0x6c
    public:
        // __local_vftable_ctor_closure: compiler-generated in MSVC, not declared
        // __vecDelDtor: compiler-generated in MSVC, not declared
    };

    static_assert(sizeof(cSPPalettePage) == 0x7c, "SP::cSPPalettePage size mismatch vs pre-release PDB");
}
