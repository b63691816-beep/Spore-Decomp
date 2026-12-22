#pragma once
#include "SP/tGonzagoInputControllerStateMachine.h"
// Generated from App1.pdb TPI stream - type_index=0x13524, size=0x3c
// Pre-release build (cm4-build312) authentic layout - NOT retail/GA ModAPI data.

namespace SP {
    class tGonzagoInputControllerStateMachine;
}

namespace SP {
    class cInputStrategy
    {
        // vtable pointer at offset 0x0 (implicit)
    public:
        const SP::tGonzagoInputControllerStateMachine * GetStateMachine();
        cInputStrategy(const SP::cInputStrategy *);
        cInputStrategy();
        virtual ~cInputStrategy();
    protected:
        SP::tGonzagoInputControllerStateMachine mStateMachine;  // 0x4
    public:
        // __local_vftable_ctor_closure: compiler-generated in MSVC, not declared
        // __vecDelDtor: compiler-generated in MSVC, not declared
    };

    static_assert(sizeof(cInputStrategy) == 0x3c, "SP::cInputStrategy size mismatch vs pre-release PDB");
}
