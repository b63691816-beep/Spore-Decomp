#pragma once
#include "SP/cGonzagoTimer.h"
// Generated from App1.pdb TPI stream - type_index=0x177e6, size=0x28
// Pre-release build (cm4-build312) authentic layout - NOT retail/GA ModAPI data.

namespace SP {
    class cGonzagoTimer;
}

namespace eastl {
    class pair_unsigned_int_SP__cGonzagoTimer_
    {
    public:
        unsigned int first;  // 0x0
        SP::cGonzagoTimer second;  // 0x8
        pair_unsigned_int_SP__cGonzagoTimer_(const eastl::pair_unsigned_int_SP__cGonzagoTimer_ *);
        pair_unsigned_int_SP__cGonzagoTimer_(const unsigned int *, const SP::cGonzagoTimer *);
        pair_unsigned_int_SP__cGonzagoTimer_();
        ~pair_unsigned_int_SP__cGonzagoTimer_();
        // __vecDelDtor: compiler-generated in MSVC, not declared
    };

    static_assert(sizeof(pair_unsigned_int_SP__cGonzagoTimer_) == 0x28, "eastl::pair_unsigned_int_SP__cGonzagoTimer_ size mismatch vs pre-release PDB");
}
