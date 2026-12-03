#pragma once
#include "cSPUICursorStrategy.h"
// Generated from App1.pdb TPI stream - type_index=0x22ef1, size=0x8
// Pre-release build (cm4-build312) authentic layout - NOT retail/GA ModAPI data.

namespace SP {
    class cSpaceUICursorStrategy : public cSPUICursorStrategy
    {
    public:
        cSpaceUICursorStrategy(const SP::cSpaceUICursorStrategy *);
        cSpaceUICursorStrategy();
        virtual ~cSpaceUICursorStrategy();
        virtual bool8 UpdateCursorStrategy(unsigned int);
        // __local_vftable_ctor_closure: compiler-generated in MSVC, not declared
        // __vecDelDtor: compiler-generated in MSVC, not declared
    };

    static_assert(sizeof(cSpaceUICursorStrategy) == 0x8, "SP::cSpaceUICursorStrategy size mismatch vs pre-release PDB");
}
