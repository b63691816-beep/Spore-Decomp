#pragma once
namespace SP { class cITerrainGenerationStep; }
namespace SP { class cTerrainSphere; }
#include "SP/cITerrainGenerationStep.h"
// Generated from App1.pdb TPI stream - type_index=0x580e9, size=0x4
// Pre-release build (cm4-build312) authentic layout - NOT retail/GA ModAPI data.

namespace SP {
    class cSetRenderingToHeightMapStep : public SP::cITerrainGenerationStep
    {
    public:
        virtual bool8 Step(SP::cTerrainSphere *);
        virtual SP::cITerrainGenerationStep * Next();
        cSetRenderingToHeightMapStep(const SP::cSetRenderingToHeightMapStep *);
        cSetRenderingToHeightMapStep();
        virtual ~cSetRenderingToHeightMapStep();
        // __local_vftable_ctor_closure: compiler-generated in MSVC, not declared
        // __vecDelDtor: compiler-generated in MSVC, not declared
    };

    static_assert(sizeof(cSetRenderingToHeightMapStep) == 0x4, "SP::cSetRenderingToHeightMapStep size mismatch vs pre-release PDB");
}
