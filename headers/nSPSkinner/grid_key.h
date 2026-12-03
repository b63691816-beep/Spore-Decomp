#pragma once
#include "nSPSkinner/grid_point.h"
// Generated from App1.pdb TPI stream - type_index=0x34fba, size=0x4
// Pre-release build (cm4-build312) authentic layout - NOT retail/GA ModAPI data.

namespace nSPSkinner {
    class grid_point;
}

namespace nSPSkinner {
    class grid_key
    {
    public:
        nSPSkinner::grid_point ijk;  // 0x0
        grid_key(nSPSkinner::grid_point);
        grid_key();
        static const unsigned char nil_byte;  // static const/member (value not captured)
        bool8 IsNil();
        unsigned int Hash();
        bool8 operator==(nSPSkinner::grid_key);
        bool8 EqualNoFlags(nSPSkinner::grid_key);
    };

    static_assert(sizeof(grid_key) == 0x4, "nSPSkinner::grid_key size mismatch vs pre-release PDB");
}
