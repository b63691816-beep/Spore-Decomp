#pragma once
namespace SP { class cITerrainGenerationStep; }
namespace SP { class cTerrainSphere; }
#include "SP/cITerrainGenerationStep.h"
// Generated from App1.pdb TPI stream - type_index=0x57fe6, size=0x4
// Pre-release build (cm4-build312) authentic layout - NOT retail/GA ModAPI data.

namespace SP {
    class cLastStep : public SP::cITerrainGenerationStep
    {
    public:
        virtual bool8 Step(SP::cTerrainSphere *);
        virtual SP::cITerrainGenerationStep * Next();
        cLastStep(const SP::cLastStep *);
        cLastStep();
        virtual ~cLastStep();
        // __local_vftable_ctor_closure: compiler-generated in MSVC, not declared
        // __vecDelDtor: compiler-generated in MSVC, not declared
    };

    static_assert(sizeof(cLastStep) == 0x4, "SP::cLastStep size mismatch vs pre-release PDB");
}
