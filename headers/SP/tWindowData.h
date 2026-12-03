#pragma once
#include "EA/AutoRefCount_SP__cInteractionAgent_.h"
// Generated from App1.pdb TPI stream - type_index=0x3473e, size=0x14
// Pre-release build (cm4-build312) authentic layout - NOT retail/GA ModAPI data.

class HWND__;

namespace SP {
    class tWindowData
    {
    public:
        tWindowData(const SP::tWindowData *);
        tWindowData();
        EA::AutoRefCount_SP__cInteractionAgent_ agent;  // 0x0
        int color;  // 0x4
        HWND__ * mhwnd;  // 0x8
        HWND__ * mhwndInput;  // 0xc
        HWND__ * mhwndListView;  // 0x10
        ~tWindowData();
        // __vecDelDtor: compiler-generated in MSVC, not declared
    };

    static_assert(sizeof(tWindowData) == 0x14, "SP::tWindowData size mismatch vs pre-release PDB");
}
