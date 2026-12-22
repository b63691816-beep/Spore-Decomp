#pragma once
#include "EA/COM/InterfaceId.h"
#include "EA/ResourceMan/Key.h"
#include "SP/cString.h"
namespace SP { class cSPPalettePage; }
#include "EA/COM/IUnknown32.h"
#include "EA/AutoRefCount_SP__cSPPaletteCategory_.h"
#include "EA/AutoRefCount_SP__cSPPalettePage_.h"
#include "EA/RefCountVTemplate_int_.h"
#include "eastl/vector_EA__AutoRefCount_SP__cSPPaletteCategory__eastl__sp_vector_allocator_.h"
#include "eastl/vector_EA__AutoRefCount_SP__cSPPalettePage__eastl__sp_vector_allocator_.h"
#include "eastl/vector_unsigned_int_eastl__sp_vector_allocator_.h"
// Generated from App1.pdb TPI stream - type_index=0x27c01, size=0x88
// Pre-release build (cm4-build312) authentic layout - NOT retail/GA ModAPI data.

namespace EA {
    namespace ResourceMan {
        class Key;
    }
}
namespace SP {
    class cString;
}

namespace SP {
    class cSPPaletteCategory : public EA::RefCountVTemplate_int_, public EA::COM::IUnknown32
    {
    public:
        enum eFeedMatchParameter {
            kMatchParameterNone = 0,
            kMatchParameterModelType = 30119230,
            kMatchParameterResourceType = -814837233,
        };
        static const EA::COM::InterfaceId kIID;  // static const/member (value not captured)
        cSPPaletteCategory(const SP::cSPPaletteCategory *);
        cSPPaletteCategory();
        virtual ~cSPPaletteCategory();
        virtual int AddRef();
        virtual int Release();
        virtual void * AsInterface(EA::COM::InterfaceId);
        bool8 Init(const EA::ResourceMan::Key *);
        void Shutdown();
        unsigned int GetSequenceNumber();
        void AddPage(SP::cSPPalettePage *);
        int GetNumPages();
        SP::cSPPalettePage * GetPage(int);
        int GetNumPacks();
        unsigned int GetPack(int);
        int GetIndexForPack(unsigned int);
        unsigned int GetCategoryId();
        unsigned int GetParentCategoryId();
        void AddSubCategory(SP::cSPPaletteCategory *);
        int GetNumSubCategories();
        SP::cSPPaletteCategory * GetSubCategory(int);
        bool8 HasSubCategory(SP::cSPPaletteCategory *);
        SP::cSPPaletteCategory * FindSubCategory(unsigned int);
        bool8 HasMultiImageButton();
        const EA::ResourceMan::Key * GetButtonImageKey();
        const EA::ResourceMan::Key * GetButtonImageKeys();
        unsigned int GetSkinPaintIndex();
        bool8 GetPaintByNumber();
        unsigned int GetRegionFilterID();
        unsigned int GetLayoutInstanceID();
        const wchar_t * GetCategoryName();
        bool8 IsSubCategory();
    private:
        eastl::vector_EA__AutoRefCount_SP__cSPPalettePage__eastl__sp_vector_allocator_ mPages;  // 0xc
        eastl::vector_unsigned_int_eastl__sp_vector_allocator_ mPacks;  // 0x1c
        eastl::vector_EA__AutoRefCount_SP__cSPPaletteCategory__eastl__sp_vector_allocator_ mSubCategories;  // 0x2c
        unsigned int mLayoutInstanceID;  // 0x3c
        unsigned int mSequenceNumber;  // 0x40
        bool8 mPaintByNumber;  // 0x44
        unsigned int mRegionFilter;  // 0x48
        unsigned int mSkinPaintIndex;  // 0x4c
        SP::cString mCategoryName;  // 0x50
        unsigned int mCategoryId;  // 0x6c
        unsigned int mParentCategory;  // 0x70
        EA::ResourceMan::Key mButtonImageKey;  // 0x74
        EA::ResourceMan::Key * mpButtonImageKeys;  // 0x80
        bool8 mIsSubCategory;  // 0x84
    public:
        // __local_vftable_ctor_closure: compiler-generated in MSVC, not declared
        // __vecDelDtor: compiler-generated in MSVC, not declared
    };

    static_assert(sizeof(cSPPaletteCategory) == 0x88, "SP::cSPPaletteCategory size mismatch vs pre-release PDB");
}
