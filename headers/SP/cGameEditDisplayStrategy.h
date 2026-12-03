#pragma once
#include "SP/cDisplayStrategy.h"
// Generated from App1.pdb TPI stream - type_index=0x2741c, size=0x38
// Pre-release build (cm4-build312) authentic layout - NOT retail/GA ModAPI data.

namespace SP {
    class cGameEditDisplayStrategy : public SP::cDisplayStrategy
    {
    public:
        cGameEditDisplayStrategy(const SP::cGameEditDisplayStrategy *);
        cGameEditDisplayStrategy();
        virtual ~cGameEditDisplayStrategy();
        virtual void DrawLayer(unsigned int);
        // __local_vftable_ctor_closure: compiler-generated in MSVC, not declared
        // __vecDelDtor: compiler-generated in MSVC, not declared
    };

    static_assert(sizeof(cGameEditDisplayStrategy) == 0x38, "SP::cGameEditDisplayStrategy size mismatch vs pre-release PDB");
}
