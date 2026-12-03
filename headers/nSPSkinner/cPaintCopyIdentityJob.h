#pragma once
#include "nSPSkinner/cPaintJobBase.h"
// Generated from App1.pdb TPI stream - type_index=0x397a3, size=0x10
// Pre-release build (cm4-build312) authentic layout - NOT retail/GA ModAPI data.

namespace nSPSkinner {
    class cPaintCopyIdentityJob : public nSPSkinner::cPaintJobBase
    {
    protected:
        virtual bool8 Render();
    public:
        cPaintCopyIdentityJob(const nSPSkinner::cPaintCopyIdentityJob *);
        cPaintCopyIdentityJob();
        virtual ~cPaintCopyIdentityJob();
        // __local_vftable_ctor_closure: compiler-generated in MSVC, not declared
        // __vecDelDtor: compiler-generated in MSVC, not declared
    };

    static_assert(sizeof(cPaintCopyIdentityJob) == 0x10, "nSPSkinner::cPaintCopyIdentityJob size mismatch vs pre-release PDB");
}
