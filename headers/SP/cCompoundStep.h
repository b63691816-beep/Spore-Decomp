#pragma once
namespace SP { class cITerrainGenerationStep; }
namespace SP { class cTerrainSphere; }
#include "SP/cTerrainGenerationSteps.h"
// Generated from App1.pdb TPI stream - type_index=0x57fda, size=0xc
// Pre-release build (cm4-build312) authentic layout - NOT retail/GA ModAPI data.

namespace SP {
    class cCompoundStep : public SP::cTerrainGenerationSteps
    {
    public:
        cCompoundStep(const SP::cCompoundStep *);
        cCompoundStep(SP::cITerrainGenerationStep *);
        virtual bool8 Step(SP::cTerrainSphere *);
        virtual ~cCompoundStep();
        // __vecDelDtor: compiler-generated in MSVC, not declared
    };

    static_assert(sizeof(cCompoundStep) == 0xc, "SP::cCompoundStep size mismatch vs pre-release PDB");
}
