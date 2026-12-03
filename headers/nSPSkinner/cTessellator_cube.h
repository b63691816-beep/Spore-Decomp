#pragma once
#include "nSPSkinner/grid_point.h"

// Extracted from nSPSkinner::cTessellator::cube (Fix#41: nested type whose
// eastl container wrapper was #included before the owner's own body).
namespace nSPSkinner {
    class cTessellator_cube
    {
    public:
        nSPSkinner::grid_point ijk;  // 0x0
        unsigned char ValidEvals;  // 0x4
        unsigned char Evals;  // 0x5
        unsigned char pad[2];  // 0x6
        cTessellator_cube();
        void Clear();
    };
}
