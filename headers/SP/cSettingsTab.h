#pragma once
namespace EA { namespace ResourceMan { class Key; }}
namespace EA { namespace UTFWin { class IWindow; }}
namespace EA { namespace UTFWin { class Message; }}
// Generated from App1.pdb TPI stream - type_index=0x1d691, size=0x18
// Pre-release build (cm4-build312) authentic layout - NOT retail/GA ModAPI data.

namespace EA {
    namespace UTFWin {
        class IWinProc;
    }
}
#include "cSPUILayout.h"

namespace SP {
    class cSettingsTab
    {
        // vtable pointer at offset 0x0 (implicit)
    public:
        cSettingsTab(const SP::cSettingsTab *);
        cSettingsTab();
        virtual void Init(const EA::ResourceMan::Key *, EA::UTFWin::IWinProc *, const unsigned int);
        virtual void Shutdown();
        virtual bool8 DoMessageTab(EA::UTFWin::IWindow *, const EA::UTFWin::Message *);
        virtual void RestoreSettingsFromEntry();
        virtual ~cSettingsTab();
        cSPUILayout * GetLayout();
        EA::UTFWin::IWindow * GetWindow();
        EA::UTFWin::IWinProc * GetWinProc();
    private:
        EA::UTFWin::IWinProc * mWinProc;  // 0x4
        cSPUILayout mLayout;  // 0x8
        unsigned int mTabID;  // 0x14
    public:
        // __local_vftable_ctor_closure: compiler-generated in MSVC, not declared
        // __vecDelDtor: compiler-generated in MSVC, not declared
    };

    static_assert(sizeof(cSettingsTab) == 0x18, "SP::cSettingsTab size mismatch vs pre-release PDB");
}
