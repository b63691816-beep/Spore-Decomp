#pragma once
namespace SP { class cTerrainSphere; }
#include "SP/cITerrainGenerationStep.h"
// Generated from App1.pdb TPI stream - type_index=0x51b8, size=0xc
// Pre-release build (cm4-build312) authentic layout - NOT retail/GA ModAPI data.

namespace SP {
    class cITerrainGenerationStep;
}

namespace SP {
    class cTerrainGenerationSteps : public SP::cITerrainGenerationStep
    {
    public:
        cTerrainGenerationSteps(const SP::cTerrainGenerationSteps *);
        cTerrainGenerationSteps(SP::cITerrainGenerationStep *);
        void SetSteps(SP::cITerrainGenerationStep *);
        virtual bool8 Step(SP::cTerrainSphere *);
        bool8 IsDone();
        void Reset();
        virtual SP::cITerrainGenerationStep * Next();
    private:
        SP::cITerrainGenerationStep * mpFirst;  // 0x4
        SP::cITerrainGenerationStep * mpStep;  // 0x8
    public:
        virtual ~cTerrainGenerationSteps();
        void __dflt_ctor_closure();
        // __local_vftable_ctor_closure: compiler-generated in MSVC, not declared
        // __vecDelDtor: compiler-generated in MSVC, not declared
    };

    static_assert(sizeof(cTerrainGenerationSteps) == 0xc, "SP::cTerrainGenerationSteps size mismatch vs pre-release PDB");
}
