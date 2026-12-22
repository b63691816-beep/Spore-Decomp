#pragma once
#include "SP/EmpireStarData.h"
// Generated from App1.pdb TPI stream - type_index=0x2ba0b, size=0x30
// Pre-release build (cm4-build312) authentic layout - NOT retail/GA ModAPI data.

namespace SP {
    class EmpireStarData;
}

namespace eastl {
    class pair_unsigned_int_const__SP__EmpireStarData_
    {
    public:
        const unsigned int first;  // 0x0
        SP::EmpireStarData second;  // 0x4
        pair_unsigned_int_const__SP__EmpireStarData_(const eastl::pair_unsigned_int_const__SP__EmpireStarData_ *);
        pair_unsigned_int_const__SP__EmpireStarData_(const unsigned int *, const SP::EmpireStarData *);
        pair_unsigned_int_const__SP__EmpireStarData_();
        ~pair_unsigned_int_const__SP__EmpireStarData_();
        // __vecDelDtor: compiler-generated in MSVC, not declared
    };

    static_assert(sizeof(pair_unsigned_int_const__SP__EmpireStarData_) == 0x30, "eastl::pair_unsigned_int_const__SP__EmpireStarData_ size mismatch vs pre-release PDB");
}
