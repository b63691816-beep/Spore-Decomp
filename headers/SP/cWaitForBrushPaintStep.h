#pragma once
#include "EA/Stopwatch.h"
namespace SP { class cITerrainGenerationStep; }
namespace SP { class cTerrainSphere; }
#include "SP/cITerrainGenerationStep.h"
// Generated from App1.pdb TPI stream - type_index=0x58048, size=0x4
// Pre-release build (cm4-build312) authentic layout - NOT retail/GA ModAPI data.

namespace SP {
    class cWaitForBrushPaintStep : public SP::cITerrainGenerationStep
    {
    public:
        virtual bool8 Step(SP::cTerrainSphere *);
        virtual SP::cITerrainGenerationStep * Next();
    private:
        static EA::Stopwatch mTimer;  // static const/member (value not captured)
    public:
        cWaitForBrushPaintStep(const SP::cWaitForBrushPaintStep *);
        cWaitForBrushPaintStep();
        virtual ~cWaitForBrushPaintStep();
        // __local_vftable_ctor_closure: compiler-generated in MSVC, not declared
        // __vecDelDtor: compiler-generated in MSVC, not declared
    };

    static_assert(sizeof(cWaitForBrushPaintStep) == 0x4, "SP::cWaitForBrushPaintStep size mismatch vs pre-release PDB");
}
