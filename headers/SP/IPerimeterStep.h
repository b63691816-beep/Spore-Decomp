#pragma once
#include "cSPVector2.h"
// Generated from App1.pdb TPI stream - type_index=0x3c325, size=0x4
// Pre-release build (cm4-build312) authentic layout - NOT retail/GA ModAPI data.

namespace SP {
    class IPerimeterStep
    {
        // vtable pointer at offset 0x0 (implicit)
    public:
        virtual float GetLength() = 0;
        virtual cSPVector2 GetPoint(float) = 0;
        virtual void Draw() = 0;
        IPerimeterStep(const SP::IPerimeterStep *);
        IPerimeterStep();
    };

    static_assert(sizeof(IPerimeterStep) == 0x4, "SP::IPerimeterStep size mismatch vs pre-release PDB");
}
