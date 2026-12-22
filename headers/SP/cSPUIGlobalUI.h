#pragma once
#include "EA/ResourceMan/Key.h"
namespace SP {
    // Structural gap: cSPUIGlobalUI's body is never dumped anywhere in the
    // PDB tree - only forward-declared in global scope (SP/cSPUISpace.h,
    // SP/cGalaxyGameEntryImpl.h, SP/cCreatureDisplayStrategy.h) and used
    // by-pointer everywhere EXCEPT as the first base of
    // SP::cSPUIGlobalUICiv (multiple inheritance: cSPUIGlobalUI +
    // EA::RefCountVTemplate_int_[0x8] + EA::UTFWin::IWinProc[0x4]; own
    // fields start at 0x2c => combined bases = 0x2c => this class =
    // 0x2c - 0x8 - 0x4 = 0x20). cSPUIGlobalUICiv overrides Init/Shutdown,
    // implying they're pure virtual here. Opaque reconstruction sized to
    // that one known derived class.
    class cSPUIGlobalUI
    {
    public:
        virtual ~cSPUIGlobalUI() {}
        virtual bool8 Init(const EA::ResourceMan::Key *) = 0;
        virtual bool8 Shutdown() = 0;
    private:
        unsigned char __opaque[0x20 - 0x4];
    };
}
