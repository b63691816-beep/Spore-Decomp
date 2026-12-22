#pragma once
namespace SP { class cITerrainGenerationStep; }
namespace SP { class cTerrainSphere; }
#include "SP/cITerrainGenerationStep.h"
// Generated from App1.pdb TPI stream - type_index=0x580f5, size=0x4
// Pre-release build (cm4-build312) authentic layout - NOT retail/GA ModAPI data.

namespace SP {
    class cClearRenderingToHeightMapStep : public SP::cITerrainGenerationStep
    {
    public:
        virtual bool8 Step(SP::cTerrainSphere *);
        virtual SP::cITerrainGenerationStep * Next();
        cClearRenderingToHeightMapStep(const SP::cClearRenderingToHeightMapStep *);
        cClearRenderingToHeightMapStep();
        virtual ~cClearRenderingToHeightMapStep();
        // __local_vftable_ctor_closure: compiler-generated in MSVC, not declared
        // __vecDelDtor: compiler-generated in MSVC, not declared
    };

    static_assert(sizeof(cClearRenderingToHeightMapStep) == 0x4, "SP::cClearRenderingToHeightMapStep size mismatch vs pre-release PDB");
}
