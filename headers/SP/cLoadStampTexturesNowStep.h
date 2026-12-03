#pragma once
namespace SP { class cITerrainGenerationStep; }
namespace SP { class cTerrainSphere; }
namespace eastl { class vector_EA__AutoRefCount_SP__cTextureInstance__eastl__sp_vector_allocator_; }
#include "SP/cITerrainGenerationStep.h"
#include "EA/AutoRefCount_SP__cTextureInstance_.h"
#include "eastl/vector_EA__AutoRefCount_SP__cTextureInstance__eastl__sp_vector_allocator_.h"
// Generated from App1.pdb TPI stream - type_index=0x58062, size=0x8
// Pre-release build (cm4-build312) authentic layout - NOT retail/GA ModAPI data.

namespace SP {
    class cLoadStampTexturesNowStep : public SP::cITerrainGenerationStep
    {
    public:
        cLoadStampTexturesNowStep(const SP::cLoadStampTexturesNowStep *);
        cLoadStampTexturesNowStep(eastl::vector_EA__AutoRefCount_SP__cTextureInstance__eastl__sp_vector_allocator_ *);
        virtual bool8 Step(SP::cTerrainSphere *);
        virtual SP::cITerrainGenerationStep * Next();
    private:
        eastl::vector_EA__AutoRefCount_SP__cTextureInstance__eastl__sp_vector_allocator_ * mModelFootprintStampTextures;  // 0x4
    public:
        virtual ~cLoadStampTexturesNowStep();
        // __vecDelDtor: compiler-generated in MSVC, not declared
    };

    static_assert(sizeof(cLoadStampTexturesNowStep) == 0x8, "SP::cLoadStampTexturesNowStep size mismatch vs pre-release PDB");
}
