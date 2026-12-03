#pragma once
#include "nSPSkinner/grid_point.h"
// Generated from App1.pdb TPI stream - type_index=0x3a2cb, size=0x20
// Pre-release build (cm4-build312) authentic layout - NOT retail/GA ModAPI data.

namespace nSPSkinner {
    class grid_point;
}

namespace nSPSkinner {
    class face_delta_info
    {
    public:
        unsigned char Idx;  // 0x0
        unsigned char NeighborIdx;  // 0x1
        unsigned char Bit;  // 0x2
        unsigned char NeighborBit;  // 0x3
        unsigned char b[4];  // 0x4
        nSPSkinner::grid_point Neighbor;  // 0x8
        unsigned char UsedEvals;  // 0xc
        unsigned char UsedNeighborEvals;  // 0xd
        unsigned char pad[2];  // 0xe
        nSPSkinner::grid_point p[4];  // 0x10  (was [16] in PDB dump: dim was bytes, sizeof(nSPSkinner::grid_point)=4)
        face_delta_info(unsigned char, const nSPSkinner::grid_point *, const nSPSkinner::grid_point *, const nSPSkinner::grid_point *, const nSPSkinner::grid_point *, const nSPSkinner::grid_point *);
        face_delta_info();
        unsigned char GetNeighborEvals(unsigned char);
    };

    static_assert(sizeof(face_delta_info) == 0x20, "nSPSkinner::face_delta_info size mismatch vs pre-release PDB");
}
