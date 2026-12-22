#pragma once
#include "SP/cMWHull.h"
#include "cSPVector3.h"
// Generated from App1.pdb TPI stream - type_index=0x48d6b, size=0x28
// Pre-release build (cm4-build312) authentic layout - NOT retail/GA ModAPI data.

class cSPVector3;

namespace SP {
    class cMWTransformedHull : public SP::cMWHull
    {
    public:
        int mOrigVertCount;  // 0x1c
        int mOrigVertStride;  // 0x20
        cSPVector3 * mOrigVertArray;  // 0x24
        cMWTransformedHull(const SP::cMWTransformedHull *);
        cMWTransformedHull();
        ~cMWTransformedHull();
        // __vecDelDtor: compiler-generated in MSVC, not declared
    };

    static_assert(sizeof(cMWTransformedHull) == 0x28, "SP::cMWTransformedHull size mismatch vs pre-release PDB");
}
