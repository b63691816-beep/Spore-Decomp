#pragma once
#include "SP/tSPFilterButton.h"
// Generated from App1.pdb TPI stream - type_index=0x40736, size=0x10
// Pre-release build (cm4-build312) authentic layout - NOT retail/GA ModAPI data.

namespace SP {
    class tSPFilterButton;
}

namespace eastl {
    class pair_unsigned_int_const__SP__tSPFilterButton_
    {
    public:
        const unsigned int first;  // 0x0
        SP::tSPFilterButton second;  // 0x4
        pair_unsigned_int_const__SP__tSPFilterButton_(const eastl::pair_unsigned_int_const__SP__tSPFilterButton_ *);
        pair_unsigned_int_const__SP__tSPFilterButton_(const unsigned int *, const SP::tSPFilterButton *);
        pair_unsigned_int_const__SP__tSPFilterButton_();
        ~pair_unsigned_int_const__SP__tSPFilterButton_();
        // __vecDelDtor: compiler-generated in MSVC, not declared
    };

    static_assert(sizeof(pair_unsigned_int_const__SP__tSPFilterButton_) == 0x10, "eastl::pair_unsigned_int_const__SP__tSPFilterButton_ size mismatch vs pre-release PDB");
}
