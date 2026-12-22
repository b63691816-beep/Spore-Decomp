#pragma once
#include "SP/cResourceBase.h"
// Generated from App1.pdb TPI stream - type_index=0x13da7, size=0x18
// Pre-release build (cm4-build312) authentic layout - NOT retail/GA ModAPI data.

namespace SP {
    class cGraphicsResource : public SP::cResourceBase
    {
    public:
        virtual int Release();
        cGraphicsResource(const SP::cGraphicsResource *);
        cGraphicsResource();
        virtual ~cGraphicsResource();
        // __local_vftable_ctor_closure: compiler-generated in MSVC, not declared
        // __vecDelDtor: compiler-generated in MSVC, not declared
    };

    static_assert(sizeof(cGraphicsResource) == 0x18, "SP::cGraphicsResource size mismatch vs pre-release PDB");
}
