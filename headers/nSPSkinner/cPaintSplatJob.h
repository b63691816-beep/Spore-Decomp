#pragma once
#include "nSPSkinner/cPaintJobBase.h"
// Generated from App1.pdb TPI stream - type_index=0x39032, size=0x18
// Pre-release build (cm4-build312) authentic layout - NOT retail/GA ModAPI data.

namespace nSPSkinner {
    class cPaintSplatJob : public nSPSkinner::cPaintJobBase
    {
    public:
        cPaintSplatJob(const nSPSkinner::cPaintSplatJob *);
        cPaintSplatJob();
    protected:
        virtual bool8 Render();
        int mStage;  // 0x10
        int mBlock;  // 0x14
    public:
        virtual ~cPaintSplatJob();
        // __local_vftable_ctor_closure: compiler-generated in MSVC, not declared
        // __vecDelDtor: compiler-generated in MSVC, not declared
    };

    static_assert(sizeof(cPaintSplatJob) == 0x18, "nSPSkinner::cPaintSplatJob size mismatch vs pre-release PDB");
}
