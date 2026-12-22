#pragma once
#include "EA/Stopwatch.h"
namespace SP { class cITerrainGenerationStep; }
namespace SP { class cTerrainSphere; }
#include "SP/cITerrainGenerationStep.h"
// Generated from App1.pdb TPI stream - type_index=0x57fff, size=0x4
// Pre-release build (cm4-build312) authentic layout - NOT retail/GA ModAPI data.

namespace SP {
    class cWaitForTerrainTexturesStep : public SP::cITerrainGenerationStep
    {
    public:
        cWaitForTerrainTexturesStep(const SP::cWaitForTerrainTexturesStep *);
        cWaitForTerrainTexturesStep();
        virtual bool8 Step(SP::cTerrainSphere *);
        virtual SP::cITerrainGenerationStep * Next();
    private:
        static EA::Stopwatch mTimer;  // static const/member (value not captured)
    public:
        virtual ~cWaitForTerrainTexturesStep();
        // __local_vftable_ctor_closure: compiler-generated in MSVC, not declared
        // __vecDelDtor: compiler-generated in MSVC, not declared
    };

    static_assert(sizeof(cWaitForTerrainTexturesStep) == 0x4, "SP::cWaitForTerrainTexturesStep size mismatch vs pre-release PDB");
}
