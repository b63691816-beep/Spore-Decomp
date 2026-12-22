#pragma once
#include "SP/cCapsInfo.h"
// Generated from App1.pdb TPI stream - type_index=0x13f79, size=0x18
// Pre-release build (cm4-build312) authentic layout - NOT retail/GA ModAPI data.

namespace SP {
    class cCapsInfo;
}

namespace eastl {
    class pair_unsigned_int_const__SP__cCapsInfo_
    {
    public:
        const unsigned int first;  // 0x0
        SP::cCapsInfo second;  // 0x4
        pair_unsigned_int_const__SP__cCapsInfo_(const unsigned int *, const SP::cCapsInfo *);
        pair_unsigned_int_const__SP__cCapsInfo_();
    };

    static_assert(sizeof(pair_unsigned_int_const__SP__cCapsInfo_) == 0x18, "eastl::pair_unsigned_int_const__SP__cCapsInfo_ size mismatch vs pre-release PDB");
}
