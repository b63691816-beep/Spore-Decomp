#pragma once
#include "cSPVector2.h"
#include "SP/IPerimeterStep.h"
// Generated from App1.pdb TPI stream - type_index=0x3c386, size=0x1c
// Pre-release build (cm4-build312) authentic layout - NOT retail/GA ModAPI data.

class cSPVector2;

namespace SP {
    class cArcStep : public SP::IPerimeterStep
    {
    public:
        cArcStep(const SP::cArcStep *);
        cArcStep(cSPVector2 *, float, cSPVector2 *, float);
        virtual float GetLength();
        virtual cSPVector2 GetPoint(float);
        virtual void Draw();
    private:
        cSPVector2 mCenter;  // 0x4
        cSPVector2 mStart;  // 0xc
        float mAngle;  // 0x14
        float mRadius;  // 0x18
    };

    static_assert(sizeof(cArcStep) == 0x1c, "SP::cArcStep size mismatch vs pre-release PDB");
}
