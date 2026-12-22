#pragma once
#include "SP/cSPUICredits.h"
namespace EA { namespace ResourceMan { class Key; }}
namespace EA { namespace UTFWin { class IWinProc; }}
namespace EA { namespace UTFWin { class IWindow; }}
namespace EA { namespace UTFWin { class Message; }}
#include "SP/cSettingsTab.h"
// Generated from App1.pdb TPI stream - type_index=0x1d721, size=0x34
// Pre-release build (cm4-build312) authentic layout - NOT retail/GA ModAPI data.

namespace SP {
    class cSPUICredits;
}

namespace SP {
    class cCreditsTab : public SP::cSettingsTab
    {
    public:
        cCreditsTab(const SP::cCreditsTab *);
        cCreditsTab();
        virtual ~cCreditsTab();
        virtual void Init(const EA::ResourceMan::Key *, EA::UTFWin::IWinProc *, const unsigned int);
        virtual void Shutdown();
        virtual bool8 DoMessageTab(EA::UTFWin::IWindow *, const EA::UTFWin::Message *);
    private:
        SP::cSPUICredits mCredits;  // 0x18
    public:
        // __local_vftable_ctor_closure: compiler-generated in MSVC, not declared
        // __vecDelDtor: compiler-generated in MSVC, not declared
    };

    static_assert(sizeof(cCreditsTab) == 0x34, "SP::cCreditsTab size mismatch vs pre-release PDB");
}
