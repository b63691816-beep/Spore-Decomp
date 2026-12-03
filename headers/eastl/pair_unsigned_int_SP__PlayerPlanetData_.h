#pragma once
#include "SP/PlayerPlanetData.h"
// Generated from App1.pdb TPI stream - type_index=0x17897, size=0x5c
// Pre-release build (cm4-build312) authentic layout - NOT retail/GA ModAPI data.

namespace SP {
    class PlayerPlanetData;
}

namespace eastl {
    class pair_unsigned_int_SP__PlayerPlanetData_
    {
    public:
        unsigned int first;  // 0x0
        SP::PlayerPlanetData second;  // 0x4
        pair_unsigned_int_SP__PlayerPlanetData_(const eastl::pair_unsigned_int_SP__PlayerPlanetData_ *);
        pair_unsigned_int_SP__PlayerPlanetData_(const unsigned int *, const SP::PlayerPlanetData *);
        pair_unsigned_int_SP__PlayerPlanetData_();
        ~pair_unsigned_int_SP__PlayerPlanetData_();
        // __vecDelDtor: compiler-generated in MSVC, not declared
    };

    static_assert(sizeof(pair_unsigned_int_SP__PlayerPlanetData_) == 0x5c, "eastl::pair_unsigned_int_SP__PlayerPlanetData_ size mismatch vs pre-release PDB");
}
