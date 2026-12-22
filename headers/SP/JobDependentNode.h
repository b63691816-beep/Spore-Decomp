#pragma once
#include "eastl/intrusive_list_node.h"
// Generated from App1.pdb TPI stream - type_index=0x42082, size=0x8
// Pre-release build (cm4-build312) authentic layout - NOT retail/GA ModAPI data.

namespace SP {
    class JobDependentNode : public eastl::intrusive_list_node
    {
    public:
        JobDependentNode();
        ~JobDependentNode();
        // __vecDelDtor: compiler-generated in MSVC, not declared
    };

    static_assert(sizeof(JobDependentNode) == 0x8, "SP::JobDependentNode size mismatch vs pre-release PDB");
}
