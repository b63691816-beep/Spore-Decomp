#pragma once
#include "EA/AutoRefCount_EA__UTFWin__IWindow_.h"
// Generated from App1.pdb TPI stream - type_index=0x4068f, size=0xc
// Pre-release build (cm4-build312) authentic layout - NOT retail/GA ModAPI data.

namespace SP {
    class tSPFilterButton
    {
    public:
        EA::AutoRefCount_EA__UTFWin__IWindow_ mButton;  // 0x0
        unsigned int mData;  // 0x4
        unsigned int mArcheType;  // 0x8
        tSPFilterButton(const SP::tSPFilterButton *);
        tSPFilterButton();
        ~tSPFilterButton();
        // __vecDelDtor: compiler-generated in MSVC, not declared
    };

    static_assert(sizeof(tSPFilterButton) == 0xc, "SP::tSPFilterButton size mismatch vs pre-release PDB");
}
