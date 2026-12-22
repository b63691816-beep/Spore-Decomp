#pragma once
#include "EA/AutoRefCount_EA__UTFWinControls__IWinScrollbar_.h"
#include "EA/AutoRefCount_EA__UTFWinControls__IScrollbarDrawable_.h"
#include "EA/UTFWinExtras/WinXHTML.h"
namespace EA { namespace UTFWin { class IHitMask; }}
namespace EA { namespace UTFWinExtras { class WinXHTML; }}
class cSPUIPopupMenuWin;
#include "EA/AutoRefCount_EA__UTFWinControls__ScrollbarDrawable_.h"
#include "EA/RefCountVTemplate_int_.h"
#include "SP/cXHTMLControlAppearance_cControlDrawable.h"
// Generated from App1.pdb TPI stream - type_index=0x3c436, size=0x20
// Pre-release build (cm4-build312) authentic layout - NOT retail/GA ModAPI data.

    #include "eastl/vector_SP__cXHTMLControlAppearance__cControlDrawable_eastl__sp_vector_allocator_.h"
namespace SP {
class cXHTMLControlAppearance : public EA::RefCountVTemplate_int_
    {
    public:
        typedef SP::cXHTMLControlAppearance_cControlDrawable cControlDrawable;
        cXHTMLControlAppearance(const SP::cXHTMLControlAppearance *);
        cXHTMLControlAppearance();
        virtual ~cXHTMLControlAppearance();
        virtual int AddRef();
        virtual int Release();
        bool8 Init();
        void Shutdown();
        void Apply(cSPUIPopupMenuWin *);
        void Apply(EA::UTFWinExtras::WinXHTML *);
    protected:
        bool8 CreateHitMaskFromResource(unsigned int, const wchar_t *, EA::UTFWin::IHitMask * *);
        eastl::vector_SP__cXHTMLControlAppearance__cControlDrawable_eastl__sp_vector_allocator_ mDrawables;  // 0x8
        EA::AutoRefCount_EA__UTFWinControls__ScrollbarDrawable_ mpVScrollBarDrawable;  // 0x18
        EA::AutoRefCount_EA__UTFWinControls__ScrollbarDrawable_ mpHScrollBarDrawable;  // 0x1c
    public:
        // __local_vftable_ctor_closure: compiler-generated in MSVC, not declared
        // __vecDelDtor: compiler-generated in MSVC, not declared
    };


    static_assert(sizeof(cXHTMLControlAppearance) == 0x20, "SP::cXHTMLControlAppearance size mismatch vs pre-release PDB");
}
