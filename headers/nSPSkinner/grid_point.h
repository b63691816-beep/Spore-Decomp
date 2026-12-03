#pragma once
// Generated from App1.pdb TPI stream - type_index=0x34f10, size=0x4
// Pre-release build (cm4-build312) authentic layout - NOT retail/GA ModAPI data.

namespace nSPSkinner {
    class grid_point
    {
    public:
        union {  // byte view overlapping dword (flattened union in PDB dump)
            struct { unsigned char k; unsigned char j; unsigned char i; unsigned char flags; };  // 0x0..0x3
            unsigned int dword;  // 0x0
        };
        grid_point(unsigned int);
        grid_point(unsigned char, unsigned char, unsigned char, unsigned char);
        grid_point();
    };

    static_assert(sizeof(grid_point) == 0x4, "nSPSkinner::grid_point size mismatch vs pre-release PDB");
}
