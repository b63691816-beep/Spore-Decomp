#pragma once
#include "EA/COM/InterfaceId.h"
namespace SP { class cSPPalette; }
namespace SP { class cSPPaletteItem; }
#include "EA/COM/IUnknown32.h"
#include "EA/AutoRefCount_SP__cSPPalette_.h"
#include "EA/RefCountVTemplate_int_.h"
// Generated from App1.pdb TPI stream - type_index=0x27f68, size=0x20
// Pre-release build (cm4-build312) authentic layout - NOT retail/GA ModAPI data.

namespace SP {
    class cSPPaletteIterator : public EA::RefCountVTemplate_int_, public EA::COM::IUnknown32
    {
    public:
        static const EA::COM::InterfaceId kIID;  // static const/member (value not captured)
        cSPPaletteIterator(const SP::cSPPaletteIterator *);
        cSPPaletteIterator();
        virtual ~cSPPaletteIterator();
        virtual int AddRef();
        virtual int Release();
        virtual void * AsInterface(EA::COM::InterfaceId);
        void Init(SP::cSPPalette *);
        void Shutdown();
        SP::cSPPaletteItem * GetFirstItem(unsigned int *, int *, int *);
        SP::cSPPaletteItem * GetNextItem(unsigned int *, int *, int *);
    private:
        bool8 IncrementIndices();
        SP::cSPPaletteItem * GetCurrentPaletteItem(unsigned int *, int *, int *);
        EA::AutoRefCount_SP__cSPPalette_ mData;  // 0xc
        int mCurrentCategoryIndex;  // 0x10
        int mCurrentSubCategoryIndex;  // 0x14
        int mCurrentPageIndex;  // 0x18
        int mCurrentItemIndex;  // 0x1c
    public:
        // __local_vftable_ctor_closure: compiler-generated in MSVC, not declared
        // __vecDelDtor: compiler-generated in MSVC, not declared
    };

    static_assert(sizeof(cSPPaletteIterator) == 0x20, "SP::cSPPaletteIterator size mismatch vs pre-release PDB");
}
