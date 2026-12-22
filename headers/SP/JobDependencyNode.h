#pragma once
#include "eastl/intrusive_list_node.h"
// Generated from App1.pdb TPI stream - type_index=0x4206b, size=0x8
// Pre-release build (cm4-build312) authentic layout - NOT retail/GA ModAPI data.

namespace SP {
    class JobDependencyNode : public eastl::intrusive_list_node
    {
    public:
        JobDependencyNode();
        ~JobDependencyNode();
        // __vecDelDtor: compiler-generated in MSVC, not declared
    };

    static_assert(sizeof(JobDependencyNode) == 0x8, "SP::JobDependencyNode size mismatch vs pre-release PDB");
}
