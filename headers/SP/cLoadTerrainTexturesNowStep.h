#pragma once
namespace SP { class cITerrainGenerationStep; }
namespace SP { class cTerrainSphere; }
#include "SP/cITerrainGenerationStep.h"
// Generated from App1.pdb TPI stream - type_index=0x5800b, size=0x4
// Pre-release build (cm4-build312) authentic layout - NOT retail/GA ModAPI data.

namespace SP {
    class cLoadTerrainTexturesNowStep : public SP::cITerrainGenerationStep
    {
    public:
        virtual bool8 Step(SP::cTerrainSphere *);
        virtual SP::cITerrainGenerationStep * Next();
        cLoadTerrainTexturesNowStep(const SP::cLoadTerrainTexturesNowStep *);
        cLoadTerrainTexturesNowStep();
        virtual ~cLoadTerrainTexturesNowStep();
        // __local_vftable_ctor_closure: compiler-generated in MSVC, not declared
        // __vecDelDtor: compiler-generated in MSVC, not declared
    };

    static_assert(sizeof(cLoadTerrainTexturesNowStep) == 0x4, "SP::cLoadTerrainTexturesNowStep size mismatch vs pre-release PDB");
}
