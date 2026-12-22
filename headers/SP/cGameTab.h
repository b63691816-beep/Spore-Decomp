#pragma once
namespace EA { namespace ResourceMan { class Key; }}
namespace EA { namespace UTFWin { class IWinProc; }}
namespace EA { namespace UTFWin { class IWindow; }}
namespace EA { namespace UTFWin { class Message; }}
#include "SP/cSettingsTab.h"
// Generated from App1.pdb TPI stream - type_index=0x1d746, size=0x1c
// Pre-release build (cm4-build312) authentic layout - NOT retail/GA ModAPI data.

namespace SP {
    class cGameTab : public SP::cSettingsTab
    {
    public:
        cGameTab(const SP::cGameTab *);
        cGameTab();
        virtual ~cGameTab();
        virtual void Init(const EA::ResourceMan::Key *, EA::UTFWin::IWinProc *, const unsigned int);
        virtual void Shutdown();
        virtual bool8 DoMessageTab(EA::UTFWin::IWindow *, const EA::UTFWin::Message *);
        virtual void RestoreSettingsFromEntry();
    private:
        bool8 mInitialTutorialsSettings;  // 0x18
        bool8 mInitialShowHints;  // 0x19
        unsigned char mInitialMovieRes;  // 0x1a
        unsigned char mInitialPhotoRes;  // 0x1b
    public:
        // __local_vftable_ctor_closure: compiler-generated in MSVC, not declared
        // __vecDelDtor: compiler-generated in MSVC, not declared
    };

    static_assert(sizeof(cGameTab) == 0x1c, "SP::cGameTab size mismatch vs pre-release PDB");
}
