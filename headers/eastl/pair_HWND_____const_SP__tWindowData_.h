#pragma once
#include "SP/tWindowData.h"
// Generated from App1.pdb TPI stream - type_index=0x3478e, size=0x18
// Pre-release build (cm4-build312) authentic layout - NOT retail/GA ModAPI data.

class HWND__;
namespace SP {
    class tWindowData;
}

namespace eastl {
    class pair_HWND_____const_SP__tWindowData_
    {
    public:
        HWND__ * first;  // 0x0
        SP::tWindowData second;  // 0x4
        pair_HWND_____const_SP__tWindowData_(const eastl::pair_HWND_____const_SP__tWindowData_ *);
        pair_HWND_____const_SP__tWindowData_(HWND__ * *, const SP::tWindowData *);
        pair_HWND_____const_SP__tWindowData_();
        ~pair_HWND_____const_SP__tWindowData_();
        // __vecDelDtor: compiler-generated in MSVC, not declared
    };

    static_assert(sizeof(pair_HWND_____const_SP__tWindowData_) == 0x18, "eastl::pair_HWND_____const_SP__tWindowData_ size mismatch vs pre-release PDB");
}
