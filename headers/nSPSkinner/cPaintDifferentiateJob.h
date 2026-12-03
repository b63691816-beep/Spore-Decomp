#pragma once
#include "nSPSkinner/cPaintJobBase.h"
// Generated from App1.pdb TPI stream - type_index=0x397af, size=0x10
// Pre-release build (cm4-build312) authentic layout - NOT retail/GA ModAPI data.

namespace nSPSkinner {
    class cPaintDifferentiateJob : public nSPSkinner::cPaintJobBase
    {
    protected:
        virtual bool8 Render();
    public:
        cPaintDifferentiateJob(const nSPSkinner::cPaintDifferentiateJob *);
        cPaintDifferentiateJob();
        virtual ~cPaintDifferentiateJob();
        // __local_vftable_ctor_closure: compiler-generated in MSVC, not declared
        // __vecDelDtor: compiler-generated in MSVC, not declared
    };

    static_assert(sizeof(cPaintDifferentiateJob) == 0x10, "nSPSkinner::cPaintDifferentiateJob size mismatch vs pre-release PDB");
}
