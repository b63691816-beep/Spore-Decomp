#pragma once
namespace SP { class cITerrainGenerationStep; }
namespace SP { class cTerrainSphere; }
#include "SP/cITerrainGenerationStep.h"
#include "eastl/basic_string_char_eastl__allocator_.h"
// Generated from App1.pdb TPI stream - type_index=0x580dd, size=0x14
// Pre-release build (cm4-build312) authentic layout - NOT retail/GA ModAPI data.

namespace SP {
    class cDumpHeightMapStep : public SP::cITerrainGenerationStep
    {
    public:
        cDumpHeightMapStep(const SP::cDumpHeightMapStep *);
        cDumpHeightMapStep(const char *);
        virtual bool8 Step(SP::cTerrainSphere *);
        virtual SP::cITerrainGenerationStep * Next();
    private:
        eastl::basic_string_char_eastl__allocator_ mName;  // 0x4
    public:
        virtual ~cDumpHeightMapStep();
        void __dflt_ctor_closure();
        // __local_vftable_ctor_closure: compiler-generated in MSVC, not declared
        // __vecDelDtor: compiler-generated in MSVC, not declared
    };

    static_assert(sizeof(cDumpHeightMapStep) == 0x14, "SP::cDumpHeightMapStep size mismatch vs pre-release PDB");
}
