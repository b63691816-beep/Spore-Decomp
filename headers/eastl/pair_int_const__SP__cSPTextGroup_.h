#pragma once
#include "SP/cSPTextGroup.h"
// Generated from App1.pdb TPI stream - type_index=0x11a8d, size=0x24
// Pre-release build (cm4-build312) authentic layout - NOT retail/GA ModAPI data.

namespace SP {
    class cSPTextGroup;
}

namespace eastl {
    class pair_int_const__SP__cSPTextGroup_
    {
    public:
        const int first;  // 0x0
        SP::cSPTextGroup second;  // 0x4
        pair_int_const__SP__cSPTextGroup_(const eastl::pair_int_const__SP__cSPTextGroup_ *);
        pair_int_const__SP__cSPTextGroup_(const int *, const SP::cSPTextGroup *);
        pair_int_const__SP__cSPTextGroup_();
        ~pair_int_const__SP__cSPTextGroup_();
        // __vecDelDtor: compiler-generated in MSVC, not declared
    };

    static_assert(sizeof(pair_int_const__SP__cSPTextGroup_) == 0x24, "eastl::pair_int_const__SP__cSPTextGroup_ size mismatch vs pre-release PDB");
}
