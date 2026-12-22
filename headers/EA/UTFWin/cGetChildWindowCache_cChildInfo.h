#pragma once
#include "EA/AutoRefCount_EA__UTFWin__IWindow_.h"
// Generated from App1.pdb TPI stream (extracted nested type - Fix#41)
// Pre-release build (cm4-build312) authentic layout - NOT retail/GA ModAPI data.

namespace EA {
    namespace UTFWin {
        class cGetChildWindowCache_cChildInfo
        {
        public:
            EA::AutoRefCount_EA__UTFWin__IWindow_ mpWindow;  // 0x0
            EA::AutoRefCount_EA__UTFWin__IWindow_ mpWindowParent;  // 0x4
            cGetChildWindowCache_cChildInfo(const EA::UTFWin::cGetChildWindowCache_cChildInfo *);
            cGetChildWindowCache_cChildInfo();
            ~cGetChildWindowCache_cChildInfo();
            // __vecDelDtor: compiler-generated in MSVC, not declared
        };
    }
}
