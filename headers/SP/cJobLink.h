#pragma once
#include "SP/JobDependencyNode.h"
#include "SP/JobDependentNode.h"
// Generated from App1.pdb TPI stream - type_index=0x420d2, size=0x1c
// Pre-release build (cm4-build312) authentic layout - NOT retail/GA ModAPI data.

namespace SP {
    class cJobData;
}

namespace SP {
    class cJobLink : public SP::JobDependencyNode, public SP::JobDependentNode
    {
    public:
        SP::cJobData * mpDependency;  // 0x10
        SP::cJobData * mpDependent;  // 0x14
        bool8 isWeak;  // 0x18
        cJobLink();
        ~cJobLink();
        // __vecDelDtor: compiler-generated in MSVC, not declared
    };

    static_assert(sizeof(cJobLink) == 0x1c, "SP::cJobLink size mismatch vs pre-release PDB");
}
