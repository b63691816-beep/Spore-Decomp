#pragma once
#include "nSPSkinner/cPaintJobBase.h"
// Generated from App1.pdb TPI stream - type_index=0x39026, size=0x1c
// Pre-release build (cm4-build312) authentic layout - NOT retail/GA ModAPI data.

namespace nSPSkinner {
    class cPaintDilateJob : public nSPSkinner::cPaintJobBase
    {
    public:
        cPaintDilateJob(const nSPSkinner::cPaintDilateJob *);
        cPaintDilateJob(int, int);
    protected:
        virtual bool8 Render();
        int mComponent;  // 0x10
        int mPasses;  // 0x14
        int mStage;  // 0x18
    public:
        virtual ~cPaintDilateJob();
        // __vecDelDtor: compiler-generated in MSVC, not declared
    };

    static_assert(sizeof(cPaintDilateJob) == 0x1c, "nSPSkinner::cPaintDilateJob size mismatch vs pre-release PDB");
}
