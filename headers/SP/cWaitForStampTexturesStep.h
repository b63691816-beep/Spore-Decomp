#pragma once
#include "EA/Stopwatch.h"
namespace SP { class cITerrainGenerationStep; }
namespace SP { class cTerrainSphere; }
namespace eastl { class vector_EA__AutoRefCount_SP__cTextureInstance__eastl__sp_vector_allocator_; }
#include "SP/cITerrainGenerationStep.h"
#include "EA/AutoRefCount_SP__cTextureInstance_.h"
#include "eastl/vector_EA__AutoRefCount_SP__cTextureInstance__eastl__sp_vector_allocator_.h"
// Generated from App1.pdb TPI stream - type_index=0x58055, size=0xc
// Pre-release build (cm4-build312) authentic layout - NOT retail/GA ModAPI data.

namespace SP {
    class cWaitForStampTexturesStep : public SP::cITerrainGenerationStep
    {
    public:
        cWaitForStampTexturesStep(const SP::cWaitForStampTexturesStep *);
        cWaitForStampTexturesStep(eastl::vector_EA__AutoRefCount_SP__cTextureInstance__eastl__sp_vector_allocator_ *);
        virtual bool8 Step(SP::cTerrainSphere *);
        virtual SP::cITerrainGenerationStep * Next();
    private:
        eastl::vector_EA__AutoRefCount_SP__cTextureInstance__eastl__sp_vector_allocator_ * mModelFootprintStampTextures;  // 0x4
        unsigned int mNextModelFootprintStampLoaded;  // 0x8
        static EA::Stopwatch mTimer;  // static const/member (value not captured)
    public:
        virtual ~cWaitForStampTexturesStep();
        // __vecDelDtor: compiler-generated in MSVC, not declared
    };

    static_assert(sizeof(cWaitForStampTexturesStep) == 0xc, "SP::cWaitForStampTexturesStep size mismatch vs pre-release PDB");
}
