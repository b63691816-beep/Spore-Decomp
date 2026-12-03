#pragma once
#include "EA/COM/InterfaceId.h"
#include "SP/eModelType.h"
namespace EA { namespace ResourceMan { class Key; }}
namespace SP { class cSPPaletteCategory; }
#include "EA/COM/IUnknown32.h"
#include "EA/AutoRefCount_SP__cSPPaletteCategory_.h"
#include "EA/RefCountVTemplate_int_.h"
#include "eastl/vector_EA__AutoRefCount_SP__cSPPaletteCategory__eastl__sp_vector_allocator_.h"
// Generated from App1.pdb TPI stream - type_index=0x27bdf, size=0x30
// Pre-release build (cm4-build312) authentic layout - NOT retail/GA ModAPI data.

namespace SP {
    enum eModelType;
}

namespace SP {
    class cSPPalette : public EA::RefCountVTemplate_int_, public EA::COM::IUnknown32
    {
    public:
        static const EA::COM::InterfaceId kIID;  // static const/member (value not captured)
        cSPPalette(const SP::cSPPalette *);
        cSPPalette();
        virtual ~cSPPalette();
        virtual int AddRef();
        virtual int Release();
        virtual void * AsInterface(EA::COM::InterfaceId);
        bool8 Init(const EA::ResourceMan::Key *, SP::eModelType, unsigned int);
        void Shutdown();
        int GetNumCategories();
        SP::cSPPaletteCategory * GetCategory(int);
        void AddCategory(SP::cSPPaletteCategory *);
        int GetStartupCategory();
        unsigned int GetLayoutInstanceID();
    private:
        SP::cSPPaletteCategory * FindCategory(unsigned int);
        void LoadDefinitionPart(const EA::ResourceMan::Key *);
        eastl::vector_EA__AutoRefCount_SP__cSPPaletteCategory__eastl__sp_vector_allocator_ mCategories;  // 0xc
        unsigned int mLayoutInstanceID;  // 0x1c
        unsigned int mImageGroupID;  // 0x20
        unsigned int mOptionalImageGroupID;  // 0x24
        int mStartupCategory;  // 0x28
        SP::eModelType mModelType;  // 0x2c
    public:
        // __local_vftable_ctor_closure: compiler-generated in MSVC, not declared
        // __vecDelDtor: compiler-generated in MSVC, not declared
    };

    static_assert(sizeof(cSPPalette) == 0x30, "SP::cSPPalette size mismatch vs pre-release PDB");
}
