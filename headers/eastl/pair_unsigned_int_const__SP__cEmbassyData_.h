#pragma once
#include "SP/cEmbassyData.h"
// Generated from App1.pdb TPI stream - type_index=0x1785c, size=0xc
// Pre-release build (cm4-build312) authentic layout - NOT retail/GA ModAPI data.

namespace SP {
    class cEmbassyData;
}

namespace eastl {
    class pair_unsigned_int_const__SP__cEmbassyData_
    {
    public:
        const unsigned int first;  // 0x0
        SP::cEmbassyData second;  // 0x4
        pair_unsigned_int_const__SP__cEmbassyData_(const unsigned int *, const SP::cEmbassyData *);
        pair_unsigned_int_const__SP__cEmbassyData_();
    };

    static_assert(sizeof(pair_unsigned_int_const__SP__cEmbassyData_) == 0xc, "eastl::pair_unsigned_int_const__SP__cEmbassyData_ size mismatch vs pre-release PDB");
}
