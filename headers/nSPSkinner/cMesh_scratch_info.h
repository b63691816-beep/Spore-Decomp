#pragma once
// Extracted from nSPSkinner::cMesh::scratch_info (Fix#41: nested type whose
// eastl container wrapper was #included before the owner's own body).
namespace nSPSkinner {
    class cMesh_scratch_info
    {
    public:
        unsigned int unpacked_idx;  // 0x0
        unsigned int count;  // 0x4
        unsigned int chart_iter;  // 0x0
        unsigned int chart_tc_idx;  // 0x4
        unsigned int idxs[8];  // 0x0
    };
}
