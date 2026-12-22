#pragma once
#include "EA/UTFWinExtras/cXHTMLFrameSet.h"
namespace EA { namespace UTFWin { class IWindow; }}
#include "EA/AutoRefCount_EA__UTFWinExtras__WinXHTML_.h"
#include "EA/RefCountVTemplate_int_.h"
// Generated from App1.pdb TPI stream - type_index=0x40323, size=0x54
// Pre-release build (cm4-build312) authentic layout - NOT retail/GA ModAPI data.

namespace EA {
    namespace UTFWinExtras {
        class cXHTMLFrameSet;
    }
}

namespace SP {
    class cSPUISporeGuidePage : public EA::RefCountVTemplate_int_
    {
    public:
        cSPUISporeGuidePage(const SP::cSPUISporeGuidePage *);
        cSPUISporeGuidePage();
        virtual ~cSPUISporeGuidePage();
        bool8 Init(EA::UTFWin::IWindow *);
        bool8 Shutdown();
        void LoadSporeGuidePage(unsigned int);
    private:
        EA::UTFWinExtras::cXHTMLFrameSet mFrameSet;  // 0x8
        EA::AutoRefCount_EA__UTFWinExtras__WinXHTML_ mpXHTMLWin;  // 0x50
    public:
        // __local_vftable_ctor_closure: compiler-generated in MSVC, not declared
        // __vecDelDtor: compiler-generated in MSVC, not declared
    };

    static_assert(sizeof(cSPUISporeGuidePage) == 0x54, "SP::cSPUISporeGuidePage size mismatch vs pre-release PDB");
}
