#pragma once
namespace SP { class cITerrainGenerationStep; }
namespace SP { class cTerrainSphere; }
namespace eastl { class vector_EA__AutoRefCount_SP__cTextureInstance__eastl__sp_vector_allocator_; }
#include "SP/cITerrainGenerationStep.h"
#include "EA/AutoRefCount_SP__cTextureInstance_.h"
#include "eastl/vector_EA__AutoRefCount_SP__cTextureInstance__eastl__sp_vector_allocator_.h"
// Generated from App1.pdb TPI stream - type_index=0x57ff3, size=0x8
// Pre-release build (cm4-build312) authentic layout - NOT retail/GA ModAPI data.

namespace SP {
    class cRequestStampTexturesStep : public SP::cITerrainGenerationStep
    {
    public:
        cRequestStampTexturesStep(const SP::cRequestStampTexturesStep *);
        cRequestStampTexturesStep(eastl::vector_EA__AutoRefCount_SP__cTextureInstance__eastl__sp_vector_allocator_ *);
        virtual bool8 Step(SP::cTerrainSphere *);
        virtual SP::cITerrainGenerationStep * Next();
    private:
        eastl::vector_EA__AutoRefCount_SP__cTextureInstance__eastl__sp_vector_allocator_ * mModelFootprintStampTextures;  // 0x4
    public:
        virtual ~cRequestStampTexturesStep();
        // __vecDelDtor: compiler-generated in MSVC, not declared
    };

    static_assert(sizeof(cRequestStampTexturesStep) == 0x8, "SP::cRequestStampTexturesStep size mismatch vs pre-release PDB");
}
