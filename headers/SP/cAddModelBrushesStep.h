#pragma once
namespace SP { class cITerrainGenerationStep; }
namespace SP { class cTerrainSphere; }
#include "SP/cITerrainGenerationStep.h"
// Generated from App1.pdb TPI stream - type_index=0x58030, size=0xc
// Pre-release build (cm4-build312) authentic layout - NOT retail/GA ModAPI data.

namespace SP {
    class cAddModelBrushesStep : public SP::cITerrainGenerationStep
    {
    public:
        cAddModelBrushesStep(const SP::cAddModelBrushesStep *);
        cAddModelBrushesStep();
        virtual bool8 Step(SP::cTerrainSphere *);
        virtual SP::cITerrainGenerationStep * Next();
        void SetTimerDest(unsigned int *, float *);
    private:
        unsigned int * mVirtualMS;  // 0x4
        float * mWallClockTime;  // 0x8
    public:
        virtual ~cAddModelBrushesStep();
        // __local_vftable_ctor_closure: compiler-generated in MSVC, not declared
        // __vecDelDtor: compiler-generated in MSVC, not declared
    };

    static_assert(sizeof(cAddModelBrushesStep) == 0xc, "SP::cAddModelBrushesStep size mismatch vs pre-release PDB");
}
