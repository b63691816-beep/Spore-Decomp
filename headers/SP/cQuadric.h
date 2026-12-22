#pragma once
#include "cSPVector3.h"
#include "cSPVector4.h"
// Generated from App1.pdb TPI stream - type_index=0x36cdd, size=0x28
// Pre-release build (cm4-build312) authentic layout - NOT retail/GA ModAPI data.

namespace SP {
    class cQuadric
    {
    public:
        enum tZero {
            kZero = 0,
        };
        enum tIdentity {
            kIdentity = 0,
        };
        float mCoeffs[10];  // 0x0  (was [40] in PDB dump: dim was bytes, sizeof(float)=4)
        cQuadric(const cSPVector4 *);
        cQuadric(SP::cQuadric::tZero);
        cQuadric(SP::cQuadric::tIdentity);
        cQuadric();
        void AddPlane(const cSPVector4 *);
        float Error(const cSPVector3 *);
    };

    static_assert(sizeof(cQuadric) == 0x28, "SP::cQuadric size mismatch vs pre-release PDB");
}
