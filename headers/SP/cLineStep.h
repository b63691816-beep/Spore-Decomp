#pragma once
#include "cSPVector2.h"
#include "SP/IPerimeterStep.h"
// Generated from App1.pdb TPI stream - type_index=0x3c393, size=0x14
// Pre-release build (cm4-build312) authentic layout - NOT retail/GA ModAPI data.

class cSPVector2;

namespace SP {
    class cLineStep : public SP::IPerimeterStep
    {
    public:
        cLineStep(const SP::cLineStep *);
        cLineStep(cSPVector2 *, cSPVector2 *);
        virtual float GetLength();
        virtual cSPVector2 GetPoint(float);
        virtual void Draw();
    private:
        cSPVector2 mStart;  // 0x4
        cSPVector2 mEnd;  // 0xc
    };

    static_assert(sizeof(cLineStep) == 0x14, "SP::cLineStep size mismatch vs pre-release PDB");
}
