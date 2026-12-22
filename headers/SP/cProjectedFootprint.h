#pragma once
#include "cSPVector3.h"
// Generated from App1.pdb TPI stream - type_index=0xd8b6, size=0xc18
// Pre-release build (cm4-build312) authentic layout - NOT retail/GA ModAPI data.

namespace SP {
    class cProjectedFootprint
    {
    public:
        float mObstacleScale;  // 0x0
        spstl::sp_fixed_vector<cSPVector3,256> mVertices;  // 0x4
        cProjectedFootprint(const SP::cProjectedFootprint *);
        cProjectedFootprint();
        ~cProjectedFootprint();
        // __vecDelDtor: compiler-generated in MSVC, not declared
    };

    static_assert(sizeof(cProjectedFootprint) == 0xc18, "SP::cProjectedFootprint size mismatch vs pre-release PDB");
}
