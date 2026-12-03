#pragma once
#include "nSPSkinner/grid_point.h"
// Generated from App1.pdb TPI stream - type_index=0x35052, size=0x8
// Pre-release build (cm4-build312) authentic layout - NOT retail/GA ModAPI data.

namespace nSPSkinner {
    class grid_point;
}

namespace nSPSkinner {
    class edge_key
    {
    public:
        nSPSkinner::grid_point ijk0;  // 0x0
        nSPSkinner::grid_point ijk1;  // 0x4
        edge_key(nSPSkinner::grid_point, nSPSkinner::grid_point);
        edge_key();
        static const unsigned char nil_byte;  // static const/member (value not captured)
        bool8 IsNil();
        unsigned int Hash();
        bool8 operator==(nSPSkinner::edge_key);
        bool8 EqualNoFlags(nSPSkinner::edge_key);
    };

    static_assert(sizeof(edge_key) == 0x8, "nSPSkinner::edge_key size mismatch vs pre-release PDB");
}
