#pragma once
#include "SP/cCellInfo.h"
// Generated from App1.pdb TPI stream - type_index=0x2b428, size=0x14
// Pre-release build (cm4-build312) authentic layout - NOT retail/GA ModAPI data.

namespace SP {
    class cCellInfo;
}

namespace eastl {
    class pair_unsigned_int_const__SP__cCellInfo_
    {
    public:
        const unsigned int first;  // 0x0
        SP::cCellInfo second;  // 0x4
        pair_unsigned_int_const__SP__cCellInfo_(const eastl::pair_unsigned_int_const__SP__cCellInfo_ *);
        pair_unsigned_int_const__SP__cCellInfo_(const unsigned int *, const SP::cCellInfo *);
        pair_unsigned_int_const__SP__cCellInfo_();
        ~pair_unsigned_int_const__SP__cCellInfo_();
        // __vecDelDtor: compiler-generated in MSVC, not declared
    };

    static_assert(sizeof(pair_unsigned_int_const__SP__cCellInfo_) == 0x14, "eastl::pair_unsigned_int_const__SP__cCellInfo_ size mismatch vs pre-release PDB");
}
