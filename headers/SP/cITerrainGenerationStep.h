#pragma once
namespace SP { class cTerrainSphere; }
// Generated from App1.pdb TPI stream - type_index=0x50b3, size=0x4
// Pre-release build (cm4-build312) authentic layout - NOT retail/GA ModAPI data.

namespace SP {
    class cITerrainGenerationStep
    {
        // vtable pointer at offset 0x0 (implicit)
    public:
        virtual ~cITerrainGenerationStep();
        virtual bool8 Step(SP::cTerrainSphere *) = 0;
        virtual SP::cITerrainGenerationStep * Next() = 0;
        cITerrainGenerationStep(const SP::cITerrainGenerationStep *);
        cITerrainGenerationStep();
        // __local_vftable_ctor_closure: compiler-generated in MSVC, not declared
        // __vecDelDtor: compiler-generated in MSVC, not declared
    };

    static_assert(sizeof(cITerrainGenerationStep) == 0x4, "SP::cITerrainGenerationStep size mismatch vs pre-release PDB");
}
