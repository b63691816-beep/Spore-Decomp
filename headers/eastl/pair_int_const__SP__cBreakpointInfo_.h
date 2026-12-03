#pragma once
#include "SP/cBreakpointInfo.h"
// Generated from App1.pdb TPI stream - type_index=0x33b47, size=0x54
// Pre-release build (cm4-build312) authentic layout - NOT retail/GA ModAPI data.

namespace SP {
    class cBreakpointInfo;
}

namespace eastl {
    class pair_int_const__SP__cBreakpointInfo_
    {
    public:
        const int first;  // 0x0
        SP::cBreakpointInfo second;  // 0x4
        pair_int_const__SP__cBreakpointInfo_(const eastl::pair_int_const__SP__cBreakpointInfo_ *);
        pair_int_const__SP__cBreakpointInfo_(const int *, const SP::cBreakpointInfo *);
        pair_int_const__SP__cBreakpointInfo_();
        ~pair_int_const__SP__cBreakpointInfo_();
        // __vecDelDtor: compiler-generated in MSVC, not declared
    };

    static_assert(sizeof(pair_int_const__SP__cBreakpointInfo_) == 0x54, "eastl::pair_int_const__SP__cBreakpointInfo_ size mismatch vs pre-release PDB");
}
