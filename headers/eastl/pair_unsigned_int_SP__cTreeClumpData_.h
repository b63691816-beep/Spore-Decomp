#pragma once
#include "SP/cTreeClumpData.h"
// Generated from App1.pdb TPI stream - type_index=0xc8b8, size=0x16f0
// Pre-release build (cm4-build312) authentic layout - NOT retail/GA ModAPI data.

namespace SP {
    class cTreeClumpData;
}

namespace eastl {
    class pair_unsigned_int_SP__cTreeClumpData_
    {
    public:
        unsigned int first;  // 0x0
        SP::cTreeClumpData second;  // 0x8
        pair_unsigned_int_SP__cTreeClumpData_(const eastl::pair_unsigned_int_SP__cTreeClumpData_ *);
        pair_unsigned_int_SP__cTreeClumpData_(const unsigned int *, const SP::cTreeClumpData *);
        pair_unsigned_int_SP__cTreeClumpData_();
        ~pair_unsigned_int_SP__cTreeClumpData_();
        // __vecDelDtor: compiler-generated in MSVC, not declared
    };

    static_assert(sizeof(pair_unsigned_int_SP__cTreeClumpData_) == 0x16f0, "eastl::pair_unsigned_int_SP__cTreeClumpData_ size mismatch vs pre-release PDB");
}
