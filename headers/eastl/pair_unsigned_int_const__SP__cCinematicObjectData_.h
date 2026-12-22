#pragma once
#include "SP/cCinematicObjectData.h"
// Generated from App1.pdb TPI stream - type_index=0x3312e, size=0x2c
// Pre-release build (cm4-build312) authentic layout - NOT retail/GA ModAPI data.

namespace SP {
    class cCinematicObjectData;
}

namespace eastl {
    class pair_unsigned_int_const__SP__cCinematicObjectData_
    {
    public:
        const unsigned int first;  // 0x0
        SP::cCinematicObjectData second;  // 0x4
        pair_unsigned_int_const__SP__cCinematicObjectData_(const eastl::pair_unsigned_int_const__SP__cCinematicObjectData_ *);
        pair_unsigned_int_const__SP__cCinematicObjectData_(const unsigned int *, const SP::cCinematicObjectData *);
        pair_unsigned_int_const__SP__cCinematicObjectData_();
        ~pair_unsigned_int_const__SP__cCinematicObjectData_();
        // __vecDelDtor: compiler-generated in MSVC, not declared
    };

    static_assert(sizeof(pair_unsigned_int_const__SP__cCinematicObjectData_) == 0x2c, "eastl::pair_unsigned_int_const__SP__cCinematicObjectData_ size mismatch vs pre-release PDB");
}
