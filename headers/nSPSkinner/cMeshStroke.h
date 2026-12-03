#pragma once
// Generated from App1.pdb TPI stream - type_index=0x395fd, size=0x18
// Pre-release build (cm4-build312) authentic layout - NOT retail/GA ModAPI data.

namespace nSPSkinner {
    class cMeshStroke
    {
    public:
        unsigned int tri_idx;  // 0x0
        float u0;  // 0x4
        float v0;  // 0x8
        float u1;  // 0xc
        float v1;  // 0x10
        float distance;  // 0x14
        cMeshStroke(unsigned int, float, float, float, float, float);
    };

    static_assert(sizeof(cMeshStroke) == 0x18, "nSPSkinner::cMeshStroke size mismatch vs pre-release PDB");
}
