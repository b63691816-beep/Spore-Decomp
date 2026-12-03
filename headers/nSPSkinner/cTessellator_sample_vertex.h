#pragma once
#include "nSPSkinner/grid_point.h"
#include "cSPVector3.h"

// Extracted from nSPSkinner::cTessellator::sample_vertex (Fix#41: nested type whose
// eastl container wrapper was #included before the owner's own body).
namespace nSPSkinner {
    class cTessellator_sample_vertex
    {
    public:
        nSPSkinner::grid_point ijk;  // 0x0
        unsigned int packed_idx;  // 0x4
        unsigned int inside_idx;  // 0x8
        cSPVector3 p_grid;  // 0xc
        cTessellator_sample_vertex(const nSPSkinner::cTessellator_sample_vertex *);
        cTessellator_sample_vertex();
    };
}
