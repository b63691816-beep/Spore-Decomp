#pragma once
#include "nSPSkinner/cPaintJobBase.h"
// Generated from App1.pdb TPI stream - type_index=0x3903e, size=0x14
// Pre-release build (cm4-build312) authentic layout - NOT retail/GA ModAPI data.

namespace nSPSkinner {
    class cPaintSplatAlphaJob : public nSPSkinner::cPaintJobBase
    {
    public:
        cPaintSplatAlphaJob(const nSPSkinner::cPaintSplatAlphaJob *);
        cPaintSplatAlphaJob();
    protected:
        virtual bool8 Render();
        int mBlock;  // 0x10
    public:
        virtual ~cPaintSplatAlphaJob();
        // __local_vftable_ctor_closure: compiler-generated in MSVC, not declared
        // __vecDelDtor: compiler-generated in MSVC, not declared
    };

    static_assert(sizeof(cPaintSplatAlphaJob) == 0x14, "nSPSkinner::cPaintSplatAlphaJob size mismatch vs pre-release PDB");
}
