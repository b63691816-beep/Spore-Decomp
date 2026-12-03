#pragma once
#include "SP/cSpacePlayerWarData.h"
// Generated from App1.pdb TPI stream - type_index=0x177cc, size=0x48
// Pre-release build (cm4-build312) authentic layout - NOT retail/GA ModAPI data.

namespace SP {
    class cSpacePlayerWarData;
}

namespace eastl {
    class pair_unsigned_int_const__SP__cSpacePlayerWarData_
    {
    public:
        const unsigned int first;  // 0x0
        SP::cSpacePlayerWarData second;  // 0x8
        pair_unsigned_int_const__SP__cSpacePlayerWarData_(const eastl::pair_unsigned_int_const__SP__cSpacePlayerWarData_ *);
        pair_unsigned_int_const__SP__cSpacePlayerWarData_(const unsigned int *, const SP::cSpacePlayerWarData *);
        pair_unsigned_int_const__SP__cSpacePlayerWarData_();
        ~pair_unsigned_int_const__SP__cSpacePlayerWarData_();
        // __vecDelDtor: compiler-generated in MSVC, not declared
    };

    static_assert(sizeof(pair_unsigned_int_const__SP__cSpacePlayerWarData_) == 0x48, "eastl::pair_unsigned_int_const__SP__cSpacePlayerWarData_ size mismatch vs pre-release PDB");
}
